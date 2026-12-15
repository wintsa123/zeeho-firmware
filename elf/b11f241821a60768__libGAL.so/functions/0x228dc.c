// 功能：实现 gcoSURF_SetRotation：设置、写入或发送数据；操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3。
// 名称：gcoSURF_SetRotation
// 地址：0x228dc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetRotation(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 6) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x3c) = param_2;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  DAT_00055534 = DAT_00055534 + 2;
  return uVar1;
}
