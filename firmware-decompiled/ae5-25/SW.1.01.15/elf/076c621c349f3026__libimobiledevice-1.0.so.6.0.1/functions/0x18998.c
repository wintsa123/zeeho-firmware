// 功能：实现 property_list_service_disable_ssl：清理、释放相关资源或注销对象；调用 service_disable_ssl，操作全局量 DAT_00024830，根据条件分支处理，读写参数对象字段。
// 名称：property_list_service_disable_ssl
// 地址：0x18998
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 property_list_service_disable_ssl(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = service_disable_ssl();
  if (iVar1 + 7U < 8) {
    return *(undefined4 *)(&DAT_00024830 + (iVar1 + 7U) * 4);
  }
  return 0xffffff00;
}
