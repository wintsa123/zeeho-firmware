// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::QTransform、QBrush::gradient、FUN_41b5fb14、QGradient::setCoordinateMode、QBrush::QBrush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b882dc
// 地址：0x41b882dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b882dc(QBrush *param_1,QBrush *param_2,float *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c0;
  undefined4 local_bc;
  QArrayData *local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  QTransform aQStack_9c [44];
  undefined1 auStack_70 [44];
  QTransform aQStack_44 [44];

  QTransform::QTransform(aQStack_9c,param_3[2],0.0,0.0,param_3[3],*param_3,param_3[1]);
  puVar1 = (undefined4 *)QBrush::gradient(param_2);
  local_c0 = *puVar1;
  local_bc = puVar1[1];
  FUN_41b5fb14(&local_b8,puVar1 + 2);
  local_b4 = puVar1[3];
  uStack_b0 = puVar1[4];
  uStack_ac = puVar1[5];
  uStack_a8 = puVar1[6];
  local_a4 = puVar1[7];
  local_a0 = puVar1[8];
  QGradient::setCoordinateMode((QGradient *)&local_c0,0);
  QBrush::QBrush(param_1,(QGradient *)&local_c0);
  FUN_41aee078(auStack_70,*(int *)param_1 + 0x18);
  QTransform::operator*(aQStack_44,aQStack_9c);
  QBrush::setTransform(param_1,aQStack_44);
  iVar2 = FUN_41ad6ab4(local_b8);
  if (iVar2 == 0) {
    QArrayData::deallocate(local_b8,0x14,4);
  }
  return param_1;
}
