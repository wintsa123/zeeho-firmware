// 功能：实现 atapiGetConfiguration：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。
// 名称：atapiGetConfiguration
// 地址：0x116f4
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiGetConfiguration(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffd,param_4,param_3,0x1e);
  *puVar1 = 0x46;
  puVar1[2] = (char)((uint)param_2 >> 8);
  puVar1[7] = (char)((uint)param_3 >> 8);
  puVar1[1] = param_1 & 3;
  puVar1[3] = (char)param_2;
  puVar1[8] = (char)param_3;
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
