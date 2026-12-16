// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a20c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41506a34
// 地址：0x41506a34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41506a34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  FUN_4150a20c(param_1,0x40,param_3,param_4,param_4);
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)(iVar1 + *(int *)(iVar2 + 4) * 4 + iVar2);
    while ((undefined4 *)(iVar2 + iVar1) != puVar3) {
      puVar3 = puVar3 + -1;
      *puVar3 = param_2;
    }
  }
  return param_1;
}
