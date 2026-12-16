// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c6bc、QTextFormat::brushProperty、QTextFormat::~QTextFormat、QBrush::QBrush、QBrush::~QBrush，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b363a4
// 地址：0x41b363a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b363a4(undefined4 param_1,QPainter *param_2,QTextFrame *param_3,int param_4,
                 float *param_5,float *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  QTextFormat aQStack_68 [4];
  QBrush aQStack_64 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;

  FUN_41b2c6bc((QTextFormat *)&local_48,param_3);
  QTextFormat::brushProperty(aQStack_68,(int)&local_48);
  QTextFormat::~QTextFormat((QTextFormat *)&local_48);
  QBrush::QBrush((QBrush *)&local_48,0);
  iVar1 = QBrush::operator==((QBrush *)aQStack_68,(QBrush *)&local_48);
  QBrush::~QBrush((QBrush *)&local_48);
  if (iVar1 == 0) {
    fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar1 = *(int *)(param_4 + 0x24);
    fVar6 = (float)VectorSignedToFloat(iVar1 + *(int *)(param_4 + 0x1c),(byte)(in_fpscr >> 0x16) & 3
                                      );
    local_48 = 0.0;
    fVar4 = (float)VectorSignedToFloat(*(int *)(param_4 + 0x20) + iVar1,(byte)(in_fpscr >> 0x16) & 3
                                      );
    fVar7 = (float)VectorSignedToFloat(iVar1 + *(int *)(param_4 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                      );
    local_60 = fVar6 * 0.015625 + *param_6;
    fVar5 = (float)VectorSignedToFloat(iVar1 + *(int *)(param_4 + 0x18),(byte)(in_fpscr >> 0x16) & 3
                                      );
    local_5c = fVar7 * 0.015625 + param_6[1];
    local_50 = param_6[2] + -(fVar6 * 0.015625) + -(fVar4 * 0.015625);
    local_4c = param_6[3] + -(fVar7 * 0.015625) + -(fVar5 * 0.015625);
    local_58 = local_60;
    local_54 = local_5c;
    iVar1 = QTextFrame::parentFrame(param_3);
    if (iVar1 == 0) {
      local_58 = *param_5;
      local_54 = param_5[1];
      local_50 = param_5[2];
      local_4c = param_5[3];
      piVar2 = (int *)QPainter::device(param_2);
      uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,1);
      local_40 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      piVar2 = (int *)QPainter::device(param_2);
      uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,2);
      local_3c = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    }
    QBrush::QBrush(aQStack_64,(QBrush *)aQStack_68);
    FUN_41b35998(local_48,fStack_44,local_40,local_3c,param_2,&local_58,aQStack_64,&local_60);
    QBrush::~QBrush(aQStack_64);
  }
  if (*(int *)(param_4 + 0x24) != 0) {
    QPainter::save(param_2);
    QBrush::QBrush((QBrush *)&local_48,6,1);
    QPainter::setBrush(param_2,(QBrush *)&local_48);
    QBrush::~QBrush((QBrush *)&local_48);
    QPainter::setPen(param_2,0);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x1c),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x24),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar8 = fVar8 * 0.015625;
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_48 = fVar6 * 0.015625 + *param_6;
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x20),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fStack_44 = fVar7 * 0.015625 + param_6[1];
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x18),(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_3c = (((param_6[3] - (fVar8 + fVar8)) - fVar7 * 0.015625) - fVar5 * 0.015625) + fVar8;
    local_40 = (((param_6[2] - (fVar8 + fVar8)) - fVar6 * 0.015625) - fVar4 * 0.015625) + fVar8;
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x38),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x3c),(byte)(in_fpscr >> 0x16) & 3)
    ;
    FUN_41b2c6bc((QTextFormat *)&local_60,param_3);
    QTextFormat::brushProperty((QTextFormat *)aQStack_64,(int)&local_60);
    FUN_41b2c6bc((QTextFormat *)&local_58,param_3);
    uVar3 = QTextFormat::intProperty((QTextFormat *)&local_58,0x4010);
    FUN_41b3615c(fVar4 * 0.015625,fVar5 * 0.015625,fVar8,param_1,param_2,(QTextFormat *)&local_48,
                 (QTextFormat *)aQStack_64,uVar3);
    QTextFormat::~QTextFormat((QTextFormat *)&local_58);
    QBrush::~QBrush(aQStack_64);
    QTextFormat::~QTextFormat((QTextFormat *)&local_60);
    QPainter::restore(param_2);
  }
  QBrush::~QBrush((QBrush *)aQStack_68);
  return;
}
