// 功能：实现 idevice_disconnect：清理、释放相关资源或注销对象；调用 idevice_connection_disable_ssl、usbmuxd_disconnect、close、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：idevice_disconnect
// 地址：0x182d4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_disconnect(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)((int)param_1 + 0xc) != 0) {
      idevice_connection_disable_ssl();
    }
    if (*(int *)((int)param_1 + 4) == 1) {
      uVar1 = 0;
      usbmuxd_disconnect(*(undefined4 *)((int)param_1 + 8));
    }
    else if (*(int *)((int)param_1 + 4) == 2) {
      uVar1 = 0;
      close(*(int *)((int)param_1 + 8));
    }
    else {
      uVar1 = 0xfffffffe;
    }
    free(param_1);
  }
  return uVar1;
}
