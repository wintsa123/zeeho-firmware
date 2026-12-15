// 功能：功能未能确认；函数体调用了 FUN_00105450、FUN_0010581c。
// rea decompile_all
// name: FUN_00105e84
// address: 0x105e84
// body: available
// range: 0x105e84-0x1060b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00105e84(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_1 + 0x2a0);
  lVar8 = lVar11 + 0xa0;
  if ((*(long *)(lVar11 + 0xb8) != *(long *)(lVar11 + 0xb0)) ||
     (cVar3 = FUN_00105450(lVar8), cVar3 != '\0')) {
    puVar5 = *(undefined1 **)(lVar11 + 0xb8);
    *(undefined1 **)(lVar11 + 0xb8) = puVar5 + 1;
    *puVar5 = 0;
    lVar6 = FUN_0010581c(lVar8,param_2,param_3,param_4);
    if (lVar6 != 0) {
      lVar2 = lVar6 + 1;
      plVar7 = (long *)FUN_00105168(param_1,lVar11 + 0x50,lVar2,0x18);
      if (plVar7 != (long *)0x0) {
        if (*plVar7 != lVar2) {
          *(undefined8 *)(lVar11 + 0xb8) = *(undefined8 *)(lVar11 + 0xc0);
          return plVar7;
        }
        *(undefined8 *)(lVar11 + 0xc0) = *(undefined8 *)(lVar11 + 0xb8);
        if (*(char *)(param_1 + 0x1c8) == '\0') {
          return plVar7;
        }
        if (((((*(char *)(lVar6 + 1) == 'x') && (*(char *)(lVar6 + 2) == 'm')) &&
             (*(char *)(lVar6 + 3) == 'l')) &&
            ((*(char *)(lVar6 + 4) == 'n' && (*(char *)(lVar6 + 5) == 's')))) &&
           (cVar3 = *(char *)(lVar6 + 6), cVar3 == ':' || cVar3 == '\0')) {
          if (cVar3 == '\0') {
            plVar7[1] = lVar11 + 0x130;
          }
          else {
            lVar8 = FUN_00105168(param_1,lVar11 + 0x78,lVar6 + 7,0x10);
            plVar7[1] = lVar8;
          }
          *(undefined1 *)((long)plVar7 + 0x11) = 1;
          return plVar7;
        }
        lVar6 = 0;
        do {
          pcVar1 = (char *)(lVar2 + lVar6);
          iVar4 = (int)lVar6;
          if (*pcVar1 == '\0') {
            return plVar7;
          }
          lVar6 = lVar6 + 1;
        } while (*pcVar1 != ':');
        lVar6 = 0;
        while( true ) {
          if (iVar4 <= (int)lVar6) break;
          if ((*(long *)(lVar11 + 0xb8) == *(long *)(lVar11 + 0xb0)) &&
             (cVar3 = FUN_00105450(lVar8), cVar3 == '\0')) {
            return (long *)0x0;
          }
          puVar9 = *(undefined1 **)(lVar11 + 0xb8);
          *(undefined1 **)(lVar11 + 0xb8) = puVar9 + 1;
          puVar5 = (undefined1 *)(lVar2 + lVar6);
          lVar6 = lVar6 + 1;
          *puVar9 = *puVar5;
        }
        if ((*(long *)(lVar11 + 0xb8) != *(long *)(lVar11 + 0xb0)) ||
           (cVar3 = FUN_00105450(lVar8), cVar3 != '\0')) {
          puVar5 = *(undefined1 **)(lVar11 + 0xb8);
          *(undefined1 **)(lVar11 + 0xb8) = puVar5 + 1;
          *puVar5 = 0;
          plVar10 = (long *)FUN_00105168(param_1,lVar11 + 0x78,*(undefined8 *)(lVar11 + 0xc0),0x10);
          plVar7[1] = (long)plVar10;
          if (plVar10 != (long *)0x0) {
            if (*plVar10 == *(long *)(lVar11 + 0xc0)) {
              *(undefined8 *)(lVar11 + 0xc0) = *(undefined8 *)(lVar11 + 0xb8);
              return plVar7;
            }
            *(long *)(lVar11 + 0xb8) = *(long *)(lVar11 + 0xc0);
            return plVar7;
          }
        }
      }
    }
  }
  return (long *)0x0;
}

