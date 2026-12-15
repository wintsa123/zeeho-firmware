// 功能：实现 hal_mpt_SetPowerTracking：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x463c、0x10000、0x44f0，返回处理结果。
// 名称：hal_mpt_SetPowerTracking
// 地址：0xaa47c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint hal_mpt_SetPowerTracking(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x463c) + 0x30) & 1;
  if ((uVar1 == 0) || ((*(uint *)(param_1 + 0x18) & 0x10000) == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x71d7) = 0;
    return uVar1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x71d7) = 1;
  return uVar1;
}
