// 功能：实现 property_list_service_enable_ssl：初始化、分配或创建对象并建立所需关联；调用 service_enable_ssl，操作全局量 DAT_00028a9a，根据条件分支处理，读写参数对象字段。
// 名称：property_list_service_enable_ssl
// 地址：0x23484
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int property_list_service_enable_ssl(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = service_enable_ssl();
    if (iVar1 + 4U < 5) {
      iVar1 = (int)*(short *)(&DAT_00028a9a + (iVar1 + 4U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
