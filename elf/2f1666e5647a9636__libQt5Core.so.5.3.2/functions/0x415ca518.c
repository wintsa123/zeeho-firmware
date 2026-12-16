// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415ca486、FUN_414d7bdc，返回处理结果，反编译提示：通过 *piVar2 + 0x18 处的函数指针间接调用。
// 名称：FUN_415ca518
// 地址：0x415ca518
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ca518(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;

  uVar4 = param_1;
  uStack_1c = param_2;
  piVar1 = (int *)FUN_415ca486(param_2);
  pcVar3 = *(code **)(*piVar1 + 0xc);
  piVar2 = (int *)FUN_415ca486(param_2);
  (**(code **)(*piVar2 + 0x18))(&uStack_1c,piVar2,param_3,*(code **)(*piVar2 + 0x18),uVar4);
  (*pcVar3)(param_1,piVar1,&uStack_1c);
  FUN_414d7bdc(&uStack_1c);
  return param_1;
}
