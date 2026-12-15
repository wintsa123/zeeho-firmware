// 功能：功能未能确认；可见对 _snd_dev_get_device、snprintf 的调用。
// rea decompile_all
// name: snd_pcm_open
// address: 0x1050a4
// body: available
// range: 0x1050a4-0x105383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_stream": Some values do not have unique names */

int snd_pcm_open(snd_pcm_t **pcmp,char *name,snd_pcm_stream_t stream,int mode)

{
  uchar param6;
  short sVar1;
  int iVar2;
  int *piVar3;
  int mode_local;
  snd_pcm_stream_t stream_local;
  char *name_local;
  snd_pcm_t **pcmp_local;
  int ver;
  int subdev;
  int dev;
  int card;
  char filename [33];
  snd_pcm_t *pcm;
  int fmode;
  int err;
  int fd;
  
  pcm = (snd_pcm_t *)0x0;
  *pcmp = (snd_pcm_t *)0x0;
  iVar2 = _snd_dev_get_device(name,&card,&dev,&subdev);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (stream == SND_PCM_STREAM_PLAYBACK) {
    param6 = 'p';
  }
  else {
    param6 = 'c';
  }
  snprintf(filename,0x21,"%s/pcmC%dD%d%c","/dev/snd",card,dev,param6);
  fmode = 0x802;
  if ((mode & 2U) != 0) {
    fmode = 0x2802;
  }
  if (subdev < 0) {
    fd = open(filename,fmode);
    if (fd < 0) {
      piVar3 = __errno_location();
      return -*piVar3;
    }
    subdev = get_pcm_subdev(fd);
    if (subdev < 0) {
      close(fd);
      return -0x10;
    }
  }
  else {
    fd = _snd_open_subdev(filename,fmode,card,subdev,0x40045532);
    if (fd < 0) {
      return fd;
    }
    iVar2 = get_pcm_subdev(fd);
    if (iVar2 != subdev) {
      close(fd);
      return -0x10;
    }
  }
  if ((mode & 1U) == 0) {
    fcntl(fd,4,(ulong)(fmode & 0xfffff7ff));
  }
  iVar2 = ioctl(fd,0x80044100,&ver);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    err = -*piVar3;
  }
  else {
    pcm = calloc(1,0x3c8);
    if (pcm == (snd_pcm_t *)0x0) {
      err = -0xc;
    }
    else {
      pcm->card = card;
      pcm->stream = stream;
      pcm->device = dev;
      pcm->subdevice = subdev;
      pcm->protocol = ver;
      pcm->fd = fd;
      (pcm->pollfd).fd = fd;
      if (stream == SND_PCM_STREAM_PLAYBACK) {
        sVar1 = 0x2c;
      }
      else {
        sVar1 = 0x29;
      }
      (pcm->pollfd).events = sVar1;
      err = snd_pcm_hw_mmap_status(pcm);
      if (-1 < err) {
        *pcmp = pcm;
        return 0;
      }
    }
  }
  free(pcm);
  close(fd);
  return err;
}

