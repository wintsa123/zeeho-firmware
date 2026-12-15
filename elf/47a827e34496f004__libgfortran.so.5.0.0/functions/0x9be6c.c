// 功能：实现 thunk_FUN_0009b3d4：处理相关业务逻辑；调用 FUN_00099e58、FUN_00099c28、FUN_00099c64、FUN_0009acb0、FUN_00099714，根据条件分支处理。
// 名称：thunk_FUN_0009b3d4
// 地址：0x9be6c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0009b3d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__ptr;
  void *__ptr_00;
  uint uStack_334;
  uint uStack_330;
  undefined4 uStack_32c;
  undefined1 auStack_328 [384];
  undefined1 auStack_1a8 [388];

  uVar1 = FUN_00099e58();
  __ptr = (void *)FUN_00099c28(param_1,param_2,auStack_1a8,&uStack_330,param_4);
  __ptr_00 = (void *)FUN_00099c64(param_1,param_2,uVar1,auStack_328,&uStack_334,param_4);
  FUN_0009acb0(param_1,param_2,param_3,param_4,0,__ptr_00,uVar1,uStack_334,__ptr,&uStack_32c);
  FUN_00099714(param_1,__ptr,uStack_32c);
  if (0x180 < uStack_334) {
    free(__ptr_00);
  }
  if (uStack_330 < 0x181) {
    return;
  }
  free(__ptr);
  return;
}
