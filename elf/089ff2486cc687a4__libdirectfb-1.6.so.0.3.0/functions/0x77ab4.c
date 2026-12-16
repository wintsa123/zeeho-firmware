// 功能：实现 dfb_pixel_from_color：处理相关业务逻辑；调用 direct_messages_once、direct_messages_warn，使用字符串 "dfb_pixel_from_color"，并访问全局量 LAB_00077d66，根据条件分支处理。
// 名称：dfb_pixel_from_color
// 地址：0x77ab4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

uint dfb_pixel_from_color(int param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == 0x300919) {
    return (*(byte *)((int)param_2 + 1) & 0xfc) << 10 | (*(byte *)((int)param_2 + 2) & 0xfc) << 4 |
           (uint)(*(byte *)((int)param_2 + 3) >> 2);
  }
  if (param_1 < 0x30091a) {
    if (param_1 == 0x200806) {
      uVar7 = (uint)*(byte *)((int)param_2 + 2);
      bVar3 = *(byte *)((int)param_2 + 1);
      bVar2 = *(byte *)((int)param_2 + 3);
      uVar5 = (int)((short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar3 * 0x42 + uVar7 * 0x81 +
                   0x1080) >> 8;
      return uVar5 << 0x10 |
             ((int)((uint)bVar2 * -0x12 + (short)(ushort)bVar3 * 0x70 + uVar7 * -0x5e + 0x8080) >> 8
             ) << 0x18 | uVar5 |
             (short)(ushort)bVar2 * 0x70 + (uint)bVar3 * -0x26 + uVar7 * -0x4a + 0x8080 & 0xffffff00
      ;
    }
    if (0x200806 < param_1) {
      if (param_1 == 0x212711) {
        return ((byte)*param_2 & 0xc0) << 8 | (*(byte *)((int)param_2 + 1) & 0xf8) << 6 |
               (uint)(*(byte *)((int)param_2 + 3) >> 4) | (*(byte *)((int)param_2 + 2) & 0xf8) << 1;
      }
      if (0x212711 < param_1) {
        if (param_1 == 0x214612) {
          bVar4 = (byte)*param_2;
          bVar1 = *(byte *)((int)param_2 + 1);
          bVar2 = *(byte *)((int)param_2 + 2);
          bVar3 = *(byte *)((int)param_2 + 3);
        }
        else {
          if (param_1 != 0x214613) goto LAB_00077d66;
          bVar4 = *(byte *)((int)param_2 + 1);
          bVar1 = *(byte *)((int)param_2 + 2);
          bVar2 = *(byte *)((int)param_2 + 3);
          bVar3 = (byte)*param_2;
        }
        return (bVar4 & 0xf0) << 8 | (bVar1 & 0xf0) << 4 | bVar2 & 0xfffffff0 | (uint)(bVar3 >> 4);
      }
      if (param_1 == 0x211780) {
        return ((byte)*param_2 & 0x80) << 8 | (*(byte *)((int)param_2 + 1) & 0xf8) << 7 |
               (uint)(*(byte *)((int)param_2 + 3) >> 3) | (*(byte *)((int)param_2 + 2) & 0xf8) << 2;
      }
      if (param_1 == 0x21179e) {
        return (*(byte *)((int)param_2 + 1) & 0xf8) << 8 | (*(byte *)((int)param_2 + 2) & 0xf8) << 3
               | (uint)(byte)((byte)*param_2 >> 7) |
               (int)(uint)*(byte *)((int)param_2 + 3) >> 2 & 0x3eU;
      }
      if (param_1 == 0x200808) {
        uVar5 = (uint)*(byte *)((int)param_2 + 2);
        bVar3 = *(byte *)((int)param_2 + 1);
        bVar2 = *(byte *)((int)param_2 + 3);
        iVar6 = (int)((short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar3 * 0x42 + uVar5 * 0x81 +
                     0x1080) >> 8;
        return iVar6 << 0x18 |
               ((int)((uint)bVar2 * -0x12 + (short)(ushort)bVar3 * 0x70 + uVar5 * -0x5e + 0x8080) >>
               8) << 0x10 |
               (int)((short)(ushort)bVar2 * 0x70 + (uint)bVar3 * -0x26 + uVar5 * -0x4a + 0x8080) >>
               8 | iVar6 << 8;
      }
      goto LAB_00077d66;
    }
    if (param_1 == 0x20061b) {
      return *(byte *)((int)param_2 + 2) & 0xfffffff0 | (uint)(*(byte *)((int)param_2 + 3) >> 4) |
             (*(byte *)((int)param_2 + 1) & 0xf0) << 4;
    }
    if (0x20061b < param_1) {
      if (param_1 == 0x20079d) {
        bVar1 = *(byte *)((int)param_2 + 3);
        bVar2 = *(byte *)((int)param_2 + 2);
        bVar3 = *(byte *)((int)param_2 + 1);
      }
      else {
        if (param_1 == 0x200801) {
          return (*(byte *)((int)param_2 + 1) & 0xf8) << 8 |
                 (*(byte *)((int)param_2 + 2) & 0xfc) << 3 |
                 (uint)(*(byte *)((int)param_2 + 3) >> 3);
        }
        if (param_1 != 0x20079c) goto LAB_00077d66;
        bVar1 = *(byte *)((int)param_2 + 1);
        bVar2 = *(byte *)((int)param_2 + 2);
        bVar3 = *(byte *)((int)param_2 + 3);
      }
      return (bVar1 & 0xf8) << 7 | (bVar2 & 0xf8) << 2 | (uint)(bVar3 >> 3);
    }
    if (param_1 == 0x100407) {
      return *(byte *)((int)param_2 + 1) & 0xffffffe0 | (uint)(*(byte *)((int)param_2 + 3) >> 6) |
             (int)(uint)*(byte *)((int)param_2 + 2) >> 3 & 0x1cU;
    }
    if (param_1 == 0x118005) {
      return (uint)(byte)*param_2;
    }
    if (param_1 == -0x7fbe73f3) {
      return (uint)*(byte *)((int)param_2 + 2) << 8 | (uint)*(byte *)((int)param_2 + 1) << 0x10 |
             (uint)*(byte *)((int)param_2 + 3) | ~(uint)(byte)*param_2 << 0x18;
    }
  }
  else {
    if (param_1 == 0x417c26) {
      return (uint)*(byte *)((int)param_2 + 2) << 0x10 | (uint)*(byte *)((int)param_2 + 1) << 0x18 |
             (uint)*(byte *)((int)param_2 + 3) << 8 | (byte)*param_2 & 0xfffffffe;
    }
    if (param_1 < 0x417c27) {
      if (param_1 == 0x316918) {
        bVar1 = *(byte *)((int)param_2 + 1);
        bVar2 = *(byte *)((int)param_2 + 2);
        bVar3 = *(byte *)((int)param_2 + 3);
        uVar5 = ((byte)*param_2 & 0xfc) << 0x10;
LAB_00077e8c:
        return uVar5 | (bVar1 & 0xfc) << 10 | (uint)(bVar3 >> 2) | (bVar2 & 0xfc) << 4;
      }
      if (param_1 < 0x316919) {
        if (param_1 == 0x300c22) {
          uVar5 = (uint)*(byte *)((int)param_2 + 2);
          bVar3 = *(byte *)((int)param_2 + 1);
          bVar2 = *(byte *)((int)param_2 + 3);
          return ((int)((short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar3 * 0x42 + uVar5 * 0x81 +
                       0x1080) >> 8) << 8 |
                 ((int)((uint)bVar2 * -0x12 + (short)(ushort)bVar3 * 0x70 + uVar5 * -0x5e + 0x8080)
                 >> 8) << 0x10 |
                 (int)((short)(ushort)bVar2 * 0x70 + (uint)bVar3 * -0x26 + uVar5 * -0x4a + 0x8080)
                 >> 8;
        }
        if (param_1 == 0x311917) {
          bVar1 = *(byte *)((int)param_2 + 1);
          bVar2 = *(byte *)((int)param_2 + 2);
          bVar3 = *(byte *)((int)param_2 + 3);
          uVar5 = ((byte)*param_2 & 0x80) << 0xb;
          goto LAB_00077e8c;
        }
        if (param_1 == 0x300c02) goto LAB_00077e3c;
      }
      else {
        if (param_1 == 0x318820) {
          return (uint)(*(byte *)((int)param_2 + 3) >> 3) | (uint)(byte)*param_2 << 0x10 |
                 (*(byte *)((int)param_2 + 1) & 0xf8) << 8 |
                 (*(byte *)((int)param_2 + 2) & 0xfc) << 3;
        }
        if (param_1 == 0x400c03) {
LAB_00077e3c:
          return (uint)*(byte *)((int)param_2 + 2) << 8 | (uint)*(byte *)((int)param_2 + 1) << 0x10
                 | (uint)*(byte *)((int)param_2 + 3);
        }
      }
      goto LAB_00077d66;
    }
    if (param_1 == 0x418c25) {
      return (uint)*(byte *)((int)param_2 + 3) << 0x10 | (uint)(byte)*param_2 << 0x18 |
             (uint)*(byte *)((int)param_2 + 1) | (uint)*(byte *)((int)param_2 + 2) << 8;
    }
    if (param_1 < 0x418c26) {
      if (param_1 == 0x418c15) {
        uVar5 = (uint)*(byte *)((int)param_2 + 2);
        bVar3 = *(byte *)((int)param_2 + 1);
        bVar2 = *(byte *)((int)param_2 + 3);
        return (uint)(byte)*param_2 << 0x18 |
               (int)((uint)bVar2 * -0x12 + (short)(ushort)bVar3 * 0x70 + uVar5 * -0x5e + 0x8080) >>
               8 | ((int)((short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar3 * 0x42 + uVar5 * 0x81 +
                         0x1080) >> 8) << 0x10 |
               (short)(ushort)bVar2 * 0x70 + (uint)bVar3 * -0x26 + uVar5 * -0x4a + 0x8080 &
               0xffffff00;
      }
      if (param_1 == 0x418c21) {
        uVar5 = (uint)*(byte *)((int)param_2 + 2);
        bVar2 = *(byte *)((int)param_2 + 1);
        bVar3 = *(byte *)((int)param_2 + 3);
        return (uint)(byte)*param_2 << 0x18 |
               (int)((short)(ushort)bVar3 * 0x70 + (uint)bVar2 * -0x26 + uVar5 * -0x4a + 0x8080) >>
               8 | ((int)((uint)bVar3 * -0x12 + (short)(ushort)bVar2 * 0x70 + uVar5 * -0x5e + 0x8080
                         ) >> 8) << 0x10 |
               ((int)((short)(ushort)bVar3 * 0x19 + (short)(ushort)bVar2 * 0x42 + uVar5 * 0x81 +
                     0x1080) >> 8) << 8;
      }
      if (param_1 == 0x418c04) {
        uVar5 = *param_2;
        return uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
      }
      goto LAB_00077d66;
    }
    if (param_1 == 0x20100c1f) {
      uVar5 = (uint)*(byte *)((int)param_2 + 2);
      bVar3 = *(byte *)((int)param_2 + 1);
      bVar2 = *(byte *)((int)param_2 + 3);
      return (short)(ushort)bVar2 * 0x70 + (uint)bVar3 * -0x26 + uVar5 * -0x4a + 0x8080 & 0xffffff00
             | ((int)((short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar3 * 0x42 + uVar5 * 0x81 +
                     0x1080) >> 8) << 0x10 |
             (int)((uint)bVar2 * -0x12 + (short)(ushort)bVar3 * 0x70 + uVar5 * -0x5e + 0x8080) >> 8;
    }
    if (param_1 < 0x20100c20) {
      if (param_1 < 0x810060b) {
        if (0x8100608 < param_1) goto LAB_00077c92;
      }
      else if (param_1 == 0x10100824) {
LAB_00077c92:
        uVar5 = (uint)*(byte *)((int)param_2 + 2);
        bVar3 = *(byte *)((int)param_2 + 1);
        bVar2 = *(byte *)((int)param_2 + 3);
        return (short)(ushort)bVar2 * 0x70 + (uint)bVar3 * -0x26 + uVar5 * -0x4a + 0x8080 &
               0xffffff00 |
               ((int)((uint)bVar2 * -0x12 + (short)(ushort)bVar3 * 0x70 + uVar5 * -0x5e + 0x8080) >>
               8) << 0x10 |
               (short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar3 * 0x42 + uVar5 * 0x81 + 0x1080 >>
               8;
      }
      goto LAB_00077d66;
    }
  }
  if (param_1 << 1 < 0) {
    if ((*direct_config & 0x20) != 0) {
      return 0x55555555;
    }
    if (DAT_000c0b44 == '\0') {
      return 0x55555555;
    }
    direct_messages_once
              ("dfb_pixel_from_color","convert.c",0x101,"Palette format, returning bogus.");
    DAT_000c0b44 = 0;
    return 0x55555555;
  }
LAB_00077d66:
  if ((int)(*direct_config << 0x1d) < 0) {
    return 0x55555555;
  }
  direct_messages_warn("dfb_pixel_from_color","convert.c",0x103,"unknown format 0x%08x",param_1);
  return 0x55555555;
}
