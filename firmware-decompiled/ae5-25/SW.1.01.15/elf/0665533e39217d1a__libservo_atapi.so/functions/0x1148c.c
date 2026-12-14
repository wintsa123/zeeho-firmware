// 功能：实现 atapiStartStopUnit：初始化、分配或创建对象并建立所需关联；调用 atapiInitRequest、getODDdrv_fd、__android_log_print、ioctl、memcpy，使用字符串 "DiscATAPI"，根据条件分支处理，返回处理结果。
// 名称：atapiStartStopUnit
// 地址：0x1148c
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiStartStopUnit(byte param_1,char param_2,byte param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffe,0,0,0x1e);
  *puVar1 = 0x1b;
  puVar1[1] = param_1 & 1;
  puVar1[4] = (param_3 & 0xf) + param_2 * '\x10';
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
    iVar2 = -1;
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
    if ((-1 < iVar2) && (local_72 != '\0')) {
      ReqSense_flag = 1;
      memcpy(ReqSenseBuffer,auStack_74,0x4c);
      iVar2 = -2;
    }
  }
  return iVar2;
}
