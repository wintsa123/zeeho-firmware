// 功能：功能未能确认；可见对 lex、tokenText 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::scanDirectives
// address: 0x1d0f1c
// body: available
// range: 0x1d0f1c-0x1d14a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::scanDirectives(QQmlJS::Directives*, QQmlJS::DiagnosticMessage*) */

undefined1 __thiscall
QQmlJS::Lexer::scanDirectives(Lexer *this,Directives *param_1,DiagnosticMessage *param_2)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  ulong unaff_x27;
  ulong unaff_x28;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  QString aQStack_28 [8];
  undefined8 *local_20;
  undefined8 *local_18;
  long local_10;
  undefined8 *local_8;
  
  lex(this);
  if (*(int *)(this + 0x8c) == 0xf) {
    do {
      iVar2 = *(int *)(this + 0x94);
      uVar7 = *(undefined4 *)(this + 0x98);
      lex(this);
      if (*(int *)(this + 0x8c) != 0x6c && *(int *)(this + 0x8c) != 0x1d) {
        return 1;
      }
      tokenText();
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | 6;
      cVar4 = QString::operator==(aQStack_28,unaff_x28,"pragma");
      if (cVar4 == '\0') {
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | 6;
        cVar4 = QString::operator==(aQStack_28,unaff_x27,"import");
        if (cVar4 != '\0') goto LAB_001d0fec;
        goto LAB_001d1060;
      }
LAB_001d0fec:
      local_58 = local_58 & 0xffffffff00000000 | 6;
      cVar4 = QString::operator==(aQStack_28,local_58,"pragma");
      if (cVar4 == '\0') {
        lex(this);
        local_20 = &QArrayData::shared_null;
        local_18 = &QArrayData::shared_null;
        if (*(int *)(this + 0x8c) == 0x43) {
          tokenText();
          puVar8 = local_20;
          local_20 = local_8;
          local_8 = puVar8;
          FUN_001be5ec((QString *)&local_8);
          local_48 = local_48 & 0xffffffff00000000 | 2;
          cVar4 = QString::endsWith(&local_20,local_48,&DAT_0038676a,1);
          if (cVar4 != '\0') goto LAB_001d1284;
          pcVar10 = "Imported file must be a script";
LAB_001d12d0:
          QCoreApplication::translate("QQmlParser",pcVar10,(char *)0x0,-1);
          puVar8 = *(undefined8 **)(param_2 + 0x18);
          *(undefined8 **)(param_2 + 0x18) = local_8;
          local_8 = puVar8;
          FUN_001be5ec(&local_8);
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(this + 0x94);
LAB_001d12f8:
          uVar7 = *(undefined4 *)(this + 0x98);
LAB_001d1354:
          *(undefined4 *)(param_2 + 0x10) = uVar7;
        }
        else {
          cVar4 = '\0';
          if (*(int *)(this + 0x8c) == 0x1d) {
LAB_001d11ac:
            puVar9 = &DAT_003837e0;
            do {
              piVar1 = puVar9 + -1;
              if (*piVar1 == 0) goto LAB_001d122c;
              puVar9 = puVar9 + 1;
            } while (*(int *)(this + 0x8c) != *piVar1);
            tokenText();
            QString::append((QString *)&local_20);
            FUN_001be5ec((QString *)&local_8);
            lex(this);
            if (iVar2 != *(int *)(this + 0x94)) goto LAB_001d122c;
            if (*(int *)(this + 0x8c) == 0xf) goto code_r0x001d120c;
            if (*(int *)(this + 0x8c) != 0x2f) {
              pcVar10 = "Module import requires a version";
              goto LAB_001d12d0;
            }
            tokenText();
            puVar8 = local_18;
            local_18 = local_8;
            local_8 = puVar8;
            FUN_001be5ec((QString *)&local_8);
          }
LAB_001d1284:
          iVar6 = lex(this);
          if ((iVar6 != 0x6e) || (iVar2 != *(int *)(this + 0x94))) {
            if (cVar4 == '\0') {
              pcVar10 = "Module import requires a qualifier";
            }
            else {
              pcVar10 = "File import requires a qualifier";
            }
            QCoreApplication::translate("QQmlParser",pcVar10,(char *)0x0,-1);
            puVar8 = *(undefined8 **)(param_2 + 0x18);
            *(undefined8 **)(param_2 + 0x18) = local_8;
            local_8 = puVar8;
            FUN_001be5ec(&local_8);
            iVar6 = *(int *)(this + 0x94);
            *(int *)(param_2 + 0xc) = iVar2;
            if (iVar2 == iVar6) goto LAB_001d12f8;
            goto LAB_001d1354;
          }
          iVar6 = lex(this);
          if ((iVar6 != 0x1d) || (iVar2 != *(int *)(this + 0x94))) {
            if (cVar4 == '\0') {
              pcVar10 = "Module import requires a qualifier";
            }
            else {
              pcVar10 = "File import requires a qualifier";
            }
            goto LAB_001d12d0;
          }
          tokenText();
          uVar3 = *(ushort *)(local_10 + *(long *)(local_10 + 0x10));
          if ((uVar3 - 0x41 < 0x1a) ||
             ((0x7f < uVar3 && (iVar6 = QChar::category((uint)uVar3), iVar6 == 0xe)))) {
            if (cVar4 == '\0') {
              (**(code **)(*(long *)param_1 + 0x20))
                        (param_1,&local_20,&local_18,&local_10,iVar2,uVar7);
            }
            else {
              (**(code **)(*(long *)param_1 + 0x18))(param_1,&local_20,&local_10,iVar2,uVar7);
            }
            FUN_001be5ec(&local_10);
            FUN_001be5ec(&local_18);
            FUN_001be5ec(&local_20);
            goto LAB_001d10bc;
          }
          QCoreApplication::translate("QQmlParser","Invalid import qualifier",(char *)0x0,-1);
          puVar8 = *(undefined8 **)(param_2 + 0x18);
          *(undefined8 **)(param_2 + 0x18) = local_8;
          local_8 = puVar8;
          FUN_001be5ec(&local_8);
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(this + 0x94);
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(this + 0x98);
          FUN_001be5ec(&local_10);
        }
        FUN_001be5ec(&local_18);
        FUN_001be5ec(&local_20);
        goto LAB_001d1414;
      }
      iVar6 = lex(this);
      if (iVar6 != 0x1d) {
LAB_001d1060:
        QCoreApplication::translate("QQmlParser","Syntax error",(char *)0x0,-1);
        puVar8 = *(undefined8 **)(param_2 + 0x18);
        *(undefined8 **)(param_2 + 0x18) = local_8;
        local_8 = puVar8;
        FUN_001be5ec(&local_8);
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(this + 0x94);
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(this + 0x98);
LAB_001d1414:
        FUN_001be5ec(aQStack_28);
        return 0;
      }
      tokenText();
      local_50 = local_50 & 0xffffffff00000000 | 7;
      cVar5 = QString::operator==((QString *)&local_8,local_50,"library");
      if (cVar5 != '\0') {
        cVar4 = '\0';
      }
      FUN_001be5ec((QString *)&local_8);
      if (cVar4 != '\0') goto LAB_001d1060;
      (**(code **)(*(long *)param_1 + 0x10))(param_1);
LAB_001d10bc:
      if (iVar2 != *(int *)(this + 0x94)) goto LAB_001d1060;
      lex(this);
      FUN_001be5ec(aQStack_28);
    } while (*(int *)(this + 0x8c) == 0xf);
  }
  return 1;
code_r0x001d120c:
  QString::append((QString *)&local_20,0x2e);
  lex(this);
  if (iVar2 != *(int *)(this + 0x94)) {
LAB_001d122c:
    pcVar10 = "Invalid module URI";
    goto LAB_001d12d0;
  }
  goto LAB_001d11ac;
}

