// 功能：实现 rtw_get_p2p_attr：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_p2p_attr
// 地址：0x256c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte * rtw_get_p2p_attr(char *param_1,byte *param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 local_2c [2];

  local_2c[0] = 0x99a6f50;
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if ((((param_1 != (char *)0x0 && (byte *)0x6 < param_2) && (*param_1 == -0x23)) &&
      (iVar2 = _rtw_memcmp(param_1 + 2,local_2c), iVar2 == 1)) &&
     (pbVar4 = (byte *)(param_1 + 6), (byte *)0x8 < param_2)) {
    bVar1 = param_1[6];
    uVar5 = *(ushort *)(param_1 + 7) + 3 & 0xffff;
    pbVar3 = (byte *)(uVar5 + 6);
    while (pbVar3 <= param_2) {
      if (param_3 == bVar1) {
        if (param_4 != 0) {
          _rtw_memcpy(param_4,pbVar4,uVar5);
        }
        if (param_5 == (uint *)0x0) {
          return pbVar4;
        }
        *param_5 = uVar5;
        return pbVar4;
      }
      pbVar4 = pbVar4 + uVar5;
      if (param_2 < pbVar4 + (3 - (int)param_1)) {
        return (byte *)0x0;
      }
      bVar1 = *pbVar4;
      uVar5 = (uint)(ushort)(*(short *)(pbVar4 + 1) + 3U);
      pbVar3 = pbVar4 + ((uint)(ushort)(*(short *)(pbVar4 + 1) + 3U) - (int)param_1);
    }
  }
  return (byte *)0x0;
}
