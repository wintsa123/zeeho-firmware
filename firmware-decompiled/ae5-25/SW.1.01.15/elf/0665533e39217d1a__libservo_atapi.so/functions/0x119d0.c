// 功能：实现 atapiPreventAllowMediumRemoval：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：atapiPreventAllowMediumRemoval
// 地址：0x119d0
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int atapiPreventAllowMediumRemoval(char param_1,char param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [2];
  char local_72;

  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffe,0,0,0x1e);
  *puVar1 = 0x1e;
  puVar1[4] = param_2 + param_1 * '\x02';
  iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
  if ((-1 < iVar2) && (local_72 != '\0')) {
    ReqSense_flag = 1;
    memcpy(ReqSenseBuffer,auStack_74,0x4c);
    iVar2 = -2;
  }
  return iVar2;
}
