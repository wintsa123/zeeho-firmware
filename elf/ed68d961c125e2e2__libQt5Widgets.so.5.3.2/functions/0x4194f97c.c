// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4194f888、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194f97c
// 地址：0x4194f97c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194f97c(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *__src;
  undefined4 uVar4;

  puVar3 = (uint *)*param_1;
  param_2 = param_2 - (puVar3[3] + (int)puVar3);
  if (param_3 != 0) {
    uVar4 = *param_4;
    iVar2 = param_3 + puVar3[1];
    if ((1 < *puVar3) || ((int)(puVar3[2] & 0x7fffffff) < iVar2)) {
      FUN_4194f888(param_1,puVar3[1],iVar2,8);
    }
    iVar2 = *param_1;
    __src = (undefined4 *)(*(int *)(iVar2 + 0xc) + param_2 + iVar2);
    puVar1 = memmove(__src + param_3,__src,(*(int *)(iVar2 + 4) - (param_2 >> 2)) * 4);
    while (puVar1 != __src) {
      puVar1 = puVar1 + -1;
      *puVar1 = uVar4;
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
  }
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
