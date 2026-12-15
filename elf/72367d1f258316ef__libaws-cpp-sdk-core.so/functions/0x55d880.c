// 功能：在现有长度基础上相对扩充字节缓冲区容量：先做加法溢出检查，再调用 aws_byte_buf_reserve 预留所需容量。
// 名称：aws_byte_buf_reserve_relative
// 地址：0x55d880
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_reserve_relative(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;

  if (param_1[3] == 0) {
    uVar2 = FUN_0055ad98(0x22);
  }
  else {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 == '\x01') {
      local_c = 0;
      iVar3 = FUN_0055b082(*param_1,param_2,&local_c);
      if (iVar3 == 0) {
        uVar2 = aws_byte_buf_reserve(param_1,local_c);
      }
      else {
        cVar1 = aws_byte_buf_is_valid(param_1);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,0x32c);
        }
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = FUN_0055ad98(0x22);
    }
  }
  return uVar2;
}
