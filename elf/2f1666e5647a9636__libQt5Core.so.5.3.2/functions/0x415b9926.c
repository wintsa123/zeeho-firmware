// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod、__aeabi_uidiv、FUN_415ba036、FUN_415ba088，操作全局量 LAB_415b9978、LAB_415b997e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b9926
// 地址：0x415b9926
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b9926(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uVar3 = *(uint *)(param_1 + 4);
  uVar5 = *(uint *)(param_1 + 0x10);
  iVar1 = uVar5 * 0x431bde83;
  uVar4 = uVar5 / 1000000;
  local_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_3;
  if ((((uVar3 < 100) && (uVar3 != 0x19)) && (uVar3 != 0x32)) && (uVar3 != 0x4b)) {
    if (uVar3 < 0x32) {
      uVar5 = uVar5 / 2000000;
      __aeabi_uidivmod(uVar4,0x32,iVar1);
      if (0x18 < extraout_r1) {
        uVar5 = uVar5 | 1;
      }
      uVar6 = uVar5 << 1;
    }
    else {
      uVar5 = uVar5 / 4000000;
      __aeabi_uidivmod(uVar4,100,iVar1);
      if (0x31 < extraout_r1_00) {
        uVar5 = uVar5 | 1;
      }
      uVar6 = uVar5 << 2;
    }
LAB_415b9978:
    if (uVar6 == 1000) {
LAB_415b997e:
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      goto LAB_415b9988;
    }
  }
  else {
    uVar6 = uVar4 - uVar3 / 0x14;
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      uVar7 = uVar3 / 0x14 + uVar4;
      if (999 < uVar7) goto LAB_415b997e;
      __aeabi_uidivmod(uVar3,500,iVar1);
      if (extraout_r1_01 == 0) {
        if (4999 < uVar3) {
          if (uVar5 < 500000000) goto LAB_415b9978;
          uVar6 = uVar7;
          goto LAB_415b9a4c;
        }
        uVar5 = 500;
      }
      else {
        __aeabi_uidivmod(uVar3,0x32);
        if (extraout_r1_02 == 0) {
          if (((ulonglong)uVar3 * 0x51eb851f & 0x3000000000) == 0) {
            uVar5 = 200;
          }
          else if ((int)(uVar3 / 0x32 << 0x1f) < 0) {
            if ((uVar3 / 0x32) * -0x33333333 < 0x33333334) {
              uVar5 = 0xfa;
            }
            else {
              uVar5 = 0x32;
            }
          }
          else {
            uVar5 = 100;
          }
        }
        else {
          uVar5 = 0x19;
        }
      }
      iVar1 = __aeabi_uidiv(uVar4,uVar5);
      uVar2 = uVar5 * iVar1;
      if (uVar4 < uVar2 + (uVar5 >> 1)) {
        if (uVar6 < uVar2) {
          uVar6 = uVar2;
        }
        goto LAB_415b9978;
      }
      uVar6 = uVar2 + uVar5;
      if (uVar7 <= uVar2 + uVar5) {
        uVar6 = uVar7;
      }
    }
  }
LAB_415b9a4c:
  *(uint *)(param_1 + 0x10) = uVar6 * 1000000;
LAB_415b9988:
  iVar1 = FUN_415ba036(param_1 + 0xc,&local_30);
  if (iVar1 != 0) {
    FUN_415ba088(param_1 + 0xc,uVar3);
  }
  return;
}
