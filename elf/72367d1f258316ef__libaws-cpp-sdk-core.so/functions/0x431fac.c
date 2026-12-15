// 功能：执行 H1 流跨线程工作任务：持锁取当前流状态后，把本线程排队的 chunk 链表、trailer 指针和待处理窗口/字节数并入流对象，清除已调度标志；按需触发连接写出发送与读取消息处理，并调用 FUN_00431996 累加流窗口/进度
// 名称：FUN_00431fac
// 地址：0x431fac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431fac(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;

  uVar2 = FUN_00431f58(param_2);
  if (param_3 == 0) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 5 < uVar4)) {
      (**(code **)*piVar3)(piVar3,6,0x805,"id=%p: Running stream cross-thread work task.",param_2);
    }
    FUN_00431f70(param_2);
    *(byte *)(param_2 + 0x1b0) = *(byte *)(param_2 + 0x1b0) & 0xfe;
    iVar6 = *(int *)(param_2 + 0x1a4);
    iVar5 = FUN_004319f2(param_2 + 400);
    bVar8 = iVar5 == 0;
    FUN_00431d74(param_2 + 0x140,param_2 + 400);
    *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_2 + 0x1a0);
    *(undefined4 *)(param_2 + 0x1a0) = 0;
    bVar1 = *(byte *)(param_2 + 0x1b0);
    iVar5 = *(int *)(param_2 + 0x1a8);
    iVar7 = *(int *)(param_2 + 0x1ac);
    *(undefined8 *)(param_2 + 0x1a8) = 0;
    FUN_00431f8e(param_2);
    if (((char)((bVar1 & 3) >> 1) != '\0') && ((*(byte *)(param_2 + 0x188) & 1) != 1)) {
      *(byte *)(param_2 + 0x188) = *(byte *)(param_2 + 0x188) | 1;
      bVar8 = true;
    }
    if ((bVar8) && (iVar6 == 1)) {
      aws_h1_connection_try_write_outgoing_stream(uVar2);
    }
    uVar9 = FUN_00431996(*(undefined4 *)(param_2 + 0x180),*(undefined4 *)(param_2 + 0x184),iVar5,
                         iVar7);
    *(undefined8 *)(param_2 + 0x180) = uVar9;
    if ((iVar7 != 0 || iVar5 != 0) && (iVar6 == 1)) {
      aws_h1_connection_try_process_read_messages(uVar2);
    }
  }
  aws_http_stream_release(param_2);
  return;
}
