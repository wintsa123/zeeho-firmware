// 功能：实现 afc_remove_path：清理、释放相关资源或注销对象；调用 FUN_0001aee0、strlen、FUN_0001af10、FUN_0001b044、FUN_0001b3ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_remove_path
// 地址：0x1b6f6
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_remove_path(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if ((((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) || (param_1[1] == 0)) ||
     (*param_1 == 0)) {
    iVar1 = 7;
  }
  else {
    FUN_0001aee0();
    strlen(param_2);
    iVar1 = FUN_0001af10(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0001b044(param_1,0,local_1c);
      if (iVar1 == 1) {
        iVar1 = 0x21;
      }
      FUN_0001b3ec(param_1);
    }
    else {
      iVar1 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return iVar1;
}
