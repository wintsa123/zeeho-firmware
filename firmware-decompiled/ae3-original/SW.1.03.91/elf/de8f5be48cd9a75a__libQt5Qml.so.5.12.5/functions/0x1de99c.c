// 功能：功能未能确认；可见对 qEnvironmentVariableIsSet、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_001de99c
// address: 0x1de99c
// body: available
// range: 0x1de99c-0x1df2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001de99c(long param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  byte bVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  long lVar17;
  ulong unaff_x24;
  Node *pNVar18;
  Node *pNVar19;
  long local_30;
  undefined *local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  plVar14 = *(long **)(*(long *)(param_1 + 0x10) + 0x38);
  local_20 = (undefined *)FUN_001df900(plVar14);
  puVar16 = (undefined *)*plVar14;
  while (local_20 != puVar16) {
    plVar10 = *(long **)(local_20 + 0x18);
    if (((int)plVar10[0x1a] == 2) &&
       ((*(int *)((long)plVar10 + 0xd4) == 4 || ((char)plVar10[0x15] != '\0')))) {
      for (plVar4 = (long *)*plVar10; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        if ((*(int *)((long)plVar4 + 0xd4) != 4) && (*(char *)(plVar4 + 0x15) == '\0')) {
          *(undefined4 *)(plVar4 + 0x1a) = 2;
          break;
        }
      }
      *(undefined4 *)(plVar10 + 0x1a) = 1;
    }
    FUN_001df934(&local_20);
  }
  local_30 = FUN_001df900(plVar14);
  lVar17 = *plVar14;
  while (local_30 != lVar17) {
    plVar10 = *(long **)(local_30 + 0x18);
    if ((*plVar10 == 0) || ((int)plVar10[0x1a] == 0)) {
      *(undefined4 *)(plVar10 + 0x1a) = 1;
    }
    if ((int)plVar10[0x1a] == 2) {
      local_28 = &DAT_00384bb8;
      local_20 = (undefined *)0x0;
      local_18 = 0;
      FUN_001db580(plVar10,&local_28,3,1,0,&local_20);
      if (*(char *)((long)plVar10 + 0xa7) == '\0') {
        *(undefined1 *)((long)plVar10 + 0xae) = 1;
        *(undefined1 *)((long)plVar10 + 0xaf) = 1;
      }
      FUN_001be5ec(&local_28);
    }
    FUN_001df934(&local_30);
  }
  local_20 = (undefined *)FUN_001df900(plVar14);
  puVar16 = (undefined *)*plVar14;
  while( true ) {
    if (local_20 == puVar16) goto LAB_001deb80;
    lVar17 = *(long *)(local_20 + 0x18);
    if (*(int *)(lVar17 + 0xd4) == 5) break;
    FUN_001df934(&local_20);
  }
  FUN_001dff98(lVar17 + 0x60);
  lVar12 = *(long *)(lVar17 + 0x60);
  lVar5 = *(long *)(lVar12 + 0x10);
  FUN_001dff98(lVar17 + 0x60);
  lVar6 = *(long *)(lVar17 + 0x60);
  iVar3 = *(int *)(lVar6 + 4);
  lVar11 = *(long *)(lVar6 + 0x10);
  for (lVar12 = lVar12 + lVar5; lVar6 + lVar11 + (long)iVar3 * 0x28 != lVar12;
      lVar12 = lVar12 + 0x28) {
    lVar5 = FUN_001df960((long *)(lVar17 + 0x28),lVar12 + 0x18);
    if (lVar5 != *(long *)(lVar17 + 0x28) + 8) {
      *(undefined1 *)(lVar5 + 0x2c) = 1;
    }
  }
