// 功能：实现 atapiSendKey：设置、写入或发送数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiSendKey
// 地址：0x110a8
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiSendKey(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffe,param_4,param_5,0);
  *puVar1 = 0xa3;
  puVar1[8] = (char)((ushort)param_5 >> 8);
  puVar1[7] = param_1;
  puVar1[9] = (char)param_5;
  puVar1[10] = param_2;
  puVar1[0xb] = param_3;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
