// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_000844c8、DAT_00084594，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a8e8
// 地址：0x1a8e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001a8e8(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte abStack_14c [104];
  ushort auStack_e4 [104];

  memcpy(auStack_e4,&DAT_000844c8,0xca);
  memcpy(abStack_14c,&DAT_00084594,0x65);
  iVar1 = 0;
  iVar3 = 100;
  iVar4 = 0;
  do {
    iVar2 = iVar3 + iVar1 >> 1;
    if ((param_1 << 3 | 7) < (uint)*(ushort *)((int)auStack_e4 + (iVar3 + iVar1 & 0xfffffffeU))) {
      iVar3 = iVar2 + -1;
      iVar2 = iVar4;
    }
    else {
      iVar1 = iVar2 + 1;
    }
    iVar4 = iVar2;
  } while (iVar1 <= iVar3);
  if ((int)param_1 <= (int)((auStack_e4[iVar2] & 7) + (uint)(auStack_e4[iVar2] >> 3))) {
    param_1 = (uint)abStack_14c[iVar2];
  }
  return param_1;
}
