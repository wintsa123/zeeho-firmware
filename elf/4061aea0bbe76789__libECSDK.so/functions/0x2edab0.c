// 功能：功能未能确认；可见对 _M_destroy_data_aux、readValue 的调用。
// rea decompile_all
// name: Json::Reader::parse
// address: 0x2edab0
// body: available
// range: 0x2edab0-0x2edcc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

undefined1 __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  Reader RVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  char cVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  undefined8 local_40;
  char *local_38;
  char *local_30;
  undefined8 *puStack_28;
  Value *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(char **)(this + 0xc0) = param_1;
  *(char **)(this + 200) = param_2;
  RVar1 = (Reader)0x0;
  if (this[0x108] != (Reader)0x0) {
    RVar1 = (Reader)param_4;
  }
  *(char **)(this + 0xd0) = param_1;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  this[0x10c] = RVar1;
  **(undefined1 **)(this + 0xe8) = 0;
  local_20 = *(Value **)(this + 0x80);
  uStack_18 = *(undefined8 *)(this + 0x88);
  uVar2 = *(undefined8 *)(this + 0x60);
  uVar4 = *(undefined8 *)(this + 0x68);
  uVar3 = *(undefined8 *)(this + 0x70);
  puVar5 = *(undefined8 **)(this + 0x78);
  local_10 = *(undefined8 *)(this + 0x90);
  uStack_8 = *(undefined8 *)(this + 0x98);
  local_40 = uVar2;
  local_38 = (char *)uVar4;
  local_30 = (char *)uVar3;
  puStack_28 = puVar5;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_destroy_data_aux
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x50)
             ,(Token *)&local_40,(string *)&local_20);
  lVar11 = *(long *)(this + 0x98);
  puVar6 = puVar5;
  while (puVar6 = puVar6 + 1, puVar6 < (undefined8 *)(lVar11 + 8U)) {
    operator_delete((void *)*puVar6);
  }
  pvVar10 = *(void **)(this + 0x10);
  pvVar9 = *(void **)(this + 0x30);
  *(undefined8 *)(this + 0x80) = uVar2;
  *(undefined8 *)(this + 0x88) = uVar4;
  *(undefined8 *)(this + 0x90) = uVar3;
  *(undefined8 **)(this + 0x98) = puVar5;
  while (pvVar10 != pvVar9) {
    while (*(void **)(this + 0x38) != pvVar9) {
      pvVar9 = (void *)((long)pvVar9 + -8);
      *(void **)(this + 0x30) = pvVar9;
      if (pvVar10 == pvVar9) goto LAB_002edb9c;
    }
    operator_delete(pvVar9);
    lVar11 = *(long *)(*(long *)(this + 0x48) + -8);
    *(long *)(this + 0x48) = *(long *)(this + 0x48) + -8;
    *(long *)(this + 0x38) = lVar11;
    *(long *)(this + 0x40) = lVar11 + 0x200;
    pvVar9 = (void *)(lVar11 + 0x1f8);
    pvVar10 = *(void **)(this + 0x10);
    *(void **)(this + 0x30) = pvVar9;
  }
LAB_002edb9c:
  local_20 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_20);
  uVar7 = readValue(this);
  skipCommentTokens(this,(Token *)&local_40);
  if ((this[0x10c] != (Reader)0x0) && (*(long *)(this + 0xf0) != 0)) {
    Value::setComment(param_3,this + 0xe8,2);
  }
  if (((this[0x109] != (Reader)0x0) && (cVar8 = Value::isArray(param_3), cVar8 == '\0')) &&
     (cVar8 = Value::isObject(param_3), cVar8 == '\0')) {
    local_40 = CONCAT44(local_40._4_4_,0xd);
    local_20 = (Value *)&local_10;
    local_38 = param_1;
    local_30 = param_2;
    FUN_002e82a0((string *)&local_20,
                 "A valid JSON document must be either an array or an object value.","");
                    /* try { // try from 002edc94 to 002edc97 has its CatchHandler @ 002edcc8 */
    addError(this,(string *)&local_20,(Token *)&local_40,(char *)0x0);
    if (local_20 != (Value *)&local_10) {
      operator_delete(local_20);
    }
    uVar7 = 0;
  }
  return uVar7;
}

