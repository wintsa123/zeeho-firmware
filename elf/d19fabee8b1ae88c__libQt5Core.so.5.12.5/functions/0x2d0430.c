// 功能：功能未能确认；可见对 propertyOffset、property 的调用。
// rea decompile_all
// name: QMetaObject::property
// address: 0x2d0430
// body: available
// range: 0x2d0430-0x2d0603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::property(int) const */

void QMetaObject::property(int param_1)

{
  undefined1 auVar1 [12];
  int iVar2;
  QMetaObject *this;
  long lVar3;
  char *__dest;
  char *pcVar4;
  undefined1 *this_00;
  int in_w1;
  long lVar5;
  undefined8 *in_x8;
  char *__s;
  size_t __n;
  undefined1 auVar6 [12];
  long local_28;
  QMetaObject *local_20;
  int local_18;
  int iStack_14;
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  this = (QMetaObject *)(ulong)(uint)param_1;
  iVar2 = propertyOffset(this);
  iVar2 = in_w1 - iVar2;
  if ((iVar2 < 0) && (*(long *)this != 0)) {
    property((int)*(long *)this);
    return;
  }
  QMetaProperty::QMetaProperty((QMetaProperty *)&local_20);
  auVar1._8_4_ = local_10._8_4_;
  auVar1._0_8_ = local_10._0_8_;
  auVar6._8_4_ = local_10._8_4_;
  auVar6._0_8_ = local_10._0_8_;
  if ((iVar2 < 0) ||
     (lVar3 = *(long *)(this + 0x10), local_10 = auVar6, *(int *)(lVar3 + 0x18) <= iVar2))
  goto LAB_002d05dc;
  local_18 = iVar2 * 3 + *(int *)(lVar3 + 0x1c);
  lVar5 = ((long)local_18 + 2) * 4;
  local_20 = this;
  iStack_14 = iVar2;
  local_10 = auVar1;
  if ((*(uint *)(lVar3 + lVar5) >> 3 & 1) == 0) goto LAB_002d05dc;
  FUN_002cde14(&local_28,this,*(undefined4 *)(lVar3 + lVar5 + -4));
  __s = (char *)(local_28 + *(long *)(local_28 + 0x10));
  FUN_00198484(&local_28);
  iVar2 = indexOfEnumerator(this,__s);
  local_10 = enumerator(this,iVar2);
  lVar3 = QMetaEnum::name((QMetaEnum *)local_10);
  if (lVar3 != 0) goto LAB_002d05dc;
  __dest = (char *)FUN_002cdeb0(this);
  pcVar4 = strrchr(__s,0x3a);
  if (__s < pcVar4) {
    iVar2 = (int)pcVar4 - (int)__s;
    __dest = malloc((long)iVar2);
    __n = (size_t)(iVar2 + -1);
    memcpy(__dest,__s,__n);
    __dest[__n] = '\0';
    __s = pcVar4 + 1;
    pcVar4 = __dest;
  }
  else {
    pcVar4 = (char *)0x0;
  }
  iVar2 = qstrcmp(__dest,"Qt");
  if (iVar2 == 0) {
    this_00 = QObject::staticQtMetaObject;
LAB_002d05a8:
    iVar2 = indexOfEnumerator((QMetaObject *)this_00,__s);
    auVar6 = enumerator((QMetaObject *)this_00,iVar2);
    local_10 = auVar6;
  }
  else {
    this_00 = (undefined1 *)FUN_002cdebc(this,__dest);
    if ((QMetaObject *)this_00 != (QMetaObject *)0x0) goto LAB_002d05a8;
  }
  if (pcVar4 != (char *)0x0) {
    free(pcVar4);
  }
LAB_002d05dc:
  *in_x8 = local_20;
  in_x8[1] = CONCAT44(iStack_14,local_18);
  in_x8[2] = local_10._0_8_;
  in_x8[3] = CONCAT44(uStack_4,local_10._8_4_);
  return;
}

