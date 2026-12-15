// 功能：发送 PING ACK：调用 aws_h2_frame_new_ping(allocator,1,opaque) 创建 ACK 帧并加入出站队列，创建失败时记录错误并返回 H2 错误
// 名称：FUN_00436954
// 地址：0x436954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00436954(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  iVar1 = aws_h2_frame_new_ping(*(undefined4 *)(param_3 + 0x18),1,param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar4 = aws_last_error();
      uVar4 = aws_error_name(uVar4);
      (*pcVar5)(piVar2,2,0x801,"id=%p: Ping ACK frame failed to be sent, error %s",param_3,uVar4);
    }
    aws_h2err_from_last_error(param_1);
  }
  else {
    aws_h2_connection_enqueue_outgoing_frame(param_3,iVar1);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
