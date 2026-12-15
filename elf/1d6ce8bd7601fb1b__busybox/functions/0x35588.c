// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_0009dd58、FUN_0009dcee、FUN_00035568，使用字符串 "KDGKBMODE"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00035588
// 地址：0x35588
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00035588(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  byte local_3c [24];

  DAT_000d9a80 = (int *)FUN_000976be(0x7c);
  FUN_000911d4(param_2,&DAT_000aa4b9);
  piVar2 = DAT_000d9a80;
  piVar8 = DAT_000d9a80 + 0x10;
  piVar9 = DAT_000d9a80 + 1;
  FUN_0009dd58(0,piVar8);
  iVar3 = piVar2[0x11];
  iVar5 = piVar2[0x12];
  iVar7 = piVar2[0x13];
  *piVar9 = *piVar8;
  piVar2[2] = iVar3;
  piVar2[3] = iVar5;
  piVar2[4] = iVar7;
  piVar2[5] = piVar2[0x14];
  piVar2[6] = piVar2[0x15];
  piVar2[7] = piVar2[0x16];
  piVar2[8] = piVar2[0x17];
  piVar2[9] = piVar2[0x18];
  piVar2[10] = piVar2[0x19];
  piVar2[0xb] = piVar2[0x1a];
  piVar2[0xc] = piVar2[0x1b];
  piVar2[0xd] = piVar2[0x1c];
  piVar2[0xe] = piVar2[0x1d];
  piVar2[0xf] = piVar2[0x1e];
  FUN_0009dcee(piVar9);
  FUN_00035568(piVar9);
  if ((DAT_000d9a98 & 1) == 0) {
    FUN_00097786(0,0x4b44,piVar2,"KDGKBMODE");
    iVar3 = *piVar2;
    if (iVar3 == 0) {
      pcVar4 = "RAW";
    }
    else if (iVar3 == 1) {
      pcVar4 = "XLATE";
    }
    else if (iVar3 == 2) {
      pcVar4 = "MEDIUMRAW";
    }
    else {
      pcVar4 = "UNICODE";
      if (iVar3 != 3) {
        pcVar4 = "UNKNOWN";
      }
    }
    FUN_0008a950("Keyboard mode was %s.\r\n\n",pcVar4);
    FUN_00097786(0,0x4b45,DAT_000d9a98 & 2,"KDSKBMODE");
    FUN_00097100(0x700f44e,&LAB_000804b8_1);
    FUN_0008a950("Press any keys, program terminates %s:\r\n\n","10s after last keypress");
    while (DAT_000d9a60 == 0) {
      FUN_0009ea28(10);
      iVar5 = FUN_0009ee90(0,local_3c,0x12);
      iVar3 = 0;
      while (iVar3 < iVar5) {
        iVar7 = iVar3 + 1;
        bVar1 = local_3c[iVar3];
        if ((int)(DAT_000d9a98 << 0x1d) < 0) {
          FUN_0008a950("0x%02x ",(uint)bVar1);
          iVar3 = iVar7;
        }
        else {
          uVar6 = bVar1 & 0x7f;
          if ((((iVar3 + 2 < iVar5) && ((bVar1 & 0x7f) == 0)) && ((char)local_3c[iVar3 + 1] < '\0'))
             && ((char)local_3c[iVar3 + 2] < '\0')) {
            iVar7 = iVar3 + 3;
            uVar6 = local_3c[iVar3 + 2] & 0x7f | (local_3c[iVar3 + 1] & 0x7f) << 7;
          }
          if ((bVar1 & 0x80) == 0) {
            pcVar4 = "press";
          }
          else {
            pcVar4 = "release";
          }
          FUN_0008a950("keycode %3u %s",uVar6,pcVar4);
          iVar3 = iVar7;
        }
      }
      FUN_0008f540(&LAB_000af51c_1);
    }
    FUN_00097786(0,0x4b45,*piVar2,"KDSKBMODE");
  }
  else {
    FUN_0008a950("Press any keys, program terminates %s:\r\n\n","on EOF (ctrl-D)");
    do {
      iVar3 = FUN_0009ee90(0,local_3c,1);
      if (iVar3 != 1) break;
      FUN_0008a950("%3u 0%03o 0x%02x\r\n",local_3c[0],local_3c[0]);
    } while (local_3c[0] != 4);
  }
  FUN_00035568(DAT_000d9a80 + 0x10);
  return 0;
}
