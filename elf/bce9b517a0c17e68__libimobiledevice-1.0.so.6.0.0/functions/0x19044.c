// 功能：实现 lockdownd_client_free：清理、释放相关资源或注销对象；调用 property_list_service_client_free、lockdownd_stop_session、free，操作全局量 LAB_00019066、LAB_0001905e，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_client_free
// 地址：0x19044
// 组件：libimobiledevice-1.0.so.6.0.0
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
    if (*param_1 == 0) goto LAB_00019066;
    iVar1 = property_list_service_client_free();
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_0001905e;
    }
LAB_00019080:
    uVar2 = 0xffffff00;
  }
  else {
    lockdownd_stop_session();
    if (*param_1 == 0) goto LAB_00019080;
    iVar1 = property_list_service_client_free();
    uVar2 = 0;
    if (iVar1 != 0) goto LAB_00019080;
  }
LAB_0001905e:
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
LAB_00019066:
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return uVar2;
}
