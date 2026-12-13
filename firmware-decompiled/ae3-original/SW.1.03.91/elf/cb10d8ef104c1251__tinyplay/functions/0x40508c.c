// 功能：功能未能确认；可见对 calloc、snprintf 的调用。
// rea decompile_all
// name: pcm_open
// address: 0x40508c
// body: available
// range: 0x40508c-0x4058b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


pcm * pcm_open(uint card,uint device,uint flags,pcm_config *config)

{
  uint uVar1;
  uint uVar2;
  uchar param5;
  int iVar3;
  uint uVar4;
  pcm *pcm_00;
  int *piVar5;
  void *pvVar6;
  pcm_config *config_local;
  uint flags_local;
  uint device_local;
  uint card_local;
  int arg;
  char fn [256];
  snd_pcm_sw_params sparams;
  snd_pcm_hw_params params;
  snd_pcm_info info;
  int rc;
  pcm *pcm;
  
  if (config == (pcm_config *)0x0) {
    return &bad_pcm;
  }
  pcm_00 = calloc(1,0xf0);
  if (pcm_00 == (pcm *)0x0) {
    return &bad_pcm;
  }
  uVar4 = config->rate;
  uVar1 = config->period_size;
  uVar2 = config->period_count;
  (pcm_00->config).channels = config->channels;
  (pcm_00->config).rate = uVar4;
  (pcm_00->config).period_size = uVar1;
  (pcm_00->config).period_count = uVar2;
  uVar4 = config->start_threshold;
  uVar1 = config->stop_threshold;
  uVar2 = config->silence_threshold;
  (pcm_00->config).format = config->format;
  (pcm_00->config).start_threshold = uVar4;
  (pcm_00->config).stop_threshold = uVar1;
  (pcm_00->config).silence_threshold = uVar2;
  iVar3 = config->avail_min;
  (pcm_00->config).silence_size = config->silence_size;
  (pcm_00->config).avail_min = iVar3;
  if ((flags & 0x10000000) == 0) {
    param5 = 'p';
  }
  else {
    param5 = 'c';
  }
  snprintf(fn,0x100,"/dev/snd/pcmC%uD%u%c",card,device,param5);
  pcm_00->flags = flags;
  iVar3 = open(fn,0x802);
  pcm_00->fd = iVar3;
  if (pcm_00->fd < 0) {
    piVar5 = __errno_location();
    oops(pcm_00,*piVar5,"cannot open device \'%s\'",fn);
    return pcm_00;
  }
  iVar3 = pcm_00->fd;
  uVar4 = fcntl(pcm_00->fd,3);
  iVar3 = fcntl(iVar3,4,(ulong)(uVar4 & 0xfffff7ff));
  if (iVar3 < 0) {
    piVar5 = __errno_location();
    oops(pcm_00,*piVar5,"failed to reset blocking mode \'%s\'",fn);
  }
  else {
    iVar3 = ioctl(pcm_00->fd,0x81204101,&info);
    if (iVar3 == 0) {
      pcm_00->subdevice = info.subdevice;
      param_init(&params);
      uVar4 = pcm_format_to_alsa(config->format);
      param_set_mask(&params,1,uVar4);
      param_set_mask(&params,2,0);
      param_set_min(&params,0xd,config->period_size);
      uVar4 = pcm_format_to_bits(config->format);
      param_set_int(&params,8,uVar4);
      uVar4 = pcm_format_to_bits(config->format);
      param_set_int(&params,9,uVar4 * config->channels);
      param_set_int(&params,10,config->channels);
      param_set_int(&params,0xf,config->period_count);
      param_set_int(&params,0xb,config->rate);
      if ((flags & 2) != 0) {
        if ((flags & 1) == 0) {
          oops(pcm_00,0x16,"noirq only currently supported with mmap().");
          goto LAB_0040588c;
        }
        params.flags = params.flags | 4;
        pcm_00->noirq_frames_per_msec = config->rate / 1000;
      }
      if ((flags & 1) == 0) {
        param_set_mask(&params,0,3);
      }
      else {
        param_set_mask(&params,0,0);
      }
      iVar3 = ioctl(pcm_00->fd,0xc2604111,&params);
      if (iVar3 == 0) {
        uVar4 = param_get_int(&params,0xd);
        config->period_size = uVar4;
        uVar4 = param_get_int(&params,0xf);
        config->period_count = uVar4;
        pcm_00->buffer_size = config->period_count * config->period_size;
        if ((flags & 1) != 0) {
          uVar4 = pcm_frames_to_bytes(pcm_00,pcm_00->buffer_size);
          pvVar6 = mmap((void *)0x0,(ulong)uVar4,3,1,pcm_00->fd,0);
          pcm_00->mmap_buffer = pvVar6;
          if (pcm_00->mmap_buffer == (void *)0xffffffffffffffff) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            uVar4 = pcm_frames_to_bytes(pcm_00,pcm_00->buffer_size);
            oops(pcm_00,iVar3,"failed to mmap buffer %d bytes\n",(ulong)uVar4);
            goto LAB_0040588c;
          }
        }
        memset(&sparams,0,0x88);
        sparams.tstamp_mode = 1;
        sparams.period_step = 1;
        if (config->start_threshold == 0) {
          if ((pcm_00->flags & 0x10000000) == 0) {
            uVar4 = config->period_count * config->period_size >> 1;
            sparams.start_threshold = (snd_pcm_uframes_t)uVar4;
            (pcm_00->config).start_threshold = uVar4;
          }
          else {
            sparams.start_threshold = 1;
            (pcm_00->config).start_threshold = 1;
          }
        }
        else {
          sparams.start_threshold = (snd_pcm_uframes_t)config->start_threshold;
        }
        if (config->stop_threshold == 0) {
          if ((pcm_00->flags & 0x10000000) == 0) {
            uVar4 = config->period_count * config->period_size;
            sparams.stop_threshold = (snd_pcm_uframes_t)uVar4;
            (pcm_00->config).stop_threshold = uVar4;
          }
          else {
            uVar4 = config->period_count * config->period_size * 10;
            sparams.stop_threshold = (snd_pcm_uframes_t)uVar4;
            (pcm_00->config).stop_threshold = uVar4;
          }
        }
        else {
          sparams.stop_threshold = (snd_pcm_uframes_t)config->stop_threshold;
        }
        if ((pcm_00->config).avail_min == 0) {
          if ((pcm_00->flags & 1) == 0) {
            sparams.avail_min = 1;
            (pcm_00->config).avail_min = 1;
          }
          else {
            uVar4 = (pcm_00->config).period_size;
            sparams.avail_min = (snd_pcm_uframes_t)uVar4;
            (pcm_00->config).avail_min = uVar4;
          }
        }
        else {
          sparams.avail_min = (snd_pcm_uframes_t)config->avail_min;
        }
        sparams.xfer_align = (snd_pcm_uframes_t)(config->period_size >> 1);
        sparams.silence_threshold = (snd_pcm_uframes_t)config->silence_threshold;
        sparams.silence_size = (snd_pcm_uframes_t)config->silence_size;
        sparams.boundary = (snd_pcm_uframes_t)pcm_00->buffer_size;
        pcm_00->boundary = pcm_00->buffer_size;
        while (pcm_00->boundary * 2 <= 0x7fffffff - pcm_00->buffer_size) {
          pcm_00->boundary = pcm_00->boundary << 1;
        }
        iVar3 = ioctl(pcm_00->fd,0xc0884113,&sparams);
        if (iVar3 == 0) {
          iVar3 = pcm_hw_mmap_status(pcm_00);
          if (iVar3 < 0) {
            piVar5 = __errno_location();
            oops(pcm_00,*piVar5,"mmap status failed");
          }
          else {
            if ((pcm_00->flags & 8) == 0) {
LAB_00405840:
              pcm_00->underruns = 0;
              return pcm_00;
            }
            arg = 1;
            iVar3 = ioctl(pcm_00->fd,0x40044103,&arg);
            if (-1 < iVar3) goto LAB_00405840;
            piVar5 = __errno_location();
            oops(pcm_00,*piVar5,"cannot set timestamp type");
          }
        }
        else {
          piVar5 = __errno_location();
          oops(pcm_00,*piVar5,"cannot set sw params");
        }
        if ((flags & 1) != 0) {
          pvVar6 = pcm_00->mmap_buffer;
          uVar4 = pcm_frames_to_bytes(pcm_00,pcm_00->buffer_size);
          munmap(pvVar6,(ulong)uVar4);
        }
      }
      else {
        piVar5 = __errno_location();
        oops(pcm_00,*piVar5,"cannot set hw params");
      }
    }
    else {
      piVar5 = __errno_location();
      oops(pcm_00,*piVar5,"cannot get info");
    }
  }
LAB_0040588c:
  close(pcm_00->fd);
  pcm_00->fd = -1;
  return pcm_00;
}

