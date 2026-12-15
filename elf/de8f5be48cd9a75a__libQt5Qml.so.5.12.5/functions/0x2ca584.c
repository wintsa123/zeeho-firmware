// 功能：功能未能确认；可见对 QQmlAbstractBinding::removeFromObject 的调用。
// rea decompile_all
// name: FUN_002ca584
// address: 0x2ca584
// body: available
// range: 0x2ca584-0x2ca6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ca584(undefined8 param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  QQmlAbstractBinding *local_8;
  
  if (param_2 == 0xffffffff) {
    uVar7 = 0xffffffff;
    iVar6 = -1;
  }
  else {
    uVar7 = param_2 & 0xffff;
    iVar6 = ((int)param_2 >> 0x10) + -1;
  }
  lVar3 = FUN_001c05e8(param_1,0);
  if ((lVar3 != 0) && (cVar2 = FUN_002cdcd8(lVar3,uVar7), cVar2 != '\0')) {
    uVar5 = *(ulong *)(lVar3 + 0x38);
    local_8 = (QQmlAbstractBinding *)0x0;
    while( true ) {
      FUN_002cdf28(&local_8,uVar5);
      if (local_8 == (QQmlAbstractBinding *)0x0) break;
      uVar1 = *(uint *)(local_8 + 0xc);
      if (uVar1 == 0xffffffff) {
        if (uVar7 != 0xffffffff) goto LAB_002ca698;
LAB_002ca60c:
        if (iVar6 != -1) {
          cVar2 = (**(code **)(*(long *)local_8 + 0x18))();
          if (cVar2 != '\0') {
            uVar4 = FUN_0030ed3c(local_8,param_2);
            FUN_002cdf28(&local_8,uVar4);
          }
          if (local_8 == (QQmlAbstractBinding *)0x0) break;
        }
        if ((param_3 & 1) == 0) {
          (**(code **)(*(long *)local_8 + 0x20))(local_8,0,0);
        }
        QQmlAbstractBinding::removeFromObject(local_8);
        break;
      }
      if ((uVar7 == (uVar1 & 0xffff)) && (uVar1 >> 0x10 == 0)) goto LAB_002ca60c;
LAB_002ca698:
      uVar5 = *(ulong *)(local_8 + 0x18) & 0xfffffffffffffffc;
    }
    FUN_002cdf00(&local_8);
  }
  return;
}

