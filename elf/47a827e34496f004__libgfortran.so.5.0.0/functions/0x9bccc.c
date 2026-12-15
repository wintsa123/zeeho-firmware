// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099ab8、FUN_00099e58、FUN_00099c28、FUN_00099c64、FUN_0009acb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009bccc
// 地址：0x9bccc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009bccc(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_4e0;
  uint local_4dc;
  uint local_4d8;
  int local_4d4;
  int local_4d0;
  undefined1 auStack_4cc [16];
  int local_4bc;
  undefined1 auStack_4a8 [384];
  undefined1 auStack_328 [384];
  undefined1 auStack_1a8 [388];

  uVar2 = *(undefined4 *)(param_1 + 0xb0);
  iVar3 = *(int *)(*(int *)(param_1 + 0x9c) + 0x7c);
  *(undefined4 *)(param_1 + 0xb0) = 1;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 0x80;
  if (iVar3 == 0) {
    uVar4 = 0x2c;
  }
  else {
    uVar4 = 0x3b;
  }
  FUN_00099ab8(param_1,auStack_4cc);
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 0x80;
  uVar1 = FUN_00099e58(param_1,auStack_4cc,param_2,param_3);
  __ptr = (void *)FUN_00099c28(param_1,auStack_4cc,auStack_328,&local_4dc,param_3);
  __ptr_00 = (void *)FUN_00099c28(param_1,auStack_4cc,auStack_1a8,&local_4d8,param_3);
  __ptr_01 = (void *)FUN_00099c64(param_1,auStack_4cc,uVar1,auStack_4a8,&local_4e0,param_3);
  FUN_0009acb0(param_1,auStack_4cc,param_2,param_3,0,__ptr_01,uVar1,local_4e0,__ptr,&local_4d4);
  FUN_0009acb0(param_1,auStack_4cc,param_2 + (param_4 >> 1),param_3,0,__ptr_01,uVar1,local_4e0,
               __ptr_00,&local_4d0);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e)) {
    FUN_0009bc84(param_1,local_4bc * 2 - (local_4d4 + local_4d0));
  }
  FUN_000996ec(param_1,0x28);
  FUN_00099714(param_1,__ptr,local_4d4);
  FUN_000996ec(param_1,uVar4);
  FUN_00099714(param_1,__ptr_00,local_4d0);
  FUN_000996ec(param_1,0x29);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0x7f;
  if (0x180 < local_4e0) {
    free(__ptr_01);
  }
  if (0x180 < local_4dc) {
    free(__ptr);
  }
  if (local_4d8 < 0x181) {
    return;
  }
  free(__ptr_00);
  return;
}
