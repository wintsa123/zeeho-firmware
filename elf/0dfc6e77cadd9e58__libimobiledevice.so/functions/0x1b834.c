// 功能：实现 afc_make_directory：处理相关业务逻辑；调用 FUN_0001aee0、strlen、FUN_0001af10、FUN_0001b044、FUN_0001b3ec，根据条件分支处理，返回处理结果。
// 名称：afc_make_directory
// 地址：0x1b834
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_make_directory(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if (param_1 == 0) {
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
