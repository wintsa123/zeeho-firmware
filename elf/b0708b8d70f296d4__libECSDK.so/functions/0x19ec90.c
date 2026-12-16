// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0019e0ec，使用字符串 "Content-Type"，并访问全局量 LAB_0019ed80，根据条件分支处理。
// 名称：FUN_0019ec90
// 地址：0x19ec90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulonglong FUN_0019ec90(int param_1)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;

  if (*(int *)(param_1 + 0xc) == 4) {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      sVar1 = strlen((char *)(iVar2 + 0x10));
      uVar5 = (ulonglong)(sVar1 + 6);
      for (iVar2 = *(int *)(iVar2 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
        while (uVar6 = FUN_0019ec90(iVar2), -1 < (longlong)uVar6) {
          if (-1 < (longlong)uVar5) {
            uVar5 = uVar5 + uVar6 + (sVar1 + 6);
          }
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 == 0) goto LAB_0019ed80;
        }
        uVar5 = uVar6;
      }
LAB_0019ed80:
      *(ulonglong *)(param_1 + 0x40) = uVar5;
      goto LAB_0019eca0;
    }
    iVar2 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    uVar5 = 0;
    if (iVar2 == 0) goto LAB_0019ecb6;
LAB_0019eca4:
    uVar5 = (**(code **)(iVar2 + 8))(param_1);
  }
  else {
    uVar5 = *(ulonglong *)(param_1 + 0x40);
LAB_0019eca0:
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 != 0) goto LAB_0019eca4;
  }
  if ((longlong)uVar5 < 0) {
    return uVar5;
  }
LAB_0019ecb6:
  if ((*(uint *)(param_1 + 0x48) & 2) != 0) {
    return uVar5;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x28);
  uVar3 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    do {
      sVar1 = strlen((char *)*puVar4);
      puVar4 = (undefined4 *)puVar4[1];
      uVar3 = uVar3 + sVar1 + 2;
    } while (puVar4 != (undefined4 *)0x0);
    uVar5 = uVar5 + uVar3;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar3 = 0;
    do {
      while (iVar2 = FUN_0019e0ec(puVar4,"Content-Type",0xc), iVar2 != 0) {
        puVar4 = (undefined4 *)puVar4[1];
        if (puVar4 == (undefined4 *)0x0) goto LAB_0019ed1c;
      }
      sVar1 = strlen((char *)*puVar4);
      puVar4 = (undefined4 *)puVar4[1];
      uVar3 = uVar3 + 2 + sVar1;
    } while (puVar4 != (undefined4 *)0x0);
LAB_0019ed1c:
    uVar5 = uVar5 + uVar3;
  }
  return uVar5 + 2;
}
