// 功能：实现 utf8lwrcodepoint：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x391、0x3a3、0x410，返回处理结果。
// 名称：utf8lwrcodepoint
// 地址：0x142eac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint utf8lwrcodepoint(uint param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  uVar1 = param_1 - 0xc0;
  bVar3 = 0x15 < uVar1;
  bVar2 = uVar1 == 0x16;
  if (0x16 < uVar1) {
    bVar3 = 0x18 < param_1 - 0x41;
    bVar2 = param_1 - 0x41 == 0x19;
  }
  if ((((!bVar3 || bVar2) || (param_1 - 0xd8 < 7)) || (param_1 - 0x391 < 0x11)) ||
     ((param_1 - 0x3a3 < 9 || (param_1 - 0x410 < 0x20)))) {
    return param_1 + 0x20;
  }
  if (param_1 - 0x400 < 0x10) {
    return param_1 + 0x50;
  }
  uVar1 = param_1 - 0x132;
  bVar3 = 4 < uVar1;
  bVar2 = uVar1 == 5;
  if (5 < uVar1) {
    bVar3 = 0x2e < param_1 - 0x100;
    bVar2 = param_1 - 0x100 == 0x2f;
  }
  if ((((!bVar3 || bVar2) || (param_1 - 0x14a < 0x2e)) ||
      ((param_1 - 0x182 < 4 ||
       ((((param_1 - 0x1a0 < 6 || (param_1 - 0x1de < 0x12)) || (param_1 - 0x1f8 < 0x28)) ||
        ((param_1 - 0x222 < 0x12 || (param_1 - 0x246 < 10)))))))) ||
     ((param_1 - 0x3d8 < 0x18 || ((param_1 - 0x460 < 0x22 || (param_1 - 0x48a < 0x76)))))) {
    return param_1 | 1;
  }
  if ((((param_1 - 0x139 < 0x10) || (param_1 - 0x179 < 6)) || (param_1 - 0x1af < 2)) ||
     ((param_1 - 0x1b3 < 4 || (param_1 - 0x1cd < 0x10)))) {
    return param_1 + 1 & 0xfffffffe;
  }
  if (param_1 == 0x23d) {
    return 0x19a;
  }
  if (0x23d < (int)param_1) {
    if (param_1 == 0x38c) {
      return 0x3cc;
    }
    if (0x38c < (int)param_1) {
      if (param_1 == 0x3f7) {
        return 0x3f8;
      }
      if ((int)param_1 < 0x3f8) {
        if (param_1 == 0x38f) {
          return 0x3ce;
        }
        if ((int)param_1 < 0x390) {
          if (param_1 == 0x38e) {
            return 0x3cd;
          }
          return param_1;
        }
        if (param_1 == 0x3cf) {
          return 0x3d7;
        }
        if (param_1 == 0x3f4) {
          return 0x3b8;
        }
        return param_1;
      }
      if (param_1 == 0x3fd) {
        return 0x37b;
      }
      if (0x3fd < (int)param_1) {
        if (param_1 == 0x3fe) {
          return 0x37c;
        }
        if (param_1 == 0x3ff) {
          return 0x37d;
        }
        return param_1;
      }
      if (param_1 == 0x3f9) {
        return 0x3f2;
      }
      if (param_1 == 0x3fa) {
        return 0x3fb;
      }
      return param_1;
    }
    if (param_1 == 0x376) {
      return 0x377;
    }
    if ((int)param_1 < 0x377) {
      if (param_1 == 0x243) {
        return 0x180;
      }
      if ((int)param_1 < 0x244) {
        if (param_1 == 0x241) {
          return 0x242;
        }
        return param_1;
      }
      if (param_1 == 0x370) {
        return 0x371;
      }
      if (param_1 == 0x372) {
        return 0x373;
      }
      return param_1;
    }
    if (param_1 == 0x388) {
      return 0x3ad;
    }
    if (0x388 < (int)param_1) {
      if (param_1 == 0x389) {
        return 0x3ae;
      }
      if (param_1 == 0x38a) {
        return 0x3af;
      }
      return param_1;
    }
    if (param_1 == 0x37f) {
      return 0x3f3;
    }
    if (param_1 == 0x386) {
      return 0x3ac;
    }
    return param_1;
  }
  if (param_1 == 0x1b7) {
    return 0x292;
  }
  if (0x1b7 < (int)param_1) {
    if (param_1 == 0x1ca) {
      return 0x1cc;
    }
    if ((int)param_1 < 0x1cb) {
      if (param_1 == 0x1bc) {
        return 0x1bd;
      }
      if ((int)param_1 < 0x1bd) {
        if (param_1 == 0x1b8) {
          return 0x1b9;
        }
        return param_1;
      }
      if (param_1 == 0x1c4) {
        return 0x1c6;
      }
      if (param_1 == 0x1c7) {
        return 0x1c9;
      }
      return param_1;
    }
    if (param_1 == 0x1f7) {
      return 0x1bf;
    }
    if (0x1f7 < (int)param_1) {
      if (param_1 == 0x220) {
        return 0x19e;
      }
      if (param_1 == 0x23b) {
        return 0x23c;
      }
      return param_1;
    }
    if (param_1 == 0x1f1) {
      return 499;
    }
    if (param_1 == 500) {
      return 0x1f5;
    }
    return param_1;
  }
  if (param_1 == 0x191) {
    return 0x192;
  }
  if (0x191 < (int)param_1) {
    if (param_1 == 0x1a7) {
      return 0x1a8;
    }
    if ((int)param_1 < 0x1a8) {
      if (param_1 == 0x198) {
        return 0x199;
      }
      return param_1;
    }
    if (param_1 == 0x1ac) {
      return 0x1ad;
    }
    if (param_1 == 0x1af) {
      return 0x1b0;
    }
    return param_1;
  }
  if (param_1 == 0x187) {
    return 0x188;
  }
  if ((int)param_1 < 0x188) {
    if (param_1 == 0x178) {
      return 0xff;
    }
    return param_1;
  }
  if (param_1 == 0x18b) {
    return 0x18c;
  }
  if (param_1 == 0x18e) {
    return 0x1dd;
  }
  return param_1;
}
