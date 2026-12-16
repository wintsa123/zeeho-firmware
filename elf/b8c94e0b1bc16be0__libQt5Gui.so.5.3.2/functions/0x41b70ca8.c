// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、VectorSignedToFloat、FUN_41b70bb8、QPen::brush、QBrush::~QBrush，操作全局量 LAB_41b70eb6、LAB_41b70df8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b70ca8
// 地址：0x41b70ca8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70ca8(int *param_1,float *param_2,int *param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  QPainter *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  QPen *this;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  QPen aQStack_88 [4];
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;

  if (param_1[1] == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b70ec8);
    (*pcVar1)();
  }
  if (*(int *)(param_1[1] + 0xe8) == 1) {
    local_5c = *param_2;
    fVar8 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
    local_58 = param_2[1] - fVar8 * 0.015625;
    local_54 = (float)VectorSignedToFloat(param_3[2],(byte)(in_fpscr >> 0x16) & 3);
    local_50 = (float)VectorSignedToFloat(param_3[1] + *param_3,(byte)(in_fpscr >> 0x16) & 3);
    local_54 = local_54 * 0.015625;
    local_50 = local_50 * 0.015625;
    FUN_41b70bb8(param_1,(QBrush *)&local_5c);
  }
  iVar6 = param_1[1];
  if (iVar6 != 0) {
    iVar6 = iVar6 + -4;
  }
  this = (QPen *)(iVar6 + 0x20);
  QPen::brush();
  iVar6 = *(int *)((int)local_5c + 4);
  QBrush::~QBrush((QBrush *)&local_5c);
  if (2 < iVar6 - 0xfU) {
LAB_41b70eb6:
    (**(code **)(*(int *)param_1[5] + 0x44))((int *)param_1[5],param_2,param_3);
    return;
  }
  QPen::QPen(aQStack_88,this);
  QPen::brush();
  puVar2 = (undefined4 *)QBrush::gradient((QBrush *)&local_5c);
  local_80 = *puVar2;
  local_7c = puVar2[1];
  FUN_41b5fb14(auStack_78,puVar2 + 2);
  local_74 = puVar2[3];
  uStack_70 = puVar2[4];
  uStack_6c = puVar2[5];
  uStack_68 = puVar2[6];
  local_64 = puVar2[7];
  local_60 = puVar2[8];
  QBrush::~QBrush((QBrush *)&local_5c);
  iVar6 = QGradient::coordinateMode((QGradient *)&local_80);
  if (iVar6 < 1) {
    FUN_41b4ce1a(auStack_78);
    QPen::~QPen(aQStack_88);
    goto LAB_41b70eb6;
  }
  QPen::brush();
  FUN_41aee078((QBrush *)&local_5c,local_84 + 0x18);
  QBrush::~QBrush((QBrush *)&local_84);
  iVar6 = QGradient::coordinateMode((QGradient *)&local_80);
  if (iVar6 == 1) {
    pQVar3 = (QPainter *)QPaintEngine::painter((QPaintEngine *)param_1[5]);
    QPainter::device(pQVar3);
    uVar4 = FUN_41b70f0e();
    pQVar3 = (QPainter *)QPaintEngine::painter((QPaintEngine *)param_1[5]);
    QPainter::device(pQVar3);
    uVar5 = FUN_41b70f16();
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    iVar6 = QGradient::coordinateMode((QGradient *)&local_80);
    if (iVar6 != 2) goto LAB_41b70df8;
    fVar8 = (float)VectorSignedToFloat(param_3[2],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(*param_3 + param_3[1] + 0x40,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar8 * 0.015625;
    fVar7 = fVar7 * 0.015625;
    fVar9 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
    QTransform::translate((QTransform *)&local_5c,*param_2,param_2[1] - fVar9 * 0.015625);
  }
  QTransform::scale((QTransform *)&local_5c,fVar8,fVar7);
LAB_41b70df8:
  QGradient::setCoordinateMode((QGradient *)&local_80,0);
  QBrush::QBrush((QBrush *)&local_84,(QGradient *)&local_80);
  QBrush::setTransform((QBrush *)&local_84,(QTransform *)&local_5c);
  QPen::setBrush(this,(QBrush *)&local_84);
  (**(code **)(*param_1 + 0x7c))(param_1);
  (**(code **)(*(int *)param_1[5] + 0x44))((int *)param_1[5],param_2,param_3);
  QPen::operator=(this,aQStack_88);
  (**(code **)(*param_1 + 0x7c))(param_1);
  QBrush::~QBrush((QBrush *)&local_84);
  FUN_41b4ce1a(auStack_78);
  QPen::~QPen(aQStack_88);
  return;
}
