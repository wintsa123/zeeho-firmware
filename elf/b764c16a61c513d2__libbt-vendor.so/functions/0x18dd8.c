// 功能：实现 RtbAddTail：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RtbAddTail
// 地址：0x18dd8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int RtbAddTail(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((uint)(*(int *)(param_1 + 0x10) - iVar1) < param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = iVar1 + param_2;
  *(uint *)(param_1 + 0x18) = param_2 + *(int *)(param_1 + 0x18);
  return iVar1;
}
