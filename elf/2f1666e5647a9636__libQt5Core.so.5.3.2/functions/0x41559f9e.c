// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、QNonContiguousByteDevice::readProgress，读写参数对象字段，返回处理结果。
// 名称：FUN_41559f9e
// 地址：0x41559f9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41559f9e(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;

  iVar1 = param_1[4] + param_3;
  iVar2 = param_1[5] + param_4 + (uint)CARRY4(param_1[4],param_3);
  param_1[4] = iVar1;
  param_1[5] = iVar2;
  (**(code **)(*param_1 + 0x40))();
  QNonContiguousByteDevice::readProgress(CONCAT44(extraout_r1,param_1),CONCAT44(iVar2,iVar1));
  return 1;
}
