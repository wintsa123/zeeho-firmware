// 功能：实现 lockdownd_client_free：清理、释放相关资源或注销对象；调用 property_list_service_client_free、lockdownd_stop_session、free，操作全局量 LAB_000191ae、LAB_000191a6，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_client_free
// 地址：0x1918c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_client_free(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_1[2] == 0) {
    uVar2 = 0xffffff00;
    if (*param_1 == 0) goto LAB_000191ae;
    iVar1 = property_list_service_client_free();
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_000191a6;
    }
LAB_000191c8:
    uVar2 = 0xffffff00;
  }
  else {
    lockdownd_stop_session();
    if (*param_1 == 0) goto LAB_000191c8;
    iVar1 = property_list_service_client_free();
    uVar2 = 0;
    if (iVar1 != 0) goto LAB_000191c8;
  }
LAB_000191a6:
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
LAB_000191ae:
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return uVar2;
}
