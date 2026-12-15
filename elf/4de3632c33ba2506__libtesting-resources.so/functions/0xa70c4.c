// 功能：判断字符是否为通配符 '?' 或 '*'。
// 名称：FUN_000a70c4
// 地址：0xa70c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a70c4(undefined4 param_1,char param_2)

{
  undefined4 uVar1;

  if ((param_2 == '?') || (param_2 == '*')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
