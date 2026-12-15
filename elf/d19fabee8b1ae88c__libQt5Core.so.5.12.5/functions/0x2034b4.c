// 功能：功能未能确认；可见对 indexOf、QChar::toCaseFolded 的调用。
// rea decompile_all
// name: QString::remove
// address: 0x2034b4
// body: available
// range: 0x2034b4-0x2036a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::remove(QChar, Qt::CaseSensitivity) */

QString * __thiscall QString::remove(QString *this,undefined8 param_2,int param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  long lVar7;
  ushort local_18 [4];
  undefined2 local_10 [4];
  undefined2 local_8 [4];
  
  local_18[0] = (ushort)param_2;
  iVar3 = indexOf(this,param_2,0,param_3);
  if (iVar3 == -1) {
    return this;
  }
  lVar4 = FUN_00205418(this);
  FUN_001e87b4(this);
  lVar7 = *(long *)this;
  puVar5 = (undefined2 *)(lVar4 + (long)iVar3 * 2);
  puVar1 = (undefined2 *)(lVar7 + *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 2);
  if (param_3 == 1) {
    puVar5 = (undefined2 *)FUN_00205c08(puVar5,puVar1,local_18);
    goto LAB_00203538;
  }
  local_10[0] = QChar::toCaseFolded((uint)local_18[0]);
  local_8[0] = local_10[0];
  for (lVar7 = (long)puVar1 - (long)puVar5 >> 3; puVar6 = puVar5, 0 < lVar7; lVar7 = lVar7 + -1) {
    cVar2 = FUN_001f9848(local_8,*puVar5);
    if (cVar2 != '\0') goto LAB_00203628;
    cVar2 = FUN_001f9848(local_8,puVar5[1]);
    puVar6 = puVar5 + 1;
    if (cVar2 != '\0') goto LAB_00203628;
    cVar2 = FUN_001f9848(local_8,puVar5[2]);
    puVar6 = puVar5 + 2;
    if (cVar2 != '\0') goto LAB_00203628;
    cVar2 = FUN_001f9848(local_8,puVar5[3]);
    puVar6 = puVar5 + 3;
    if (cVar2 != '\0') goto LAB_00203628;
    puVar5 = puVar5 + 4;
  }
  lVar7 = (long)puVar1 - (long)puVar5 >> 1;
  if (lVar7 == 2) {
LAB_0020367c:
    cVar2 = FUN_001f9848(local_8,*puVar6);
    if (cVar2 == '\0') {
      puVar5 = puVar6 + 1;
LAB_00203614:
      cVar2 = FUN_001f9848(local_8,*puVar5);
      puVar6 = puVar5;
      if (cVar2 == '\0') {
        puVar5 = puVar1;
        goto LAB_00203538;
      }
    }
  }
  else if (lVar7 == 3) {
    cVar2 = FUN_001f9848(local_8,*puVar5);
    if (cVar2 == '\0') {
      puVar6 = puVar5 + 1;
      goto LAB_0020367c;
    }
  }
  else {
    if (lVar7 == 1) goto LAB_00203614;
    puVar6 = puVar1;
  }
LAB_00203628:
  puVar5 = puVar6;
  if (puVar1 != puVar6) {
    while (puVar6 = puVar6 + 1, puVar1 != puVar6) {
      cVar2 = FUN_001f9848(local_10,*puVar6);
      if (cVar2 == '\0') {
        *puVar5 = *puVar6;
        puVar5 = puVar5 + 1;
      }
    }
  }
LAB_00203538:
  resize(this,(int)((ulong)((long)puVar5 - lVar4) >> 1));
  return this;
}

