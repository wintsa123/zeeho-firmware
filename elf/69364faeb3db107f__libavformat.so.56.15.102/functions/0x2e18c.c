// 功能：实现 avio_put_str16le：设置、写入或发送数据；调用 avio_wl16、av_log，使用字符串 "Invaid UTF8 sequence in avio_put_str16le "，并访问全局量 LAB_0002e1b8，根据条件分支处理。
// 名称：avio_put_str16le
// 地址：0x2e18c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_put_str16le(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  uVar1 = (uint)*param_2;
  if (uVar1 == 0) {
    avio_wl16();
    return 2;
  }
  iVar4 = 0;
  iVar5 = 0;
LAB_0002e1b8:
  param_2 = param_2 + 1;
  uVar2 = (uint)(0xfd < uVar1);
  if ((uVar1 & 0xc0) == 0x80) {
    uVar2 = 1;
  }
  if (uVar2 != 0) goto LAB_0002e1a4;
  uVar2 = uVar1 >> 1 & 0x40;
  pbVar3 = param_2;
  if ((uVar1 & uVar2) != 0) goto LAB_0002e1e2;
  uVar1 = uVar2 * 2 - 1 & uVar1;
LAB_0002e248:
  iVar5 = iVar5 + 2;
  avio_wl16(param_1,uVar1);
  goto LAB_0002e1b2;
LAB_0002e1e2:
  while( true ) {
    param_2 = pbVar3 + 1;
    uVar1 = (*pbVar3 - 0x80) + uVar1 * 0x40;
    if (*pbVar3 - 0x80 >> 6 != 0) break;
    if ((uVar1 & uVar2 << 5) == 0) {
      uVar1 = uVar1 & uVar2 * 0x40 - 1;
      if (uVar1 < 0x10000) goto LAB_0002e248;
      iVar5 = iVar5 + 4;
      avio_wl16(param_1,(uVar1 - 0x10000 & 0x3ffffff) >> 10 | 0xd800);
      avio_wl16(param_1,uVar1 & 0x3ff | 0xdc00);
      uVar1 = (uint)*param_2;
      if (uVar1 != 0) goto LAB_0002e1b8;
      goto LAB_0002e230;
    }
    uVar2 = uVar2 << 5;
    pbVar3 = param_2;
  }
LAB_0002e1a4:
  iVar4 = -0x16;
  av_log(param_1,0x10,"Invaid UTF8 sequence in avio_put_str16le\n",uVar2,param_4);
LAB_0002e1b2:
  uVar1 = (uint)*param_2;
  if (uVar1 == 0) {
LAB_0002e230:
    avio_wl16(param_1);
    if (iVar4 == 0) {
      iVar4 = iVar5 + 2;
    }
    return iVar4;
  }
  goto LAB_0002e1b8;
}
