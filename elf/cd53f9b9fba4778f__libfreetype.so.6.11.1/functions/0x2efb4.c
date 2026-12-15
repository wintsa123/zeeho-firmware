// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002efb4
// 地址：0x2efb4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002efb4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x41) != '\0') {
    iVar1 = (int)*(short *)(iVar2 + 2);
    iVar3 = *(int *)(iVar2 + 4);
    iVar4 = *(int *)(iVar2 + 8);
    *(int *)(iVar3 + iVar1 * 8) = param_2 >> 10;
    *(int *)(iVar3 + iVar1 * 8 + 4) = param_3 >> 10;
    *(undefined1 *)(iVar4 + iVar1) = 1;
  }
  *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + 1;
  return;
}
