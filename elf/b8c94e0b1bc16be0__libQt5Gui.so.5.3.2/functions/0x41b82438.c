// 功能：实现 fillPolygon：处理相关业务逻辑；调用 QRasterPaintEngine::fillPolygon、FUN_41b7defe、FUN_41b85198、FUN_41b75b02、FUN_41b851c2，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_41bd1db4，根据条件分支处理。
// 名称：fillPolygon
// 地址：0x41b82438
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QRasterPaintEngine::fillPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QRasterPaintEngine::fillPolygon(QRasterPaintEngine *this,float *param_1,int param_2,uint param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 **ppuVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  uint extraout_r3;
  float *pfVar10;
  int iVar11;
  QArrayData *pQVar12;
  QArrayData *pQVar13;
  QArrayData *pQVar14;
  undefined4 **ppuVar15;
  undefined4 extraout_s12;
  float extraout_s12_00;
  float extraout_s13;
  float fVar16;
  undefined8 uVar17;
  undefined4 *local_68;
  undefined4 *local_64;
  QArrayData *local_60;
  undefined4 **local_5c [2];
  float local_54;
  float *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;

  if (param_2 < 0x10000) {
    if (param_4 < 4) {
      uVar8 = (uint)*(ushort *)(&DAT_41bd1db4 + param_4 * 2);
    }
    else {
      uVar8 = 0;
    }
    iVar11 = *(int *)(this + 0x10);
    iVar4 = FUN_41b7defe(this);
    local_54 = 0.0;
    local_50 = param_1;
    local_4c = (char *)param_2;
    local_48 = (char *)uVar8;
    FUN_41b85198(this);
    uVar9 = FUN_41b75b02(*(undefined4 *)(iVar11 + 0x11c),(QVectorPath *)&local_54);
    iVar6 = FUN_41b851c2(iVar11,*(int *)(iVar11 + 0x11c) + 0x4c,0);
    puVar1 = (undefined4 *)(iVar4 + 0x19c);
    if (iVar6 == 0) {
      puVar1 = (undefined4 *)(iVar4 + 0x198);
    }
    FUN_41b7f9d4(iVar11,uVar9,*puVar1,iVar4 + 0x194,*(undefined4 *)(iVar11 + 0x120));
    QVectorPath::~QVectorPath((QVectorPath *)&local_54);
  }
  else {
    local_68 = &QArrayData::shared_null;
    local_64 = &QArrayData::shared_null;
    local_60 = (QArrayData *)&QArrayData::shared_null;
    if ((int)(_toSize & 0x7fffffff) < param_2) {
      FUN_41b85304(&local_60,_sinf,param_2,0);
    }
    iVar4 = param_2 * 3 >> 2;
    if (*(uint *)local_60 < 2) {
      local_60[0xb] = (QArrayData)((byte)local_60[0xb] | 0x80);
    }
    FUN_41b853c4(&local_68,iVar4);
    FUN_41b853c4(&local_64,iVar4);
    pfVar7 = param_1;
    do {
      uVar3 = *(uint *)(local_60 + 4) + 1;
      uVar8 = *(uint *)(local_60 + 8) & 0x7fffffff;
      if (*(uint *)local_60 < 2) {
        if (uVar8 < uVar3) {
          uVar9 = 8;
          goto LAB_41b8255c;
        }
      }
      else {
        if (uVar8 < uVar3) {
          uVar9 = 8;
        }
        else {
          uVar9 = 0;
        }
LAB_41b8255c:
        if (uVar8 < uVar3) {
          uVar8 = uVar3;
        }
        FUN_41b85304(&local_60,*(uint *)(local_60 + 4),uVar8,uVar9);
      }
      uVar8 = *(uint *)(local_60 + 4);
      *(float **)(local_60 + *(uint *)(local_60 + 0xc) + uVar8 * 4) = pfVar7;
      pfVar7 = pfVar7 + 2;
      *(uint *)(local_60 + 4) = uVar8 + 1;
    } while (param_1 + param_2 * 2 != pfVar7);
    FUN_41b853f0(&local_60);
    pQVar12 = local_60 + *(uint *)(local_60 + 0xc);
    FUN_41b853f0(&local_60);
    pQVar13 = local_60 + *(uint *)(local_60 + 0xc) + *(uint *)(local_60 + 4) * 4;
    if (pQVar12 != pQVar13) {
      FUN_41b86084(pQVar12,pQVar13,(0x1f - LZCOUNT((int)pQVar13 - (int)pQVar12 >> 2)) * 2,
                   &LAB_41b7e204_1);
      if ((int)pQVar13 - (int)pQVar12 < 0x41) {
        FUN_41b85f84(pQVar12,pQVar13,&LAB_41b7e204_1);
      }
      else {
        pQVar14 = pQVar12 + 0x40;
        FUN_41b85f84(pQVar12,pQVar14,&LAB_41b7e204_1);
        for (; pQVar13 != pQVar14; pQVar14 = pQVar14 + 4) {
          FUN_41b85f60(pQVar14,&LAB_41b7e204_1);
        }
      }
    }
    local_5c[0] = &local_68;
    local_5c[1] = &local_64;
    fVar16 = *(float *)(*(int *)(local_60 +
                                *(uint *)(local_60 + 0xc) + ((int)*(uint *)(local_60 + 4) / 2) * 4)
                       + 4);
    pfVar7 = param_1 + param_2 * 2 + -2;
    for (pfVar10 = param_1; pfVar10 < param_1 + param_2 * 2; pfVar10 = pfVar10 + 2) {
      uVar8 = (uint)(pfVar10[1] < fVar16);
      ppuVar15 = local_5c[uVar8];
      if (uVar8 != pfVar7[1] < fVar16) {
        iVar4 = FUN_41b7e180(pfVar10[1],fVar16);
        if (iVar4 == 0) {
          uVar17 = FUN_41b7e180(extraout_s12,fVar16);
          pfVar7 = (float *)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 == 0) {
            local_54 = ((*pfVar10 - *pfVar7) * (fVar16 - extraout_s13)) /
                       (extraout_s13 - extraout_s12_00) + *pfVar10;
            local_50 = (float *)fVar16;
            FUN_41b56f48(&local_68,&local_54);
            ppuVar5 = &local_64;
            pfVar7 = &local_54;
          }
          else {
            ppuVar5 = ppuVar15;
          }
        }
        else {
          ppuVar5 = local_5c[extraout_r3 ^ 1];
          pfVar7 = pfVar10;
        }
        FUN_41b56f48(ppuVar5,pfVar7);
      }
      FUN_41b56f48(ppuVar15,pfVar10);
      pfVar7 = pfVar10;
    }
    if ((int)local_68[1] < param_2) {
      if ((int)local_64[1] < param_2) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
    iVar4 = FUN_41ad6ab4(local_60);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_60,4,4);
    }
    if (bVar2) {
      fillPolygon(this,(int)local_68 + local_68[3],local_68[1],param_4);
      fillPolygon(this,(int)local_64 + local_64[3],local_64[1],param_4);
    }
    else {
      local_54 = 1.4013e-45;
      local_50 = (float *)0x760;
      local_4c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintengine_raster.cpp";
      local_48 =
      "void QRasterPaintEngine::fillPolygon(const QPointF*, int, QPaintEngine::PolygonDrawMode)";
      local_44 = "default";
      QMessageLogger::warning((char *)&local_54,&DAT_41bd1d6c);
    }
    FUN_41ad9e1c(&local_64);
    FUN_41ad9e1c(&local_68);
  }
  return;
}
