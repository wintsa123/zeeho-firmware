// 功能：实现 service_disable_bypass_ssl：清理、释放相关资源或注销对象；调用 idevice_connection_disable_bypass_ssl，操作全局量 DAT_000247fc，根据条件分支处理，读写参数对象字段。
// 名称：service_disable_bypass_ssl
// 地址：0x1863c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 service_disable_bypass_ssl(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = idevice_connection_disable_bypass_ssl();
  if (iVar1 + 7U < 8) {
    return *(undefined4 *)(&DAT_000247fc + (iVar1 + 7U) * 4);
  }
  return 0xffffff00;
}
