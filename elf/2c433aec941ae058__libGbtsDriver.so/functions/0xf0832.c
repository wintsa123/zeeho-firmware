// 功能：QCA6125 补丁 0x2b1b2，根据长度与类型构造记录，在 0x338 将首参数左移六位后并入长度的低六位，返回长度加 1。
// 名称：FUN_000f0832
// 地址：0xf0832
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2b1b2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_000f0832(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  byte abStack_50 [8];
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_2c;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  pbVar4 = _DAT_0002b42c;
  uVar3 = (undefined2)_DAT_0002b428;
  iStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  if (param_2 == 0) {
    if (0xd < *_DAT_0002b42c) {
      (*(code *)*_DAT_0002b424)(0,_DAT_0002b888,1,0x85);
      func_0x000553f8();
    }
    iVar10 = _DAT_0002b878;
    bVar8 = *pbVar4;
    iVar9 = (uint)bVar8 * 4;
    *(undefined2 *)(_DAT_0002b878 + iVar9) = 1;
    *(undefined2 *)(iVar9 + iVar10 + 2) = uVar3;
    *pbVar4 = bVar8 + 1;
    bVar8 = 0;
  }
  else {
    if (0xd < *_DAT_0002b42c) {
      (*(code *)*_DAT_0002b424)(0,_DAT_0002b430,1,0x85);
      func_0x000553f8();
    }
    iVar10 = _DAT_0002b434;
    pbVar4 = _DAT_0002b42c;
    bVar8 = *_DAT_0002b42c;
    iVar9 = (uint)bVar8 * 4;
    *(undefined2 *)(_DAT_0002b434 + iVar9) = 2;
    *(undefined2 *)(iVar9 + iVar10 + 2) = uVar3;
    uVar6 = bVar8 + 1;
    *pbVar4 = (byte)uVar6;
    pbVar4 = _DAT_0002b42c;
    bVar8 = 1;
    if ((param_2 & 1) != 0) {
      if (0xd < (uVar6 & 0xff)) {
        (*(code *)*_DAT_0002b424)(0,_DAT_0002b438,1,0x85);
        func_0x000553f8();
      }
      iVar10 = _DAT_0002b434;
      bVar8 = *pbVar4;
      iVar9 = (uint)bVar8 * 4;
      *(undefined2 *)(_DAT_0002b434 + iVar9) = 6;
      *(short *)(iVar9 + iVar10 + 2) = (short)uStack_1c;
      *pbVar4 = bVar8 + 1;
      bVar8 = 7;
    }
    pbVar4 = _DAT_0002b42c;
    if ((int)(param_2 << 0x1e) < 0) {
      if (0xd < *_DAT_0002b42c) {
        (*(code *)*_DAT_0002b424)(0,_DAT_0002b43c,1,0x85);
        func_0x000553f8();
      }
      iVar10 = _DAT_0002b434;
      bVar5 = *pbVar4;
      iVar9 = (uint)bVar5 * 4;
      *(undefined2 *)(_DAT_0002b434 + iVar9) = 6;
      *(short *)(iVar9 + iVar10 + 2) = (short)uStack_18;
      bVar8 = bVar8 + 6;
      *pbVar4 = bVar5 + 1;
    }
    iVar10 = param_5 * 0xe8;
    sVar2 = (short)iVar10;
    if ((int)(param_2 * 0x10000000) < 0) {
      if (iStack_24 == 2) {
        if (0xd < *_DAT_0002b42c) {
          (*(code *)*_DAT_0002b424)(0,_DAT_0002b45c,1,0x85);
          func_0x000553f8();
        }
        iVar9 = _DAT_0002b434;
        pbVar4 = _DAT_0002b42c;
        bVar5 = *_DAT_0002b42c;
        iVar7 = (uint)bVar5 * 4;
        *(undefined2 *)(_DAT_0002b434 + iVar7) = 2;
        *(short *)(iVar7 + iVar9 + 2) = sVar2 + (short)*_DAT_0002b444 + 0x56;
        *pbVar4 = bVar5 + 1;
      }
      else {
        if (0xd < *_DAT_0002b42c) {
          (*(code *)*_DAT_0002b424)(0,_DAT_0002b440,1,0x85);
          func_0x000553f8();
        }
        iVar9 = _DAT_0002b434;
        pbVar4 = _DAT_0002b42c;
        bVar5 = *_DAT_0002b42c;
        iVar7 = (uint)bVar5 * 4;
        *(undefined2 *)(_DAT_0002b434 + iVar7) = 2;
        *(short *)(iVar7 + iVar9 + 2) = sVar2 + (short)*_DAT_0002b444 + 0x54;
        *pbVar4 = bVar5 + 1;
      }
      bVar8 = bVar8 + 2;
    }
    iStack_2c = _DAT_0002b448;
    iStack_48 = _DAT_0002b44c;
    if ((int)(param_2 << 0x1b) < 0) {
      if (param_6 == 0) {
        param_2 = param_2 & 0xef;
      }
      else {
        (*(code *)*_DAT_0002b450)(param_6 + 4,_DAT_0002b448,&uStack_40,abStack_50);
        iVar7 = _DAT_0002b460;
        iVar9 = _DAT_0002b428;
        if (*(ushort *)(_DAT_0002b458 + (uint)*_DAT_0002b454 * 2) < 0x33) {
          bVar5 = 0x40;
        }
        else {
          bVar5 = 0;
        }
        *(byte *)(_DAT_0002b428 + 2) = *(byte *)(param_6 + 0xc) & 0x3f | bVar5 | abStack_50[0] << 7;
        *(char *)(iVar9 + 3) = (char)uStack_40;
        pbVar4 = _DAT_0002b42c;
        *(byte *)(iVar9 + 4) =
             (byte)(uStack_40 >> 8) & 0x1f |
             *(char *)(iVar7 + (uint)*(byte *)(iVar10 + *_DAT_0002b444 + 0xb8)) << 5;
        if (0xd < *pbVar4) {
          (*(code *)*_DAT_0002b424)(0,_DAT_0002b464,1,0x85);
          func_0x000553f8();
        }
        iVar9 = _DAT_0002b434;
        pbVar4 = _DAT_0002b42c;
        bVar5 = *_DAT_0002b42c;
        iVar7 = (uint)bVar5 * 4;
        *(undefined2 *)(_DAT_0002b434 + iVar7) = 3;
        *(short *)(iVar7 + iVar9 + 2) = (short)iStack_48;
        bVar8 = bVar8 + 3;
        *pbVar4 = bVar5 + 1;
      }
    }
    if ((int)(param_2 << 0x1a) < 0) {
      uStack_38 = *(undefined4 *)(iVar10 + *_DAT_0002b444 + 0x74);
      uStack_34 = *(undefined4 *)(iVar10 + *_DAT_0002b444 + 0x78);
      (*(code *)*_DAT_0002b46c)(&uStack_38,*(int *)(_DAT_0002b468 + 0x10) + 0x14);
      (*(code *)*_DAT_0002b450)(&uStack_38,iStack_2c,&uStack_40,abStack_50);
      *(char *)(_DAT_0002b428 + 5) = (char)(undefined2)uStack_40;
      *(byte *)(_DAT_0002b428 + 6) =
           (byte)((ushort)(undefined2)uStack_40 >> 8) & 0x1f | (abStack_50[0] & 1) << 5;
      iVar10 = param_5 * 0x7c + *_DAT_0002b470;
      iStack_2c = iVar10 + 0x40;
      uVar1 = *(ushort *)(iVar10 + 0x58);
      uStack_40._0_1_ = (undefined1)uVar1;
      *(undefined1 *)(_DAT_0002b428 + 7) = (undefined1)uStack_40;
      uStack_40._1_1_ = (byte)(uVar1 >> 8);
      _DAT_0002b864[8] = uStack_40._1_1_;
      uStack_40 = (uint)uVar1;
      func_0x00055494(_DAT_0002b868,iVar10 + 7);
      pbVar4 = _DAT_0002b864;
      _DAT_0002b864[0xd] = _DAT_0002b864[0xd] | *(char *)(iVar10 + 99) << 5;
      *(undefined2 *)(pbVar4 + 0xe) = *(undefined2 *)(iStack_2c + 8);
      *(undefined2 *)(pbVar4 + 0x10) = *(undefined2 *)(iStack_2c + 10);
      *(undefined1 *)(iStack_48 + 0x10) = *(undefined1 *)(iVar10 + 0x60);
      *(undefined1 *)(iStack_48 + 0x11) = *(undefined1 *)(iVar10 + 0x61);
      *(undefined1 *)(iStack_48 + 0x12) = *(undefined1 *)(iVar10 + 0x62);
      pbVar4 = _DAT_0002b864;
      _DAT_0002b864[0x15] = *(byte *)(iVar10 + 4);
      pbVar4[0x16] = *(byte *)(iVar10 + 5);
      if (0xd < *_DAT_0002b86c) {
        (*(code *)*_DAT_0002b874)(0,_DAT_0002b870,1,0x85);
        func_0x000553f8();
      }
      iVar10 = _DAT_0002b878;
      pbVar4 = _DAT_0002b86c;
      bVar5 = *_DAT_0002b86c;
      iVar9 = (uint)bVar5 * 4;
      *(undefined2 *)(_DAT_0002b878 + iVar9) = 0x12;
      *(short *)(iVar9 + iVar10 + 2) = (short)_DAT_0002b87c;
      bVar8 = bVar8 + 0x12;
      *pbVar4 = bVar5 + 1;
    }
    if ((int)(param_2 << 0x19) < 0) {
      if (0xd < *_DAT_0002b86c) {
        (*(code *)*_DAT_0002b874)(0,_DAT_0002b880,1,0x85);
        func_0x000553f8();
      }
      iVar10 = _DAT_0002b878;
      pbVar4 = _DAT_0002b86c;
      bVar5 = *_DAT_0002b86c;
      iVar9 = (uint)bVar5 * 4;
      *(undefined2 *)(_DAT_0002b878 + iVar9) = 1;
      *(short *)(iVar9 + iVar10 + 2) = sVar2 + (short)*_DAT_0002b884 + 0xab;
      bVar8 = bVar8 + 1;
      *pbVar4 = bVar5 + 1;
    }
    _DAT_0002b864[1] = (byte)param_2;
  }
  *_DAT_0002b864 = (byte)(iStack_24 << 6) | bVar8 & 0x3f;
  return bVar8 + 1;
}
