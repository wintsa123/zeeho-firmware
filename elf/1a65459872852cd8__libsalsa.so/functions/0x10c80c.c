// 功能：添加 simple_element。
// rea decompile_all
// name: add_simple_element
// address: 0x10c80c
// body: available
// range: 0x10c80c-0x10cb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_ctl_elem_type": Some values do not have unique names */

int add_simple_element(snd_hctl_elem_t *hp,snd_mixer_t *mixer)

{
  snd_ctl_elem_info_t *info_00;
  bool bVar1;
  int iVar2;
  snd_ctl_elem_type_t sVar3;
  size_t sVar4;
  snd_selem_item_head_t *item_00;
  snd_mixer_elem_t *psVar5;
  snd_ctl_elem_info_t asStack_88b0 [128];
  snd_mixer_t *mixer_local;
  snd_hctl_elem_t *hp_local;
  snd_ctl_elem_info_t *info;
  int dir;
  char name [64];
  snd_mixer_elem_t *elem;
  snd_selem_item_head_t *item;
  int err;
  uint index;
  uint caps;
  int i;
  int type;
  int gflag;
  
  dir = 0;
  bVar1 = false;
  strncpy(name,(char *)(hp->id).name,0x3f);
  name[0x3f] = '\0';
  iVar2 = check_elem_alias(name,&dir);
  if (iVar2 == 0) {
    remove_suffix(name," Volume");
    remove_suffix(name," Switch");
    iVar2 = remove_suffix(name," Playback");
    if (iVar2 == 0) {
      iVar2 = remove_suffix(name," Capture");
      if (iVar2 == 0) {
        iVar2 = strncmp(name,"Capture",7);
        if (iVar2 == 0) {
          dir = 1;
        }
        else {
          iVar2 = strncmp(name,"Input",5);
          if (iVar2 == 0) {
            dir = 1;
          }
          else {
            bVar1 = true;
          }
        }
      }
      else {
        dir = 1;
      }
    }
    else {
      dir = 0;
    }
  }
  sVar4 = snd_ctl_elem_info_sizeof();
  info_00 = (snd_ctl_elem_info_t *)
            ((long)asStack_88b0 + (0x8800 - (sVar4 + 0x1e & 0xfffffffffffffff0)));
  sVar4 = snd_ctl_elem_info_sizeof();
  memset(info_00,0,sVar4);
  iVar2 = snd_hctl_elem_info(hp,info_00);
  if (-1 < iVar2) {
    if (bVar1) {
      caps = 7;
    }
    else {
      caps = 1 << (ulong)(dir & 0x1f);
    }
    sVar3 = snd_ctl_elem_info_get_type(info_00);
    if (sVar3 == SND_CTL_ELEM_TYPE_INTEGER) {
      type = (int)(dir != 0);
    }
    else if (sVar3 == SND_CTL_ELEM_TYPE_ENUMERATED) {
      caps = 1 << (ulong)(dir + 8U & 0x1f);
      type = 4;
    }
    else {
      if (sVar3 != SND_CTL_ELEM_TYPE_BOOLEAN) {
        return 0;
      }
      caps = caps << 4;
      if (dir == 0) {
        type = 2;
      }
      else {
        type = 3;
      }
    }
    item_00 = new_selem_item(hp,info_00);
    if (item_00 == (snd_selem_item_head_t *)0x0) {
      iVar2 = -0xc;
    }
    else {
      index = 0;
      for (i = 0; i < mixer->count; i = i + 1) {
        psVar5 = mixer->pelems[i];
        iVar2 = strcmp((char *)psVar5,name);
        if (iVar2 == 0) {
          if (index <= (psVar5->sid).index) {
            index = (psVar5->sid).index + 1;
          }
          if (psVar5->items[type] == (void *)0x0) {
            add_cap(psVar5,caps,type,item_00);
            return 0;
          }
        }
      }
      psVar5 = new_mixer_elem(name,index,mixer);
      if (psVar5 == (snd_mixer_elem_t *)0x0) {
        free(item_00);
        iVar2 = -0xc;
      }
      else {
        add_cap(psVar5,caps,type,item_00);
        iVar2 = add_mixer_elem(psVar5,mixer);
      }
    }
  }
  return iVar2;
}

