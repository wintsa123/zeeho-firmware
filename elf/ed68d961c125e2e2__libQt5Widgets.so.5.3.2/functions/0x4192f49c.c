// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4192f3fe、FUN_4187c924、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192f49c
// 地址：0x4192f49c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f49c(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  void *__src;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  FUN_4192f3fe();
  puVar3 = (uint *)*param_1;
  uVar6 = *param_3;
  uVar1 = puVar3[1];
  if ((1 < *puVar3) || ((int)(puVar3[2] & 0x7fffffff) <= (int)uVar1)) {
    FUN_4187c924(param_1,uVar1,uVar1 + 1,8);
  }
  iVar5 = *param_1;
  iVar4 = param_2 * 4 + *(int *)(iVar5 + 0xc);
  __src = (void *)(iVar5 + iVar4);
  memmove((void *)((int)__src + 4),__src,(*(int *)(iVar5 + 4) - ((param_2 << 2) >> 2)) * 4);
  iVar2 = *param_1;
  *(undefined4 *)(iVar5 + iVar4) = uVar6;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  return;
}
