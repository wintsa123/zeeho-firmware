// 功能：实现 rtl8733b_rxdesc2attribute：处理相关业务逻辑；调用 _rtw_memset，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_rxdesc2attribute
// 地址：0xb2066
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_rxdesc2attribute(ushort *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  _rtw_memset(param_1,0,0x8c,param_4,param_4);
  *(undefined1 *)(param_1 + 0x1d) = 7;
  *param_1 = (ushort)*param_2 & 0x3fff;
  uVar1 = param_2[2] >> 0x1a & 4;
  *(char *)(param_1 + 0x1f) = (char)uVar1;
  if (uVar1 == 0) {
    *(char *)(param_1 + 0xb) = (char)((*param_2 & 0x7fff) >> 0xe);
    *(char *)((int)param_1 + 0x17) = (char)((*param_2 & 0xffff) >> 0xf);
    *(char *)((int)param_1 + 3) = (char)((*(ushort *)((int)param_2 + 2) & 0xf) << 3);
    *(char *)((int)param_1 + 0x13) = (char)((*param_2 & 0x7fffff) >> 0x14);
    *(char *)(param_1 + 4) = (char)((*param_2 & 0xffffff) >> 0x17);
    *(byte *)(param_1 + 2) = *(byte *)((int)param_2 + 3) & 3;
    *(byte *)(param_1 + 1) = ((byte)(*param_2 >> 0x18) & 7) >> 2;
    *(byte *)(param_1 + 9) = (((byte)(*param_2 >> 0x18) ^ 8) & 0xf) >> 3;
    *(byte *)((int)param_1 + 9) = (byte)(param_2[1] >> 8) & 0xf;
    *(char *)((int)param_1 + 7) = (char)((param_2[1] & 0x3fff) >> 0xd);
    *(byte *)((int)param_1 + 0xb) = ((byte)(param_2[1] >> 0x18) & 7) >> 2;
    *(byte *)((int)param_1 + 0xf) = ((byte)(param_2[1] >> 0x18) & 0xf) >> 3;
    param_1[6] = (ushort)param_2[2] & 0xfff;
    *(char *)(param_1 + 7) = (char)((param_2[2] & 0xffff) >> 0xc);
    *(byte *)(param_1 + 0x1c) = (byte)param_2[3] & 0x7f;
    *(char *)(param_1 + 0x24) = (char)((param_2[1] & 0xffff) >> 0xf);
    *(byte *)(param_1 + 0x25) = (byte)(param_2[4] >> 8) & 1;
    *(byte *)((int)param_1 + 0x49) = ((byte)(param_2[2] >> 0x18) & 0x7f) >> 5;
    *(uint *)(param_1 + 0x26) = param_2[5];
    *(char *)(param_1 + 0x44) = (char)((param_2[1] & 0xffffff) >> 0x17);
    *(char *)((int)param_1 + 0x89) = (char)((param_2[1] & 0x1fffff) >> 0x14);
  }
  return;
}
