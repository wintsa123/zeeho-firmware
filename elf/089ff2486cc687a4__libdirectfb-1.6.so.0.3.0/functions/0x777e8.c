// 功能：实现 dfb_pixel_to_color：处理相关业务逻辑；操作全局量 LAB_00077836、DAT_000a6a74，根据条件分支处理，读写参数对象字段，使用常量 0x21179e、0xffff、0x21179f。
// 名称：dfb_pixel_to_color
// 地址：0x777e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_pixel_to_color(int param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;

  *param_3 = 0xff;
  bVar4 = (byte)(param_2 >> 8);
  if (param_1 == 0x21179e) {
    param_3[1] = (byte)((param_2 & 0xffff) >> 0xd) | (byte)((param_2 >> 0xb) << 3);
    param_3[2] = bVar4 & 7 | (byte)((param_2 >> 6) << 3);
    param_3[3] = (byte)((param_2 & 0x3f) >> 3) | (byte)((param_2 >> 1) << 3);
    *param_3 = (byte)((int)(param_2 << 0x1f) >> 0x1f);
    return;
  }
  bVar2 = (byte)param_2;
  bVar1 = (byte)(param_2 >> 0x10);
  bVar3 = (byte)(param_2 >> 0x18);
  if (param_1 < 0x21179f) {
    if (param_1 == 0x20079c) {
LAB_00077836:
      param_3[1] = (byte)((param_2 & 0x7fff) >> 0xc) | (byte)((param_2 >> 10) << 3);
      param_3[2] = (byte)((param_2 & 0x3ff) >> 7) | (byte)((param_2 >> 5) << 3);
      param_3[3] = (byte)((param_2 & 0x1f) >> 2) | (byte)(param_2 << 3);
      return;
    }
    if (param_1 < 0x20079d) {
      if (param_1 == 0x118005) {
        *param_3 = bVar2;
      }
      else if (param_1 < 0x118006) {
        if (param_1 == -0x7fbe73f3) {
          param_3[3] = bVar2;
          *param_3 = ~bVar3;
          param_3[1] = bVar1;
          param_3[2] = bVar4;
          return;
        }
        if (param_1 == 0x100407) {
          bVar4 = (&DAT_000a6a74)[param_2 & 3];
          bVar1 = (&DAT_000a6a6c)[(param_2 & 0x1f) >> 2];
          param_3[1] = (&DAT_000a6a6c)[(param_2 & 0xff) >> 5];
          param_3[3] = bVar4;
          param_3[2] = bVar1;
          return;
        }
      }
      else if (param_1 == 0x20061b) goto LAB_00077968;
    }
    else {
      if (param_1 == 0x200801) goto LAB_00077a26;
      if (param_1 == 0x211780) {
        if (param_2 >> 0xf == 0) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        *param_3 = bVar4;
        goto LAB_00077836;
      }
      if (param_1 == 0x20079d) {
        param_3[2] = (byte)((param_2 & 0x3ff) >> 7) | (byte)((param_2 >> 5) << 3);
        param_3[3] = (byte)((param_2 & 0x7fff) >> 0xc) | (byte)((param_2 >> 10) << 3);
        param_3[1] = (byte)((param_2 & 0x1f) >> 2) | (byte)(param_2 << 3);
        return;
      }
    }
    goto LAB_00077a4e;
  }
  if (param_1 == 0x318820) {
    *param_3 = bVar1;
LAB_00077a26:
    param_3[1] = (byte)((param_2 & 0xffff) >> 0xd) | (byte)((param_2 >> 0xb) << 3);
    param_3[2] = (byte)((param_2 & 0x7ff) >> 9) | (byte)((param_2 >> 5) << 2);
    param_3[3] = (byte)((param_2 & 0x1f) >> 2) | (byte)(param_2 << 3);
    return;
  }
  if (0x318820 < param_1) {
    if (param_1 == 0x418c04) {
      *param_3 = bVar3;
LAB_0007799e:
      param_3[3] = bVar2;
      param_3[1] = bVar1;
      param_3[2] = bVar4;
      return;
    }
    if (param_1 < 0x418c05) {
      if (param_1 == 0x400c03) goto LAB_0007799e;
      if (param_1 == 0x417c26) {
        *param_3 = (byte)((param_2 & 0xff) >> 7) | bVar2 & 0xfe;
        param_3[1] = bVar3;
        param_3[2] = bVar1;
        param_3[3] = bVar4;
        return;
      }
    }
    else if (param_1 == 0x418c25) {
      param_3[1] = bVar2;
      *param_3 = bVar3;
      param_3[3] = bVar1;
      param_3[2] = bVar4;
      return;
    }
    goto LAB_00077a4e;
  }
  if (param_1 == 0x214612) {
    uVar5 = (param_2 & 0xfffff) >> 0xc;
    *param_3 = (byte)uVar5 | (byte)(uVar5 << 4);
LAB_00077968:
    param_3[1] = bVar4 & 0xf | (byte)(((param_2 & 0xffff) >> 8) << 4);
    param_3[3] = bVar2 & 0xf | (byte)((param_2 & 0xff) << 4);
    param_3[2] = bVar2 & 0xf0 | (byte)((param_2 & 0xff) >> 4);
    return;
  }
  if (param_1 < 0x214613) {
    if (param_1 != 0x212711) goto LAB_00077a4e;
    param_3[1] = (byte)((param_2 & 0x3fff) >> 0xb) | (byte)((param_2 >> 9) << 3);
    bVar4 = (&DAT_000a6a74)[param_2 >> 0xe];
    param_3[2] = (byte)((param_2 & 0x1ff) >> 6) | (byte)((param_2 >> 4) << 3);
    *param_3 = bVar4;
    param_3[3] = bVar2 & 0xf | (byte)((param_2 & 0xff) << 4);
  }
  else {
    if (param_1 != 0x214613) {
      if (param_1 == 0x300c02) goto LAB_0007799e;
LAB_00077a4e:
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      return;
    }
    uVar5 = (param_2 & 0xfffff) >> 0xc;
    param_3[1] = (byte)uVar5 | (byte)(uVar5 << 4);
    param_3[2] = bVar4 & 0xf | (byte)(((param_2 & 0xffff) >> 8) << 4);
    *param_3 = bVar2 & 0xf | (byte)((param_2 & 0xff) << 4);
    param_3[3] = bVar2 & 0xf0 | (byte)((param_2 & 0xff) >> 4);
  }
  return;
}
