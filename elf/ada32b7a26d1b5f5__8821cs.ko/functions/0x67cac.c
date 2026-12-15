// 功能：实现 _rtw_skb_copy：复制、移动或整理数据；调用 skb_copy，根据条件分支处理。
// 名称：_rtw_skb_copy
// 地址：0x67cac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_skb_copy(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;

  uVar1 = 0x2080020;
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    uVar1 = 0x24000c0;
  }
  uStack_8 = param_4;
  skb_copy(param_1,uVar1);
  return;
}
