// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4154a8f8
// 地址：0x4154a8f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a8f8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = param_2;
  while ((piVar3 = piVar2 + 1, *piVar2 == 0 ||
         (iVar1 = (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar2,1), iVar1 != 0))) {
    piVar2 = piVar3;
    if (param_2 + 0x80 == piVar3) {
      return 1;
    }
  }
  return 0;
}
