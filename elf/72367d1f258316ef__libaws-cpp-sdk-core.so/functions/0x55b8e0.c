// 功能：校验字节缓冲区结构：指针非空，容量与已写长度、数据指针组合自洽，有写数据时必须有数据指针，合法返回1否则0。
// 名称：aws_byte_buf_is_valid
// 地址：0x55b8e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_byte_buf_is_valid(uint *param_1)

{
  undefined1 uVar1;

  if ((param_1 == (uint *)0x0) ||
     ((((param_1[2] != 0 || (*param_1 != 0)) || (param_1[1] != 0)) &&
      (((param_1[2] == 0 || (param_1[2] < *param_1)) || ((param_1[2] != 0 && (param_1[1] == 0)))))))
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
