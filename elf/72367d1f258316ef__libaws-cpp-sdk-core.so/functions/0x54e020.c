// 功能：解析模板化端点值：调用路径解析得到结果并校验为字符串/可输出值；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_0054e020
// 地址：0x54e020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0054e020(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0054dcd0(*param_3,param_3[1],param_1,param_2,param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x3c03), 1 < uVar3)) {
      (**(code **)*piVar2)(piVar2,2,0x3c03,"Failed to resolve template value.");
    }
    uVar4 = FUN_0054c208(0x3c06);
  }
  return uVar4;
}
