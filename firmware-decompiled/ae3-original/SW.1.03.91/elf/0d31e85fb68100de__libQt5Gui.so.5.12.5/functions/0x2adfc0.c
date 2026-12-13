// 功能：功能未能确认；可见对 insert_block、remove 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::undoRedo
// address: 0x2adfc0
// body: available
// range: 0x2adfc0-0x2ae4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::undoRedo(bool) */

int __thiscall QTextDocumentPrivate::undoRedo(QTextDocumentPrivate *this,bool param_1)

{
  bool bVar1;
  QTextDocumentPrivate *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  QTextObject *pQVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  long local_20;
  uint local_18;
  QTextFormat aQStack_10 [16];
  
  if (this[0x90] != (QTextDocumentPrivate)0x0) {
    if (param_1) {
      if (*(int *)(this + 0x94) != 0) goto LAB_002ae00c;
    }
    else if (*(int *)(this + 0x94) != *(int *)(*(long *)(this + 0x88) + 4)) {
LAB_002ae00c:
      iVar15 = -1;
      pQVar2 = this + 0x88;
      iVar4 = -1;
      this[0x90] = (QTextDocumentPrivate)0x0;
      FUN_002ae75c();
      do {
        if (param_1) {
          *(int *)(this + 0x94) = *(int *)(this + 0x94) + -1;
        }
        puVar7 = (ushort *)FUN_002b05d0(pQVar2,*(undefined4 *)(this + 0x94));
        uVar13 = *puVar7;
        iVar6 = *(int *)(puVar7 + 6);
        if (uVar13 == 5) {
LAB_002ae108:
          insert_block(this,iVar6,*(undefined4 *)(puVar7 + 4),*(undefined4 *)(puVar7 + 2),
                       *(undefined4 *)(puVar7 + 8),*(undefined1 *)((long)puVar7 + 3),uVar13);
          uVar13 = 4;
          if (*puVar7 != 5) {
            uVar13 = 6;
          }
          *puVar7 = uVar13;
          if (*(int *)(puVar7 + 6) != iVar4) {
            iVar15 = 0;
          }
          iVar15 = iVar15 + 1;
          iVar6 = iVar6 + 1;
          iVar4 = *(int *)(puVar7 + 6);
LAB_002ae07c:
          iVar14 = iVar4;
          if (-1 < iVar6) {
            uVar8 = FUN_002a0490(this + 0x100,iVar6,0);
            lVar9 = *(long *)(this + 0x100) + (uVar8 & 0xffffffff) * 0x48;
            *(uint *)(lVar9 + 0x44) =
                 *(uint *)(lVar9 + 0x44) & 0x80000000 | *(uint *)(puVar7 + 0xc) & 0x7fffffff;
          }
LAB_002ae320:
          iVar4 = iVar14;
          if (!param_1) {
LAB_002ae488:
            *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
            iVar4 = iVar14;
          }
        }
        else {
          if (uVar13 < 6) {
            if (uVar13 != 2) {
              if (uVar13 < 3) {
                if (uVar13 == 0) {
                  remove(this,iVar6,*(undefined4 *)(puVar7 + 8),*(undefined1 *)((long)puVar7 + 3));
                  uVar13 = 1;
                  goto LAB_002ae254;
                }
                if (uVar13 == 1) {
                  insert_string(this,iVar6,*(undefined4 *)(puVar7 + 4),*(undefined4 *)(puVar7 + 8),
                                *(undefined4 *)(puVar7 + 2),*(undefined1 *)((long)puVar7 + 3));
                  *puVar7 = 0;
                  if (*(int *)(puVar7 + 6) != iVar4) {
                    iVar15 = 0;
                  }
                  iVar15 = iVar15 + *(int *)(puVar7 + 8);
                  iVar4 = *(int *)(puVar7 + 6);
                }
              }
              else {
                if (uVar13 == 3) {
                  FUN_002aeca0((QTextFormat *)&local_20,this,iVar6);
                  lVar9 = *(long *)(local_20 + 0x100) + (ulong)local_18 * 0x48;
                  uVar5 = *(undefined4 *)(lVar9 + 0x28);
                  *(undefined4 *)(lVar9 + 0x28) = *(undefined4 *)(puVar7 + 2);
                  FUN_002ae6cc(aQStack_10,this + 0xc0,uVar5);
                  objectForFormat(this,aQStack_10);
                  plVar10 = (long *)FUN_002aebe0();
                  QTextFormat::~QTextFormat(aQStack_10);
                  FUN_002ae6cc(aQStack_10,this + 0xc0,*(undefined4 *)(puVar7 + 2));
                  objectForFormat(this,aQStack_10);
                  plVar11 = (long *)FUN_002aebe0();
                  QTextFormat::~QTextFormat(aQStack_10);
                  *(undefined4 *)(puVar7 + 2) = uVar5;
                  if (plVar10 == plVar11) {
                    if (plVar10 != (long *)0x0) {
                      (**(code **)(*plVar10 + 0x70))(plVar10,(QTextFormat *)&local_20);
                    }
                  }
                  else {
                    if (plVar10 != (long *)0x0) {
                      (**(code **)(*plVar10 + 0x68))(plVar10,(QTextFormat *)&local_20);
                    }
                    if (plVar11 != (long *)0x0) {
                      (**(code **)(*plVar11 + 0x60))(plVar11,(QTextFormat *)&local_20);
                    }
                  }
                  iVar4 = QTextBlock::position((QTextBlock *)&local_20);
                  iVar6 = QTextBlock::length((QTextBlock *)&local_20);
                  documentChange(this,iVar4,iVar6);
                  goto LAB_002ae420;
                }
                if (uVar13 == 4) goto LAB_002ae0c0;
              }
              goto LAB_002ae07c;
            }
            uVar8 = FUN_00290820(this + 0xf8,iVar6,0);
            uVar5 = *(undefined4 *)(puVar7 + 8);
            uVar3 = *(undefined4 *)(*(long *)(this + 0xf8) + (uVar8 & 0xffffffff) * 0x20 + 0x1c);
            QTextFormatCollection::format((int)this + 0xc0);
            QTextFormat::toCharFormat();
            QTextFormat::~QTextFormat(aQStack_10);
            setCharFormat(this,iVar6,uVar5,(QTextFormat *)&local_20,1);
            QTextFormat::~QTextFormat((QTextFormat *)&local_20);
            iVar14 = *(int *)(puVar7 + 6);
            if (iVar14 != iVar4) {
              iVar15 = 0;
            }
            *(undefined4 *)(puVar7 + 2) = uVar3;
            iVar15 = iVar15 + *(int *)(puVar7 + 8);
            goto LAB_002ae320;
          }
          if (uVar13 == 8) {
            pQVar12 = (QTextObject *)objectForIndex(this,*(int *)(puVar7 + 8));
            uVar5 = QTextFormatCollection::objectFormatIndex
                              ((QTextFormatCollection *)(this + 0xc0),*(int *)(puVar7 + 8));
            changeObjectFormat(this,pQVar12,*(int *)(puVar7 + 2));
            *(undefined4 *)(puVar7 + 2) = uVar5;
LAB_002ae420:
            iVar14 = -1;
            goto LAB_002ae320;
          }
          if (uVar13 < 9) {
            if (uVar13 != 6) {
              if (uVar13 == 7) goto LAB_002ae108;
              goto LAB_002ae07c;
            }
LAB_002ae0c0:
            remove_block(this,iVar6,puVar7 + 8,uVar13,*(undefined1 *)((long)puVar7 + 3));
            uVar13 = 5;
            if (*puVar7 != 4) {
              uVar13 = 7;
            }
LAB_002ae254:
            *puVar7 = uVar13;
            iVar4 = *(int *)(puVar7 + 6);
LAB_002ae25c:
            iVar15 = 0;
            goto LAB_002ae07c;
          }
          if (uVar13 == 9) {
            iVar4 = iVar6;
            goto LAB_002ae25c;
          }
          if (uVar13 != 0x100) goto LAB_002ae07c;
          if (!param_1) {
            iVar14 = -1;
            (**(code **)(**(long **)(puVar7 + 8) + 0x18))();
            goto LAB_002ae488;
          }
          iVar4 = -1;
          (**(code **)(**(long **)(puVar7 + 8) + 0x10))();
        }
        iVar6 = *(int *)(this + 0x94);
        if (((iVar6 < 1) || (*(int *)(*(long *)pQVar2 + 4) <= iVar6)) ||
           (lVar9 = FUN_002aebf0(pQVar2,iVar6), (*(byte *)(lVar9 + 2) & 1) == 0)) {
LAB_002ae1c4:
          this[0x90] = (QTextDocumentPrivate)0x1;
          if (iVar4 < 0) {
            iVar15 = *(int *)(this + 0xac);
            if (iVar15 < 0) {
              iVar4 = -1;
            }
            else {
              iVar6 = FUN_002aec3c(this + 0xf8,0);
              iVar15 = iVar15 + *(int *)(this + 0xb4);
              iVar4 = iVar6 + -1;
              if (iVar15 < iVar6 + -1) {
                iVar4 = iVar15;
              }
            }
          }
          else {
            iVar4 = iVar4 + iVar15;
          }
          endEditBlock(this);
          bVar1 = false;
          if (this[0x90] != (QTextDocumentPrivate)0x0) {
            bVar1 = 0 < *(int *)(this + 0x94);
          }
          emitUndoAvailable(this,bVar1);
          bVar1 = false;
          if (this[0x90] != (QTextDocumentPrivate)0x0) {
            bVar1 = *(int *)(this + 0x94) < *(int *)(*(long *)(this + 0x88) + 4);
          }
          emitRedoAvailable(this,bVar1);
          return iVar4;
        }
        lVar9 = FUN_002aebf0(pQVar2,iVar6 + -1);
        if (((*(byte *)(lVar9 + 2) & 1) == 0) || ((*(byte *)(lVar9 + 2) >> 1 & 1) != 0))
        goto LAB_002ae1c4;
      } while( true );
    }
  }
  return -1;
}

