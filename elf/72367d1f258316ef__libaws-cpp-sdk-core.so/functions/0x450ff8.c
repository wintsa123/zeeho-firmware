// 功能：调用 memset 按字节填充内存。
// 名称：aws_hpack_context_init
// 地址：0x450ff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_context_init
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  memset(param_1,0,0x2c);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[8] = 0x1000;
  param_1[4] = 0x200;
  uVar1 = aws_mem_calloc(param_2,param_1[4],0x14);
  param_1[3] = uVar1;
  aws_hash_table_init(param_1 + 9,param_2,0x200,0x450dff,0x450e3b,0,0);
  aws_hash_table_init(param_1 + 10,param_2,0x200,aws_hash_byte_cursor_ptr,aws_byte_cursor_eq,0,0);
  return;
}
