// 功能：Huffman 编码写位辅助：把待编码符号按 code 与 bit 长度写入状态缓冲，容量不足时经错误桩返回错误；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00544aaa
// 地址：0x544aaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00544aaa(int *param_1,int param_2,byte param_3)

{
  sbyte sVar1;
  undefined4 uVar2;
  byte bVar3;
  byte local_9;

  if (*(uint *)(param_1[1] + 8) <= *(uint *)param_1[1]) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->output_buf->len < state->output_buf->capacity",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x3c);
  }
  if (param_3 == 0) {
    uVar2 = FUN_00544940(0xc00);
  }
  else {
    local_9 = param_3;
    do {
      do {
        if (local_9 == 0) {
          return 0;
        }
        bVar3 = *(byte *)((int)param_1 + 9);
        if (local_9 <= *(byte *)((int)param_1 + 9)) {
          bVar3 = local_9;
        }
        sVar1 = 0x20 - local_9;
        *(byte *)(param_1 + 2) =
             (byte)((uint)(param_2 << sVar1) >>
                   ((uint)DAT_006876b4 - (uint)*(byte *)((int)param_1 + 9) & 0xff)) |
             *(byte *)(param_1 + 2);
        local_9 = local_9 - bVar3;
        *(byte *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) - bVar3;
      } while (*(char *)((int)param_1 + 9) != '\0');
      aws_byte_buf_write_u8(param_1[1],(char)param_1[2]);
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)(param_1 + 2) = 0;
    } while ((*(int *)param_1[1] != *(int *)(param_1[1] + 8)) ||
            (*(byte *)(*param_1 + 0xc) = local_9, local_9 == 0));
    *(uint *)(*param_1 + 8) =
         (uint)(param_2 << bVar3 + sVar1) >> ((uint)DAT_006876b4 - (uint)local_9 & 0xff);
    uVar2 = FUN_00544940(4);
  }
  return uVar2;
}
