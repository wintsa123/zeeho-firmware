// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0008e768
// 地址：0x8e768
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e768(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 != (char *)0x0) {
    iVar4 = 0;
    iVar5 = *param_1;
    iVar3 = param_1[1] + -1;
    while (iVar4 <= iVar3) {
      iVar2 = iVar4 + iVar3 >> 1;
      iVar1 = strcmp(param_2,*(char **)(iVar5 + iVar2 * 8));
      if (iVar1 == 0) {
        return *(undefined4 *)(iVar5 + iVar2 * 8 + 4);
      }
      if (iVar1 < 0) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    }
  }
  return 0;
}
