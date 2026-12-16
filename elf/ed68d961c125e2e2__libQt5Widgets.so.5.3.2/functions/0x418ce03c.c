// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::red、__aeabi_idiv、QColor::setRed、QColor::green、QColor::setGreen，读写参数对象字段。
// 名称：FUN_418ce03c
// 地址：0x418ce03c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418ce03c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar1 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  iVar6 = 0xff - param_5;
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar4;
  *(short *)(param_1 + 3) = (short)uVar5;
  iVar2 = QColor::red();
  iVar3 = QColor::red();
  __aeabi_idiv(param_5 * iVar2,0xff);
  __aeabi_idiv(iVar6 * iVar3,0xff);
  QColor::setRed((int)param_1);
  iVar2 = QColor::green();
  iVar3 = QColor::green();
  __aeabi_idiv(param_5 * iVar2,0xff);
  __aeabi_idiv(iVar3 * iVar6,0xff);
  QColor::setGreen((int)param_1);
  iVar2 = QColor::blue();
  iVar3 = QColor::blue();
  __aeabi_idiv(param_5 * iVar2,0xff);
  __aeabi_idiv(iVar3 * iVar6,0xff);
  QColor::setBlue((int)param_1);
  return param_1;
}
