// 功能：实现 atapiReadCapacity：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiReadCapacity
// 地址：0x118a4
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiReadCapacity(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [2];
  char local_6a;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffd,param_1,8,0x1e);
  *puVar1 = 0x25;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
  if ((-1 < iVar2) && (local_6a != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_6c,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
