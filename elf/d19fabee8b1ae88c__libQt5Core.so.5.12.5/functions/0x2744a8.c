// 功能：QUrlQuery：移除 AllQueryItems。
// rea decompile_all
// name: QUrlQuery::removeAllQueryItems
// address: 0x2744a8
// body: available
// range: 0x2744a8-0x27477f inclusive
// range: 0x274794-0x274797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrlQuery::removeAllQueryItems(QString const&) */

void __thiscall QUrlQuery::removeAllQueryItems(QUrlQuery *this,QString *param_1)

{
  QListData *this_00;
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  undefined1 auStack_38 [8];
  long *local_30;
  undefined1 auStack_28 [8];
  long local_20;
  undefined1 *local_18;
  undefined1 *puStack_10;
  long *local_8;
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_00273f2c();
  FUN_00274a90(auStack_38,*(undefined8 *)this,param_1);
                    /* try { // try from 002744f0 to 0027475b has its CatchHandler @ 00274780 */
  FUN_00273f2c(this);
  lVar9 = *(long *)this;
  FUN_002752a4(lVar9 + 8);
  plVar3 = (long *)FUN_00194424(lVar9 + 8);
  FUN_00273f2c(this);
  lVar11 = *(long *)this;
  this_00 = (QListData *)(lVar11 + 8);
  FUN_00273f2c(this);
  FUN_002752e8(&local_30,*(long *)this + 8);
  plVar8 = local_30;
  local_18 = auStack_38;
  puStack_10 = auStack_38;
  for (lVar9 = (long)((int)((long)plVar3 - (long)local_30 >> 3) >> 2); plVar7 = plVar8, 0 < lVar9;
      lVar9 = lVar9 + -1) {
    local_8 = plVar8;
    cVar1 = FUN_002734dc(&puStack_10,&local_8);
    if (cVar1 != '\0') goto LAB_0027468c;
    local_8 = plVar8 + 1;
    cVar1 = FUN_002734dc(&puStack_10,&local_8);
    plVar7 = plVar8 + 1;
    if (cVar1 != '\0') goto LAB_0027468c;
    local_8 = plVar8 + 2;
    cVar1 = FUN_002734dc(&puStack_10,&local_8);
    plVar7 = plVar8 + 2;
    if (cVar1 != '\0') goto LAB_0027468c;
    plVar7 = plVar8 + 3;
    plVar8 = plVar8 + 4;
    local_8 = plVar7;
    cVar1 = FUN_002734dc(&puStack_10,&local_8);
    if (cVar1 != '\0') goto LAB_0027468c;
  }
  iVar2 = (int)((long)plVar3 - (long)plVar8 >> 3);
  if (iVar2 == 2) {
LAB_0027466c:
    local_8 = plVar8;
    cVar1 = FUN_002734dc(&puStack_10);
    plVar7 = plVar8;
    if (cVar1 == '\0') {
      plVar8 = plVar8 + 1;
LAB_002745fc:
      local_8 = plVar8;
      cVar1 = FUN_002734dc(&puStack_10);
      plVar7 = plVar8;
      if (cVar1 == '\0') goto LAB_00274614;
    }
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 == 1) goto LAB_002745fc;
LAB_00274614:
      plVar8 = plVar3;
      goto LAB_00274618;
    }
    local_8 = plVar8;
    cVar1 = FUN_002734dc(&puStack_10);
    if (cVar1 == '\0') {
      plVar8 = plVar8 + 1;
      goto LAB_0027466c;
    }
  }
LAB_0027468c:
  plVar8 = plVar7;
  if (plVar7 != plVar3) {
    while (plVar7 = plVar7 + 1, plVar3 != plVar7) {
      local_8 = plVar7;
      cVar1 = FUN_002734dc(&local_18,&local_8);
      if (cVar1 == '\0') {
        puVar4 = (undefined8 *)*plVar7;
        puVar5 = (undefined8 *)*plVar8;
        uVar6 = *puVar5;
        *puVar5 = *puVar4;
        *puVar4 = uVar6;
        uVar6 = puVar5[1];
        puVar5[1] = puVar4[1];
        puVar4[1] = uVar6;
        plVar8 = plVar8 + 1;
      }
    }
  }
LAB_00274618:
  cVar1 = FUN_0019a450(*(undefined8 *)(lVar11 + 8));
  if (cVar1 != '\0') {
    lVar9 = FUN_00194410(this_00);
    FUN_002752e8(&local_8,this_00);
    plVar8 = local_8 + (int)((long)plVar8 - lVar9 >> 3);
    plVar3 = local_8 + (int)((long)plVar3 - lVar9 >> 3);
  }
  for (plVar7 = plVar8; plVar7 < plVar3; plVar7 = plVar7 + 1) {
    pvVar10 = (void *)*plVar7;
    if (pvVar10 != (void *)0x0) {
      FUN_00274a68(pvVar10);
      operator_delete(pvVar10);
    }
  }
  FUN_002752e8(&local_20,this_00);
  QListData::remove(this_00,(int)((ulong)((long)plVar8 - local_20) >> 3),
                    (int)((ulong)((long)plVar3 - (long)plVar8) >> 3));
  FUN_002752e8(auStack_28,this_00);
  FUN_00198570(auStack_38);
  return;
}

