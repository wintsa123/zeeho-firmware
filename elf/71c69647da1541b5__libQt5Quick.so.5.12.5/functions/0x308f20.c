// 功能：QQuickTextInputPrivate：解析 InputMask。
// rea decompile_all
// name: QQuickTextInputPrivate::parseInputMask
// address: 0x308f20
// body: available
// range: 0x308f20-0x309293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::parseInputMask(QString const&) */

void __thiscall
QQuickTextInputPrivate::parseInputMask(QQuickTextInputPrivate *this,QString *param_1)

{
  QString *this_00;
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined2 *puVar11;
  long lVar12;
  undefined1 uVar13;
  undefined2 *puVar14;
  ulong uVar15;
  undefined4 uVar16;
  undefined8 *local_8;
  
  iVar7 = QString::indexOf(param_1,0x3b,0,1);
  if ((*(int *)(*(long *)param_1 + 4) == 0) || (iVar7 == 0)) {
    if (*(void **)(this + 0x208) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x208));
      *(undefined4 *)(this + 0x270) = 0x7fff;
      *(undefined8 *)(this + 0x208) = 0;
      local_8 = &QArrayData::shared_null;
      internalSetText((QString *)this,(int)&local_8,true);
      FUN_0021a56c(&local_8);
    }
  }
  else {
    this_00 = (QString *)(this + 0x1c8);
    if (iVar7 == -1) {
      *(undefined2 *)(this + 0x2a4) = 0x20;
      QString::operator=(this_00,param_1);
    }
    else {
      QString::left((int)param_1);
      puVar9 = *(undefined8 **)(this + 0x1c8);
      *(undefined8 **)(this + 0x1c8) = local_8;
      local_8 = puVar9;
      FUN_0021a56c(&local_8);
      if (iVar7 + 1 < *(int *)(*(long *)param_1 + 4)) {
        uVar4 = QString::operator[](param_1,iVar7 + 1);
      }
      else {
        uVar4 = 0x20;
      }
      *(undefined2 *)(this + 0x2a4) = uVar4;
    }
    *(undefined4 *)(this + 0x270) = 0;
    for (iVar7 = 0; iVar7 < *(int *)(*(long *)this_00 + 4); iVar7 = iVar7 + 1) {
      uVar8 = FUN_002fc108(this_00,iVar7);
      uVar8 = uVar8 & 0xffff;
      if ((iVar7 < 1) || (sVar5 = FUN_002fc108(this_00,iVar7 + -1), sVar5 != 0x5c)) {
        uVar1 = uVar8 - 0x21 & 0xffff;
        if (uVar1 < 0x3d) {
          if ((0x1c00000028000001U >> ((ulong)uVar1 & 0x3f) & 1) == 0) {
LAB_00308fdc:
            if (uVar8 != 0x7d) goto LAB_003090b4;
          }
        }
        else if (uVar8 != 0x7b) goto LAB_00308fdc;
      }
      else {
LAB_003090b4:
        *(int *)(this + 0x270) = *(int *)(this + 0x270) + 1;
      }
    }
    if (*(void **)(this + 0x208) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x208));
    }
    uVar15 = (ulong)*(int *)(this + 0x270);
    uVar10 = uVar15 << 3;
    if (0xfffffffffffffff < uVar15) {
      uVar10 = 0xffffffffffffffff;
    }
    puVar11 = operator_new__(uVar10);
    lVar12 = 0;
    puVar14 = puVar11;
    while (lVar12 = lVar12 + 1, -1 < (long)(uVar15 - lVar12)) {
      *puVar14 = 0;
      puVar14 = puVar14 + 4;
    }
    uVar10 = 0;
    bVar2 = false;
    uVar16 = 0;
    *(undefined2 **)(this + 0x208) = puVar11;
    for (iVar7 = 0; iVar7 < *(int *)(*(long *)this_00 + 4); iVar7 = iVar7 + 1) {
      uVar6 = FUN_002fc108(this_00,iVar7);
      if (bVar2) {
        uVar15 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
        uVar10 = (ulong)((int)uVar10 + 1);
        bVar2 = false;
        lVar12 = *(long *)(this + 0x208) + uVar15;
        *(ushort *)(*(long *)(this + 0x208) + uVar15) = uVar6;
        *(undefined1 *)(lVar12 + 2) = 1;
        *(undefined4 *)(lVar12 + 4) = uVar16;
      }
      else if (uVar6 == 0x3c) {
        uVar16 = 2;
      }
      else if (uVar6 == 0x3e) {
        uVar16 = 1;
      }
      else if (uVar6 == 0x21) {
        uVar16 = 0;
      }
      else if (((uVar6 & 0xffdf) != 0x5b) && ((uVar6 & 0xffdf) != 0x5d)) {
        if (uVar6 == 0x4e) goto LAB_003091dc;
        if (uVar6 < 0x4f) {
          if (uVar6 < 0x43) {
            if (((uVar6 < 0x41) && (uVar6 != 0x30)) && (uVar6 != 0x39)) {
              bVar3 = uVar6 == 0x23;
LAB_003091d8:
              if (!bVar3) goto LAB_00309230;
            }
          }
          else if (uVar6 != 0x44) {
            bVar3 = uVar6 == 0x48;
            goto LAB_003091d8;
          }
LAB_003091dc:
          uVar13 = 0;
        }
        else {
          if (0x62 < uVar6) {
            if (uVar6 != 0x68) {
              if (uVar6 < 0x69) {
                bVar3 = uVar6 == 100;
              }
              else {
                if (uVar6 == 0x6e) goto LAB_003091dc;
                bVar3 = uVar6 == 0x78;
              }
              goto LAB_003091d8;
            }
            goto LAB_003091dc;
          }
          if ((0x60 < uVar6) || (uVar6 == 0x58)) goto LAB_003091dc;
          if (uVar6 == 0x5c) {
            bVar2 = true;
            goto LAB_00309170;
          }
LAB_00309230:
          uVar13 = 1;
        }
        uVar15 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
        uVar10 = (ulong)((int)uVar10 + 1);
        lVar12 = *(long *)(this + 0x208) + uVar15;
        *(ushort *)(*(long *)(this + 0x208) + uVar15) = uVar6;
        *(undefined1 *)(lVar12 + 2) = uVar13;
        *(undefined4 *)(lVar12 + 4) = uVar16;
      }
LAB_00309170:
    }
    internalSetText((QString *)this,(int)this + 0x1c0,true);
  }
  return;
}

