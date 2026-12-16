// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00035a14，使用字符串 "Content-Type"，并访问全局量 LAB_00036764，根据条件分支处理。
// 名称：FUN_00036754
// 地址：0x36754
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

ulonglong FUN_00036754(int param_1)

{
  ulonglong uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;

  if (*(int *)(param_1 + 8) == 4) {
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar3 = *(int *)(param_1 + 0x58);
      uVar5 = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 4);
      if (iVar3 != 0) {
        uVar1 = 0x2e;
        do {
          uVar7 = FUN_00036754(iVar3);
          uVar6 = uVar7;
          if ((-1 < (longlong)uVar7) && (uVar6 = uVar1, -1 < (longlong)uVar1)) {
            uVar6 = uVar1 + uVar7 + 0x2e;
          }
          iVar3 = *(int *)(iVar3 + 4);
          uVar1 = uVar6;
        } while (iVar3 != 0);
        *(ulonglong *)(param_1 + 0x40) = uVar6;
        goto LAB_00036764;
      }
      iVar3 = *(int *)(param_1 + 0x58);
      uVar5 = 0x2e;
      *(undefined4 *)(param_1 + 0x40) = 0x2e;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (iVar3 == 0) {
      uVar6 = (ulonglong)uVar5;
      goto LAB_0003677a;
    }
LAB_00036768:
    uVar6 = (**(code **)(iVar3 + 8))(param_1);
  }
  else {
    uVar6 = *(ulonglong *)(param_1 + 0x40);
LAB_00036764:
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 != 0) goto LAB_00036768;
  }
  if ((longlong)uVar6 < 0) {
    return uVar6;
  }
LAB_0003677a:
  if ((*(uint *)(param_1 + 0xc) & 2) == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x28);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = 0;
      do {
        sVar2 = strlen((char *)*puVar4);
        puVar4 = (undefined4 *)puVar4[1];
        uVar5 = uVar5 + sVar2 + 2;
      } while (puVar4 != (undefined4 *)0x0);
      uVar6 = uVar6 + uVar5;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = 0;
      do {
        while (iVar3 = FUN_00035a14(puVar4,"Content-Type",0xc), iVar3 == 0) {
          sVar2 = strlen((char *)*puVar4);
          puVar4 = (undefined4 *)puVar4[1];
          uVar5 = uVar5 + 2 + sVar2;
          if (puVar4 == (undefined4 *)0x0) goto LAB_000367ce;
        }
        puVar4 = (undefined4 *)puVar4[1];
      } while (puVar4 != (undefined4 *)0x0);
LAB_000367ce:
      uVar6 = uVar6 + uVar5;
    }
    uVar6 = uVar6 + 2;
  }
  return uVar6;
}
