// 功能：功能未能确认；可见对 snd_pcm_format_mask_test、snd_pcm_format_float 的调用。
// rea decompile_all
// name: FUN_0017654c
// address: 0x17654c
// body: available
// range: 0x17654c-0x1767e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017654c(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  uint local_20;
  undefined8 local_1c;
  undefined8 uStack_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_40 = 0xfff1e003fff;
  local_38 = 0;
  uStack_30 = 0;
  local_1c = 0;
  uStack_14 = 0;
  local_28 = 0;
  local_20 = 0x3c000;
  local_c = 0;
  local_4 = 0;
  iVar1 = snd_pcm_format_mask_test(param_2,param_1);
  if (iVar1 != 0) {
    return param_1;
  }
  iVar1 = snd_pcm_format_mask_test(&local_40,param_1);
  if ((iVar1 == 0) && (iVar1 = snd_pcm_format_mask_test(&local_20,param_1), iVar1 == 0)) {
    if (param_1 - 0x14U < 3) {
      lVar6 = 0;
      do {
        iVar1 = (&DAT_001ba584)[lVar6];
        iVar2 = snd_pcm_format_mask_test(param_2,iVar1);
        if (iVar2 != 0) {
          return iVar1;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x22);
    }
  }
  else {
    local_20 = local_20 & *param_2;
    local_40 = CONCAT44(local_40._4_4_ & param_2[1],(uint)local_40 & *param_2);
    local_1c = CONCAT44(local_1c._4_4_,(uint)local_1c & param_2[1]);
    iVar1 = FUN_00175a24(&local_40);
    if ((iVar1 == 0) || (iVar1 = FUN_00175a24(&local_20), iVar1 == 0)) {
      iVar1 = snd_pcm_format_float(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_00175a24(&local_40);
        if (iVar1 != 0) {
          lVar6 = 0;
          do {
            iVar1 = (&DAT_001ba60c)[lVar6];
            iVar2 = snd_pcm_format_mask_test(param_2,iVar1);
            if (iVar2 != 0) {
              return iVar1;
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 != 4);
          return -1;
        }
        iVar1 = snd_pcm_format_width(param_1);
        uVar4 = snd_pcm_format_unsigned(param_1);
        uVar3 = snd_pcm_format_big_endian(param_1);
      }
      else {
        iVar1 = snd_pcm_format_mask_test(&local_20,param_1);
        if (iVar1 != 0) {
          lVar6 = 0;
          do {
            iVar1 = (&DAT_001ba60c)[lVar6];
            iVar2 = snd_pcm_format_mask_test(param_2,iVar1);
            if (iVar2 != 0) {
              return iVar1;
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 != 4);
        }
        uVar3 = snd_pcm_format_big_endian(param_1);
        iVar1 = 0x20;
        uVar4 = 0;
      }
      for (iVar2 = iVar1; iVar2 < 0x21; iVar2 = iVar2 + 1) {
        iVar5 = FUN_001760ec(param_2,iVar2,uVar4,uVar3);
        if (iVar5 != -1) {
          return iVar5;
        }
      }
      while (iVar1 = iVar1 + -1, 0 < iVar1) {
        iVar2 = FUN_001760ec(param_2,iVar1,uVar4,uVar3);
        if (iVar2 != -1) {
          return iVar2;
        }
      }
    }
    else {
      iVar1 = snd_pcm_format_mask_test(param_2,0x14);
      if (iVar1 != 0) {
        return 0x14;
      }
      iVar1 = snd_pcm_format_mask_test(param_2,0x15);
      if (iVar1 != 0) {
        return 0x15;
      }
      iVar1 = snd_pcm_format_mask_test(param_2,0x16);
      if (iVar1 != 0) {
        return 0x16;
      }
    }
  }
  return -1;
}

