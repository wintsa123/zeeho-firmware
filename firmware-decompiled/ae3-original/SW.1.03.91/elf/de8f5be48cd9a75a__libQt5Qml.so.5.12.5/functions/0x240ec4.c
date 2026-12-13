// 功能：功能未能确认；可见对 QQmlContextData::propertyNames、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QV4::QQmlContextWrapper::virtualPut
// address: 0x240ec4
// body: available
// range: 0x240ec4-0x241203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlContextWrapper::virtualPut(QV4::Managed*, QV4::PropertyKey, QV4::Value const&,
   QV4::Value*) */

undefined1
QV4::QQmlContextWrapper::virtualPut
          (undefined8 *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  long *plVar4;
  long lVar5;
  String *pSVar6;
  undefined8 uVar7;
  QString *pQVar8;
  ExecutionEngine *this;
  long lVar9;
  undefined8 *puVar10;
  QQmlContextData *this_00;
  String *this_01;
  Object *pOVar11;
  QQmlContextData *pQVar12;
  undefined1 local_58 [8];
  undefined8 *local_50;
  QString aQStack_48 [8];
  undefined8 local_40;
  uint local_38;
  uint auStack_34 [3];
  char *local_28;
  uint *local_20;
  undefined8 *puStack_18;
  uint **local_10;
  undefined1 *local_8;
  
  cVar2 = FUN_0023d878();
  if ((cVar2 == '\0') && ((param_2 >> 0x31 == 0 || ((int)param_2 == -1)))) {
    this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
    pOVar11 = *(Object **)(this + 8);
    uVar3 = 0;
    if (this[0x10] == (ExecutionEngine)0x0) {
      *(Object **)(this + 8) = pOVar11 + 8;
      plVar4 = (long *)*param_1;
      *(long **)pOVar11 = plVar4;
      lVar9 = *plVar4;
      lVar5 = FUN_002163d4(lVar9 + 0x30,param_2);
      if (((lVar5 == 0) || (local_38 = *(uint *)(lVar5 + 8), *(uint *)(lVar9 + 0x60) <= local_38))
         || (bVar1 = *(byte *)(*(long *)(*(long *)(lVar9 + 0x40) + 0x10) + (ulong)local_38),
            bVar1 == 0)) {
        local_38 = 0xffffffff;
        FUN_001d5fb8(auStack_34,0xff);
      }
      else {
        if (((bVar1 >> 4 & 1) != 0) && ((bVar1 & 1) != 0)) {
          local_38 = *(uint *)(lVar5 + 0xc);
        }
        auStack_34[0] = CONCAT31(auStack_34[0]._1_3_,bVar1);
      }
      if (local_38 == 0xffffffff) {
        pQVar12 = (QQmlContextData *)**(undefined8 **)(*(long *)pOVar11 + 0x20);
        if (pQVar12 != (QQmlContextData *)0x0) {
          lVar5 = FUN_002427c4(*(long *)pOVar11 + 0x28);
          if (param_2 >> 0x31 != 0) {
            param_2 = 0;
          }
          puVar10 = *(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = puVar10 + 1;
          local_50 = puVar10;
          local_10 = (uint **)param_2;
          pSVar6 = Value::as<QV4::String>((Value *)&local_10);
          if (pSVar6 == (String *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(undefined8 *)pSVar6;
          }
          *puVar10 = uVar7;
          this_00 = pQVar12;
          do {
            plVar4 = (long *)QQmlContextData::propertyNames(this_00);
            if ((*plVar4 != 0) && (*(int *)(*plVar4 + 8) != 0)) {
              uVar7 = FUN_001d62f8(&local_50);
              lVar9 = FUN_002187d0(plVar4,uVar7);
              if ((lVar9 != 0) && (*(int *)(lVar9 + 8) != -1)) {
                if (*(int *)(this_00 + 0xa0) <= *(int *)(lVar9 + 8)) goto LAB_00240fac;
                local_10 = (uint **)QString::fromLatin1_helper
                                              ("left-hand side of assignment operator is not an lvalue"
                                               ,0x36);
                ExecutionEngine::throwError(this,(QString *)&local_10);
                pQVar8 = (QString *)&local_10;
                goto LAB_002410dc;
              }
            }
            if (lVar5 != 0) {
              uVar7 = FUN_001d62f8(&local_50);
              cVar2 = QObjectWrapper::setQmlProperty(this,this_00,lVar5,uVar7,1,param_3);
              if (cVar2 == '\0') goto LAB_002410f0;
LAB_002411cc:
              uVar3 = 1;
              goto LAB_00240fac;
            }
LAB_002410f0:
            lVar5 = *(long *)(this_00 + 0x40);
            if (lVar5 != 0) {
              uVar7 = FUN_001d62f8(&local_50);
              cVar2 = QObjectWrapper::setQmlProperty(this,this_00,lVar5,uVar7,1,param_3);
              if (cVar2 != '\0') goto LAB_002411cc;
            }
            this_00 = *(QQmlContextData **)this_00;
            lVar5 = 0;
          } while (this_00 != (QQmlContextData *)0x0);
          pQVar12[0x14] = (QQmlContextData)((byte)pQVar12[0x14] | 8);
          auStack_34[1] = 0x22;
          local_28 = "Invalid write to global property \"";
          this_01 = (String *)*local_50;
          if (3 < *(uint *)(this_01 + 0x18)) {
            Heap::String::simplifyString(this_01);
          }
          uVar7 = *(undefined8 *)(this_01 + 8);
          FUN_001b9930(uVar7);
          local_20 = auStack_34 + 1;
          pQVar8 = aQStack_48;
          local_58[0] = 0x22;
          local_10 = &local_20;
          local_8 = local_58;
          local_40 = uVar7;
          puStack_18 = &local_40;
          FUN_00223824(pQVar8,(Value *)&local_10);
          FUN_001be5ec(&local_40);
          ExecutionEngine::throwError(this,pQVar8);
LAB_002410dc:
          FUN_001be5ec(pQVar8);
        }
      }
      else {
        uVar3 = Object::putValue(pOVar11,local_38,auStack_34[0] & 0xff,param_3);
      }
    }
LAB_00240fac:
    *(Object **)(this + 8) = pOVar11;
  }
  else {
    uVar3 = Object::virtualPut(param_1,param_2,param_3,param_4);
  }
  return uVar3;
}

