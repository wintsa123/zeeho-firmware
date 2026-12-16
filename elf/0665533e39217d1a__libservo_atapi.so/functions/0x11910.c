// 功能：实现 atapiReadCd：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiReadCd
// 地址：0x11910
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiReadCd(undefined4 param_1,int param_2,byte param_3,byte param_4,byte param_5,
               undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;

  if (param_5 == 0) {
    iVar2 = 0x930;
  }
  else {
    iVar2 = 0x990;
  }
  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffd,param_6,param_2 * iVar2,0x1e);
  *puVar1 = 0xbe;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x10);
  puVar1[7] = (char)((uint)param_2 >> 8);
  puVar1[1] = param_3 & 0x1c;
  puVar1[5] = (char)param_1;
  puVar1[8] = (char)param_2;
  puVar1[9] = param_4 & 0xfe;
  puVar1[10] = param_5 & 7;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
