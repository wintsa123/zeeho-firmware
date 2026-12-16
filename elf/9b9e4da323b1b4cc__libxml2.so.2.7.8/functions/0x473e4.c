// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000473e4
// 地址：0x473e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000473e4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*param_1 + 4);
    while ((*param_1 != iVar2 &&
           (iVar1 = (*(code *)param_1[2])(*(undefined4 *)(iVar2 + 8),param_2), 0 < iVar1))) {
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  return iVar2;
}
