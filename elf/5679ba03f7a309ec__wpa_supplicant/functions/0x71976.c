// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073278、FUN_0007328e、FUN_00074990、FUN_0007320a、FUN_00020a34，使用字符串 "based on configuration"，并访问全局量 LAB_000719b2，根据条件分支处理。
// 名称：FUN_00071976
// 地址：0x71976
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00071976(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  char *pcVar6;
  undefined1 auStack_4c [56];

  puVar5 = (undefined4 *)(param_2 + 0x10);
  iVar1 = FUN_00073278(param_1[0x33] + 0x60);
  if (iVar1 == 0) {
    iVar1 = param_1[0x33];
    puVar2 = puVar5;
    puVar3 = (undefined4 *)(iVar1 + 0x60);
    do {
      puVar4 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)(iVar1 + 0x70));
    pcVar6 = "based on configuration";
  }
  else {
    puVar2 = *(undefined4 **)*param_1;
    while (puVar2 != (undefined4 *)0x0) {
      if ((undefined4 *)puVar2[6] == (undefined4 *)0x0) {
        if (puVar2 != param_1) {
          iVar1 = (*(undefined4 **)*param_1)[0xce];
          if (iVar1 != param_2) {
            puVar2 = puVar5;
            puVar3 = (undefined4 *)(iVar1 + 0x10);
            do {
              puVar4 = puVar3 + 1;
              *puVar2 = *puVar3;
              puVar2 = puVar2 + 1;
              puVar3 = puVar4;
            } while (puVar4 != (undefined4 *)(iVar1 + 0x20));
          }
          pcVar6 = "from the first interface";
          goto LAB_000719b2;
        }
        break;
      }
      puVar2 = (undefined4 *)puVar2[6];
    }
    if (*(int *)(param_1[0x33] + 0x70) == 1) {
      pcVar6 = "based on random data";
      FUN_0007328e(puVar5);
    }
    else {
      FUN_00074990(param_1 + 0x11,puVar5);
      pcVar6 = "based on MAC address";
    }
  }
LAB_000719b2:
  FUN_0007320a(puVar5,auStack_4c,0x32);
  FUN_00020a34(param_1,2,"WPS: UUID %s: %s",pcVar6,auStack_4c);
  return;
}
