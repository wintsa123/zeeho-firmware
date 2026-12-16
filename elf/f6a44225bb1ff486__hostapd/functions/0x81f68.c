// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081d0a、FUN_00081f14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00081f68
// 地址：0x81f68
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00081f68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined8 uVar2;

  uVar2 = FUN_00081d0a(*(undefined4 *)(param_1 + 8),param_3,param_3,param_4,param_4);
  bVar1 = (int)uVar2 != 0;
  if (bVar1) {
    FUN_00081f14(param_1,param_2,(int)((ulonglong)uVar2 >> 0x20));
  }
  return bVar1;
}
