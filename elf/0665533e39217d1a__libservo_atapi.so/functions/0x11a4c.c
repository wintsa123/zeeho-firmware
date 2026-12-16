// 功能：实现 atapiReportBusKey：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiReportBusKey
// 地址：0x11a4c
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiReportBusKey(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_2,8,0x1e);
  *puVar1 = 0xf0;
  puVar1[1] = 0xd2;
  puVar1[8] = (char)((uint)param_1 >> 8);
  puVar1[9] = (char)param_1;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
