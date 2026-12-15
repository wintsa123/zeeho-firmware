// 功能：功能未能确认；可见对 QV4::ObjectIterator::nextPropertyNameAsString、QDateTime 的调用。
// rea decompile_all
// name: FUN_00342960
// address: 0x342960
// body: available
// range: 0x342960-0x342e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00342960(long param_1,int param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  String *pSVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  FunctionObject *pFVar8;
  Object *this;
  QObjectWrapper *pQVar9;
  undefined8 uVar10;
  int iVar11;
  Value *this_00;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int local_4c;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  long local_30;
  undefined8 uStack_28;
  ObjectIterator aOStack_20 [32];
  
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)param_2 * 8);
  lVar13 = *(long *)(*(long *)*param_3 + 8);
  uStack_28 = *(undefined8 *)(lVar13 + 8);
  local_48 = *(undefined8 **)(lVar13 + 8);
  *(undefined8 **)(lVar13 + 8) = local_48 + 1;
  *local_48 = 0;
  local_30 = lVar13;
  FUN_002338cc(aOStack_20,&local_30,param_3,1);
  local_40 = *(undefined8 **)(local_30 + 8);
  *(undefined8 **)(local_30 + 8) = local_40 + 1;
  *local_40 = 0;
  this_00 = *(Value **)(local_30 + 8);
  *(Value **)(local_30 + 8) = this_00 + 8;
  *(undefined8 *)this_00 = 0;
  while( true ) {
    local_38 = (undefined8 *)QV4::ObjectIterator::nextPropertyNameAsString(aOStack_20,this_00);
    pSVar3 = QV4::Value::as<QV4::String>((Value *)&local_38);
    if (pSVar3 == (String *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pSVar3;
    }
    *local_40 = uVar4;
    lVar5 = FUN_001d62f8(&local_40);
    if (lVar5 == 0) {
      lVar13 = FUN_0033ee1c(uVar12);
      if (lVar13 != 0) {
        FUN_00340e74(lVar13,param_4);
      }
      FUN_00233948(aOStack_20);
      *(undefined8 *)(local_30 + 8) = uStack_28;
      return;
    }
    local_4c = -1;
    pSVar3 = QV4::Value::as<QV4::String>(this_00);
    if (pSVar3 != (String *)0x0) break;
    uVar14 = *(ulong *)this_00;
    if (6 < uVar14 >> 0x2f) {
      uVar4 = FUN_001d62f8(&local_40);
      uVar4 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,1);
      FUN_00259d84(this_00);
      local_4c = FUN_0033ef9c(uVar12,uVar4);
      goto LAB_00342a98;
    }
    lVar5 = FUN_002237bc(this_00);
    if (lVar5 != 0) {
      uVar4 = FUN_001d62f8(&local_40);
      lVar6 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,3);
      puVar7 = operator_new(0x20);
      uVar4 = *(undefined8 *)(lVar6 + 0x18);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = uVar4;
      puVar7[3] = 0;
      iVar2 = FUN_0021e234(lVar5);
      for (iVar11 = 0; iVar11 < iVar2; iVar11 = iVar11 + 1) {
        uVar4 = FUN_0022361c(lVar5,iVar11,0,0);
        FUN_0033fb88(&local_48,uVar4);
        uVar4 = FUN_002127a0(&local_48);
        FUN_00342234(puVar7,uVar4);
      }
      local_4c = FUN_003407a4(uVar12,lVar6,puVar7);
      goto LAB_00342a98;
    }
    if (uVar14 >> 0x20 == 0x30000) {
      uVar4 = FUN_001d62f8(&local_40);
      uVar4 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,2);
      local_4c = FUN_0033eff8(uVar12,uVar4,(int)*(undefined8 *)this_00 != 0);
      goto LAB_00342a98;
    }
    lVar5 = FUN_00214f98(this_00);
    if (lVar5 != 0) {
      uVar4 = FUN_001d62f8(&local_40);
      uVar4 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,6);
      FUN_002279e4((Value *)&local_38,lVar5);
      local_4c = FUN_0033f044(uVar12,uVar4,(Value *)&local_38);
      QDateTime::~QDateTime((QDateTime *)&local_38);
      goto LAB_00342a98;
    }
    cVar1 = FUN_001c05cc(this_00);
    if ((cVar1 != '\0') &&
       (pFVar8 = QV4::Value::as<QV4::FunctionObject>(this_00), pFVar8 != (FunctionObject *)0x0)) {
      uVar4 = FUN_001d62f8(&local_40);
      uVar4 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,7);
      puVar7 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = puVar7 + 1;
      *puVar7 = *(undefined8 *)pFVar8;
      QJSValue::QJSValue((QJSValue *)&local_38,1);
      local_38 = (undefined8 *)
                 QV4::PersistentValueStorage::allocate
                           (*(PersistentValueStorage **)(*(long *)(lVar13 + 0x18) + 0x148));
      *local_38 = *puVar7;
      local_4c = FUN_0033f0b0(uVar12,uVar4,(Value *)&local_38);
      QJSValue::~QJSValue((QJSValue *)&local_38);
      goto LAB_00342a98;
    }
    this = QV4::Value::as<QV4::Object>(this_00);
    if (this != (Object *)0x0) {
      pQVar9 = QV4::Value::as<QV4::QObjectWrapper>((Value *)this);
      if (pQVar9 == (QObjectWrapper *)0x0) {
        uVar4 = FUN_001d62f8(&local_40);
        lVar5 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,5);
        if (*(int *)(lVar5 + 8) == 5) {
          local_38 = *(undefined8 **)(local_30 + 8);
          *(undefined8 **)(local_30 + 8) = local_38 + 1;
          *local_38 = *(undefined8 *)this;
          uVar4 = FUN_002127a0((Value *)&local_38);
          local_4c = FUN_003415d0(uVar12,lVar5,uVar4);
        }
      }
      else {
        uVar4 = FUN_0032eaa4();
        uVar10 = FUN_001d62f8(&local_40);
        lVar5 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar10,4);
        if (*(int *)(lVar5 + 8) == 4) {
          local_4c = FUN_00340960(uVar12,lVar5,uVar4);
        }
      }
      goto LAB_00342a98;
    }
    cVar1 = FUN_002234e8(this_00);
    if (cVar1 != '\0') {
      uVar4 = FUN_001d62f8(&local_40);
      lVar5 = FUN_0033fcc0(*(undefined8 *)(param_1 + 0x10),uVar4);
      if (lVar5 != 0) {
        FUN_003416f0(uVar12,lVar5);
      }
LAB_00342a98:
      if (local_4c != -1) {
        FUN_0020962c(param_4,&local_4c);
      }
    }
  }
  uVar4 = FUN_001d62f8(&local_40);
  uVar4 = FUN_00341ccc(*(undefined8 *)(param_1 + 0x10),uVar4,0);
  FUN_00214b30((Value *)&local_38,pSVar3);
  local_4c = FUN_00340398(uVar12,uVar4,(Value *)&local_38);
  FUN_001be5ec((Value *)&local_38);
  goto LAB_00342a98;
}

