// 功能：实现 atapiInquiryCommand：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiInquiryCommand
// 地址：0x1141c
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiInquiryCommand(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_2,param_1,0x1e);
  *puVar1 = 0x12;
  puVar1[4] = (char)param_1;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
