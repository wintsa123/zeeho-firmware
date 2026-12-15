// 功能：实现 _rtw_skb_alloc：初始化、分配或创建对象并建立所需关联；调用 __netdev_alloc_skb，根据条件分支处理。
// 名称：_rtw_skb_alloc
// 地址：0x672e6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_skb_alloc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  uVar1 = 0x24000c0;
  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    uVar1 = 0x2080020;
  }
  __netdev_alloc_skb(0,param_1,uVar1);
  return;
}
