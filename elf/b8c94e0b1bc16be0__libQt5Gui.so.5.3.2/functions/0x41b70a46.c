// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、QPen::style、QPen::QPen、QPen::setBrush、QPen::setStyle，操作全局量 LAB_41b70b88、LAB_41b70b30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b70a46
// 地址：0x41b70a46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70a46(int param_1,QVectorPath *param_2,QPen *param_3)

{
  int iVar1;
  QGradient *this;
  QPainter *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float extraout_s0;
  float fVar9;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  int local_6c;
  QPen aQStack_68 [4];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  QPen aQStack_54 [48];

  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0xff,0x41b70b96);
    (*pcVar6)();
  }
  if ((*(int *)(iVar7 + 0xe8) == 1) && (iVar1 = QPen::style(param_3), 1 < iVar1)) {
    QPen::QPen(aQStack_54,param_3);
    QPen::setBrush(aQStack_54,(QBrush *)(iVar7 + 0x24));
    QPen::setStyle(aQStack_54,1);
    (**(code **)(**(int **)(param_1 + 0x14) + 100))(*(int **)(param_1 + 0x14),param_2,aQStack_54);
    QPen::~QPen(aQStack_54);
  }
  QPen::brush();
  QPen::QPen(aQStack_68,param_3);
  if (*(int *)(local_6c + 4) - 0xfU < 3) {
    this = (QGradient *)QBrush::gradient((QBrush *)&local_6c);
    iVar7 = QGradient::coordinateMode(this);
    if (0 < iVar7) {
      iVar7 = QGradient::coordinateMode(this);
      if (iVar7 == 1) {
        FUN_41aee078(aQStack_54,local_6c + 0x18);
        pQVar2 = (QPainter *)QPaintEngine::painter(*(QPaintEngine **)(param_1 + 0x14));
        QPainter::device(pQVar2);
        uVar3 = FUN_41b70f0e();
        pQVar2 = (QPainter *)QPaintEngine::painter(*(QPaintEngine **)(param_1 + 0x14));
        QPainter::device(pQVar2);
        uVar4 = FUN_41b70f16();
        fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        iVar7 = QGradient::coordinateMode(this);
        if (iVar7 != 2) goto LAB_41b70b88;
        FUN_41aee078((QTransform *)aQStack_54,local_6c + 0x18);
        QVectorPath::controlPointRect(param_2);
        local_64 = extraout_s0;
        local_60 = extraout_s1;
        local_5c = extraout_s2;
        local_58 = extraout_s3;
        QTransform::translate((QTransform *)aQStack_54,extraout_s0,extraout_s1);
        fVar8 = local_5c;
        fVar9 = local_58;
      }
      QTransform::scale((QTransform *)aQStack_54,fVar8,fVar9);
      QBrush::setTransform((QBrush *)&local_6c,(QTransform *)aQStack_54);
      QPen::setBrush(aQStack_68,(QBrush *)&local_6c);
      piVar5 = *(int **)(param_1 + 0x14);
      pcVar6 = *(code **)(*piVar5 + 100);
      param_3 = aQStack_68;
      goto LAB_41b70b30;
    }
  }
LAB_41b70b88:
  piVar5 = *(int **)(param_1 + 0x14);
  pcVar6 = *(code **)(*piVar5 + 100);
LAB_41b70b30:
  (*pcVar6)(piVar5,param_2,param_3);
  QPen::~QPen(aQStack_68);
  QBrush::~QBrush((QBrush *)&local_6c);
  return;
}
