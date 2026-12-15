// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ef76、FUN_0001c784、FUN_000986b4、FUN_0008603c、FUN_0005bfbc，操作全局量 DAT_000d9a98、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c088
// 地址：0x5c088
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0005c088(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if ((DAT_000d9a98 & 0x10) != 0) {
    FUN_0009ef76();
    return param_1;
  }
  do {
    iVar1 = DAT_000d9a80;
    uVar2 = FUN_0001c784(0,DAT_000d9a80 + 0x120,param_2 * 1000);
    if (uVar2 != 0xffffffff) {
      if (*(byte *)(iVar1 + 0x29) == uVar2) {
        return 0;
      }
      if (*(byte *)(iVar1 + 0x2d) == uVar2) {
        return 0;
      }
      if (uVar2 == 0xfffffffe) {
        iVar4 = *(int *)(iVar1 + 0x54) + -1;
        goto LAB_0005c0f4;
      }
      if (uVar2 == 0xfffffffd) {
        iVar4 = *(int *)(iVar1 + 0x54) + 1;
        goto LAB_0005c0f4;
      }
      if (uVar2 == 0xfffffffa) {
        iVar4 = 0;
        goto LAB_0005c0f4;
      }
      if (uVar2 == 0xfffffff9) {
        uVar2 = *(uint *)(iVar1 + 0x14);
        iVar4 = *(int *)(iVar1 + 4);
      }
      else {
        if (uVar2 != 0xfffffff6) {
          if (uVar2 == 0xfffffff5) {
            iVar4 = *(int *)(iVar1 + 0x54) + (*(uint *)(iVar1 + 0x14) >> 1);
            goto LAB_0005c0f4;
          }
          goto LAB_0005c154;
        }
        uVar2 = *(uint *)(iVar1 + 0x14);
        iVar4 = *(int *)(iVar1 + 0x54);
      }
      iVar4 = iVar4 - (uVar2 >> 1);
LAB_0005c0f4:
      *(int *)(iVar1 + 0x54) = iVar4;
      if (*(int *)(iVar1 + 4) <= *(int *)(iVar1 + 0x54)) {
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 4) + -1;
      }
      if (*(int *)(iVar1 + 0x54) < 0) {
        *(undefined4 *)(iVar1 + 0x54) = 0;
      }
      return 0xffffffff;
    }
    piVar3 = (int *)FUN_000986b4();
    if (*piVar3 != 0xb) {
      DAT_000d9a98 = DAT_000d9a98 | 0x10;
      return param_1;
    }
LAB_0005c154:
    uVar2 = uVar2 | 0x20;
    if (uVar2 == 0x71) {
      return 0;
    }
    if (uVar2 == 0x6e) {
      *(undefined1 **)(iVar1 + 0x58) = &LAB_000956ba_1;
LAB_0005c164:
      param_1 = 0x83633;
    }
    else {
      if (uVar2 == 0x6d) {
        *(undefined1 **)(iVar1 + 0x58) = &LAB_0009568e_1;
        *(undefined1 **)(iVar1 + 0x5c) = &LAB_00095686_1;
LAB_0005c176:
        *(undefined1 **)(iVar1 + 0x60) = &LAB_000956a4_1;
        goto LAB_0005c164;
      }
      if (uVar2 == 0x68) {
        if (param_1 == 0x8021) {
          return 0x8021;
        }
        param_1 = param_1 ^ 0x400000;
      }
      else {
        if (uVar2 == 0x70) {
          *(undefined1 **)(iVar1 + 0x58) = &LAB_00095686_1;
          *(undefined1 **)(iVar1 + 0x5c) = &LAB_0009568e_1;
          goto LAB_0005c176;
        }
        if (uVar2 == 0x74) {
          *(undefined1 **)(iVar1 + 0x58) = &LAB_000956a4_1;
          *(undefined1 **)(iVar1 + 0x5c) = &LAB_0009568e_1;
          *(undefined1 **)(iVar1 + 0x60) = &LAB_00095686_1;
          goto LAB_0005c164;
        }
        if (uVar2 == 0x73) {
          param_1 = 0x8021;
          FUN_0008603c(*(undefined4 *)(iVar1 + 100));
          *(undefined4 *)(iVar1 + 100) = 0;
          *(undefined4 *)(iVar1 + 0x68) = 0;
          *(int *)(iVar1 + 0xc) = (*(int *)(iVar1 + 0xc) + 1) % 7;
        }
        else if (uVar2 == 0x72) {
          *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) ^ 1;
        }
        else {
          if ((uVar2 != 99) && (uVar2 != 0x31)) {
            return param_1;
          }
          if (*(int *)(iVar1 + 0x10) == 0) {
            *(undefined4 *)(iVar1 + 0x114) = 0;
            *(undefined4 *)(iVar1 + 0x118) = 0;
          }
          else {
            FUN_0008603c(*(undefined4 *)(iVar1 + 0x118));
            FUN_0008603c(*(undefined4 *)(iVar1 + 0x114));
            *(int *)(iVar1 + 0x114) = iVar1 + 0x70;
            *(int *)(iVar1 + 0x118) = iVar1 + 0xc0;
          }
          *(undefined4 *)(iVar1 + 0x11c) = 0;
          *(uint *)(iVar1 + 0x10) = (uint)(*(int *)(iVar1 + 0x10) == 0);
          FUN_0005bfbc();
        }
      }
    }
    param_2 = 0;
  } while( true );
}
