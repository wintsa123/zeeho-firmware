// 功能：实现 gal_get_native_format：转换、编码或序列化数据；调用 direct_messages_bug，使用字符串 "gal_get_native_format"，并访问全局量 LAB_00016654，按多分支选择处理路径。
// 名称：gal_get_native_format
// 地址：0x16610
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 gal_get_native_format(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0x214613) {
    uVar1 = 0xcd;
    goto LAB_00016654;
  }
  if (param_1 < 0x214614) {
    if (param_1 == 0x200806) {
      *param_2 = 500;
      return 1;
    }
    if (param_1 < 0x200807) {
      if (param_1 == 0x20079c) {
        *param_2 = 0xce;
        return 1;
      }
      if (param_1 < 0x20079d) {
        if (param_1 == 0x118005) {
          *param_2 = 0x2bd;
          return 1;
        }
        if (param_1 == 0x20061b) {
          *param_2 = 0xcb;
          return 1;
        }
      }
      else if (param_1 == 0x200801) {
        *param_2 = 0xd1;
        return 1;
      }
    }
    else {
      if (param_1 == 0x211780) {
        *param_2 = 0xcf;
        return 1;
      }
      if (param_1 == 0x214612) {
        uVar1 = 0xcc;
        goto LAB_00016654;
      }
      if (param_1 == 0x200808) {
        *param_2 = 0x1f5;
        return 1;
      }
    }
  }
  else if (param_1 < 0x8100615) {
    if (0x8100608 < param_1) {
      switch(param_1) {
      case 0x8100609:
        *param_2 = 0x1f7;
        return 1;
      case 0x810060a:
        *param_2 = 0x1f6;
        return 1;
      default:
        goto switchD_000166be_caseD_810060b;
      case 0x810060f:
        uVar1 = 0x1f8;
        break;
      case 0x8100614:
        uVar1 = 0x1f9;
      }
LAB_00016654:
      *param_2 = uVar1;
      return 1;
    }
    if (param_1 == 0x400c03) {
      *param_2 = 0xd3;
      return 1;
    }
    if (param_1 == 0x418c04) {
      uVar1 = 0xd4;
      goto LAB_00016654;
    }
  }
  else {
    if (param_1 == 0x10100810) {
      *param_2 = 0x1fa;
      return 1;
    }
    if (param_1 == 0x4011040b) {
      *param_2 = 0x66;
      return 1;
    }
  }
switchD_000166be_caseD_810060b:
  if ((*direct_config & 8) == 0) {
    direct_messages_bug("gal_get_native_format","gc_dfb_utils.c",0xee,"unexpected pixelformat.\n");
    return 0;
  }
  return 0;
}
