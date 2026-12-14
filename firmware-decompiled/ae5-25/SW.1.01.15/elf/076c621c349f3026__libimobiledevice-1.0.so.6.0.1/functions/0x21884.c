// 功能：实现 companion_proxy_client_free：清理、释放相关资源或注销对象；调用 FUN_00022d04、FUN_00022d00、property_list_service_client_free、free，操作全局量 DAT_000266a0，根据条件分支处理，读写参数对象字段。
// 名称：companion_proxy_client_free
// 地址：0x21884
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 companion_proxy_client_free(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *param_1;
    *param_1 = 0;
    if (param_1[1] != 0) {
      FUN_00022d04();
      FUN_00022d00(param_1[1]);
      param_1[1] = 0;
    }
    iVar1 = property_list_service_client_free(uVar2);
    if (iVar1 + 6U < 7) {
      uVar2 = *(undefined4 *)(&DAT_000266a0 + (iVar1 + 6U) * 4);
    }
    else {
      uVar2 = 0xffffff00;
    }
    free(param_1);
  }
  return uVar2;
}
