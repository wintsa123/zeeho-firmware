// 功能：实现 mobilebackup2_client_free：清理、释放相关资源或注销对象；调用 FUN_00018b1c、FUN_00018940、free，根据条件分支处理，返回处理结果。
// 名称：mobilebackup2_client_free
// 地址：0x1ec5c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilebackup2_client_free(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    if (*param_1 != 0) {
      FUN_00018b1c(*param_1,0,param_3,param_4,param_4);
      iVar1 = FUN_00018940(*param_1);
      if (6 < iVar1 + 6U) {
        iVar1 = -0x100;
      }
    }
    free(param_1);
  }
  return iVar1;
}
