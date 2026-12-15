// 功能：功能未能确认；可见对 _M_destroy_data_aux、readValue 的调用。
// rea decompile_all
// name: Json::OurReader::parse
// address: 0x185420
// body: available
// range: 0x185420-0x1857c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::parse(char const*, char const*, Json::Value&, bool) */

undefined1 __thiscall
Json::OurReader::parse(OurReader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  OurReader OVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  char cVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long local_48;
  undefined8 local_40;
  char *pcStack_38;
  char *local_30;
  undefined8 uStack_28;
  Value *local_20;
  long lStack_18;
  long local_10;
  undefined8 uStack_8;
  
  *(char **)(this + 200) = param_2;
  *(char **)(this + 0xc0) = param_1;
  OVar1 = (OurReader)0x0;
  if (this[0x110] != (OurReader)0x0) {
    OVar1 = (OurReader)param_4;
  }
  *(char **)(this + 0xd0) = param_1;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  this[0x120] = OVar1;
  **(undefined1 **)(this + 0xf0) = 0;
  uVar2 = *(undefined8 *)(this + 0x60);
  uVar3 = *(undefined8 *)(this + 0x68);
  pcStack_38 = *(char **)(this + 0x68);
  local_40 = *(undefined8 *)(this + 0x60);
  uStack_28 = *(undefined8 *)(this + 0x78);
  local_30 = *(char **)(this + 0x70);
  uVar9 = *(undefined8 *)(this + 0x70);
  lStack_18 = *(long *)(this + 0x88);
  local_20 = *(Value **)(this + 0x80);
  uStack_8 = *(undefined8 *)(this + 0x98);
  local_10 = *(long *)(this + 0x90);
  puVar11 = *(undefined8 **)(this + 0x78);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                       *)(this + 0x50),(Token *)&local_40,(string *)&local_20);
  lVar10 = *(long *)(this + 0x98);
  puVar4 = puVar11;
  while (puVar4 = puVar4 + 1, puVar4 < (undefined8 *)(lVar10 + 8U)) {
    operator_delete((void *)*puVar4);
  }
  pvVar8 = *(void **)(this + 0x10);
  pvVar7 = *(void **)(this + 0x30);
  *(undefined8 *)(this + 0x88) = uVar3;
  *(undefined8 *)(this + 0x80) = uVar2;
  *(undefined8 **)(this + 0x98) = puVar11;
  *(undefined8 *)(this + 0x90) = uVar9;
  while (pvVar8 != pvVar7) {
    while (pvVar7 != *(void **)(this + 0x38)) {
      pvVar7 = (void *)((long)pvVar7 + -8);
      *(void **)(this + 0x30) = pvVar7;
      if (pvVar8 == pvVar7) goto LAB_00185544;
    }
    operator_delete(pvVar7);
    pvVar8 = *(void **)(this + 0x10);
    lVar10 = *(long *)(*(long *)(this + 0x48) + -8);
    pvVar7 = (void *)(lVar10 + 0x1f8);
    *(long *)(this + 0x38) = lVar10;
    *(void **)(this + 0x30) = pvVar7;
    *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + -8);
    *(long *)(this + 0x40) = lVar10 + 0x200;
  }
LAB_00185544:
  local_20 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_20);
  uVar5 = readValue(this);
  pvVar7 = *(void **)(this + 0x30);
  if (pvVar7 == *(void **)(this + 0x38)) {
    operator_delete(pvVar7);
    lVar10 = *(long *)(*(long *)(this + 0x48) + -8);
    *(long *)(this + 0x38) = lVar10;
    *(long *)(this + 0x30) = lVar10 + 0x1f8;
    *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + -8);
    *(long *)(this + 0x40) = lVar10 + 0x200;
  }
  else {
    *(long *)(this + 0x30) = (long)pvVar7 + -8;
  }
  skipCommentTokens(this,(Token *)&local_40);
  if ((this[0x115] == (OurReader)0x0) || ((int)local_40 == 0)) {
    if ((this[0x120] != (OurReader)0x0) && (*(long *)(this + 0xf8) != 0)) {
      local_20 = (Value *)&local_10;
      FUN_0017b828((string *)&local_20,*(long *)(this + 0xf0),
                   *(long *)(this + 0xf0) + *(long *)(this + 0xf8));
                    /* try { // try from 00185620 to 00185623 has its CatchHandler @ 001857c8 */
      Value::setComment(param_3,(string *)&local_20,2);
      if (local_20 != (Value *)&local_10) {
        operator_delete(local_20);
      }
    }
    if (((this[0x111] == (OurReader)0x0) || (cVar6 = Value::isArray(param_3), cVar6 != '\0')) ||
       (cVar6 = Value::isObject(param_3), cVar6 != '\0')) {
      return uVar5;
    }
    local_40 = CONCAT44(local_40._4_4_,0x10);
    local_20 = (Value *)&local_10;
    local_48 = 0x41;
    pcStack_38 = param_1;
    local_30 = param_2;
    local_20 = (Value *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_48);
    local_10 = local_48;
    *(undefined8 *)local_20 = 0x2064696c61762041;
    *(undefined8 *)((long)local_20 + 8) = 0x636f64204e4f534a;
    *(undefined8 *)((long)local_20 + 0x10) = 0x756d20746e656d75;
    *(undefined8 *)((long)local_20 + 0x18) = 0x6965206562207473;
    *(undefined8 *)((long)local_20 + 0x20) = 0x206e612072656874;
    *(undefined8 *)((long)local_20 + 0x28) = 0x726f207961727261;
    *(undefined8 *)((long)local_20 + 0x30) = 0x656a626f206e6120;
    *(undefined8 *)((long)local_20 + 0x38) = 0x65756c6176207463;
    *(char *)((long)local_20 + 0x40) = '.';
    lStack_18 = local_48;
    *(char *)((long)local_20 + local_48) = '\0';
                    /* try { // try from 001856e4 to 001856e7 has its CatchHandler @ 001857f0 */
    addError(this,(string *)&local_20,(Token *)&local_40,(char *)0x0);
  }
  else {
    local_20 = (Value *)&local_10;
    local_48 = 0x26;
    local_20 = (Value *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_48);
    local_10 = local_48;
    *(undefined8 *)((long)local_20 + 0x10) = 0x7466612065636170;
    *(undefined8 *)((long)local_20 + 0x18) = 0x204e4f534a207265;
    *(undefined8 *)local_20 = 0x6f6e206172747845;
    *(undefined8 *)((long)local_20 + 8) = 0x7365746968772d6e;
    builtin_strncpy((char *)((long)local_20 + 0x1e),"N value.",8);
    lStack_18 = local_48;
    *(char *)((long)local_20 + local_48) = '\0';
                    /* try { // try from 00185758 to 0018575b has its CatchHandler @ 001857ec */
    addError(this,(string *)&local_20,(Token *)&local_40,(char *)0x0);
  }
  if (local_20 != (Value *)&local_10) {
    operator_delete(local_20);
  }
  return 0;
}

