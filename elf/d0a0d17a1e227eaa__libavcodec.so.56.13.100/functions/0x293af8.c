// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x430、0x750、0x2d0，返回处理结果。
// 名称：FUN_00293af8
// 地址：0x293af8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

char FUN_00293af8(int param_1,int param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + (param_2 + 0x430) * 4);
  iVar5 = *(int *)(param_1 + 0x750);
  cVar3 = *(char *)(iVar5 + (iVar4 - *(int *)(param_1 + 0x2d0)));
  cVar1 = *(char *)(iVar5 + ((iVar4 + -1) - *(int *)(param_1 + 0x2d0)));
  cVar2 = *(char *)(iVar4 + iVar5 + -1);
  *param_3 = iVar4 + iVar5;
  if (cVar1 == cVar3) {
    cVar3 = cVar2;
  }
  return cVar3;
}
