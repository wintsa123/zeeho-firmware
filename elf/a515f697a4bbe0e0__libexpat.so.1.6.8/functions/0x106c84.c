// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00106c84
// address: 0x106c84
// body: available
// range: 0x106c84-0x106eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106c84(long param_1,char *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  
  lVar1 = param_1 + 0x310;
  lVar11 = *(long *)(param_1 + 0x2a0);
  pcVar7 = param_2;
  do {
    if (*param_2 == '\0') {
      return 1;
    }
    cVar2 = *pcVar7;
    lVar8 = *(long *)(param_1 + 800);
    lVar4 = *(long *)(param_1 + 0x328);
    if (cVar2 == '\0' || cVar2 == '\f') {
      if ((lVar4 == lVar8) && (cVar2 = FUN_00105450(lVar1), cVar2 == '\0')) {
        return 0;
      }
      puVar5 = *(undefined1 **)(param_1 + 0x328);
      *(undefined1 **)(param_1 + 0x328) = puVar5 + 1;
      *puVar5 = 0;
      lVar4 = FUN_00105168(param_1,lVar11,*(undefined8 *)(param_1 + 0x330),0);
      if (lVar4 != 0) {
        *(undefined1 *)(lVar4 + 0x38) = 1;
      }
      pcVar10 = pcVar7;
      if (*pcVar7 != '\0') {
        pcVar10 = pcVar7 + 1;
      }
      *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_1 + 0x330);
LAB_00106d28:
      param_2 = pcVar10;
    }
    else {
      if (cVar2 == '=') {
        if (lVar4 == *(long *)(param_1 + 0x330)) {
          plVar6 = (long *)(lVar11 + 0x130);
        }
        else {
          if ((lVar4 == lVar8) && (cVar2 = FUN_00105450(lVar1), cVar2 == '\0')) {
            return 0;
          }
          puVar5 = *(undefined1 **)(param_1 + 0x328);
          *(undefined1 **)(param_1 + 0x328) = puVar5 + 1;
          *puVar5 = 0;
          plVar6 = (long *)FUN_00105168(param_1,lVar11 + 0x78,*(undefined8 *)(param_1 + 0x330),0x10)
          ;
          if (plVar6 == (long *)0x0) {
            return 0;
          }
          if (*plVar6 == *(long *)(param_1 + 0x330)) {
            lVar4 = FUN_00105608(lVar11 + 0xa0);
            *plVar6 = lVar4;
            if (lVar4 == 0) {
              return 0;
            }
          }
          *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_1 + 0x330);
        }
        while( true ) {
          pcVar10 = pcVar7 + 1;
          if (*pcVar10 == '\0' || *pcVar10 == '\f') break;
          if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
             (cVar2 = FUN_00105450(lVar1), cVar2 == '\0')) {
            return 0;
          }
          pcVar7 = *(char **)(param_1 + 0x328);
          *(char **)(param_1 + 0x328) = pcVar7 + 1;
          *pcVar7 = *pcVar10;
          pcVar7 = pcVar10;
        }
        if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
           (cVar2 = FUN_00105450(lVar1), cVar2 == '\0')) {
          return 0;
        }
        puVar5 = *(undefined1 **)(param_1 + 0x328);
        *(undefined1 **)(param_1 + 0x328) = puVar5 + 1;
        *puVar5 = 0;
        iVar3 = FUN_00104ad4(param_1,plVar6,0,*(undefined8 *)(param_1 + 0x330),param_1 + 0x2c0);
        if (iVar3 != 0) {
          return 0;
        }
        *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_1 + 0x330);
        if (*pcVar10 != '\0') {
          pcVar10 = pcVar7 + 2;
        }
        goto LAB_00106d28;
      }
      if ((lVar4 == lVar8) && (cVar2 = FUN_00105450(lVar1), cVar2 == '\0')) {
        return 0;
      }
      pcVar9 = *(char **)(param_1 + 0x328);
      *(char **)(param_1 + 0x328) = pcVar9 + 1;
      pcVar10 = pcVar7 + 1;
      *pcVar9 = *pcVar7;
    }
    pcVar7 = pcVar10;
  } while( true );
}

