// 功能：功能未能确认；可见对 Json::Value::Value、Json::Reader::currentValue 的调用。
// rea decompile_all
// name: FUN_002ed5cc
// address: 0x2ed5cc
// body: available
// range: 0x2ed5cc-0x2ed5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002ed5cc(Reader *param_1,long param_2)

{
  void *pvVar1;
  ulong *puVar2;
  ulong uVar3;
  char cVar4;
  char cVar5;
  Value *pVVar6;
  char *__s;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  int aiStack_c0 [6];
  int aiStack_a8 [6];
  ulong *puStack_90;
  size_t sStack_88;
  ulong auStack_80 [2];
  ulong *puStack_70;
  size_t sStack_68;
  ulong auStack_60 [2];
  Value aVStack_50 [40];
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [24];
  
  puStack_90 = auStack_80;
  sStack_88 = 0;
  auStack_80[0] = auStack_80[0] & 0xffffffffffffff00;
  Json::Value::Value(aVStack_50,7);
  pVVar6 = (Value *)Json::Reader::currentValue(param_1);
  Json::Value::swapPayload(pVVar6,aVStack_50);
  pVVar6 = (Value *)Json::Reader::currentValue(param_1);
  Json::Value::setOffsetStart(pVVar6,*(long *)(param_2 + 8) - *(long *)(param_1 + 0xc0));
LAB_002ed650:
  do {
    cVar4 = Json::Reader::readToken(param_1,(Token *)aiStack_c0);
    if (cVar4 == '\0') {
LAB_002ed918:
      apuStack_28[0] = auStack_18;
      FUN_002e82a0(apuStack_28,"Missing \'}\' or object member name","");
      cVar4 = Json::Reader::addErrorAndRecover(param_1,apuStack_28,(Token *)aiStack_c0,2);
LAB_002ed950:
      if (apuStack_28[0] != auStack_18) {
LAB_002ed964:
        operator_delete(apuStack_28[0]);
      }
      break;
    }
    while (aiStack_c0[0] == 0xc) {
      if (cVar4 == '\0') goto LAB_002ed918;
      cVar4 = Json::Reader::readToken(param_1,(Token *)aiStack_c0);
    }
    if (cVar4 == '\0') goto LAB_002ed918;
    if (aiStack_c0[0] != 2) {
      *(undefined1 *)puStack_90 = 0;
      if (aiStack_c0[0] != 5) goto LAB_002ed6ac;
      sStack_88 = 0;
      cVar5 = Json::Reader::decodeString(param_1,(Token *)aiStack_c0,(string *)&puStack_90);
      if (cVar5 != '\0') goto LAB_002ed764;
LAB_002ed894:
      cVar4 = Json::Reader::recoverFromError(param_1,2);
      break;
    }
    if (sStack_88 == 0) break;
    *(undefined1 *)puStack_90 = 0;
LAB_002ed6ac:
    sStack_88 = 0;
    if ((aiStack_c0[0] != 6) || (param_1[0x10b] == (Reader)0x0)) goto LAB_002ed918;
    Json::Value::Value((Value *)apuStack_28,0);
    cVar5 = Json::Reader::decodeNumber(param_1,(Token *)aiStack_c0,(Value *)apuStack_28);
    if (cVar5 == '\0') {
      cVar4 = Json::Reader::recoverFromError(param_1,2);
      Json::Value::~Value((Value *)apuStack_28);
      break;
    }
    __s = (char *)Json::Value::asCString((Value *)apuStack_28);
    pcVar9 = (char *)0xffffffffffffffff;
    puStack_70 = auStack_60;
    if (__s != (char *)0x0) {
      sVar7 = strlen(__s);
      pcVar9 = __s + sVar7;
    }
    FUN_002e82a0((Token *)&puStack_70,__s,pcVar9);
    uVar3 = auStack_80[0];
    puVar2 = puStack_90;
    if (puStack_70 == auStack_60) {
      if (sStack_68 != 0) {
        if (sStack_68 != 1) {
          memcpy(puStack_90,auStack_60,sStack_68);
          sStack_88 = sStack_68;
          *(undefined1 *)((long)puStack_90 + sStack_68) = 0;
          goto LAB_002ed744;
        }
        *(undefined1 *)puStack_90 = (undefined1)auStack_60[0];
      }
      *(undefined1 *)((long)puStack_90 + sStack_68) = 0;
      sStack_88 = sStack_68;
    }
    else {
      if (puStack_90 != auStack_80) {
        puStack_90 = puStack_70;
        sStack_88 = sStack_68;
        auStack_80[0] = auStack_60[0];
        if (puVar2 != (ulong *)0x0) {
          puStack_70 = puVar2;
          auStack_60[0] = uVar3;
          goto LAB_002ed744;
        }
      }
      auStack_80[0] = auStack_60[0];
      sStack_88 = sStack_68;
      puStack_90 = puStack_70;
      puStack_70 = auStack_60;
    }
LAB_002ed744:
    sStack_68 = 0;
    *(undefined1 *)puStack_70 = 0;
    if (puStack_70 != auStack_60) {
      operator_delete(puStack_70);
    }
    Json::Value::~Value((Value *)apuStack_28);
LAB_002ed764:
    cVar5 = Json::Reader::readToken(param_1,(Token *)aiStack_a8);
    if ((cVar5 == '\0') || (aiStack_a8[0] != 0xb)) {
      apuStack_28[0] = auStack_18;
      FUN_002e82a0(apuStack_28,"Missing \':\' after object member name","");
      cVar4 = Json::Reader::addErrorAndRecover(param_1,apuStack_28,(Token *)aiStack_a8,2);
      goto LAB_002ed950;
    }
    pVVar6 = (Value *)Json::Reader::currentValue(param_1);
    apuStack_28[0] = (undefined1 *)Json::Value::operator[](pVVar6,(string *)&puStack_90);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)param_1,(Value **)apuStack_28);
    cVar5 = Json::Reader::readValue(param_1);
    pvVar1 = *(void **)(param_1 + 0x30);
    if (pvVar1 == *(void **)(param_1 + 0x38)) {
      operator_delete(pvVar1);
      lVar8 = *(long *)(*(long *)(param_1 + 0x48) + -8);
      *(long *)(param_1 + 0x38) = lVar8;
      *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -8;
      *(long *)(param_1 + 0x30) = lVar8 + 0x1f8;
      *(long *)(param_1 + 0x40) = lVar8 + 0x200;
    }
    else {
      *(long *)(param_1 + 0x30) = (long)pvVar1 + -8;
    }
    if (cVar5 == '\0') goto LAB_002ed894;
    cVar5 = Json::Reader::readToken(param_1,(Token *)&puStack_70);
    if ((cVar5 == '\0') || (((uint)puStack_70 & 0xfffffff7) != 2 && (uint)puStack_70 != 0xc)) {
      apuStack_28[0] = auStack_18;
      FUN_002e82a0((Value *)apuStack_28,"Missing \',\' or \'}\' in object declaration","");
      cVar4 = Json::Reader::addErrorAndRecover(param_1,(Value *)apuStack_28,(Token *)&puStack_70,2);
      if (apuStack_28[0] != auStack_18) goto LAB_002ed964;
      break;
    }
    while ((uint)puStack_70 == 0xc) {
      if (cVar5 == '\0') goto LAB_002ed650;
      cVar5 = Json::Reader::readToken(param_1,(Token *)&puStack_70);
    }
  } while ((uint)puStack_70 != 2);
  Json::Value::~Value(aVStack_50);
  if (puStack_90 != auStack_80) {
    operator_delete(puStack_90);
  }
  return cVar4;
}

