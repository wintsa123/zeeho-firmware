// 功能：实现 restored_client_free：清理、释放相关资源或注销对象；调用 restored_goodbye、property_list_service_client_free、free、plist_free，操作全局量 DAT_000261a4、LAB_0001fb66，根据条件分支处理，返回处理结果。
// 名称：restored_client_free
// 地址：0x1fb48
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 restored_client_free(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    restored_goodbye();
    iVar1 = property_list_service_client_free(*param_1);
    if (iVar1 + 5U < 6) {
      uVar2 = *(undefined4 *)(&DAT_000261a4 + (iVar1 + 5U) * 4);
      goto LAB_0001fb66;
    }
  }
  uVar2 = 0xffffff00;
LAB_0001fb66:
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  if (param_1[3] != 0) {
    plist_free();
  }
  free(param_1);
  return uVar2;
}
