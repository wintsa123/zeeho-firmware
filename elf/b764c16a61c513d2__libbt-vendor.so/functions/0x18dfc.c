// 功能：实现 RtbRemoveTail：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RtbRemoveTail
// 地址：0x18dfc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 RtbRemoveTail(int param_1,uint param_2)

{
  if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - param_2;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - param_2;
  return 1;
}
