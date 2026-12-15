// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5cc、VectorShiftRight、FUN_0009e930、CARRY4、SBORROW4，使用字符串 "%m/%d/%y"，并访问全局量 DAT_000b8aea，按多分支选择处理路径。
// 名称：FUN_0008cf5c
// 地址：0x8cf5c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 *
FUN_0008cf5c(undefined1 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined *puVar4;
  uint uVar5;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;

  switch(param_3) {
  case 0x25:
    *param_2 = 1;
    return &DAT_000b8aea;
  default:
    return (undefined1 *)0x0;
  case 0x41:
    if ((uint)param_4[6] < 7) {
      iVar1 = param_4[6] + 0x20007;
      goto LAB_0008d058;
    }
LAB_0008d2ce:
    param_1 = &LAB_000a7d80_1;
    goto LAB_0008d2a6;
  case 0x42:
    if (0xb < (uint)param_4[4]) goto LAB_0008d2ce;
    iVar1 = param_4[4] + 0x2001a;
    goto LAB_0008d058;
  case 0x43:
    uVar6 = param_4[5];
    uVar8 = FUN_0008f5cc(uVar6 + 0x76c,((int)uVar6 >> 0x1f) + (uint)(0xfffff893 < uVar6),100,0);
    goto LAB_0008d0ac;
  case 0x44:
    pcVar3 = "%m/%d/%y";
    goto LAB_0008d034;
  case 0x46:
    pcVar3 = "%Y-%m-%d";
    goto LAB_0008d034;
  case 0x47:
  case 0x67:
    uVar5 = param_4[5];
    uVar6 = uVar5 + 0x76c;
    iVar7 = ((int)uVar5 >> 0x1f) + (uint)(0xfffff893 < uVar5);
    uVar9 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
    if (param_4[7] < 3) {
      iVar1 = FUN_0009e930(param_4);
      if (iVar1 != 1) {
        uVar5 = 0x76b;
        goto LAB_0008d0fa;
      }
    }
    else if ((0x168 < param_4[7]) && (iVar1 = FUN_0009e930(param_4), iVar1 == 1)) {
      uVar5 = 0x76d;
LAB_0008d0fa:
      uVar6 = (uint)uVar9 + uVar5;
      iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (uint)CARRY4((uint)uVar9,uVar5);
    }
    if (param_3 == 0x67) {
      FUN_0008f5cc(uVar6,iVar7,100,0);
      uVar8 = CONCAT44(extraout_r3,extraout_r2);
      goto LAB_0008d0ac;
    }
LAB_0008d2ea:
    uVar8 = CONCAT44(iVar7,uVar6);
    iVar1 = 4;
    goto LAB_0008d162;
  case 0x48:
    iVar1 = param_4[2];
    break;
  case 0x49:
    uVar6 = param_4[2];
    uVar8 = (ulonglong)(int)uVar6;
    if (uVar6 != 0) {
      if ((int)(uint)(uVar6 < 0xd) <= (int)uVar6 >> 0x1f) {
        uVar8 = CONCAT44(((int)uVar6 >> 0x1f) + -1 + (uint)(0xb < uVar6),uVar6 - 0xc);
      }
      goto LAB_0008d0ac;
    }
    iVar1 = 2;
    uVar8 = 0xc;
    goto LAB_0008d162;
  case 0x4d:
    iVar1 = param_4[1];
    break;
  case 0x52:
    pcVar3 = "%H:%M";
    goto LAB_0008d034;
  case 0x53:
    iVar1 = *param_4;
    break;
  case 0x54:
    pcVar3 = "%H:%M:%S";
    goto LAB_0008d034;
  case 0x55:
    uVar6 = (param_4[7] + 7) - param_4[6];
    goto LAB_0008d1d6;
  case 0x56:
    iVar1 = FUN_0009e930(param_4);
    break;
  case 0x57:
    uVar6 = (param_4[7] + 7) - (param_4[6] + 6U) % 7;
LAB_0008d1d6:
    uVar8 = (ulonglong)(uVar6 / 7);
    goto LAB_0008d0ac;
  case 0x58:
    uVar2 = 0x2002a;
    goto LAB_0008d028;
  case 0x59:
    uVar5 = param_4[5];
    uVar6 = uVar5 + 0x76c;
    iVar7 = ((int)uVar5 >> 0x1f) + (uint)(0xfffff893 < uVar5);
    uVar8 = CONCAT44(iVar7,uVar6);
    iVar1 = -(uint)(9999 < uVar6) - iVar7;
    if (iVar1 < 0 == (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(9999 < uVar6))))
    goto LAB_0008d2ea;
    puVar4 = &DAT_000c6db7;
    goto LAB_0008d256;
  case 0x5a:
    if (param_4[8] < 0) {
LAB_0008d266:
      *param_2 = 0;
      return &DAT_000a750b;
    }
    param_1 = (undefined1 *)FUN_0008cc24(param_4);
    goto LAB_0008d2a6;
  case 0x61:
    if (6 < (uint)param_4[6]) goto LAB_0008d2ce;
    iVar1 = param_4[6] + 0x20000;
    goto LAB_0008d058;
  case 0x62:
  case 0x68:
    if (0xb < (uint)param_4[4]) goto LAB_0008d2ce;
    iVar1 = param_4[4] + 0x2000e;
    goto LAB_0008d058;
  case 99:
    uVar2 = 0x20028;
    goto LAB_0008d028;
  case 100:
    iVar7 = 0x30;
    goto LAB_0008d0b2;
  case 0x65:
    iVar7 = 0x5f;
LAB_0008d0b2:
    iVar1 = 2;
    uVar8 = (ulonglong)param_4[3];
    if (param_6 != 0) goto LAB_0008d168;
    goto LAB_0008d0be;
  case 0x6a:
    iVar1 = 3;
    uVar8 = (ulonglong)(param_4[7] + 1);
    goto LAB_0008d162;
  case 0x6d:
    iVar1 = param_4[4] + 1;
    break;
  case 0x6e:
    *param_2 = 1;
    return &DAT_000bb1ac;
  case 0x70:
    iVar1 = 0x20027;
    if (param_4[2] < 0xc) {
      iVar1 = 0x20026;
    }
LAB_0008d058:
    param_1 = (undefined1 *)FUN_0008e500(iVar1,param_5);
LAB_0008d2a6:
    iVar1 = FUN_0008b934(param_1);
    goto LAB_0008d292;
  case 0x72:
    uVar2 = 0x2002b;
    goto LAB_0008d028;
  case 0x73:
    uVar9 = FUN_0008ee94(param_4);
    uVar6 = param_4[9];
    iVar1 = (uint)uVar9 - uVar6;
    iVar7 = ((int)((ulonglong)uVar9 >> 0x20) - ((int)uVar6 >> 0x1f)) - (uint)((uint)uVar9 < uVar6);
    goto LAB_0008d1ac;
  case 0x74:
    *param_2 = 1;
    return &LAB_000b7eac_1;
  case 0x75:
    iVar1 = param_4[6];
    if (iVar1 == 0) {
      iVar1 = 7;
    }
    goto LAB_0008d1c8;
  case 0x77:
    iVar1 = param_4[6];
LAB_0008d1c8:
    iVar7 = iVar1 >> 0x1f;
LAB_0008d1ac:
    uVar8 = CONCAT44(iVar7,iVar1);
    iVar1 = 1;
    goto LAB_0008d162;
  case 0x78:
    uVar2 = 0x20029;
LAB_0008d028:
    pcVar3 = (char *)FUN_0008e500(uVar2,param_5);
LAB_0008d034:
    iVar1 = FUN_0008cdc4(param_1,100,pcVar3,param_4,param_5);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      param_1 = (undefined1 *)0x0;
    }
    return param_1;
  case 0x79:
    uVar6 = param_4[5];
    FUN_0008f5cc(uVar6 + 0x76c,((int)uVar6 >> 0x1f) + (uint)(0xfffff893 < uVar6),100,0);
    uVar8 = CONCAT44(extraout_r3_00,extraout_r2_00);
    if (extraout_r3_00 < 0) {
      uVar8 = CONCAT44(-extraout_r3_00 - (uint)(extraout_r2_00 != 0),-extraout_r2_00);
    }
    goto LAB_0008d0ac;
  case 0x7a:
    if (param_4[8] < 0) goto LAB_0008d266;
    iVar1 = FUN_0009d046(param_1,100,"%+.4ld",
                         (param_4[9] / 0xe10) * 100 + (param_4[9] % 0xe10) / 0x3c,param_1,param_2);
    goto LAB_0008d292;
  }
  uVar8 = (ulonglong)iVar1;
LAB_0008d0ac:
  iVar1 = 2;
LAB_0008d162:
  if (param_6 == 0) {
LAB_0008d0c4:
    pcVar3 = "%0*lld";
  }
  else {
LAB_0008d168:
    if (param_6 == 0x2d) {
      puVar4 = &DAT_000c6db8;
LAB_0008d256:
      iVar1 = FUN_0009d046(param_1,100,puVar4,iVar1,uVar8);
      goto LAB_0008d292;
    }
    iVar7 = param_6;
LAB_0008d0be:
    if (iVar7 != 0x5f) goto LAB_0008d0c4;
    pcVar3 = "%*lld";
  }
  iVar1 = FUN_0009d046(param_1,100,pcVar3,iVar1,uVar8);
LAB_0008d292:
  *param_2 = iVar1;
  return param_1;
}
