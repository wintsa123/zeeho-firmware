// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099ab8、FUN_00099e58、FUN_00099c28、FUN_00099c64、FUN_0009acb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c79c
// 地址：0x9c79c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009c79c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  void *__ptr;
  void *__ptr_00;
  bool bVar2;
  uint local_358;
  uint local_354;
  undefined4 local_350;
  undefined1 auStack_34c [20];
  int local_338;
  undefined1 auStack_328 [384];
  undefined1 auStack_1a8 [388];

  FUN_00099ab8(param_1,auStack_34c);
  if (param_4 < 1) {
    bVar2 = param_4 == 0 && 0 < *(int *)(param_1 + 0xb0);
  }
  else {
    bVar2 = false;
    local_338 = param_4;
  }
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 0x80;
  uVar1 = FUN_00099e58(param_1,auStack_34c,param_2,param_3);
  __ptr = (void *)FUN_00099c28(param_1,auStack_34c,auStack_1a8,&local_354,param_3);
  __ptr_00 = (void *)FUN_00099c64(param_1,auStack_34c,uVar1,auStack_328,&local_358,param_3);
  FUN_0009acb0(param_1,auStack_34c,param_2,param_3,bVar2,__ptr_00,uVar1,local_358,__ptr,&local_350);
  FUN_00099714(param_1,__ptr,local_350);
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0x7f;
  if (0x180 < local_358) {
    free(__ptr_00);
  }
  if (local_354 < 0x181) {
    return;
  }
  free(__ptr);
  return;
}
