// 功能：数组列表字符串元素比较器：接收两个元素指针，指针相同返回0，任一为空按 -1/1 处理，否则分别解引用取出 aws_string 指针调用 aws_string_compare 返回排序结果。
// 名称：aws_array_list_comparator_string
// 地址：0x56e258
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_array_list_comparator_string(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == param_2) {
    uVar1 = 0;
  }
  else if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = aws_string_compare(*param_1,*param_2);
  }
  return uVar1;
}
