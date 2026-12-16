// 功能：实现 lockdownd_client_free：清理、释放相关资源或注销对象；调用 lockdownd_stop_session、property_list_service_client_free、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lockdownd_client_free
// 地址：0x1e7b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 lockdownd_client_free(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1[2] != 0) {
      lockdownd_stop_session();
    }
    if ((*param_1 == 0) || (iVar1 = property_list_service_client_free(), iVar1 != 0)) {
      uVar2 = 0xffffff00;
    }
    else {
      uVar2 = 0;
    }
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
    }
    if ((void *)param_1[3] != (void *)0x0) {
      free((void *)param_1[3]);
    }
    if ((void *)param_1[4] != (void *)0x0) {
      free((void *)param_1[4]);
    }
    free(param_1);
  }
  return uVar2;
}
