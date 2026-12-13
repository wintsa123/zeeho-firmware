// 功能：功能未能确认；可见对 QImage::QImage、QByteArray::fromRawData 的调用。
// rea decompile_all
// name: FUN_00103c6c
// address: 0x103c6c
// body: available
// range: 0x103c6c-0x104127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103c6c(undefined8 param_1,uint *param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  long local_a8;
  undefined1 auStack_a0 [8];
  byte local_98;
  byte local_97;
  ushort local_92 [3];
  undefined4 local_8c;
  QImage aQStack_88 [24];
  undefined8 local_70;
  QImage aQStack_68 [32];
  long local_48 [3];
  undefined8 local_30;
  undefined4 local_28;
  uint uStack_24;
  uint local_20;
  ushort local_1a [9];
  uint local_8;
  
  QImage::QImage(aQStack_88);
  iVar7 = FUN_00103558(param_2);
  if ((param_3 < iVar7) && (cVar6 = FUN_00103594(param_2,param_3,&local_98), cVar6 != '\0')) {
    (**(code **)(**(long **)(param_2 + 6) + 0x88))(*(long **)(param_2 + 6),local_8c);
    QByteArray::fromRawData(&DAT_00105027,8);
    QIODevice::read(*(longlong *)(param_2 + 6));
    lVar3 = CONCAT44(uStack_24,local_28);
    if (*(int *)(lVar3 + 4) == *(int *)(local_a8 + 4)) {
      iVar7 = memcmp((void *)(lVar3 + *(long *)(lVar3 + 0x10)),
                     (void *)(local_a8 + *(long *)(local_a8 + 0x10)),(long)*(int *)(lVar3 + 4));
      bVar5 = iVar7 == 0;
    }
    else {
      bVar5 = false;
    }
    FUN_00104a2c((QString *)&local_28);
    if (bVar5) {
      (**(code **)(**(long **)(param_2 + 6) + 0x88))(*(long **)(param_2 + 6),local_8c);
      QIODevice::read(*(longlong *)(param_2 + 6));
      QImage::fromData((uchar *)(local_48[0] + *(long *)(local_48[0] + 0x10)),
                       *(int *)(local_48[0] + 4),"png");
      FUN_00104a2c((QString *)local_48);
      local_48[0] = QString::fromLatin1_helper("_q_icoOrigDepth",0xf);
      QString::number((uint)local_92[0],10);
      QImage::setText((QString *)&local_28,(QString *)local_48);
      FUN_00104a70(aQStack_68);
      FUN_00104a70((QString *)local_48);
      FUN_00104ab4(param_1,(QString *)&local_28);
      QImage::~QImage((QImage *)&local_28);
    }
    else {
      cVar6 = FUN_001036e8(param_2,local_8c,(QString *)&local_28);
      if (cVar6 == '\0') {
LAB_00104040:
        FUN_00104a2c(&local_a8);
        goto LAB_00104048;
      }
      puVar1 = local_1a;
      if (local_1a[0] == 0) {
        puVar1 = local_92;
      }
      uVar2 = *puVar1;
      *param_2 = (uint)uVar2;
      if (uVar2 < 0x21) {
        uVar11 = 1L << ((ulong)uVar2 & 0x3f);
        if ((uVar11 & 0x101010000) == 0) {
          if ((uVar11 & 0x110) == 0) goto LAB_00103e90;
          uVar10 = 8;
        }
        else {
          uVar10 = 0x20;
        }
      }
      else {
LAB_00103e90:
        uVar10 = 1;
      }
      param_2[4] = uVar10;
      if (param_2[4] == 0x20) {
        param_2[1] = 0;
      }
      else {
        uVar10 = 1 << (ulong)(uVar2 & 0x1f);
        if (local_8 != 0) {
          uVar10 = local_8;
        }
        param_2[1] = uVar10;
      }
      uVar10 = param_2[1];
      if ((int)uVar10 < 0x101) {
        param_2[3] = (uint)local_98;
        if (local_98 == 0) {
          param_2[3] = uStack_24;
        }
        param_2[2] = (uint)local_97;
        if (local_97 == 0) {
          param_2[2] = local_20 >> 1;
        }
        if (((int)param_2[3] < 0x101) && ((int)param_2[2] < 0x101)) {
          if (uVar2 == 0x18) {
            uVar8 = 4;
          }
          else if (uVar10 == 2) {
            uVar8 = 3;
            if (param_2[4] == 1) {
              uVar8 = 1;
            }
          }
          else {
            uVar8 = 3;
            if ((int)uVar10 < 1) {
              uVar8 = 5;
            }
          }
          QImage::QImage(aQStack_68,param_2[3],param_2[2],uVar8);
          cVar6 = QImage::isNull();
          if (cVar6 == '\0') {
            FUN_0010380c(param_2,aQStack_68);
            cVar6 = QImage::isNull();
            if (cVar6 == '\0') {
              FUN_00103c18(param_2,aQStack_68);
              cVar6 = QImage::isNull();
              if (cVar6 == '\0') {
                if (param_2[4] == 0x20) {
                  cVar6 = QImage::convertToFormat_inplace(aQStack_68,6,0);
                  if (cVar6 == '\0') {
                    QImage::convertToFormat_helper((QImage *)local_48,aQStack_68,6,0);
                  }
                  else {
                    FUN_00104ab4((QImage *)local_48,aQStack_68);
                  }
                  uVar4 = local_70;
                  local_70 = local_30;
                  local_30 = uVar4;
                }
                else {
                  uVar8 = QImage::width();
                  uVar9 = QImage::height();
                  QImage::QImage((QImage *)local_48,uVar8,uVar9,1);
                  cVar6 = QImage::isNull();
                  if (cVar6 == '\0') {
                    iVar7 = (int)(QImage *)local_48;
                    QImage::setColorCount(iVar7);
                    QImage::setColor(iVar7,0);
                    QImage::setColor(iVar7,1);
                    FUN_00103834(param_2,(QImage *)local_48);
                    cVar6 = QImage::isNull();
                    if (cVar6 == '\0') {
                      QImage::operator=(aQStack_88,aQStack_68);
                      QImage::setAlphaChannel(aQStack_88);
                    }
                  }
                }
                QImage::~QImage((QImage *)local_48);
              }
            }
          }
          local_48[0] = QString::fromLatin1_helper("_q_icoOrigDepth",0xf);
          QString::number((uint)local_92[0],10);
          QImage::setText((QString *)aQStack_88,(QString *)local_48);
          FUN_00104a70(auStack_a0);
          FUN_00104a70((QImage *)local_48);
          QImage::~QImage(aQStack_68);
          goto LAB_00104040;
        }
      }
      FUN_00104ab4(param_1,aQStack_88);
    }
    FUN_00104a2c(&local_a8);
  }
  else {
LAB_00104048:
    FUN_00104ab4(param_1,aQStack_88);
  }
  QImage::~QImage(aQStack_88);
  return param_1;
}

