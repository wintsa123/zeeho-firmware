// 功能：功能未能确认；可见对 _M_destroy_data_aux、Json::Reader::readValue 的调用。
// rea decompile_all
// name: FUN_00182294
// address: 0x182294
// body: available
// range: 0x182294-0x182297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00182294(deque<Json::Value*,std::allocator<Json::Value*>> *param_1,undefined8 param_2,
            undefined8 param_3,Value *param_4,
            deque<Json::Value*,std::allocator<Json::Value*>> param_5)

{
  deque<Json::Value*,std::allocator<Json::Value*>> dVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  char cVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  ulong __n;
  undefined1 *__src;
  undefined8 *puVar11;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  Value *pVStack_20;
  ulong uStack_18;
  ulong uStack_10;
  undefined8 uStack_8;
  
  *(undefined8 *)(param_1 + 200) = param_3;
  *(undefined8 *)(param_1 + 0xc0) = param_2;
  dVar1 = (deque<Json::Value*,std::allocator<Json::Value*>>)0x0;
  if (param_1[0x108] != (deque<Json::Value*,std::allocator<Json::Value*>>)0x0) {
    dVar1 = param_5;
  }
  *(undefined8 *)(param_1 + 0xd0) = param_2;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  param_1[0x10c] = dVar1;
  **(undefined1 **)(param_1 + 0xe8) = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  uStack_38 = *(undefined8 *)(param_1 + 0x68);
  uStack_40 = *(undefined8 *)(param_1 + 0x60);
  uStack_28 = *(undefined8 *)(param_1 + 0x78);
  uStack_30 = *(undefined8 *)(param_1 + 0x70);
  uVar9 = *(undefined8 *)(param_1 + 0x70);
  uStack_18 = *(ulong *)(param_1 + 0x88);
  pVStack_20 = *(Value **)(param_1 + 0x80);
  uStack_8 = *(undefined8 *)(param_1 + 0x98);
  uStack_10 = *(ulong *)(param_1 + 0x90);
  puVar11 = *(undefined8 **)(param_1 + 0x78);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_destroy_data_aux
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
             (param_1 + 0x50),(Token *)&uStack_40,(string *)&pVStack_20);
  lVar10 = *(long *)(param_1 + 0x98);
  puVar4 = puVar11;
  while (puVar4 = puVar4 + 1, puVar4 < (undefined8 *)(lVar10 + 8U)) {
    operator_delete((void *)*puVar4);
  }
  pvVar8 = *(void **)(param_1 + 0x10);
  pvVar7 = *(void **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x88) = uVar3;
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 **)(param_1 + 0x98) = puVar11;
  *(undefined8 *)(param_1 + 0x90) = uVar9;
  while (pvVar8 != pvVar7) {
    while (pvVar7 != *(void **)(param_1 + 0x38)) {
      pvVar7 = (void *)((long)pvVar7 + -8);
      *(void **)(param_1 + 0x30) = pvVar7;
      if (pvVar8 == pvVar7) goto LAB_001823bc;
    }
    operator_delete(pvVar7);
    pvVar8 = *(void **)(param_1 + 0x10);
    lVar10 = *(long *)(*(long *)(param_1 + 0x48) + -8);
    pvVar7 = (void *)(lVar10 + 0x1f8);
    *(long *)(param_1 + 0x38) = lVar10;
    *(void **)(param_1 + 0x30) = pvVar7;
    *(long **)(param_1 + 0x48) = (long *)(*(long *)(param_1 + 0x48) + -8);
    *(long *)(param_1 + 0x40) = lVar10 + 0x200;
  }
LAB_001823bc:
  pVStack_20 = param_4;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            (param_1,&pVStack_20);
  uVar5 = Json::Reader::readValue((Reader *)param_1);
  Json::Reader::skipCommentTokens((Reader *)param_1,(Token *)&uStack_40);
  if ((param_1[0x10c] == (deque<Json::Value*,std::allocator<Json::Value*>>)0x0) ||
     (__n = *(ulong *)(param_1 + 0xf0), __n == 0)) goto LAB_001823f4;
  __src = *(undefined1 **)(param_1 + 0xe8);
  pVStack_20 = (Value *)&uStack_10;
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_48 = __n;
  if (__n < 0x10) {
    if (__n != 1) goto LAB_00182598;
    uStack_10 = CONCAT71(uStack_10._1_7_,*__src);
  }
  else {
    pVStack_20 = (Value *)std::__cxx11::string::_M_create((ulong *)&pVStack_20,(ulong)&uStack_48);
    uStack_10 = uStack_48;
LAB_00182598:
    memcpy(pVStack_20,__src,__n);
  }
  pVStack_20[uStack_48] = (Value)0x0;
  uStack_18 = uStack_48;
  Json::Value::setComment(param_4,(string *)&pVStack_20,2);
  if (pVStack_20 != (Value *)&uStack_10) {
    operator_delete(pVStack_20);
  }
LAB_001823f4:
  if (((param_1[0x109] != (deque<Json::Value*,std::allocator<Json::Value*>>)0x0) &&
      (cVar6 = Json::Value::isArray(param_4), cVar6 == '\0')) &&
     (cVar6 = Json::Value::isObject(param_4), cVar6 == '\0')) {
    uStack_40 = CONCAT44(uStack_40._4_4_,0xd);
    pVStack_20 = (Value *)&uStack_10;
    uStack_48 = 0x41;
    uStack_38 = param_2;
    uStack_30 = param_3;
    pVStack_20 = (Value *)std::__cxx11::string::_M_create((ulong *)&pVStack_20,(ulong)&uStack_48);
    uStack_10 = uStack_48;
    *(undefined8 *)pVStack_20 = 0x2064696c61762041;
    *(undefined8 *)((long)pVStack_20 + 8) = 0x636f64204e4f534a;
    *(undefined8 *)((long)pVStack_20 + 0x10) = 0x756d20746e656d75;
    *(undefined8 *)((long)pVStack_20 + 0x18) = 0x6965206562207473;
    *(undefined8 *)((long)pVStack_20 + 0x20) = 0x206e612072656874;
    *(undefined8 *)((long)pVStack_20 + 0x28) = 0x726f207961727261;
    *(undefined8 *)((long)pVStack_20 + 0x30) = 0x656a626f206e6120;
    *(undefined8 *)((long)pVStack_20 + 0x38) = 0x65756c6176207463;
    *(char *)((long)pVStack_20 + 0x40) = '.';
    uStack_18 = uStack_48;
    *(char *)((long)pVStack_20 + uStack_48) = '\0';
    Json::Reader::addError((Reader *)param_1,(string *)&pVStack_20,(Token *)&uStack_40,(char *)0x0);
    if (pVStack_20 != (Value *)&uStack_10) {
      operator_delete(pVStack_20);
    }
    uVar5 = 0;
  }
  return uVar5;
}

