// 功能：实现 av_dv_codec_profile：处理相关业务逻辑；操作全局量 LAB_000cc5ae、LAB_000cc5de，根据条件分支处理，使用常量 0x1e0、0x2d0、0x240，返回处理结果。
// 名称：av_dv_codec_profile
// 地址：0xcc570
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined * av_dv_codec_profile(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0x1e0) {
    if (param_3 == 7) {
      if (param_1 != 0x2d0) {
        return (undefined *)0x0;
      }
      iVar1 = 0;
      goto LAB_000cc5ae;
    }
LAB_000cc5de:
    if ((param_3 == 4) && (param_1 == 0x2d0)) {
      iVar1 = 3;
      goto LAB_000cc5ae;
    }
  }
  else {
    if (param_2 == 0x240) {
      if (param_3 == 0) {
        if (param_1 != 0x2d0) {
          return (undefined *)0x0;
        }
        iVar1 = 1;
        goto LAB_000cc5ae;
      }
      if (param_3 == 7) {
        if (param_1 != 0x2d0) {
          return (undefined *)0x0;
        }
        iVar1 = 2;
        goto LAB_000cc5ae;
      }
      if (param_3 == 4) {
        iVar1 = 4;
        if (param_1 != 0x2d0) {
          return (undefined *)0x0;
        }
        goto LAB_000cc5ae;
      }
    }
    else {
      if (param_2 == 0x1e0) goto LAB_000cc5de;
      if (param_2 == 0x438) {
        if (param_3 != 4) {
          return (undefined *)0x0;
        }
        if (param_1 == 0x500) {
          iVar1 = 5;
        }
        else {
          if (param_1 != 0x5a0) {
            return (undefined *)0x0;
          }
          iVar1 = 6;
        }
        goto LAB_000cc5ae;
      }
      if (param_2 == 0x2d0) {
        if (param_3 != 4) {
          return (undefined *)0x0;
        }
        if (param_1 != 0x3c0) {
          return (undefined *)0x0;
        }
        iVar1 = 7;
        goto LAB_000cc5ae;
      }
      if (param_2 != 0x240) {
        return (undefined *)0x0;
      }
    }
    if ((param_3 == 0) && (param_1 == 0x2d0)) {
      iVar1 = 9;
LAB_000cc5ae:
      return &DAT_005b1b3c + iVar1 * 0x6c;
    }
  }
  return (undefined *)0x0;
}
