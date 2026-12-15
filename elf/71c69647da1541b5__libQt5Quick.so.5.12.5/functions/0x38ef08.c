// 功能：功能未能确认；可见对 QObject::QObject、QSGSimpleTextureNode::QSGSimpleTextureNode 的调用。
// rea decompile_all
// name: FUN_0038ef08
// address: 0x38ef08
// body: available
// range: 0x38ef08-0x38efcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ef08(QObject *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_0042b530;
  QSGSimpleTextureNode::QSGSimpleTextureNode((QSGSimpleTextureNode *)(param_1 + 0x10));
  *(undefined ***)param_1 = &PTR_LAB_00440338;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_004403b0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  param_1[0x1b8] = (QObject)0x1;
  local_8 = (QArrayData *)&DAT_00400180;
  param_1[0x1b9] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x1c0) = 0x3ff0000000000000;
  qsgnode_set_description((QSGNode *)(param_1 + 0x10),(QString *)&local_8);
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
  return;
}

