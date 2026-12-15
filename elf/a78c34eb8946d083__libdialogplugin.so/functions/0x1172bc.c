// 功能：功能未能确认；可见对 QUrl::toLocalFile、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001172bc
// address: 0x1172bc
// body: available
// range: 0x1172bc-0x1173c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001172bc(undefined8 param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  QArrayData *pQVar6;
  QArrayData *local_8;
  
  switch(param_2) {
  case 0:
    FUN_0010d604();
    break;
  case 1:
    uVar4 = FUN_0010d668(param_1,param_3[1]);
    if ((undefined1 *)*param_3 != (undefined1 *)0x0) {
      *(undefined1 *)*param_3 = uVar4;
    }
    break;
  case 2:
    QUrl::toLocalFile();
    puVar5 = (undefined8 *)*param_3;
    if (puVar5 != (undefined8 *)0x0) {
      pQVar6 = (QArrayData *)*puVar5;
      *puVar5 = local_8;
      local_8 = pQVar6;
    }
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)local_8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar3) {
          *(int *)local_8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_8,2,8);
    break;
  case 3:
    QUrl::fromLocalFile((QString *)param_3[1]);
    goto LAB_00117388;
  case 4:
    FUN_0010d500(&local_8,param_1,param_3[1]);
LAB_00117388:
    puVar5 = (undefined8 *)*param_3;
    if (puVar5 != (undefined8 *)0x0) {
      pQVar6 = (QArrayData *)*puVar5;
      *puVar5 = local_8;
      local_8 = pQVar6;
    }
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  default:
    return;
  }
  return;
}

