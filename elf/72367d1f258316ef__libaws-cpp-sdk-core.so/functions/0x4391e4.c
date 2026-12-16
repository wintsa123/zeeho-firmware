// 功能：处理 HTTP/2 处理器在通道某个方向上的关闭：记录方向与错误，读方向时清理待处理流、发送排队 GOAWAY 并写出待发帧，再完成槽关闭；写方向时保存错误与延迟关闭标志并发送 GOAWAY
// 名称：FUN_004391e4
// 地址：0x4391e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004391e4(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  char *pcVar8;

  iVar6 = *(int *)(param_1 + 0xc);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
    pcVar7 = *(code **)*piVar2;
    if (param_3 == 0) {
      pcVar8 = "read";
    }
    else {
      pcVar8 = "write";
    }
    uVar4 = aws_error_name(param_4);
    (*pcVar7)(piVar2,6,0x801,"id=%p: Channel shutting down in %s direction with error code %d (%s)."
              ,iVar6,pcVar8,param_4,uVar4);
  }
  if (param_3 == 0) {
    FUN_004342e2(iVar6,1,0,0,param_4);
    cVar1 = FUN_00433054(iVar6 + 0x294);
    if (cVar1 != '\x01') {
      while (cVar1 = FUN_00433054(iVar6 + 0x294), cVar1 != '\x01') {
        iVar5 = FUN_004336ac(iVar6 + 0x294);
        FUN_00438cb8(iVar6,*(undefined4 *)(iVar5 + -0xc),*(undefined1 *)(iVar5 + -0x10),iVar5 + -8);
        aws_mem_release(*(undefined4 *)(iVar6 + 0x18),(undefined1 *)(iVar5 + -0x10));
      }
      aws_h2_try_write_outgoing_frames(iVar6);
    }
    if (*(int *)(iVar6 + 500) == 0x7fffffff) {
      if (param_4 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      FUN_00438cb8(iVar6,uVar4,0,0);
      aws_h2_try_write_outgoing_frames(iVar6);
    }
    aws_channel_slot_on_handler_shutdown_complete(param_2,0,param_4,param_5);
  }
  else {
    *(int *)(iVar6 + 0x200) = param_4;
    *(char *)(iVar6 + 0x204) = param_5;
    *(undefined1 *)(iVar6 + 0x205) = 1;
    if (((param_5 == '\0') && (*(char *)(iVar6 + 0x141) == '\0')) &&
       (*(char *)(iVar6 + 0x142) == '\x01')) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x801,"id=%p: %s",iVar6,
                   "HTTP/2 handler will finish shutdown once GOAWAY frame is written");
      }
    }
    else {
      FUN_004393b0(iVar6);
    }
  }
  return 0;
}
