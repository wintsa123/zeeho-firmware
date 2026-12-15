// 功能：实现 service_disable_ssl：清理、释放相关资源或注销对象；调用 idevice_connection_disable_ssl，操作全局量 DAT_000255e4，根据条件分支处理，读写参数对象字段。
// 名称：service_disable_ssl
// 地址：0x1a870
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int service_disable_ssl(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = idevice_connection_disable_ssl();
    if (iVar1 + 6U < 7) {
      iVar1 = (int)*(short *)(&DAT_000255e4 + (iVar1 + 6U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
