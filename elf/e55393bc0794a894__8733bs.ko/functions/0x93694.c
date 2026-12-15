// 功能：实现 c2h_iqk_offload：处理相关业务逻辑；调用 _rtw_get_passing_time_ms、printk、rtw_sctx_done，使用字符串 "%s%sRTW: IQK offload finish in %dms "，根据条件分支处理，读写参数对象字段。
// 名称：c2h_iqk_offload
// 地址：0x93694
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void c2h_iqk_offload(int param_1)

{
  undefined4 uVar1;
  int local_c [2];

  local_c[0] = *(int *)(param_1 + 0x44f0) + 0xa2e0;
  if (3 < rtw_drv_log_level) {
    uVar1 = _rtw_get_passing_time_ms(*(undefined4 *)(*(int *)(param_1 + 0x44f0) + 0xa2e0));
    printk("%s%sRTW: IQK offload finish in %dms\n",&_LC2,&_LC2,uVar1);
  }
  rtw_sctx_done(local_c);
  return;
}
