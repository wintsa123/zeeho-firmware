// 功能：判断字符是否不属于数字、加号或减号，作为数值扫描谓词的取反结果。
// 名称：FUN_00369b04
// 地址：0x369b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00369b04(undefined4 param_1,byte param_2)

{
  undefined4 uVar1;

  if (((param_2 - 0x30 < 10) || (param_2 == 0x2b)) || (param_2 == 0x2d)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
