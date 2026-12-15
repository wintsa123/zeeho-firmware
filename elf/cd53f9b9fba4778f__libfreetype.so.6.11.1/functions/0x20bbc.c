// 功能：实现 FT_GlyphSlot_Embolden：处理相关业务逻辑；调用 FT_Outline_EmboldenXY、FT_GlyphSlot_Own_Bitmap、FT_Bitmap_Embolden，根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphSlot_Embolden
// 地址：0x20bbc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphSlot_Embolden
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;

  iVar3 = param_1[0x12];
  if (iVar3 != 0x6f75746c && iVar3 != 0x62697473) {
    return;
  }
  lVar1 = (longlong)*(int *)(*(int *)(param_1[1] + 0x58) + 0x14) *
          (longlong)(int)(uint)*(ushort *)(param_1[1] + 0x44);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  uVar2 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  uVar5 = (int)uVar2 / 0x18;
  if (iVar3 == 0x6f75746c) {
    FT_Outline_EmboldenXY(param_1 + 0x1b,uVar5,uVar5,0x6f75746c,param_4);
    iVar3 = param_1[0x10];
    uVar4 = uVar5;
  }
  else {
    uVar5 = uVar5 & 0xffffffc0;
    uVar6 = *param_1;
    uVar4 = uVar5;
    if (uVar5 == 0) {
      uVar4 = 0x40;
    }
    iVar3 = FT_GlyphSlot_Own_Bitmap(param_1,uVar2 * 0x2aaaaaab);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FT_Bitmap_Embolden(uVar6,param_1 + 0x13,uVar4,uVar5);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = param_1[0x10];
  }
  if (iVar3 != 0) {
    param_1[0x10] = iVar3 + uVar4;
  }
  if (param_1[0x11] != 0) {
    param_1[0x11] = param_1[0x11] + uVar5;
  }
  param_1[10] = param_1[10] + uVar4;
  param_1[6] = param_1[6] + uVar4;
  param_1[7] = param_1[7] + uVar5;
  iVar3 = param_1[9] + uVar5;
  param_1[9] = iVar3;
  if (param_1[0x12] == 0x62697473) {
    iVar3 = param_1[0x1a];
  }
  param_1[0xd] = param_1[0xd] + uVar5;
  if (param_1[0x12] == 0x62697473) {
    param_1[0x1a] = iVar3 + ((int)uVar5 >> 6);
  }
  return;
}
