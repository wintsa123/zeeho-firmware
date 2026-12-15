// 功能：功能未能确认；可见对 curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_00126f5c
// address: 0x126f5c
// body: available
// range: 0x126f5c-0x127197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00126f5c(long param_1,ulong param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_100 [256];
  
  if ((*(byte *)(param_1 + 0x1595) >> 3 & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x10);
    uVar3 = (uint)param_2;
    FUN_001344d4(lVar8);
    FUN_00118fa8(param_1,lVar8);
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1d0));
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1c8));
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    if (uVar3 < 0x2b) {
      cVar2 = '\x01';
      if ((1L << (param_2 & 0x3f) & 0x40004800000U) == 0) {
        cVar2 = param_3;
      }
      param_3 = cVar2;
    }
    pcVar6 = *(code **)(*(long *)(lVar8 + 0x3c0) + 0x18);
    if (pcVar6 != (code *)0x0) {
      uVar3 = (*pcVar6)(lVar8,param_2 & 0xffffffff,param_3);
    }
    if ((uVar3 == 0x2a) || (iVar4 = FUN_0010ca1c(lVar8), uVar3 == 0 && iVar4 != 0)) {
      uVar3 = 0x2a;
    }
    FUN_00126ef4(*(undefined8 *)(param_1 + 0xd8));
    if ((*(long *)(lVar8 + 0x460) == 0) && (*(long *)(lVar8 + 0x480) == 0)) {
      *(byte *)(param_1 + 0x1595) = *(byte *)(param_1 + 0x1595) | 8;
      if (*(long *)(lVar8 + 0x68) != 0) {
        FUN_0010ba1c(param_1);
        *(undefined8 *)(lVar8 + 0x68) = 0;
      }
      FUN_0010b6ec(param_1);
      lVar9 = 0;
      (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1118));
      *(undefined8 *)(param_1 + 0x1118) = 0;
      while (uVar5 = (uint)lVar9, lVar9 = lVar9 + 1, uVar5 < *(uint *)(param_1 + 0x1148)) {
        (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + lVar9 * 0x18 + 0x1138));
      }
      *(undefined4 *)(param_1 + 0x1148) = 0;
      if (((((*(byte *)(param_1 + 0xf23) >> 4 & 1) == 0) || (*(int *)(lVar8 + 0x4b0) == 2)) ||
          (*(int *)(lVar8 + 0x4d0) == 2)) &&
         ((bVar1 = *(byte *)(lVar8 + 0x39c), (bVar1 & 1) == 0 &&
          ((param_3 == '\0' || ((*(uint *)(*(long *)(lVar8 + 0x3c0) + 0x84) >> 9 & 1) != 0)))))) {
        if ((bVar1 >> 6 & 1) == 0) {
          if ((bVar1 >> 5 & 1) == 0) {
            if ((bVar1 >> 2 & 1) == 0) {
              uVar7 = *(undefined8 *)(lVar8 + 0xd8);
            }
            else {
              uVar7 = *(undefined8 *)(lVar8 + 0x108);
            }
          }
          else {
            uVar7 = *(undefined8 *)(lVar8 + 0x168);
          }
        }
        else {
          uVar7 = *(undefined8 *)(lVar8 + 0x128);
        }
        curl_msnprintf(auStack_100,0x100,"Connection #%ld to host %s left intact",
                       *(undefined8 *)(lVar8 + 0x60),uVar7);
        cVar2 = FUN_00136974(lVar8);
        if (cVar2 == '\0') {
          lVar8 = 0;
        }
        *(long *)(param_1 + 0x10f8) = lVar8;
        uVar5 = uVar3;
      }
      else {
        uVar5 = FUN_00118e44(param_1,lVar8,param_3);
        if (uVar3 != 0 || uVar5 == 0) {
          uVar5 = uVar3;
        }
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      FUN_00119384(param_1);
      return uVar5;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return 0;
}

