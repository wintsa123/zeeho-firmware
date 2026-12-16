// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextDocument::pageSize、NAN、QPainter::renderHints、QPainter::setRenderHint、FUN_41ad8038，操作全局量 LAB_41b3628e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3615c
// 地址：0x41b3615c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3615c(float param_1,float param_2,float param_3,int param_4,QPainter *param_5,
                 undefined4 *param_6,QBrush *param_7,int param_8)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_64;
  undefined8 local_60;

  local_60 = QTextDocument::pageSize(*(QTextDocument **)(param_4 + 0x48));
  fVar10 = (float)((ulonglong)local_60 >> 0x20);
  uVar3 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
  uVar8 = uVar3 | (uint)NAN(fVar10) << 0x1c;
  bVar2 = (byte)(uVar3 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
    iVar12 = 0;
    local_64 = 0;
  }
  else {
    iVar12 = (int)((float)param_6[1] / fVar10);
    local_64 = (int)(((float)param_6[3] + (float)param_6[1] + param_3) / fVar10);
  }
  uVar3 = QPainter::renderHints(param_5);
  param_8 = param_8 + 1;
  QPainter::setRenderHint(param_5,1);
  iVar7 = iVar12;
  do {
    if (local_64 < iVar7) {
      if ((uVar3 & 1) == 0) {
        QPainter::setRenderHint(param_5,1,0);
      }
      return;
    }
    uVar4 = FUN_41ad8038(*param_6);
    uVar5 = FUN_41ad8038(param_6[1]);
    uVar6 = FUN_41ad8038(param_6[2]);
    fVar15 = (float)VectorSignedToFloat(uVar5,(byte)(uVar8 >> 0x16) & 3);
    uVar5 = FUN_41ad8038(param_6[3]);
    fVar11 = (float)VectorSignedToFloat(uVar5,(byte)(uVar8 >> 0x16) & 3);
    if (local_64 == iVar12) {
LAB_41b3628e:
      fVar11 = fVar11 + fVar15;
      QBrush::QBrush((QBrush *)&local_60,param_7);
      fVar16 = (float)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
      fVar17 = param_3 + fVar16;
      FUN_41b66428(fVar16,fVar15,fVar17,param_3 + fVar11,0,0,param_5,3,param_8,(QBrush *)&local_60);
      QBrush::~QBrush((QBrush *)&local_60);
      fVar13 = (float)VectorSignedToFloat(uVar6,(byte)(uVar8 >> 0x16) & 3);
      QBrush::QBrush((QBrush *)&local_60,param_7);
      fVar14 = param_3 + fVar13 + fVar16;
      FUN_41b66428(fVar17,fVar15,fVar14,param_3 + fVar15,0,0,param_5,0,param_8,(QBrush *)&local_60);
      QBrush::~QBrush((QBrush *)&local_60);
      QBrush::QBrush((QBrush *)&local_60,param_7);
      FUN_41b66428(fVar13 + fVar16,param_3 + fVar15,fVar14,fVar11,0,0,param_5,1,param_8,
                   (QBrush *)&local_60);
      QBrush::~QBrush((QBrush *)&local_60);
      QBrush::QBrush((QBrush *)&local_60,param_7);
      FUN_41b66428(fVar17,fVar11,fVar14,param_3 + fVar11,0,0,param_5,2,param_8,(QBrush *)&local_60);
      QBrush::~QBrush((QBrush *)&local_60);
    }
    else {
      fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
      fVar13 = (param_1 + fVar13 * fVar10) - param_3;
      uVar1 = uVar8 & 0xfffffff | (uint)(fVar13 < fVar15) << 0x1f | (uint)(fVar13 == fVar15) << 0x1e
      ;
      uVar9 = uVar1 | (uint)(NAN(fVar13) || NAN(fVar15)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
        fVar13 = fVar15;
      }
      fVar13 = fVar13 - fVar15;
      fVar15 = fVar15 + fVar13;
      fVar14 = (float)VectorSignedToFloat(iVar7 + 1,(byte)(uVar9 >> 0x16) & 3);
      fVar14 = fVar14 * fVar10 - param_2;
      fVar11 = (fVar11 - fVar13) + fVar15;
      if (fVar11 < fVar14) {
        fVar14 = fVar11;
      }
      fVar11 = fVar14 - fVar15;
      uVar1 = uVar8 & 0xfffffff | (uint)(fVar11 + fVar15 == fVar15) << 0x1e;
      uVar8 = uVar1 | (uint)(fVar15 <= fVar11 + fVar15) << 0x1d;
      if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) goto LAB_41b3628e;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
