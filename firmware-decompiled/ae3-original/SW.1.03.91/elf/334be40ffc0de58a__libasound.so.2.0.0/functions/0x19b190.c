// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_rawmidi_virtual_open
// address: 0x19b190
// body: available
// range: 0x19b190-0x19b37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_rawmidi_virtual_open
              (long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
              ulong param_6)

{
  uint uVar1;
  char *__s1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  char *local_10;
  char *local_8;
  
  local_10 = (char *)0x0;
  lVar4 = snd_config_iterator_first(param_5);
  lVar5 = snd_config_iterator_next();
  uVar2 = 1;
  while (lVar8 = lVar5, lVar5 = snd_config_iterator_end(param_5), lVar4 != lVar5) {
    uVar6 = snd_config_iterator_entry(lVar4);
    iVar3 = snd_config_get_id(uVar6,&local_8);
    if ((-1 < iVar3) && (iVar3 = _snd_conf_generic_id(local_8), __s1 = local_8, iVar3 == 0)) {
      iVar3 = strcmp(local_8,"slave");
      if (iVar3 == 0) {
        iVar3 = snd_config_get_string(uVar6,&local_10);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      else {
        iVar3 = strcmp(__s1,"merge");
        if (iVar3 != 0) {
          return -0x16;
        }
        uVar2 = snd_config_get_bool(uVar6);
      }
    }
    lVar5 = snd_config_iterator_next(lVar8);
    lVar4 = lVar8;
  }
  if (param_1 == 0) {
    uVar7 = 0;
    if (param_2 == 0) {
      return -0x16;
    }
  }
  else {
    uVar7 = 2;
    if (param_2 == 0) goto LAB_0019b2f8;
  }
  uVar7 = uVar7 | 1;
LAB_0019b2f8:
  if (local_10 == (char *)0x0) {
    local_10 = "default";
  }
  iVar3 = _snd_seq_open_lconf(&local_8,local_10,uVar7,(param_6 & 0xffffffff) >> 1 & 1,param_4,
                              param_5);
  if (-1 < iVar3) {
    uVar7 = 0;
    if (param_1 != 0) {
      uVar7 = 0x4a;
    }
    if (param_2 != 0) {
      uVar7 = uVar7 | 0x25;
    }
    uVar1 = uVar7 | 0x10;
    if (param_1 == 0 || param_2 == 0) {
      uVar1 = uVar7;
    }
    iVar3 = snd_seq_create_simple_port(local_8,"Virtual RawMIDI",uVar1,2);
    if (iVar3 < 0) {
      snd_seq_close(local_8);
    }
    else {
      iVar3 = snd_rawmidi_virtual_open
                        (param_1,param_2,param_3,local_8,iVar3,uVar2,param_6 & 0xffffffff);
    }
  }
  return iVar3;
}

