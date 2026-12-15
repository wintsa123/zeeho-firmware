// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: FUN_0032c9f0
// address: 0x32c9f0
// body: available
// range: 0x32c9f0-0x32cd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032c9f0(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  QUrl *pQVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  QString *pQVar5;
  QUrl *pQVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  QObjectWrapper *pQVar10;
  undefined8 uVar11;
  QObject *pQVar12;
  byte *pbVar13;
  long lVar14;
  ExecutionEngine *pEVar15;
  Value *this;
  ulong uVar16;
  undefined8 *puVar17;
  long local_28;
  QUrl aQStack_20 [8];
  QString aQStack_18 [8];
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  pEVar15 = local_10;
  if (2 < param_4 - 1U) {
    pQVar5 = aQStack_18;
    FUN_001be5a8(pQVar5,"Qt.createComponent(): Invalid arguments",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pEVar15,pQVar5);
    goto LAB_0032ca5c;
  }
  if (*(long *)(local_10 + 0x3f8) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(*(long *)(local_10 + 0x3f8) + 8);
  }
  pQVar6 = (QUrl *)QV4::ExecutionEngine::callingQmlContext(local_10);
  if (pQVar6 == (QUrl *)0x0) {
    if ((*(long *)(local_10 + 0x3f8) == 0) ||
       (lVar7 = *(long *)(*(long *)(local_10 + 0x3f8) + 8), lVar7 == 0)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x32cd58);
      (*pcVar2)();
    }
    pQVar6 = *(QUrl **)(*(long *)(*(long *)(*(long *)(lVar7 + 8) + 0x88) + 8) + 0x70);
  }
  pQVar5 = (QString *)&local_28;
  pQVar1 = pQVar6;
  if (((byte)pQVar6[0x14] & 4) != 0) {
    pQVar1 = (QUrl *)0x0;
  }
  QV4::Value::toQStringNoThrow();
  pEVar15 = local_10;
  if (*(int *)(local_28 + 4) == 0) {
    uVar4 = 0x2800000000000;
    goto LAB_0032ca5c;
  }
  if (param_4 == 1) {
    lVar7 = 0;
    uVar16 = 0;
  }
  else {
    this = *(Value **)(local_10 + 8);
    *(Value **)(local_10 + 8) = this + 8;
    uVar16 = *(ulong *)(param_3 + (long)param_4 * 8 + -8);
    *(ulong *)this = uVar16;
    uVar8 = *(ulong *)(param_3 + 8);
    if (uVar8 >> 0x20 != 0x38000) {
      if ((param_4 == 2) &&
         ((cVar3 = FUN_00212538(this), cVar3 != '\0' || (uVar16 >> 0x20 == 0x28000)))) {
        uVar16 = 0;
LAB_0032cba8:
        cVar3 = FUN_00212538(this);
        if (cVar3 == '\0') {
          if (*(int *)(this + 4) == 0x28000) {
            lVar7 = 0;
            goto LAB_0032cc28;
          }
        }
        else {
          puVar17 = *(undefined8 **)(pEVar15 + 8);
          *(undefined8 **)(pEVar15 + 8) = puVar17 + 1;
          cVar3 = FUN_001c05cc(this);
          if ((cVar3 == '\0') ||
             (pQVar10 = QV4::Value::as<QV4::QObjectWrapper>(this), pQVar10 == (QObjectWrapper *)0x0)
             ) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(undefined8 *)pQVar10;
          }
          *puVar17 = uVar11;
          cVar3 = FUN_001c05cc(puVar17);
          if ((cVar3 != '\0') && (lVar7 = FUN_0032eaa4(puVar17), lVar7 != 0)) goto LAB_0032cc28;
          pEVar15 = local_10;
        }
        pcVar9 = "Qt.createComponent(): Invalid parent object";
      }
      else {
LAB_0032cb34:
        pcVar9 = "Qt.createComponent(): Invalid arguments";
      }
      FUN_001be5a8(aQStack_18,pcVar9,0xffffffff);
      uVar4 = QV4::ExecutionEngine::throwError(pEVar15,aQStack_18);
      FUN_001be5ec(aQStack_18);
      goto LAB_0032ca5c;
    }
    uVar16 = uVar8 & 0xffffffff;
    if (1 < (uint)uVar8) goto LAB_0032cb34;
    lVar7 = 0;
    if (param_4 == 3) goto LAB_0032cba8;
  }
LAB_0032cc28:
  QUrl::QUrl((QUrl *)aQStack_18,pQVar5,0);
  QQmlContextData::resolvedUrl(pQVar6);
  QUrl::~QUrl((QUrl *)aQStack_18);
  pQVar12 = operator_new(0x10);
  QQmlComponent::QQmlComponent((QQmlComponent *)pQVar12,uVar4,aQStack_20,uVar16,lVar7);
  lVar7 = *(long *)(pQVar12 + 8);
  if (pQVar1 != *(QUrl **)(lVar7 + 0xc0)) {
    puVar17 = *(undefined8 **)(lVar7 + 0xd0);
    if (puVar17 != (undefined8 *)0x0) {
      *puVar17 = *(undefined8 *)(lVar7 + 200);
      if (*(long *)(lVar7 + 200) != 0) {
        *(undefined8 **)(*(long *)(lVar7 + 200) + 0x10) = puVar17;
      }
      *(undefined8 *)(lVar7 + 0xc0) = 0;
      *(undefined8 *)(lVar7 + 200) = 0;
      *(undefined8 *)(lVar7 + 0xd0) = 0;
    }
    if (pQVar1 != (QUrl *)0x0) {
      lVar14 = *(long *)(pQVar1 + 0x90);
      *(QUrl **)(lVar7 + 0xc0) = pQVar1;
      *(long *)(lVar7 + 200) = lVar14;
      if (lVar14 != 0) {
        *(long *)(lVar14 + 0x10) = lVar7 + 200;
      }
      *(QUrl **)(lVar7 + 0xd0) = pQVar1 + 0x90;
      *(long *)(pQVar1 + 0x90) = lVar7 + 0xc0;
    }
  }
  pbVar13 = (byte *)FUN_001c05e8(pQVar12,1);
  *pbVar13 = *pbVar13 & 0xf7;
  pbVar13 = (byte *)FUN_001c05e8(pQVar12,0);
  *pbVar13 = *pbVar13 & 0xfb;
  uVar4 = QV4::QObjectWrapper::wrap(local_10,pQVar12);
  QUrl::~QUrl(aQStack_20);
LAB_0032ca5c:
  FUN_001be5ec(pQVar5);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

