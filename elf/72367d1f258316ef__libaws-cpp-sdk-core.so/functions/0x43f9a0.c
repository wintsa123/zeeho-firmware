// 功能：创建 GOAWAY 帧：检查调试数据长度不超帧上限（超限则丢弃调试数据并告警），写入最后流 ID、错误码和可选调试数据
// 名称：aws_h2_frame_new_goaway
// 地址：0x43f9a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h2_frame_new_goaway
              (undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint local_4;

  iVar3 = FUN_0043f354();
  local_4 = param_4;
  if (iVar3 - 8U < param_4) {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x802), 2 < uVar5)) {
      (**(code **)*piVar4)
                (piVar4,3,0x802,
                 "Sending GOAWAY without debug-data. Debug-data size %zu exceeds internal limit of %zu"
                 ,param_4,iVar3 - 8U);
    }
    local_4 = 0;
  }
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("last_stream_id <= AWS_H2_STREAM_ID_MAX",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,1099);
  }
  iVar3 = FUN_0043f366(param_1,7,0,local_4 + 8,0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar5 = aws_byte_buf_write_be32(iVar3 + 0x1c,param_2);
    bVar1 = aws_byte_buf_write_be32(iVar3 + 0x1c,param_3);
    bVar2 = aws_byte_buf_write_from_whole_cursor(iVar3 + 0x1c,local_4,param_5);
    if ((((uVar5 & 1) != 0 & bVar1) != 0 & bVar2) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("writes_ok",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                       ,0x465);
    }
  }
  return iVar3;
}
