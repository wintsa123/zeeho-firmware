// 功能：实现 atapiReadToc：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiReadToc
// 地址：0x11814
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiReadToc(byte param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [2];
  char local_7a;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_bc,0xfffffffd,param_5,param_4,0x1e);
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  *puVar1 = 0x43;
  puVar1[7] = (char)((uint)param_4 >> 8);
  puVar1[2] = param_1 & 0xf;
  puVar1[6] = param_2;
  puVar1[8] = (char)param_4;
  puVar1[1] = uVar3;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_bc);
  if ((-1 < iVar2) && (local_7a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_7c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
