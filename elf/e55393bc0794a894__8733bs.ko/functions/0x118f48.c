// 功能：实现 mp_stop_test：清理、释放相关资源或注销对象；调用 rtw_indicate_disconnect、rtw_get_stainfo、rtw_free_stainfo、rtw_mi_update_iface_status、_rtw_memset，根据条件分支处理，读写参数对象字段。
// 名称：mp_stop_test
// 地址：0x118f48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void mp_stop_test(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  if (*(int *)(param_1 + 0x3000) == 1) {
    *(undefined1 *)(param_1 + 0x3179) = 0;
    *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
    uStack_10 = param_4;
    if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
      rtw_indicate_disconnect(param_1,0);
      iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0x109);
      if (iVar1 != 0) {
        rtw_free_stainfo(param_1,iVar1);
      }
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x3004);
      rtw_mi_update_iface_status(param_1 + 0x18);
      _rtw_memset(param_1 + 0x9c,0,0x400);
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffeffff;
      rtw_mi_update_iface_status(param_1 + 0x18,0x10000);
      *(undefined4 *)(param_1 + 0xa14) = 0;
    }
    __local_bh_enable_ip(0x118f7e,0x200);
  }
  return;
}
