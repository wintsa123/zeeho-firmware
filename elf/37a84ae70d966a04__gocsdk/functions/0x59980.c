// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0007ee74、FUN_00069634、FUN_00059954、FUN_0007c398，根据条件分支处理，返回处理结果。
// 名称：FUN_00059980
// 地址：0x59980
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00059980(void)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(0x17c);
  FUN_0007ee74();
  iVar2 = FUN_00069634();
  *(int *)((int)pvVar1 + 0x178) = iVar2;
  if (iVar2 == 0) {
    FUN_00059954(pvVar1);
    return (void *)0x0;
  }
  iVar2 = FUN_0007c398(4000,2);
  *(int *)((int)pvVar1 + 0x174) = iVar2;
  if (iVar2 == 0) {
    FUN_00059954(pvVar1);
    return (void *)0x0;
  }
  *(undefined2 *)((int)pvVar1 + 0x150) = 0;
  return pvVar1;
}
