// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0035b058
// address: 0x35b058
// body: available
// range: 0x35b058-0x35b26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0035b058(long param_1,long param_2,long param_3)

{
  ulong *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  
  param_3 = param_3 + 0x10;
  lVar6 = (ulong)*(uint *)(param_2 + 0x28) * 8;
  puVar1 = (ulong *)(param_3 + lVar6);
  uVar2 = *(uint *)(param_2 + 0x1c);
  lVar7 = *(long *)(param_2 + 0x10);
  *(undefined8 *)(param_3 + lVar6) = 0;
  puVar1[1] = 0;
  if (uVar2 == 0) {
LAB_0035b180:
    iVar4 = *(int *)(param_2 + 0x18);
    if (iVar4 == 1) {
      while (*puVar1 < (ulong)*(uint *)(param_2 + 0x20)) {
        puVar5 = (ulong *)FUN_003585e0(param_1 + 0x30,*(undefined4 *)(lVar7 + 0x1c),
                                       *(undefined8 *)(param_1 + 0x10),param_2);
        iVar4 = FUN_0035affc(param_1,lVar7,
                             puVar5 + ((ulong)*(uint *)(*(long *)(param_2 + 0x10) + 0x18) &
                                      0x7fffffff) + 1,0);
        if (iVar4 != 1) {
          FUN_00358490(*(undefined8 *)(param_1 + 0x10),param_2,puVar5);
          FUN_00358590(param_1 + 0x30,puVar5);
          if (iVar4 != 0) {
            return iVar4;
          }
          break;
        }
        *puVar5 = puVar1[1];
        *puVar1 = *puVar1 + 1;
        puVar1[1] = (ulong)puVar5;
      }
      if (*(long *)(param_3 + lVar6) != 0) {
        FUN_003583cc(param_1 + 0x10,param_2,puVar1[1]);
      }
    }
    else if ((iVar4 != 0) && (iVar4 != 2)) {
      FUN_003582e8();
      FUN_003582ec();
      _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x35b1d4);
      (*pcVar3)();
    }
    iVar4 = 1;
  }
  else {
    do {
      while( true ) {
        if ((ulong)uVar2 <= *puVar1) {
          FUN_003583cc(param_1 + 0x10,param_2,puVar1[1]);
          goto LAB_0035b180;
        }
        puVar5 = (ulong *)FUN_003585e0(param_1 + 0x30,*(undefined4 *)(lVar7 + 0x1c),
                                       *(undefined8 *)(param_1 + 0x10),param_2);
        iVar4 = FUN_0035a4ac(param_1,lVar7,
                             puVar5 + ((ulong)*(uint *)(*(long *)(param_2 + 0x10) + 0x18) &
                                      0x7fffffff) + 1,0);
        if (iVar4 != 1) break;
        *puVar5 = puVar1[1];
        *puVar1 = *puVar1 + 1;
        puVar1[1] = (ulong)puVar5;
      }
      FUN_00358490(*(undefined8 *)(param_1 + 0x10),param_2,puVar5);
      FUN_00358590(param_1 + 0x30,puVar5);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_0035af58(param_1,param_2,puVar1);
    } while (iVar4 == 1);
  }
  return iVar4;
}

