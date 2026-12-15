// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、QBrush::gradient、QGradient::coordinateMode、QBrush::QBrush、FUN_41aee078，操作全局量 LAB_41b70a32，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b70926
// 地址：0x41b70926
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70926(int param_1,QVectorPath *param_2,QBrush *param_3)

{
  code *pcVar1;
  QGradient *this;
  QPainter *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  QBrush *this_00;
  uint in_fpscr;
  float fVar6;
  float extraout_s0;
  float fVar7;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  QTransform aQStack_4c [48];

  iVar5 = *(int *)(param_1 + 4);
  this_00 = (QBrush *)&local_60;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b70a44);
    (*pcVar1)();
  }
  if ((*(int *)(iVar5 + 0xe8) == 1) &&
     ((*(int *)(*(int *)param_3 + 4) - 2U < 0xd || (*(int *)(*(int *)param_3 + 4) == 0x18)))) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(*(int **)(param_1 + 0x14),param_2,iVar5 + 0x24)
    ;
  }
  if (*(int *)(*(int *)param_3 + 4) - 0xfU < 3) {
    this = (QGradient *)QBrush::gradient(param_3);
    iVar5 = QGradient::coordinateMode(this);
    if (0 < iVar5) {
      iVar5 = QGradient::coordinateMode(this);
      if (iVar5 == 1) {
        this_00 = (QBrush *)&local_5c;
        QBrush::QBrush(this_00,param_3);
        FUN_41aee078(aQStack_4c,(int)local_5c + 0x18);
        pQVar2 = (QPainter *)QPaintEngine::painter(*(QPaintEngine **)(param_1 + 0x14));
        QPainter::device(pQVar2);
        uVar3 = FUN_41b70f0e();
        pQVar2 = (QPainter *)QPaintEngine::painter(*(QPaintEngine **)(param_1 + 0x14));
        QPainter::device(pQVar2);
        uVar4 = FUN_41b70f16();
        fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        iVar5 = QGradient::coordinateMode(this);
        if (iVar5 != 2) goto LAB_41b70a32;
        QBrush::QBrush((QBrush *)&local_60,param_3);
        FUN_41aee078(aQStack_4c,local_60 + 0x18);
        QVectorPath::controlPointRect(param_2);
        local_5c = extraout_s0;
        local_58 = extraout_s1;
        local_54 = extraout_s2;
        local_50 = extraout_s3;
        QTransform::translate(aQStack_4c,extraout_s0,extraout_s1);
        fVar6 = local_54;
        fVar7 = local_50;
      }
      QTransform::scale(aQStack_4c,fVar6,fVar7);
      QBrush::setTransform(this_00,aQStack_4c);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(*(int **)(param_1 + 0x14),param_2,this_00);
      QBrush::~QBrush(this_00);
      return;
    }
  }
LAB_41b70a32:
  (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(*(int **)(param_1 + 0x14),param_2,param_3);
  return;
}
