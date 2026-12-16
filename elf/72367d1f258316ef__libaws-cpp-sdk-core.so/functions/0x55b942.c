// 功能：校验字节游标结构：长度非零时数据指针必须非空，结构自洽返回1否则返回0。
// 名称：aws_byte_cursor_is_valid
// 地址：0x55b942
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_byte_cursor_is_valid(int *param_1)

{
  undefined1 uVar1;

  if ((param_1 == (int *)0x0) ||
     ((*param_1 != 0 &&
      (((*param_1 == 0 || (param_1[1] == 0)) || ((*param_1 != 0 && (param_1[1] == 0)))))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
