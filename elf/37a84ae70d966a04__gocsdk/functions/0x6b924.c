// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006b6d0、realloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b924
// 地址：0x6b924
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006b924(int *param_1,int param_2)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;

  if (*(int *)(param_1[0x10] + 8) != param_2) {
    param_2 = FUN_0006b6d0();
  }
  sVar1 = (param_2 + 1) * 4;
  pvVar2 = realloc((void *)*param_1,sVar1);
  *param_1 = (int)pvVar2;
  pvVar2 = realloc((void *)param_1[1],sVar1 - 4);
  param_1[1] = (int)pvVar2;
  pvVar2 = realloc((void *)param_1[0xd],sVar1);
  param_1[0xd] = (int)pvVar2;
  if (*param_1 == 0) {
    param_2 = 0;
  }
  else if (param_1[1] == 0 || pvVar2 == (void *)0x0) {
    param_2 = 0;
  }
  iVar3 = param_1[4];
  if (iVar3 < param_2) {
    sVar1 = (param_2 - iVar3) * 4;
    memset((void *)(*param_1 + iVar3 * 4),0,sVar1);
    memset((void *)(param_1[1] + param_1[4] * 4),0,sVar1);
    memset((void *)(param_1[0xd] + param_1[4] * 4),0,sVar1);
  }
  param_1[4] = param_2;
  return param_2;
}
