// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、memcpy、FUN_00063324，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00067628
// 地址：0x67628
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00067628(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  undefined4 *puVar4;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return -0x3e6;
  }
  __dest = (void *)((uint)*(byte *)(param_1 + 0x15b0) * 0xc0 + param_1 + 0x808);
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar4 = param_2 + 2;
  param_2[1] = 0;
  *param_2 = 0;
  iVar1 = FUN_0009a1c8(puVar4);
  if (*(int *)(param_1 + (*(byte *)(param_1 + 0x15b0) + 0x572) * 4 + 4) != 0) {
    memcpy(__dest,(void *)(param_1 + 0x8cc),0xc0);
    *(undefined4 *)(param_1 + (*(byte *)(param_1 + 0x15b0) + 0x574) * 4 + 4) = 1;
  }
  if (iVar1 < 1) {
    iVar3 = -0x3d6;
  }
  else {
    iVar3 = FUN_00063324(*(undefined4 *)(param_1 + 0x8c8),
                         (uint)*(byte *)(param_1 + 0x15b0) * 0xbfc + param_1 + 0x990,param_2,__dest,
                         *(undefined4 *)(param_1 + 0x15c8),param_4);
    if (iVar3 == 0) {
      *(undefined1 *)((uint)*(byte *)(param_1 + 0x15b0) * 0xbfc + param_1 + 0x991) = 1;
      iVar2 = param_2[9];
      goto joined_r0x00067698;
    }
  }
  iVar2 = param_2[9];
joined_r0x00067698:
  if (iVar2 == 0) {
    FUN_0009a184(puVar4,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(puVar4,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = FUN_0009a1c8(puVar4);
  if (iVar1 < iVar1 - iVar2) {
    iVar3 = -0x3d6;
    *(undefined1 *)((uint)*(byte *)(param_1 + 0x15b0) * 0xbfc + param_1 + 0x991) = 0;
  }
  *param_3 = *param_3 - (iVar1 - iVar2);
  return iVar3;
}
