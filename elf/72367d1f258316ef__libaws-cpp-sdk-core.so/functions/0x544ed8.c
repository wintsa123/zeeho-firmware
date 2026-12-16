// 功能：Huffman 解码：从输入游标逐位走查找树生成符号并写入输出缓冲，校验非法码和容量；入参 param_1、param_2、param_3，主要调用 FUN_00544e30、FUN_00544940、aws_byte_buf_reserve_relative、aws_byte_buf_write_u8，返回状态码（0 成功、-1 失败等）。
// 名称：aws_huffman_decode
// 地址：0x544ed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_huffman_decode(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_21;
  int *local_20;
  int *local_1c;
  byte local_15;
  uint local_14;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0xda);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder->coder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0xdb);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_decode",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0xdc);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0xdd);
  }
  local_14 = *param_2 * 8 + (uint)*(byte *)(param_1 + 4);
  local_20 = param_1;
  local_1c = param_2;
  do {
    FUN_00544e30(&local_20);
    uVar3 = -(uint)DAT_006876b4 + 0x40;
    local_15 = (**(code **)(*param_1 + 4))
                         ((uint)param_1[2] >> (uVar3 & 0xff) | param_1[3] << (0x20 - uVar3 & 0xff) |
                          (uint)param_1[3] >> (-(uint)DAT_006876b4 + 0x20 & 0xff),&local_21,
                          *(undefined4 *)(*param_1 + 8));
    if (local_15 == 0) {
      if (local_14 < DAT_006876b4) {
        return 0;
      }
      uVar1 = FUN_00544940(0xc00);
      return uVar1;
    }
    if (local_14 < local_15) {
      return 0;
    }
    if (*param_3 == param_3[2]) {
      if ((char)param_1[1] == '\0') {
        uVar1 = FUN_00544940(4);
        return uVar1;
      }
      iVar2 = aws_byte_buf_reserve_relative(param_3,param_3[2]);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    local_14 = local_14 - local_15;
    uVar4 = param_1[2];
    uVar3 = (uint)local_15;
    param_1[2] = uVar4 << uVar3;
    param_1[3] = param_1[3] << uVar3 | uVar4 << (uVar3 - 0x20 & 0xff) |
                 uVar4 >> (0x20 - uVar3 & 0xff);
    *(byte *)(param_1 + 4) = (char)param_1[4] - local_15;
    aws_byte_buf_write_u8(param_3,local_21);
    if (local_14 == 0) {
      return 0;
    }
  } while( true );
}
