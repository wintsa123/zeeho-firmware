// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a9e8、__ctype_b_loc，使用字符串 "Unterminated character constant in format"，并访问全局量 LAB_0008ac02，按多分支选择处理路径。
// 名称：FUN_0008aaac
// 地址：0x8aaac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0008aaac(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort **ppuVar4;
  int iVar5;

  iVar2 = FUN_0008a9e8(param_1,0);
  switch(iVar2) {
  default:
    goto switchD_0008aac0_caseD_0;
  case 0x22:
  case 0x27:
    param_1[5] = 0;
    param_1[1] = *param_1;
    while (iVar5 = FUN_0008a9e8(param_1,1), iVar5 != -1) {
      if (iVar2 == iVar5) {
        iVar5 = FUN_0008a9e8(param_1,1);
        if (iVar5 == -1) break;
        if (iVar2 != iVar5) {
          iVar2 = *param_1;
          uVar3 = 0x13;
          goto LAB_0008ac02;
        }
      }
      param_1[5] = param_1[5] + 1;
    }
    uVar3 = 0x14;
    param_1[2] = (int)"Unterminated character constant in format";
    break;
  case 0x24:
    uVar3 = 9;
    break;
  case 0x28:
    uVar3 = 0xd;
    break;
  case 0x29:
    uVar3 = 0xe;
    break;
  case 0x2a:
    uVar3 = 0x28;
    break;
  case 0x2b:
    bVar1 = false;
    goto LAB_0008ad38;
  case 0x2c:
    uVar3 = 6;
    break;
  case 0x2d:
    bVar1 = true;
LAB_0008ad38:
    iVar2 = FUN_0008a9e8(param_1,0);
    ppuVar4 = __ctype_b_loc();
    if ((int)((uint)(*ppuVar4)[iVar2] << 0x14) < 0) {
      param_1[5] = iVar2 + -0x30;
      while (iVar2 = FUN_0008a9e8(param_1,0), (int)((uint)(*ppuVar4)[iVar2] << 0x14) < 0) {
        param_1[5] = param_1[5] * 10 + iVar2 + -0x30;
      }
      uVar3 = 2;
      *param_1 = *param_1 + -1;
      param_1[6] = param_1[6] + 1;
      if (bVar1) {
        uVar3 = 2;
        param_1[5] = -param_1[5];
      }
    }
    else {
switchD_0008aac0_caseD_0:
      uVar3 = 1;
    }
    break;
  case 0x2e:
    uVar3 = 5;
    break;
  case 0x2f:
    uVar3 = 8;
    break;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    param_1[5] = iVar2 + -0x30;
    ppuVar4 = __ctype_b_loc();
    while (iVar2 = FUN_0008a9e8(param_1,0), (int)((uint)(*ppuVar4)[iVar2] << 0x14) < 0) {
      param_1[5] = param_1[5] * 10 + iVar2 + -0x30;
    }
    *param_1 = *param_1 + -1;
    if (param_1[5] == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
    param_1[6] = param_1[6] + 1;
    break;
  case 0x3a:
    uVar3 = 7;
    break;
  case 0x41:
    uVar3 = 0x22;
    break;
  case 0x42:
    iVar2 = FUN_0008a9e8(param_1,0);
    if (iVar2 == 0x4e) {
      return 0x18;
    }
    if (iVar2 == 0x5a) {
      return 0x19;
    }
    iVar2 = *param_1;
    uVar3 = 0x17;
    goto LAB_0008ac02;
  case 0x44:
    iVar2 = FUN_0008a9e8(param_1,0);
    if (iVar2 == 0x50) {
      return 0x27;
    }
    if (iVar2 == 0x54) {
      return 0x2f;
    }
    if (iVar2 == 0x43) {
      return 0x26;
    }
    iVar2 = *param_1;
    uVar3 = 0x23;
    goto LAB_0008ac02;
  case 0x45:
    iVar2 = FUN_0008a9e8(param_1,0);
    if (iVar2 == 0x4e) {
      return 0x1e;
    }
    if (iVar2 == 0x53) {
      return 0x1f;
    }
    iVar2 = *param_1;
    uVar3 = 0x1d;
    goto LAB_0008ac02;
  case 0x46:
    uVar3 = 0x1c;
    break;
  case 0x47:
    uVar3 = 0x20;
    break;
  case 0x48:
    uVar3 = 0x24;
    break;
  case 0x49:
    uVar3 = 0x16;
    break;
  case 0x4c:
    uVar3 = 0x21;
    break;
  case 0x4f:
    uVar3 = 0x1a;
    break;
  case 0x50:
    uVar3 = 0x15;
    break;
  case 0x52:
    uVar3 = FUN_0008a9e8(param_1,0);
    switch(uVar3) {
    case 0x43:
      uVar3 = 0x29;
      break;
    case 0x44:
      uVar3 = 0x2a;
      break;
    default:
      uVar3 = 1;
      *param_1 = *param_1 + -1;
      param_1[6] = param_1[6] + 1;
      break;
    case 0x4e:
      uVar3 = 0x2b;
      break;
    case 0x50:
      uVar3 = 0x2c;
      break;
    case 0x55:
      uVar3 = 0x2d;
      break;
    case 0x5a:
      uVar3 = 0x2e;
    }
    break;
  case 0x53:
    iVar2 = FUN_0008a9e8(param_1,0);
    if (iVar2 == 0x50) {
      return 0x12;
    }
    if (iVar2 == 0x53) {
      return 0x11;
    }
    iVar2 = *param_1;
    uVar3 = 0x10;
    goto LAB_0008ac02;
  case 0x54:
    iVar2 = FUN_0008a9e8(param_1,0);
    if (iVar2 == 0x4c) {
      return 0xc;
    }
    if (iVar2 == 0x52) {
      return 0xb;
    }
    iVar2 = *param_1;
    uVar3 = 10;
LAB_0008ac02:
    *param_1 = iVar2 + -1;
    param_1[6] = param_1[6] + 1;
    break;
  case 0x58:
    uVar3 = 0xf;
    break;
  case 0x5a:
    uVar3 = 0x1b;
    break;
  case -1:
    uVar3 = 0x25;
  }
  return uVar3;
}
