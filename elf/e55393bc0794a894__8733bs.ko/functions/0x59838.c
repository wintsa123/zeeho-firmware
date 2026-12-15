// 功能：实现 rtw_set_xmit_block：设置、写入或发送数据；调用 __local_bh_enable_ip，读写参数对象字段。
// 名称：rtw_set_xmit_block
// 地址：0x59838
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_xmit_block(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(byte *)(iVar1 + 0xb70) = param_2 | *(byte *)(iVar1 + 0xb70);
  uStack_8 = param_4;
  __local_bh_enable_ip(0x59858,0x200);
  return;
}
