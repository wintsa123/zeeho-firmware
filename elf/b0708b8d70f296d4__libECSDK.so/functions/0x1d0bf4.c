// 功能：实现 lh_num_items：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：lh_num_items
// 地址：0x1d0bf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong lh_num_items(_LHASH *lh)

{
  ulong uVar1;

  uVar1 = 0;
  if (lh != (_LHASH *)0x0) {
    uVar1 = lh->num_items;
  }
  return uVar1;
}
