// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eddc
// 地址：0x1eddc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001eddc(undefined4 param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;

  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    piVar1 = *(int **)((int)param_2 + 4);
    uVar4 = *(undefined4 *)((int)param_2 + 0xc);
    pvVar3 = *(void **)((int)param_2 + 0x10);
    if (piVar1 != (int *)0x0) {
      piVar2 = piVar1;
      do {
        piVar2[-0xe] = 0;
        piVar2 = (int *)*piVar2;
      } while (piVar1 != piVar2);
    }
    free(param_2);
    FUN_0001eddc(param_1,uVar4);
    param_2 = pvVar3;
  } while (pvVar3 != (void *)0x0);
  return;
}
