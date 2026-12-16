// 功能：实现 dfb_pixel_to_components：处理相关业务逻辑；操作全局量 LAB_0007821c、LAB_00078382，根据条件分支处理，读写参数对象字段，使用常量 0x211780、0x7fff、0x3ff。
// 名称：dfb_pixel_to_components
// 地址：0x78174
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_pixel_to_components
               (int param_1,uint param_2,byte *param_3,byte *param_4,byte *param_5,byte *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;

  *param_3 = 0xff;
  if (param_1 == 0x211780) {
    if (param_2 >> 0xf == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = 0xff;
    }
    *param_3 = bVar3;
LAB_0007821c:
    *param_4 = (byte)((param_2 & 0x7fff) >> 0xc) | (byte)((param_2 >> 10) << 3);
    *param_5 = (byte)((param_2 & 0x3ff) >> 7) | (byte)((param_2 >> 5) << 3);
    *param_6 = (byte)((param_2 & 0x1f) >> 2) | (byte)(param_2 << 3);
    return;
  }
  bVar3 = (byte)param_2;
  bVar1 = (byte)(param_2 >> 8);
  bVar2 = (byte)(param_2 >> 0x10);
  bVar5 = (byte)(param_2 >> 0x18);
  if (param_1 < 0x211781) {
    if (param_1 == 0x20079d) {
      *param_4 = (byte)((param_2 & 0x1f) >> 2) | (byte)(param_2 << 3);
      *param_5 = (byte)((param_2 & 0x3ff) >> 7) | (byte)((param_2 >> 5) << 3);
      *param_6 = (byte)((param_2 & 0x7fff) >> 0xc) | (byte)((param_2 >> 10) << 3);
      return;
    }
    if (0x20079d < param_1) {
      if (param_1 == 0x200806) {
        *param_4 = bVar3;
        *param_5 = bVar1;
        *param_6 = bVar5;
        return;
      }
      if (param_1 == 0x200808) {
        *param_4 = bVar1;
        *param_5 = bVar3;
        *param_6 = bVar2;
        return;
      }
      if (param_1 == 0x200801) {
        *param_4 = (byte)((param_2 & 0xffff) >> 0xd) | (byte)((param_2 >> 0xb) << 3);
        *param_5 = (byte)((param_2 & 0x7ff) >> 9) | (byte)((param_2 >> 5) << 2);
        *param_6 = (byte)((param_2 & 0x1f) >> 2) | (byte)(param_2 << 3);
        return;
      }
      goto LAB_00078382;
    }
    if (param_1 == 0x20061b) {
LAB_0007839a:
      *param_4 = bVar1 & 0xf | (byte)(((param_2 & 0xffff) >> 8) << 4);
      *param_5 = (byte)((param_2 & 0xff) >> 4) | bVar3 & 0xf0;
      *param_6 = bVar3 & 0xf | (byte)((param_2 & 0xff) << 4);
      return;
    }
    if (0x20061b < param_1) {
      if (param_1 == 0x20079c) goto LAB_0007821c;
      goto LAB_00078382;
    }
    if (param_1 != -0x7fbe73f3) {
      if (param_1 == 0x100407) {
        bVar1 = (&DAT_000a6a6c)[(param_2 & 0x1f) >> 2];
        bVar3 = (&DAT_000a6a74)[param_2 & 3];
        *param_4 = (&DAT_000a6a6c)[(param_2 & 0xff) >> 5];
        *param_5 = bVar1;
        *param_6 = bVar3;
        return;
      }
      goto LAB_00078382;
    }
    bVar5 = ~bVar5;
  }
  else {
    if (param_1 == 0x400c03) goto LAB_000782d2;
    if (param_1 < 0x400c04) {
      if (param_1 == 0x214612) {
        uVar4 = (param_2 & 0xfffff) >> 0xc;
        *param_3 = (byte)uVar4 | (byte)(uVar4 << 4);
        goto LAB_0007839a;
      }
      if (param_1 < 0x214613) {
        if (param_1 == 0x212711) {
          *param_3 = (&DAT_000a6a74)[param_2 >> 0xe];
          *param_4 = (byte)((param_2 & 0x3fff) >> 0xb) | (byte)((param_2 >> 9) << 3);
          *param_5 = (byte)((param_2 & 0x1ff) >> 6) | (byte)((param_2 >> 4) << 3);
          *param_6 = bVar3 & 0xf | (byte)((param_2 & 0xff) << 4);
          return;
        }
      }
      else {
        if (param_1 == 0x214613) {
          uVar4 = (param_2 & 0xfffff) >> 0xc;
          *param_4 = (byte)uVar4 | (byte)(uVar4 << 4);
          *param_5 = bVar1 & 0xf | (byte)(((param_2 & 0xffff) >> 8) << 4);
          *param_6 = (byte)((param_2 & 0xff) >> 4) | bVar3 & 0xf0;
          *param_3 = bVar3 & 0xf | (byte)((param_2 & 0xff) << 4);
          return;
        }
        if (param_1 == 0x300c02) goto LAB_000782d2;
      }
LAB_00078382:
      *param_4 = 0;
      *param_5 = 0;
      *param_6 = 0;
      return;
    }
    if (param_1 != 0x418c15) {
      if (param_1 == 0x418c25) {
        *param_3 = bVar5;
        *param_6 = bVar2;
        *param_5 = bVar1;
        *param_4 = bVar3;
        return;
      }
      if (param_1 == 0x418c04) {
        *param_3 = bVar5;
        goto LAB_000782d2;
      }
      goto LAB_00078382;
    }
  }
  *param_3 = bVar5;
LAB_000782d2:
  *param_4 = bVar2;
  *param_5 = bVar1;
  *param_6 = bVar3;
  return;
}
