// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004196b0
// address: 0x4196b0
// body: available
// range: 0x4196b0-0x41999b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004196b0(long param_1,long *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long local_18;
  long local_10;
  long lStack_8;
  
  local_18 = 0;
  if (*(char *)(param_1 + 0x1008) == '\0') {
    uVar4 = 0;
  }
  else {
    lVar3 = *(long *)(param_1 + 0x128);
    if ((lVar3 != 0) && (*param_3 == 0)) {
      FUN_004161dc(2,
                   "RRM: TSF BSSID: %02x:%02x:%02x:%02x:%02x:%02x current BSS: %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)param_3[0x4c],*(undefined1 *)((long)param_3 + 0x131),
                   *(undefined1 *)((long)param_3 + 0x132),*(undefined1 *)((long)param_3 + 0x133),
                   (char)param_3[0x4d],*(undefined1 *)((long)param_3 + 0x135),
                   *(undefined1 *)(lVar3 + 0x30),*(undefined1 *)(lVar3 + 0x31),
                   *(undefined1 *)(lVar3 + 0x32),*(undefined1 *)(lVar3 + 0x33),
                   *(undefined1 *)(lVar3 + 0x34),*(undefined1 *)(lVar3 + 0x35));
      if (((*(uint *)(param_1 + 0x3c0) >> 6 & 1) == 0) ||
         (iVar2 = memcmp(param_3 + 0x4c,(void *)(*(long *)(param_1 + 0x128) + 0x30),6), iVar2 == 0))
      {
        for (uVar7 = 0; uVar7 < (ulong)param_2[1]; uVar7 = uVar7 + 1) {
          lVar8 = uVar7 * 8;
          lVar3 = FUN_00413540(param_1,*(long *)(*param_2 + lVar8) + 4);
          if (lVar3 != 0) {
            lVar6 = *(long *)(*param_2 + lVar8);
            if ((*(uint *)(param_1 + 0x3c0) >> 6 & 1) == 0) {
              FUN_004131e0(param_2 + 2,*(undefined4 *)(lVar6 + 0x28),&local_10);
              lVar1 = *(long *)(param_1 + 0x11f0);
              lVar5 = lVar1 - local_10;
              lVar6 = *(long *)(param_1 + 0x11f8) - lStack_8;
              if (lVar6 < 0) {
                lVar5 = lVar5 + -1;
                lVar6 = lVar6 + 1000000;
              }
              if (((local_10 < lVar1) ||
                  ((lVar1 == local_10 && (lStack_8 < *(long *)(param_1 + 0x11f8))))) &&
                 ((lVar5 != 0 || (7999 < lVar6)))) {
                lVar3 = *(long *)(*param_2 + lVar8);
                FUN_004161dc(2,
                             "RRM: Ignore scan result for %02x:%02x:%02x:%02x:%02x:%02x due to old update (age(ms) %u, calculated age %u.%06u seconds)"
                             ,*(undefined1 *)(lVar3 + 4),*(undefined1 *)(lVar3 + 5),
                             *(undefined1 *)(lVar3 + 6),*(undefined1 *)(lVar3 + 7),
                             *(undefined1 *)(lVar3 + 8),*(undefined1 *)(lVar3 + 9),
                             *(undefined4 *)(lVar3 + 0x28),(int)lVar5,(int)lVar6);
              }
              else {
LAB_00419908:
                iVar2 = FUN_00417fdc(param_1,&local_18,lVar3,*(undefined8 *)(param_3 + 0x4a),
                                     *(undefined8 *)(*(long *)(*param_2 + lVar8) + 0x38));
                if (iVar2 < 0) break;
              }
            }
            else {
              iVar2 = memcmp((void *)(lVar6 + 0x40),(void *)(*(long *)(param_1 + 0x128) + 0x30),6);
              if (iVar2 == 0) {
                if (*(ulong *)(param_3 + 0x4a) <= *(ulong *)(lVar6 + 0x38)) goto LAB_00419908;
              }
              else {
                FUN_004161dc(2,
                             "RRM: Ignore scan result for %02x:%02x:%02x:%02x:%02x:%02x due to mismatching TSF BSSID%02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(lVar6 + 4),*(undefined1 *)(lVar6 + 5),
                             *(undefined1 *)(lVar6 + 6),*(undefined1 *)(lVar6 + 7),
                             *(undefined1 *)(lVar6 + 8),*(undefined1 *)(lVar6 + 9),
                             *(undefined1 *)(lVar6 + 0x40),*(undefined1 *)(lVar6 + 0x41),
                             *(undefined1 *)(lVar6 + 0x42),*(undefined1 *)(lVar6 + 0x43),
                             *(undefined1 *)(lVar6 + 0x44),*(undefined1 *)(lVar6 + 0x45));
              }
            }
          }
        }
        if ((local_18 != 0) ||
           (iVar2 = FUN_00417f28(&local_18,*(undefined1 *)(param_1 + 0x1008),0,5,0,0), iVar2 == 0))
        {
          FUN_00417ce4("RRM: Radio Measurement report",local_18);
          FUN_004183f4(param_1,local_18);
          FUN_0041711c(local_18);
        }
      }
      else {
        FUN_004161dc(2,"RRM: Ignore scan results due to mismatching TSF BSSID");
      }
    }
    FUN_00418b28(param_1);
    uVar4 = 1;
  }
  return uVar4;
}

