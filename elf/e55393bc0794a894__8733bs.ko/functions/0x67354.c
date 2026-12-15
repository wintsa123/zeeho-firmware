// 功能：实现 _rtw_skb_clone：复制、移动或整理数据；调用 skb_clone，根据条件分支处理。
// 名称：_rtw_skb_clone
// 地址：0x67354
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_skb_clone(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;

  uVar1 = 0x2080020;
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    uVar1 = 0x24000c0;
  }
  uStack_8 = param_4;
  skb_clone(param_1,uVar1);
  return;
}
