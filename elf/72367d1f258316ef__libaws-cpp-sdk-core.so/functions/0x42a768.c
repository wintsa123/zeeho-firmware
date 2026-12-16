// 功能：连接跨线程工作任务：成功进入后清除调度标志，把新建流链表整体拼接到待发送流链表，解锁后若此前队列非空则调用 aws_h1_connection_try_write_outgoing_stream 继续发送
// 名称：FUN_0042a768
// 地址：0x42a768
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042a768(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  if (param_3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x801,"id=%p: Running connection cross-thread work task.",param_2);
    }
    aws_h1_connection_lock_synced_data(param_2);
    *(byte *)(param_2 + 0x1a4) = *(byte *)(param_2 + 0x1a4) & 0xfe;
    iVar3 = FUN_004292b0(param_2 + 0x18c);
    FUN_00429b2c(param_2 + 0xd0,param_2 + 0x18c);
    aws_h1_connection_unlock_synced_data(param_2);
    if (iVar3 == 0) {
      aws_h1_connection_try_write_outgoing_stream(param_2);
    }
  }
  return;
}
