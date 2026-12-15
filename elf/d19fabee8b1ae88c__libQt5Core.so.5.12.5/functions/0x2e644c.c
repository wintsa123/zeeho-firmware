// 功能：功能未能确认；可见对 QMetaObject::methodOffset、QObjectPrivate::addConnection 的调用。
// rea decompile_all
// name: FUN_002e644c
// address: 0x2e644c
// body: available
// range: 0x2e644c-0x2e6627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Connection *
FUN_002e644c(long *param_1,uint param_2,QMetaObject *param_3,ulong param_4,int param_5,
            QMetaObject *param_6,uint param_7,undefined8 param_8)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  QObjectPrivate *this;
  Connection *pCVar6;
  undefined8 uVar7;
  undefined1 local_28 [16];
  undefined1 auStack_18 [24];
  
  if (param_6 == (QMetaObject *)0x0) {
    iVar3 = 0;
    uVar7 = 0;
  }
  else {
    iVar3 = QMetaObject::methodOffset(param_6);
    uVar7 = *(undefined8 *)(param_6 + 0x18);
  }
  FUN_002e910c(auStack_18,
               &DAT_00506850 + (((ulong)param_1 & 0xffffffff) % 0x418 & 0xfffffffffffffff8),
               &DAT_00506850 + ((param_4 & 0xffffffff) % 0x418 & 0xfffffffffffffff8));
  if ((param_7 >> 7 & 1) != 0) {
    plVar4 = *(long **)(param_1[1] + 0x40);
    if ((plVar4 != (long *)0x0) && ((int)param_2 < *(int *)(*plVar4 + 4))) {
                    /* try { // try from 002e6504 to 002e655f has its CatchHandler @ 002e6644 */
      plVar4 = (long *)FUN_002ea3f4(plVar4,param_2);
      for (lVar5 = *plVar4; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x18)) {
        if ((((*(byte *)(lVar5 + 0x43) >> 6 & 1) == 0) && (*(ulong *)(lVar5 + 8) == param_4)) &&
           (param_5 + iVar3 == (uint)*(ushort *)(lVar5 + 0x3c) + (uint)*(ushort *)(lVar5 + 0x3e))) {
          pCVar6 = (Connection *)0x0;
          goto LAB_002e65e0;
        }
      }
    }
    param_7 = param_7 & 0x7f;
  }
  pCVar6 = operator_new(0x48);
  *(undefined4 *)(pCVar6 + 0x38) = 2;
  *(long **)pCVar6 = param_1;
  *(ulong *)(pCVar6 + 8) = param_4;
  pCVar6[0x43] = (Connection)((byte)pCVar6[0x43] | 0x80);
  *(short *)(pCVar6 + 0x3c) = (short)iVar3;
  *(short *)(pCVar6 + 0x3e) = (short)param_5;
  uVar1 = *(uint *)(pCVar6 + 0x40) & 0xf8000000 | param_2 & 0x7ffffff;
  *(uint *)(pCVar6 + 0x40) = uVar1;
  bVar2 = (byte)(uVar1 >> 0x18);
  pCVar6[0x43] = (Connection)(bVar2 & 0x80 | bVar2 & 7 | (byte)((param_7 & 7) << 3));
  *(undefined8 *)(pCVar6 + 0x30) = param_8;
  this = (QObjectPrivate *)param_1[1];
  *(undefined8 *)(pCVar6 + 0x10) = uVar7;
  *(undefined8 *)(pCVar6 + 0x18) = 0;
                    /* try { // try from 002e65b8 to 002e661b has its CatchHandler @ 002e6628 */
  QObjectPrivate::addConnection(this,param_2,pCVar6);
  FUN_002e915c(auStack_18);
  local_28 = QMetaObjectPrivate::signal(param_3,param_2);
  if (local_28._0_8_ != 0) {
    (**(code **)(*param_1 + 0x50))(param_1,local_28);
  }
  FUN_002e9a2c(0);
LAB_002e65e0:
  FUN_002e915c(auStack_18);
  return pCVar6;
}

