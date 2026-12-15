// 功能：功能未能确认；可见将 0 写入 DAT_00529f14 的操作。
// rea decompile_all
// name: FUN_0043e18c
// address: 0x43e18c
// body: available
// range: 0x43e18c-0x43e18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e18c(undefined *param_1,undefined *param_2,long param_3,long param_4)

{
  long lVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  char cVar13;
  char *pcStack_8;
  
  lVar7 = FUN_00401240();
  lVar7 = lVar7 + 1;
  lVar8 = FUN_00401240(param_2);
  lVar1 = lVar7 + lVar8 + 1;
  FUN_0043d560("posixrules",lVar1,&pcStack_8);
  if (DAT_00529f14 != 0) {
    if (DAT_00527c20 < 2) {
      DAT_00529f14 = 0;
      return;
    }
    uVar9 = FUN_0043b060(pcStack_8,param_1,lVar7);
    FUN_00401d00(uVar9,param_2,lVar8 + 1);
    lVar6 = DAT_00529f50;
    plVar5 = DAT_00527c38;
    lVar4 = DAT_00527c30;
    lVar8 = DAT_00527c18;
    DAT_00527c20 = 2;
    DAT_00527c40 = pcStack_8;
    if (DAT_00527c18 != 0) {
      cVar13 = '\0';
      lVar11 = 0;
      do {
        while( true ) {
          bVar3 = *(byte *)(lVar4 + lVar11);
          *(char *)(lVar4 + lVar11) = (char)plVar5[(ulong)bVar3 * 2 + 1];
          if (*(char *)((long)plVar5 + (ulong)bVar3 * 0x10 + 0xb) == '\0') break;
LAB_0043e274:
          lVar11 = lVar11 + 1;
          cVar13 = (char)plVar5[(ulong)bVar3 * 2 + 1];
          if (lVar11 == lVar8) goto LAB_0043e2bc;
        }
        if ((cVar13 != '\0') && (*(char *)((long)plVar5 + (ulong)bVar3 * 0x10 + 10) == '\0')) {
          *(long *)(lVar6 + lVar11 * 8) = *(long *)(lVar6 + lVar11 * 8) + (param_4 - DAT_00527c58);
          goto LAB_0043e274;
        }
        *(long *)(lVar6 + lVar11 * 8) = *(long *)(lVar6 + lVar11 * 8) + (param_3 - DAT_00527c60);
        lVar11 = lVar11 + 1;
        cVar13 = (char)plVar5[(ulong)bVar3 * 2 + 1];
      } while (lVar11 != lVar8);
    }
LAB_0043e2bc:
    *plVar5 = param_3;
    *(undefined1 *)((long)plVar5 + 9) = 0;
    pcVar2 = pcStack_8 + lVar1;
    *(undefined1 *)(plVar5 + 1) = 0;
    *(undefined1 *)(plVar5 + 3) = 1;
    PTR_DAT_00526270 = param_1;
    plVar5[2] = param_4;
    DAT_00527be0 = -param_3;
    DAT_00527c58 = param_4;
    DAT_00527c60 = param_3;
    *(char *)((long)plVar5 + 0x19) = (char)lVar7;
    do {
      if (*pcStack_8 != '\0') {
        pcVar10 = pcStack_8;
        do {
          pcVar10 = pcVar10 + 1;
        } while (*pcVar10 != '\0');
        uVar12 = (long)pcVar10 - (long)pcStack_8;
        pcStack_8 = pcVar10;
        if (DAT_00529ca0 < uVar12) {
          DAT_00529ca0 = uVar12;
        }
      }
      pcStack_8 = pcStack_8 + 1;
      PTR_DAT_00526278 = param_2;
    } while (pcStack_8 < pcVar2);
  }
  return;
}

