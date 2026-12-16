// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150a0d6、FUN_4150af4a，读写参数对象字段。
// 名称：FUN_41507ea0
// 地址：0x41507ea0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41507ea0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  *param_1 = uVar1;
  FUN_4150a0d6(param_1 + 1,param_2 + 1,param_3,uVar1,param_4);
  FUN_4150a0d6(param_1 + 2,param_2 + 2);
  FUN_4150af4a(param_1 + 3,param_2 + 3);
  FUN_4150af4a(param_1 + 4,param_2 + 4);
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  QString::operator=((QString *)(param_1 + 8),(QString *)(param_2 + 8));
  QString::operator=((QString *)(param_1 + 9),(QString *)(param_2 + 9));
  QString::operator=((QString *)(param_1 + 10),(QString *)(param_2 + 10));
  param_1[0xb] = param_2[0xb];
  FUN_4150a0d6(param_1 + 0xd,param_2 + 0xd);
  param_1[0xc] = param_2[0xc];
  return param_1;
}
