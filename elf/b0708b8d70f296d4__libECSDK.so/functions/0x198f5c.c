// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019cfb4、FUN_001a3a3c、FUN_00198f14、FUN_001af598、FUN_001a2694，使用字符串 "Connection #%ld to host %s left intact"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_00198f5c
// 地址：0x198f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00198f5c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_120 [256];

  uVar4 = *(byte *)(param_1 + 0xe65) & 8;
  if ((*(byte *)(param_1 + 0xe65) & 8) == 0) {
    iVar6 = *(int *)(param_1 + 8);
    FUN_0019cfb4(iVar6);
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x11c));
    *(uint *)(param_1 + 0x11c) = uVar4;
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x118));
    *(uint *)(param_1 + 0x118) = uVar4;
    if (((param_2 == 0x1a) || (param_2 == 0x2a)) || (param_2 == 0x17)) {
      param_3 = 1;
    }
    pcVar3 = *(code **)(*(int *)(iVar6 + 0x270) + 0xc);
    if (pcVar3 != (code *)0x0) {
      param_2 = (*pcVar3)(iVar6,param_2,param_3);
    }
    if ((param_2 == 0x2a) || (iVar5 = FUN_001a3a3c(iVar6), param_2 == 0 && iVar5 != 0)) {
      param_2 = 0x2a;
    }
    FUN_00198f14(*(undefined4 *)(param_1 + 0x78));
    if (*(int *)(param_1 + 8) != 0) {
      FUN_001af598(*(int *)(param_1 + 8) + 0x2b8,param_1 + 0x18,0);
    }
    iVar5 = *(int *)(iVar6 + 0x2c4);
    *(undefined4 *)(param_1 + 8) = 0;
    if (iVar5 == 0) {
      *(byte *)(param_1 + 0xe65) = *(byte *)(param_1 + 0xe65) | 8;
      if (*(int *)(iVar6 + 0x4c) != 0) {
        FUN_001a2694(param_1);
        *(undefined4 *)(iVar6 + 0x4c) = 0;
      }
      uVar4 = 0;
      FUN_001a245c(param_1);
      (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xbd4));
      *(undefined4 *)(param_1 + 0xbd4) = 0;
      if (*(int *)(param_1 + 0xbf0) != 0) {
        iVar5 = param_1;
        do {
          uVar4 = uVar4 + 1;
          puVar1 = (undefined4 *)(iVar5 + 0xbf4);
          iVar5 = iVar5 + 0xc;
          (*DAT_003624e0)(*puVar1);
        } while (uVar4 < *(uint *)(param_1 + 0xbf0));
      }
      *(undefined4 *)(param_1 + 0xbf0) = 0;
      if ((((int)((uint)*(byte *)(param_1 + 0xa6f) << 0x1c) < 0) ||
          (uVar4 = (uint)*(byte *)(iVar6 + 0x254), (int)(uVar4 << 0x1f) < 0)) ||
         ((param_3 != 0 && (-1 < *(int *)(*(int *)(iVar6 + 0x270) + 0x44) << 0x16)))) {
        iVar6 = FUN_001aa18c(param_1,iVar6,param_3);
        if (param_2 == 0 && iVar6 != 0) {
          param_2 = iVar6;
        }
      }
      else {
        if ((int)(uVar4 << 0x18) < 0) {
          uVar2 = *(undefined4 *)(iVar6 + 200);
        }
        else if ((int)(uVar4 << 0x19) < 0) {
          uVar2 = *(undefined4 *)(iVar6 + 0xe8);
        }
        else if ((int)(uVar4 << 0x1c) < 0) {
          uVar2 = *(undefined4 *)(iVar6 + 0xb8);
        }
        else {
          uVar2 = *(undefined4 *)(iVar6 + 0xa0);
        }
        FUN_00195738(auStack_120,0x100,"Connection #%ld to host %s left intact",
                     *(undefined4 *)(iVar6 + 0x48),uVar2);
        iVar5 = FUN_0019d9a0(iVar6);
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0xbc4) = 0;
        }
        else {
          *(int *)(param_1 + 0xbc4) = iVar6;
          FUN_001a9198(param_1,"%s\n",auStack_120);
        }
      }
      FUN_001aa254(param_1);
      return param_2;
    }
  }
  return 0;
}
