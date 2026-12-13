// 功能：功能未能确认；可见对 qstrtod、QCoreApplication::translate 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::scanNumber
// address: 0x1cf784
// body: available
// range: 0x1cf784-0x1cfbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::scanNumber(QChar) */

undefined8 __thiscall QQmlJS::Lexer::scanNumber(Lexer *this,short param_2)

{
  Lexer *pLVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar7;
  short sVar8;
  char *pcVar9;
  short *psVar10;
  undefined8 uVar11;
  double dVar12;
  bool local_41;
  char *local_40;
  ulong local_38;
  undefined8 local_30;
  char *local_28;
  char acStack_20 [32];
  
  if (param_2 != 0x30) {
LAB_001cf9e4:
    local_28 = acStack_20;
    local_30 = 0x20;
    local_38 = CONCAT71(local_38._1_7_,(char)param_2);
    FUN_001d1614(&local_30,&local_38);
    pLVar1 = this + 0x58;
    if (param_2 == 0x2e) goto LAB_001cfa68;
    while( true ) {
      cVar4 = FUN_001d14a8(pLVar1);
      sVar8 = *(short *)(this + 0x58);
      if (cVar4 == '\0') break;
      local_38 = CONCAT71(local_38._1_7_,(char)sVar8);
      FUN_001d1614(&local_30,&local_38);
      FUN_001d1570(this);
    }
    if (sVar8 == 0x2e) {
      do {
        local_38 = CONCAT71(local_38._1_7_,(char)sVar8);
        FUN_001d1614(&local_30,&local_38);
        FUN_001d1570(this);
LAB_001cfa68:
        cVar4 = FUN_001d14a8(pLVar1);
        sVar8 = *(short *)(this + 0x58);
      } while (cVar4 != '\0');
    }
    uVar3 = *(ushort *)(this + 0x58);
    if ((uVar3 & 0xffdf) == 0x45) {
      psVar10 = *(short **)(this + 0x40);
      cVar4 = FUN_001d14a8(psVar10);
      if ((cVar4 != '\0') ||
         (((*psVar10 == 0x2b || (*psVar10 == 0x2d)) &&
          (cVar4 = FUN_001d14a8(psVar10 + 1), cVar4 != '\0')))) {
        local_38 = CONCAT71(local_38._1_7_,(char)uVar3);
        FUN_001d1614(&local_30,&local_38);
        FUN_001d1570(this);
        sVar8 = *(short *)(this + 0x58);
        if ((sVar8 != 0x2b) && (sVar8 != 0x2d)) goto LAB_001cfb08;
        while( true ) {
          local_38 = CONCAT71(local_38._1_7_,(char)sVar8);
          FUN_001d1614(&local_30,&local_38);
          FUN_001d1570(this);
LAB_001cfb08:
          cVar4 = FUN_001d14a8(pLVar1);
          if (cVar4 == '\0') break;
          sVar8 = *(short *)(this + 0x58);
        }
      }
    }
    local_38 = local_38 & 0xffffffffffffff00;
    FUN_001d1614(&local_30,&local_38);
    pcVar9 = local_28;
    local_40 = (char *)0x0;
    local_41 = false;
    uVar11 = qstrtod(local_28,&local_40,&local_41);
    *(undefined8 *)(this + 0x68) = uVar11;
    if ((long)local_40 - (long)pcVar9 == (long)(local_30._4_4_ + -1)) {
      uVar11 = 0x2f;
    }
    else {
      *(undefined4 *)(this + 0x5c) = 7;
      QCoreApplication::translate
                ("QQmlParser","Illegal syntax for exponential number",(char *)0x0,-1);
      uVar6 = *(ulong *)(this + 0x18);
      *(ulong *)(this + 0x18) = local_38;
      uVar11 = 0x72;
      local_38 = uVar6;
      FUN_001be5ec(&local_38);
    }
    if (local_28 == acStack_20) {
      return uVar11;
    }
    free(local_28);
    return uVar11;
  }
  uVar2 = *(ushort *)(this + 0x58);
  uVar3 = uVar2 & 0xffdf;
  if (uVar3 == 0x58) {
    FUN_001d1570();
    cVar4 = isHexDigit(*(undefined2 *)(this + 0x58));
    if (cVar4 != '\0') {
      dVar12 = 0.0;
      while (iVar5 = FUN_001cd03c(*(undefined2 *)(this + 0x58)), -1 < iVar5) {
        dVar12 = (double)iVar5 + dVar12 * 16.0;
        FUN_001d1570(this);
      }
LAB_001cf9d8:
      *(double *)(this + 0x68) = dVar12;
      return 0x2f;
    }
    pcVar9 = "At least one hexadecimal digit is required after \'0%1\'";
    *(undefined4 *)(this + 0x5c) = 2;
  }
  else if (uVar3 == 0x4f) {
    FUN_001d1570();
    cVar4 = isOctalDigit(*(ushort *)(this + 0x58));
    if (cVar4 != '\0') {
      dVar12 = 0.0;
      while ((*(ushort *)(this + 0x58) - 0x30 & 0xffff) < 8) {
        dVar12 = (double)(int)(*(ushort *)(this + 0x58) - 0x30) + dVar12 * 8.0;
        FUN_001d1570(this);
      }
      goto LAB_001cf9d8;
    }
    pcVar9 = "At least one octal digit is required after \'0%1\'";
    *(undefined4 *)(this + 0x5c) = 2;
  }
  else {
    if (uVar3 != 0x42) {
      cVar4 = FUN_001d14a8(this + 0x58);
      if ((cVar4 == '\0') || (cVar4 = qmlMode(this), cVar4 != '\0')) goto LAB_001cf9e4;
      *(undefined4 *)(this + 0x5c) = 1;
      puVar7 = &local_30;
      QCoreApplication::translate
                ("QQmlParser","Decimal numbers can\'t start with \'0\'",(char *)0x0,-1);
      uVar6 = *(ulong *)(this + 0x18);
      *(ulong *)(this + 0x18) = local_30;
      local_30 = uVar6;
      goto LAB_001cf838;
    }
    FUN_001d1570();
    if ((ushort)(*(short *)(this + 0x58) - 0x30U) < 2) {
      dVar12 = 0.0;
      do {
        if (*(short *)(this + 0x58) == 0x31) {
          iVar5 = 1;
        }
        else {
          if (*(short *)(this + 0x58) != 0x30) goto LAB_001cf9d8;
          iVar5 = 0;
        }
        dVar12 = (double)iVar5 + dVar12 * 2.0;
        FUN_001d1570(this);
      } while( true );
    }
    pcVar9 = "At least one binary digit is required after \'0%1\'";
    *(undefined4 *)(this + 0x5c) = 2;
  }
  puVar7 = &local_38;
  QCoreApplication::translate("QQmlParser",pcVar9,(char *)0x0,-1);
  QString::arg(&local_30,puVar7,uVar2,0,0x20);
  uVar6 = *(ulong *)(this + 0x18);
  *(ulong *)(this + 0x18) = local_30;
  local_30 = uVar6;
  FUN_001be5ec(&local_30);
LAB_001cf838:
  FUN_001be5ec(puVar7);
  return 0x72;
}

