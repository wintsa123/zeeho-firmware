// 功能：解码 QUOTED-PRINTABLE/Base64 编码的 vCard 数据并累计写入照片文件，处理非法字符。
// 名称：FUN_000500a0
// 地址：0x500a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int FUN_000500a0(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte abStack_10020 [65536];

  if (param_2 != 0) {
    uVar6 = 0;
    iVar5 = 0;
    do {
      uVar2 = (uint)*param_1;
      uVar4 = uVar2 - 10 & 0xff;
      if (0x16 < uVar4) {
        if (uVar2 != 0x3d) goto LAB_000500da;
        if (DAT_0015949c - 2 < 2) {
          DAT_0015949c = DAT_0015949c + 1;
          goto LAB_00050122;
        }
LAB_0005018c:
        DAT_0015949c = 99;
LAB_00050194:
        bw_debug(0,"BASE64_DECODER_INVALID [%02x]",*param_1);
        param_2 = iVar5;
        break;
      }
      if (-1 < (int)((0x400009U >> uVar4) << 0x1f)) {
LAB_000500da:
        bVar1 = "ccccccccccccccccccccccccccccccccccccccccccc>ccc?456789:;<=ccccccc"[uVar2];
        uVar2 = (uint)bVar1;
        if (uVar2 == 99) goto LAB_0005018c;
        if (DAT_0015949c < 4) {
          switch(DAT_0015949c) {
          case 1:
            DAT_0015949c = 2;
            bVar3 = (byte)((int)uVar2 >> 4) | DAT_0015949d << 2;
            DAT_0015949d = bVar1;
            break;
          case 2:
            DAT_0015949c = 3;
            bVar3 = (byte)((int)uVar2 >> 2) | DAT_0015949d << 4;
            DAT_0015949d = bVar1;
            break;
          case 3:
            DAT_0015949c = 0;
            bVar3 = bVar1 | DAT_0015949d << 6;
            break;
          default:
            DAT_0015949c = 1;
            DAT_0015949d = bVar1;
            goto LAB_00050122;
          }
        }
        else {
          if (DAT_0015949c == 99) goto LAB_00050194;
          bVar3 = 0;
        }
        uVar2 = uVar6 + 1;
        abStack_10020[uVar6] = bVar3;
        if (uVar2 < 0x10000) {
          uVar6 = uVar2;
        }
        else {
          uVar6 = 0;
          pbapc_save_photo(abStack_10020,uVar2 & 0xffff);
        }
      }
LAB_00050122:
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
    } while (param_2 != iVar5);
    if (uVar6 != 0) {
      pbapc_save_photo(abStack_10020,uVar6 & 0xffff);
    }
  }
  return param_2;
}
