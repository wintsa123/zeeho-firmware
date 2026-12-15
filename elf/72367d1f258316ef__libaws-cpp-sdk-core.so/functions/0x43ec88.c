// 功能：创建 HEADERS 或 PUSH_PROMISE 帧对象：校验流 ID、关联流 ID，分配 0x4c 字节结构与 0x80 字节头块缓冲，保存头列表引用、END_STREAM/PUSH 参数及 priority 字段，失败时释放
// 名称：FUN_0043ec88
// 地址：0x43ec88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0043ec88(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
                undefined1 param_6,undefined4 *param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x1f9);
  }
  if ((param_2 != 1) && (param_2 != 5)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("frame_type == AWS_H2_FRAME_T_HEADERS || frame_type == AWS_H2_FRAME_T_PUSH_PROMISE"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x1fa);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x1fb);
  }
  iVar1 = aws_h2_validate_stream_id(param_3);
  if (iVar1 == 0) {
    if ((param_2 == 5) && (iVar1 = aws_h2_validate_stream_id(param_8), iVar1 != 0)) {
      iVar1 = 0;
    }
    else if ((param_7 == (undefined4 *)0x0) ||
            (iVar1 = aws_h2_validate_stream_id(*param_7), iVar1 == 0)) {
      iVar1 = aws_mem_calloc(param_1,1,0x4c);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar2 = aws_byte_buf_init(iVar1 + 0x34,param_1,0x80);
        if (iVar2 == 0) {
          if (param_2 == 1) {
            *(undefined1 *)(iVar1 + 0x21) = param_6;
            if (param_7 != (undefined4 *)0x0) {
              *(undefined1 *)(iVar1 + 0x22) = 1;
              uVar3 = param_7[1];
              *(undefined4 *)(iVar1 + 0x24) = *param_7;
              *(undefined4 *)(iVar1 + 0x28) = uVar3;
            }
          }
          else {
            *(undefined4 *)(iVar1 + 0x2c) = param_8;
          }
          FUN_0043e648(iVar1,param_1,param_2,&DAT_0065c020,param_3);
          aws_http_headers_acquire(param_4);
          *(int *)(iVar1 + 0x1c) = param_4;
          *(undefined1 *)(iVar1 + 0x20) = param_5;
        }
        else {
          FUN_0043ee4c(iVar1);
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
