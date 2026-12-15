// 功能：功能未能确认；可见对 QString::startsWith、QString::mid 的调用。
// rea decompile_all
// name: FUN_00268884
// address: 0x268884
// body: available
// range: 0x268884-0x268ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268884(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  QString *pQVar5;
  long *plVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined4 *local_20;
  undefined1 *local_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  FUN_00267524();
  if (((*(int *)(*(long *)(param_1 + 0x38) + 0xc) == *(int *)(*(long *)(param_1 + 0x38) + 8)) &&
      ((*(byte *)(param_1 + 0x20) & 1) != 0)) &&
     (*(int *)(*(long *)(param_1 + 0x18) + 0xc) != *(int *)(*(long *)(param_1 + 0x18) + 8))) {
    local_28 = *(undefined8 *)(param_1 + 0x10);
    FUN_001945ac();
    local_20 = &QArrayData::shared_null;
                    /* try { // try from 00268904 to 00268927 has its CatchHandler @ 00268b3c */
    cVar1 = QString::startsWith((QString *)&local_28,0x3a,1);
    if (cVar1 != '\0') {
      QString::mid((int)(QString *)&local_28,1);
      uVar8 = local_28;
      local_28 = local_8;
      local_8 = uVar8;
      FUN_00198570(&local_8);
    }
    local_18 = QHashData::shared_null;
                    /* try { // try from 00268958 to 0026895b has its CatchHandler @ 00268b34 */
    FUN_0026640c(auStack_10,(QString *)&local_28);
    for (iVar7 = 0; iVar2 = FUN_001943e0(param_1 + 0x18), iVar7 < iVar2; iVar7 = iVar7 + 1) {
      puVar4 = (undefined8 *)FUN_0019a460(param_1 + 0x18,iVar7);
      uVar8 = *puVar4;
                    /* try { // try from 0026899c to 002689f7 has its CatchHandler @ 00268b2c */
      cVar1 = FUN_002668f0(uVar8,(QString *)&local_28,(QString *)&local_20);
      if ((cVar1 == '\0') || (local_20[1] == 0)) {
        QLocale::QLocale((QLocale *)&local_8);
                    /* try { // try from 00268a08 to 00268a0b has its CatchHandler @ 00268ae8 */
        iVar2 = FUN_00266478(uVar8,auStack_10,(QLocale *)&local_8);
        QLocale::~QLocale((QLocale *)&local_8);
        if (iVar2 != -1) {
                    /* try { // try from 00268a2c to 00268a2f has its CatchHandler @ 00268b2c */
          FUN_00266d24((QLocale *)&local_8,uVar8,iVar2);
          for (iVar2 = 0; iVar3 = FUN_001943e0((QLocale *)&local_8), iVar2 < iVar3;
              iVar2 = iVar2 + 1) {
            pQVar5 = (QString *)FUN_0019a460((QLocale *)&local_8,iVar2);
            QString::operator=((QString *)&local_20,pQVar5);
            plVar6 = (long *)FUN_002696b0(&local_18,(QString *)&local_20,0);
            if ((undefined1 *)*plVar6 == local_18) {
                    /* try { // try from 00268a84 to 00268a93 has its CatchHandler @ 00268b1c */
              FUN_001a2948(param_1 + 0x38,(QString *)&local_20);
              FUN_00268758(&local_18,(QString *)&local_20);
            }
          }
          FUN_0019e79c((QLocale *)&local_8);
        }
      }
      else {
        plVar6 = (long *)FUN_002696b0(&local_18,(QString *)&local_20,0);
        if ((undefined1 *)*plVar6 == local_18) {
          FUN_001a2948(param_1 + 0x38,(QString *)&local_20);
          FUN_00268758(&local_18,(QString *)&local_20);
        }
      }
    }
    FUN_00198570(auStack_10);
    FUN_002081c8(&local_18);
    FUN_00198570((QString *)&local_20);
    FUN_00198570((QString *)&local_28);
  }
  return;
}

