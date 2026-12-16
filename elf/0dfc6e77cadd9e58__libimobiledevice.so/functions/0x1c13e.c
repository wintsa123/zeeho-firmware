// 功能：实现 afc_remove_path_and_contents：清理、释放相关资源或注销对象；调用 FUN_0001aee0、strlen、FUN_0001af10、FUN_0001b044、FUN_0001b3ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_remove_path_and_contents
// 地址：0x1c13e
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_remove_path_and_contents(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if ((((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) || (param_1[1] == 0)) ||
     (*param_1 == 0)) {
    uVar2 = 7;
  }
  else {
    FUN_0001aee0();
    strlen(param_2);
    iVar1 = FUN_0001af10(param_1);
    if (iVar1 == 0) {
      uVar2 = FUN_0001b044(param_1,0,local_1c);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar2 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar2;
}
