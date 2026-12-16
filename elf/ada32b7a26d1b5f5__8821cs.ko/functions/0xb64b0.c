// 功能：实现 rtl8821cs_update_interrupt_mask：设置、写入或发送数据；调用 rtl8821cs_update_himr，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821cs_update_interrupt_mask
// 地址：0xb64b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_update_interrupt_mask(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  if (param_2 != 0) {
    *(uint *)(iVar1 + 0x833c) = *(uint *)(iVar1 + 0x833c) | param_2;
  }
  if (param_3 != 0) {
    *(uint *)(iVar1 + 0x833c) = *(uint *)(iVar1 + 0x833c) & ~param_3;
  }
  rtl8821cs_update_himr(param_1,*(undefined4 *)(iVar1 + 0x833c),0x833c,iVar1,param_4);
  return;
}