LAB_001deb80:
  local_20 = (undefined *)FUN_001df900(plVar14);
  puVar16 = (undefined *)*plVar14;
  do {
    if (local_20 == puVar16) {
      local_30 = FUN_001df900(plVar14);
      lVar17 = *plVar14;
      do {
        if (lVar17 == local_30) {
          if (((DAT_00403858 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00403858), iVar3 != 0))
          {
            DAT_00403860 = qEnvironmentVariableIsSet("QV4_SHOW_ESCAPING_VARS");
            __cxa_guard_release(&DAT_00403858);
          }
          if (DAT_00403860 != '\0') {
            local_20 = (undefined *)0x2;
            local_18 = 0;
            local_10 = 0;
            local_8 = "default";
            QMessageLogger::debug();
            FUN_001b8980((QDebug *)&local_28,"==== escaping variables ====");
            QDebug::~QDebug((QDebug *)&local_28);
            local_30 = FUN_001df900(plVar14);
            lVar17 = *plVar14;
            while (lVar17 != local_30) {
              puVar15 = *(undefined8 **)(local_30 + 0x18);
              local_20 = (undefined *)0x2;
              local_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::debug();
              puVar7 = (undefined8 *)FUN_001b8980((QDebug *)&local_28,"Context");
              QTextStream::operator<<((QTextStream *)*puVar7,puVar15);
              uVar8 = FUN_001b8924(puVar7);
              uVar8 = FUN_001d5f84(uVar8,puVar15 + 1);
              uVar8 = FUN_001b8980(uVar8,"requiresExecutionContext");
              uVar8 = FUN_001df6c4(uVar8,*(undefined1 *)((long)puVar15 + 0xaf));
              uVar8 = FUN_001b8980(uVar8,"isStrict");
              FUN_001df6c4(uVar8,*(undefined1 *)((long)puVar15 + 0xa7));
              QDebug::~QDebug((QDebug *)&local_28);
              local_20 = (undefined *)0x2;
              local_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::debug();
              uVar8 = FUN_001b8980((QDebug *)&local_28,"    isArrowFunction");
              uVar8 = FUN_001df6c4(uVar8,*(undefined1 *)(puVar15 + 0x15));
              uVar8 = FUN_001b8980(uVar8,"innerFunctionAccessesThis");
              FUN_001df6c4(uVar8,*(undefined1 *)((long)puVar15 + 0xab));
              QDebug::~QDebug((QDebug *)&local_28);
              local_20 = (undefined *)0x2;
              local_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::debug();
              puVar7 = (undefined8 *)FUN_001b8980((QDebug *)&local_28,"    parent:");
              QTextStream::operator<<((QTextStream *)*puVar7,(void *)*puVar15);
              FUN_001b8924(puVar7);
              QDebug::~QDebug((QDebug *)&local_28);
              if (*(char *)((long)puVar15 + 0xae) != '\0') {
                local_20 = (undefined *)0x2;
                local_18 = 0;
                local_10 = 0;
                local_8 = "default";
                QMessageLogger::debug();
                FUN_001b8980((QDebug *)&local_28,"    Arguments escape");
                QDebug::~QDebug((QDebug *)&local_28);
              }
              if (*(long *)(puVar15[5] + 0x10) != 0) {
                lVar12 = *(long *)(puVar15[5] + 0x20);
                while (lVar12 != puVar15[5] + 8) {
                  local_20 = (undefined *)0x2;
                  local_18 = 0;
                  local_10 = 0;
                  local_8 = "default";
                  QMessageLogger::debug();
                  uVar8 = FUN_001b8980((QDebug *)&local_28,&DAT_0038f36f);
                  puVar7 = (undefined8 *)FUN_001d5f84(uVar8,lVar12 + 0x18);
                  QTextStream::operator<<((QTextStream *)*puVar7,*(int *)(lVar12 + 0x24));
                  uVar8 = FUN_001b8924(puVar7);
                  uVar8 = FUN_001df6c4(uVar8,*(undefined1 *)(lVar12 + 0x2c));
                  uVar8 = FUN_001b8980(uVar8,"isLexicallyScoped:");
                  FUN_001df6c4(uVar8,*(int *)(lVar12 + 0x28) != 1);
                  QDebug::~QDebug((QDebug *)&local_28);
                  lVar12 = QMapNodeBase::nextNode();
                }
              }
              FUN_001df934(&local_30);
            }
          }
          return;
        }
        plVar10 = *(long **)(local_30 + 0x18);
        if (*(char *)((long)plVar10 + 0xab) != '\0') {
          local_28 = &DAT_00384be8;
          local_20 = (undefined *)0x0;
          local_18 = 0;
          FUN_001db580(plVar10,&local_28,2,2,0,&local_20);
          FUN_001be5ec(&local_28);
          *(undefined1 *)((long)plVar10 + 0xaf) = 1;
          local_20 = &DAT_00384c10;
          lVar12 = FUN_001df960(plVar10 + 5,&local_20);
          FUN_001be5ec(&local_20);
          *(undefined1 *)(lVar12 + 0x2c) = 1;
        }
        if (*(char *)((long)plVar10 + 0xac) != '\0') {
          local_28 = &DAT_00384c38;
          local_20 = (undefined *)0x0;
          local_18 = 0;
          FUN_001db580(plVar10,&local_28,2,2,0,&local_20);
          FUN_001be5ec(&local_28);
          *(undefined1 *)((long)plVar10 + 0xaf) = 1;
          local_20 = &DAT_00384c68;
          lVar12 = FUN_001df960(plVar10 + 5,&local_20);
          FUN_001be5ec(&local_20);
          *(undefined1 *)(lVar12 + 0x2c) = 1;
        }
        iVar3 = *(int *)((long)plVar10 + 0xd4);
        if (((*(char *)((long)plVar10 + 0xa5) != '\0') && (iVar3 == 4)) &&
           (*(int *)(plVar10[5] + 4) == 0)) {
          *(undefined1 *)((long)plVar10 + 0xa5) = 0;
        }
        if (((iVar3 == 0 || iVar3 == 6) ||
            ((*(char *)((long)plVar10 + 0xa7) == '\0' && (iVar3 == 2)))) ||
           (*(char *)((long)plVar14 + 0x4c) != '\0')) {
          *(undefined1 *)((long)plVar10 + 0xa5) = 1;
        }
        if (*(char *)((long)plVar10 + 0xa5) != '\0') {
          if (*plVar10 == 0) {
            lVar12 = plVar10[5];
            if (*(long *)(lVar12 + 0x10) != 0) {
              lVar5 = *(long *)(lVar12 + 0x20);
              while (lVar5 != lVar12 + 8) {
                if (*(int *)(lVar5 + 0x28) != 1) {
                  *(undefined1 *)((long)plVar10 + 0xaf) = 1;
                  break;
                }
                lVar5 = QMapNodeBase::nextNode();
              }
            }
          }
          else {
            *(undefined1 *)((long)plVar10 + 0xae) = 1;
            *(undefined1 *)((long)plVar10 + 0xaf) = 1;
          }
        }
        if ((*(int *)((long)plVar10 + 0xd4) == 4) && (*(char *)((long)plVar10 + 0xb1) != '\0')) {
          *(undefined1 *)((long)plVar10 + 0xaf) = 1;
          lVar12 = FUN_001df960(plVar10 + 5,plVar10 + 0x17);
          *(undefined1 *)(lVar12 + 0x2c) = 1;
        }
        if ((*(int *)((long)plVar10 + 0xd4) == 3) && (0x11 < *(int *)(plVar10[1] + 4))) {
          unaff_x24 = unaff_x24 & 0xffffffff00000000 | 0x11;
          cVar2 = QString::startsWith(plVar10 + 1,unaff_x24,"expression for on",1);
          if (cVar2 != '\0') {
            uVar1 = *(ushort *)(plVar10[1] + *(long *)(plVar10[1] + 0x10) + 0x22);
            if ((uVar1 - 0x41 < 0x1a) ||
               ((0x7f < uVar1 && (iVar3 = QChar::category((uint)uVar1), iVar3 == 0xe)))) {
              *(undefined1 *)((long)plVar10 + 0xaf) = 1;
            }
          }
        }
        if (*(char *)((long)plVar10 + 0xa5) != '\0') {
          lVar12 = plVar10[5];
          if (*(long *)(lVar12 + 0x10) != 0) {
            lVar5 = *(long *)(lVar12 + 0x20);
            while (lVar5 != lVar12 + 8) {
              *(undefined1 *)(lVar5 + 0x2c) = 1;
              lVar5 = QMapNodeBase::nextNode();
            }
          }
        }
        FUN_001df934(&local_30);
      } while( true );
    }
    plVar10 = *(long **)(local_20 + 0x18);
    pNVar18 = (Node *)plVar10[6];
    lVar17 = *(long *)(pNVar18 + 8) + 8;
    do {
      if (lVar17 == *(long *)(pNVar18 + 8) + 8 + (ulong)*(uint *)(pNVar18 + 0x20) * 8)
      goto LAB_001dec58;
      pNVar19 = *(Node **)(lVar17 + -8);
      lVar17 = lVar17 + 8;
    } while (pNVar18 == pNVar19);
    do {
      plVar4 = plVar10;
      do {
        plVar13 = (long *)*plVar4;
        if (((char)plVar4[0x16] != '\0') || (*(int *)((long)plVar4 + 0xd4) != 4)) {
          goto LAB_001debfc;
        }
        plVar4 = plVar13;
      } while (plVar13 != (long *)0x0);
LAB_001dec44:
      pNVar19 = (Node *)QHashData::nextNode(pNVar19);
    } while (pNVar18 != pNVar19);
LAB_001dec58:
    if (*(char *)((long)plVar10 + 0xa4) != '\0') {
      *(undefined1 *)((long)plVar10 + 0xa4) = 0;
      *(undefined1 *)((long)plVar10 + 0xac) = 1;
      if (*(char *)((long)plVar10 + 0xa7) == '\0') {
        for (plVar4 = plVar10; *(int *)((long)plVar4 + 0xd4) == 4; plVar4 = (long *)*plVar4) {
        }
        *(undefined1 *)((long)plVar4 + 0xa4) = 1;
        *(undefined1 *)((long)plVar4 + 0xab) = 1;
      }
      plVar4 = plVar10;
      do {
        *(undefined1 *)((long)plVar4 + 0xa5) = 1;
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
    }
    if (*(char *)((long)plVar10 + 0xaa) != '\0') {
      *(undefined1 *)((long)plVar10 + 0xaa) = 0;
      bVar9 = 0;
      for (plVar4 = plVar10; (*(int *)((long)plVar4 + 0xd4) == 4 || (*(byte *)(plVar4 + 0x15) != 0))
          ; plVar4 = (long *)*plVar4) {
        bVar9 = bVar9 | *(byte *)(plVar4 + 0x15);
      }
      if (*(char *)((long)plVar10 + 0xa7) == '\0') {
        *(undefined1 *)((long)plVar4 + 0xaa) = 1;
      }
      *(byte *)((long)plVar4 + 0xab) = bVar9 | *(byte *)((long)plVar4 + 0xab);
    }
    FUN_001df934(&local_20);
  } while( true );
LAB_001debfc:
  if (plVar13 == (long *)0x0) goto LAB_001dec44;
  lVar17 = FUN_001df960(plVar13 + 5,(QString *)(pNVar19 + 0x10));
  if (lVar17 != plVar13[5] + 8) {
    if ((*plVar13 == 0) && (*(int *)(lVar17 + 0x28) == 1)) {
      if (*(int *)((long)plVar13 + 0xd4) == 5) {
        *(undefined1 *)(lVar17 + 0x2c) = 1;
      }
    }
    else {
      *(undefined1 *)(lVar17 + 0x2c) = 1;
LAB_001dec34:
      *(undefined1 *)((long)plVar13 + 0xaf) = 1;
    }
    goto LAB_001dec44;
  }
  iVar3 = (*(int *)(plVar13[8] + 0xc) - *(int *)(plVar13[8] + 8)) + -1;
  lVar17 = (long)iVar3;
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    cVar2 = operator==((QString *)(plVar13[8] + 0x10 + (*(int *)(plVar13[8] + 8) + lVar17) * 8),
                       (QString *)(pNVar19 + 0x10));
    lVar17 = lVar17 + -1;
    if (cVar2 != '\0') {
      *(undefined1 *)((long)plVar13 + 0xae) = 1;
      goto LAB_001dec34;
    }
  }
  plVar13 = (long *)*plVar13;
  goto LAB_001debfc;
}

