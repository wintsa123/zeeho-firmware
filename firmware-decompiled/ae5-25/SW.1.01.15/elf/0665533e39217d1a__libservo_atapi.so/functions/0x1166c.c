// 功能：实现 atapiRead12：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiRead12
// 地址：0x1166c
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiRead12(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffd,param_3,param_2 << 0xb,0x1e);
  *puVar1 = 0xa8;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x18);
  puVar1[7] = (char)((uint)param_2 >> 0x10);
  puVar1[8] = (char)((uint)param_2 >> 8);
  puVar1[5] = (char)param_1;
  puVar1[9] = (char)param_2;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
