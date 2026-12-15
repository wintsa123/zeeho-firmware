// 功能：实现 c2h_iqk_offload_wait：执行同步、等待或加解锁操作；调用 _rtw_get_current_time、rtw_sctx_wait，使用字符串 "c2h_iqk_offload_wait"，读写参数对象字段。
// 名称：c2h_iqk_offload_wait
// 地址：0x936e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void c2h_iqk_offload_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  uVar1 = _rtw_get_current_time();
  *(undefined4 *)(iVar2 + 0xa2e0) = uVar1;
  *(undefined4 *)(iVar2 + 0xa2e4) = param_2;
  *(undefined4 *)(iVar2 + 0xa2e8) = 0xffffffff;
  rtw_sctx_wait(iVar2 + 0xa2e0,"c2h_iqk_offload_wait",0xffffffff,iVar2 + 0xa2e0,param_4);
  return;
}
