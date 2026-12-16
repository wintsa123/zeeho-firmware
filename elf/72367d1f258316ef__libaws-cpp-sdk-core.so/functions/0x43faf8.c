// 功能：创建 WINDOW_UPDATE 帧：校验流 ID 与窗口增量非负，分配 4 字节负载并写入 31 位窗口增量
// 名称：aws_h2_frame_new_window_update
// 地址：0x43faf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h2_frame_new_window_update(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  if (param_2 < 0) {
    FUN_0043e1a4(0x22);
    iVar3 = 0;
  }
  else if (param_3 < 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x802,"Window increment size %u exceeds HTTP/2 max %u",param_3,0x7fffffff)
      ;
    }
    FUN_0043e1a4(0x22);
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0043f366(param_1,8,param_2,4,0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      uVar2 = aws_byte_buf_write_be32(iVar3 + 0x1c,param_3);
      if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("writes_ok",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x496);
      }
    }
  }
  return iVar3;
}
