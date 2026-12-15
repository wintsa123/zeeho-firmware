// 功能：校验 aws_string 结构：指针非空、长度字段不等于 -1 时对象不落在非法自引用地址，且数据末尾处应有 NUL 结束符。
// 名称：FUN_005648cc
// 地址：0x5648cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005648cc(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 4) != -1 && (param_1 == -8)) ||
      (*(char *)(*(int *)(param_1 + 4) + param_1 + 8) != '\0')))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
