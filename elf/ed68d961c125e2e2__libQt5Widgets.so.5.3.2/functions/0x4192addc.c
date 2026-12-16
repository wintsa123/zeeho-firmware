// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192acf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192addc
// 地址：0x4192addc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192addc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(char *)(param_1 + 0x330) != '\0') {
    FUN_4192acf4();
  }
  iVar4 = *(int *)(param_1 + 0x338);
  iVar5 = 0;
  iVar3 = *(int *)(iVar4 + 4) + -1;
  while( true ) {
    while( true ) {
      if (iVar3 < iVar5) {
        return -1;
      }
      iVar1 = iVar5 + iVar3 >> 1;
      iVar2 = *(int *)(iVar4 + 0xc) + iVar1 * 8;
      iVar6 = *(int *)(iVar4 + iVar2 + 4);
      if (iVar6 <= param_2) break;
      iVar3 = iVar1 + -1;
    }
    if (param_2 < (int)((*(uint *)(iVar4 + iVar2) & 0xfffff) + iVar6)) break;
    iVar5 = iVar1 + 1;
  }
  return iVar1;
}
