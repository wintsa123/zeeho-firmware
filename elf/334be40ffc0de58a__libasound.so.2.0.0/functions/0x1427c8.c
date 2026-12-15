// 功能：功能未能确认；可见对 snd_tlv_get_dB_range 的调用。
// rea decompile_all
// name: snd_tlv_get_dB_range
// address: 0x1427c8
// body: available
// range: 0x1427c8-0x14295b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_tlv_get_dB_range(undefined4 *param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long local_10;
  long lStack_8;
  
  switch(*param_1) {
  case 1:
    uVar5 = param_1[3];
    iVar1 = param_1[2];
    lVar4 = -9999999;
    if ((uVar5 & 0x10000) == 0) {
      lVar4 = (long)iVar1;
    }
    *param_4 = lVar4;
    *param_5 = (long)iVar1 + ((ulong)uVar5 & 0xffff) * (param_3 - param_2);
    return 0;
  case 2:
  case 4:
    lVar4 = (long)(int)param_1[2];
    break;
  case 3:
    uVar3 = (ulong)(uint)param_1[1] + 3 >> 2;
    if (uVar3 < 0x101) {
      uVar6 = 2;
      while (uVar5 = (uint)uVar6, uVar5 + 4 <= (uint)uVar3) {
        lVar7 = (long)(int)param_1[uVar5 + 1];
        lVar4 = lVar7;
        if (param_3 < lVar7) {
          lVar4 = param_3;
        }
        uVar2 = snd_tlv_get_dB_range
                          (param_1 + uVar6 + 2,(long)(int)param_1[uVar6],lVar4,&local_10,&lStack_8);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if (uVar5 < 3) {
          *param_4 = local_10;
LAB_001428c4:
          *param_5 = lStack_8;
        }
        else {
          if (local_10 < *param_4) {
            *param_4 = local_10;
          }
          if (*param_5 < lStack_8) goto LAB_001428c4;
        }
        if (param_3 <= lVar7) break;
        uVar6 = (ulong)(uVar5 + (int)((ulong)(uint)param_1[uVar5 + 3] + 3 >> 2) + 4);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
    return uVar2;
  case 5:
    lVar4 = -9999999;
    break;
  default:
    return 0xffffffea;
  }
  iVar1 = param_1[3];
  *param_4 = lVar4;
  *param_5 = (long)iVar1;
  return 0;
}

