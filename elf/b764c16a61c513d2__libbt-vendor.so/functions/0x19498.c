// 功能：实现 skb_trim：处理相关业务逻辑；调用 skb_get_data_length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：skb_trim
// 地址：0x19498
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 skb_trim(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = skb_get_data_length();
  uVar2 = iVar1 - param_2;
  if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < uVar2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar2;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar2;
  return 1;
}
