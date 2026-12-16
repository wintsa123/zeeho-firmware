// 功能：实现 ieee80211_chandef_to_operating_class：处理相关业务逻辑；操作全局量 LAB_00011e0a，按多分支选择处理路径，读写参数对象字段，使用常量 0x96c、0x9b4、0x143c。
// 名称：ieee80211_chandef_to_operating_class
// 地址：0x11d2c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_chandef_to_operating_class(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  uVar2 = param_1[2];
  if (uVar2 - 0x96c < 0x3d) {
    if (2 < (uint)param_1[1]) {
      return 0;
    }
    if (param_1[1] != 2) {
      *param_2 = 0x51;
      return 1;
    }
    if (*(ushort *)(*param_1 + 4) < uVar2) {
      uVar1 = 0x53;
    }
    else {
      uVar1 = 0x54;
    }
    *param_2 = uVar1;
    return 1;
  }
  if (uVar2 == 0x9b4) {
    if ((uint)param_1[1] < 3) {
      *param_2 = 0x52;
      return 1;
    }
    return 0;
  }
  uVar3 = param_1[1];
  switch(uVar3) {
  case 3:
    if (((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) ||
       ((uVar2 - 0x157c < 0xdd || (uVar2 - 0x1671 < 0x65)))) {
      uVar1 = 0x80;
LAB_00011e0a:
      *param_2 = uVar1;
      return 1;
    }
    break;
  case 4:
    if (((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) ||
       ((uVar2 - 0x157c < 0xdd || (uVar2 - 0x1671 < 0x65)))) {
      uVar1 = 0x82;
      goto LAB_00011e0a;
    }
    break;
  case 5:
    if ((((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) || (uVar2 - 0x157c < 0xdd)) ||
       (uVar2 - 0x1671 < 0x65)) {
      uVar1 = 0x81;
      goto LAB_00011e0a;
    }
    break;
  case 6:
  case 7:
    break;
  default:
    if (uVar2 - 0x143c < 0x3d) {
      if (uVar3 != 2) {
        *param_2 = 0x73;
        return 1;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        uVar1 = 0x74;
      }
      else {
        uVar1 = 0x75;
      }
      *param_2 = uVar1;
      return 1;
    }
    if (uVar2 - 0x148c < 0x3d) {
      if (uVar3 != 2) {
        *param_2 = 0x76;
        return 1;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        uVar1 = 0x77;
      }
      else {
        uVar1 = 0x78;
      }
      *param_2 = uVar1;
      return 1;
    }
    if (uVar2 - 0x157c < 0xdd) {
      if (uVar3 != 2) {
        *param_2 = 0x79;
        return 1;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        uVar1 = 0x7a;
      }
      else {
        uVar1 = 0x7b;
      }
      *param_2 = uVar1;
      return 1;
    }
    if (uVar2 - 0x1671 < 0x65) {
      if (uVar3 == 2) {
        if (*(ushort *)(*param_1 + 4) < uVar2) {
          uVar1 = 0x7e;
        }
        else {
          uVar1 = 0x7f;
        }
        *param_2 = uVar1;
        return 1;
      }
      if (uVar2 < 0x16ae) {
        uVar1 = 0x7c;
      }
      else {
        uVar1 = 0x7d;
      }
      *param_2 = uVar1;
      return 1;
    }
    bVar5 = uVar3 != 0;
    bVar4 = uVar3 == 1;
    if (uVar3 < 2) {
      bVar5 = 0x194f < uVar2 - 0xe3d0;
      bVar4 = uVar2 - 0xe3d0 == 0x1950;
    }
    if (!bVar5 || bVar4) {
      *param_2 = 0xb4;
      return 1;
    }
  }
  return 0;
}
