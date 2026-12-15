// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SBORROW4、FUN_00023f2c、FUN_00023fb4、FUN_00023fdc、FUN_0003c688，使用字符串 "ssl/statem/statem_srvr.c"，并访问全局量 LAB_0004a7c6，根据条件分支处理。
// 名称：FUN_0004a79c
// 地址：0x4a79c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004a79c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_1c [8];

  iVar7 = *(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c;
  if (iVar7 < 0) {
LAB_0004a7c6:
    if (param_1[0x113] == 1) {
      uVar2 = 0x303;
      iVar7 = 1;
    }
    else {
      uVar2 = *param_1;
      iVar7 = 0;
    }
  }
  else {
    iVar6 = *(int *)param_1[1];
    uVar2 = 0x303;
    bVar9 = SBORROW4(iVar6,0x10000);
    iVar1 = iVar6 + -0x10000;
    bVar8 = iVar6 != 0x10000;
    if (bVar8) {
      bVar9 = SBORROW4(iVar6,0x303);
      iVar1 = iVar6 + -0x303;
    }
    if ((bVar8 && iVar6 != 0x303) && iVar1 < 0 == bVar9) {
      iVar7 = 1;
    }
    if ((!bVar8 || iVar6 == 0x303) || iVar1 < 0 != bVar9) goto LAB_0004a7c6;
  }
  iVar1 = FUN_00023f2c(param_2,uVar2,2);
  if (iVar1 != 0) {
    if (param_1[0x113] == 1) {
      puVar3 = &DAT_0005cbd8;
    }
    else {
      puVar3 = (undefined *)(param_1[0x1f] + 0x8c);
    }
    iVar1 = FUN_00023fb4(param_2,puVar3,0x20);
    if (iVar1 != 0) {
      iVar1 = param_1[0x11d];
      if ((*(int *)(iVar1 + 0xd8) == 0) &&
         ((*(int *)(param_1[0x134] + 0x24) << 0x1e < 0 || (param_1[0x23] != 0)))) {
        if (iVar7 == 0) {
          uVar5 = *(uint *)(iVar1 + 0x88);
          if (uVar5 < 0x21) goto LAB_0004a894;
        }
        else {
LAB_0004a80e:
          uVar5 = param_1[0x12a];
          puVar4 = param_1 + 0x122;
          if (uVar5 < 0x21) {
            uVar2 = 0;
            goto LAB_0004a81e;
          }
        }
        uVar2 = 0x954;
      }
      else {
        *(undefined4 *)(iVar1 + 0x88) = 0;
        if (iVar7 != 0) goto LAB_0004a80e;
        uVar5 = 0;
LAB_0004a894:
        puVar4 = (undefined4 *)(iVar1 + 0x8c);
        uVar2 = 0;
        if (*(undefined4 **)(param_1[0x1f] + 0x240) != (undefined4 *)0x0) {
          uVar2 = **(undefined4 **)(param_1[0x1f] + 0x240);
        }
LAB_0004a81e:
        iVar7 = FUN_00023fdc(param_2,puVar4,uVar5,1);
        if (((iVar7 != 0) &&
            (iVar7 = (**(code **)(param_1[1] + 0x50))
                               (*(undefined4 *)(param_1[0x1f] + 0x210),param_2,auStack_1c),
            iVar7 != 0)) && (iVar7 = FUN_00023f2c(param_2,uVar2,1), iVar7 != 0)) {
          iVar7 = FUN_0003c688(param_1,param_2);
          if (iVar7 == 0) {
            return false;
          }
          if (param_1[0x113] == 1) {
            SSL_SESSION_free((SSL_SESSION *)param_1[0x11d]);
            param_1[0x11d] = 0;
            param_1[0x23] = 0;
            iVar7 = FUN_0004a0d4(param_1,0,0,0,0);
            return iVar7 != 0;
          }
          if ((param_1[299] & 1) == 0) {
            iVar7 = FUN_0002b418(param_1);
            return iVar7 != 0;
          }
          return true;
        }
        uVar2 = 0x966;
      }
      goto LAB_0004a846;
    }
  }
  uVar2 = 0x92f;
LAB_0004a846:
  FUN_00042048(param_1,0x50,0x1eb,0x44,"ssl/statem/statem_srvr.c",uVar2);
  return false;
}
