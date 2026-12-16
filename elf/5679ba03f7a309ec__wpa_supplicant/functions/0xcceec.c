// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025d50、strcmp、FUN_000c01e0、FUN_00083d90、FUN_000caca2，使用字符串 "Reconfiguration completed"，并访问全局量 LAB_000ccf6a，根据条件分支处理。
// 名称：FUN_000cceec
// 地址：0xcceec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cceec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *__s1;
  char *__s2;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  if (*(int *)(param_1 + 0xc4) != 0) {
    iVar2 = FUN_00025d50(*(int *)(param_1 + 0xc4),0,param_3,param_4,param_4);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      if ((*(int *)(param_1 + 200) == 0) ||
         (iVar3 = FUN_00025d50(*(int *)(param_1 + 200),iVar2), iVar3 != 0)) {
        *(undefined4 *)(iVar2 + 0x174) = 0xffffffff;
        __s1 = *(char **)(iVar2 + 0x20);
        __s2 = *(char **)(*(int *)(param_1 + 0xcc) + 0x20);
        if ((__s1 != (char *)0x0) == (__s2 != (char *)0x0)) {
          if (__s1 == (char *)0x0) {
            bVar1 = false;
            goto LAB_000ccf6a;
          }
          if (__s2 == (char *)0x0) {
            bVar1 = false;
            goto LAB_000ccf6a;
          }
          iVar3 = strcmp(__s1,__s2);
          bVar1 = false;
          if (iVar3 == 0) goto LAB_000ccf6a;
        }
        bVar1 = true;
        FUN_000c01e0(param_1,*(undefined4 *)(param_1 + 0x1bc));
        *(undefined4 *)(param_1 + 0x1bc) = 0;
LAB_000ccf6a:
        FUN_00083d90(*(undefined4 *)(param_1 + 0x1b8));
        if (*(int *)(param_1 + 0xf4) != 0) {
          if (3 < *(uint *)(param_1 + 0x1c0)) {
            *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
          }
          FUN_000caca2(param_1,3);
        }
        uVar5 = *(uint *)(param_1 + 0x11c);
        if ((((uVar5 & 0xd42) != 0) || (uVar5 == 0x400000)) || (uVar5 == 0x800000)) {
          FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),0);
        }
        FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0);
        FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),0);
        FUN_000437ca(*(undefined4 *)(param_1 + 0x1b0),0);
        FUN_00042fa8(*(undefined4 *)(param_1 + 0x1b0),
                     *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x28));
        FUN_00043bac(*(undefined4 *)(param_1 + 0x1b0));
        iVar6 = *(int *)(*(int *)(param_1 + 0xcc) + 0x14);
        FUN_0001d9da();
        iVar3 = *(int *)(iVar2 + 0x14);
        *(int *)(param_1 + 0xcc) = iVar2;
        if (iVar3 != iVar6) {
          FUN_0001e00c(param_1);
        }
        if (bVar1) {
          uVar4 = FUN_000c0140(param_1);
          *(undefined4 *)(param_1 + 0x1bc) = uVar4;
        }
        FUN_000cba78(param_1);
        FUN_000cceac(param_1);
        iVar2 = FUN_000d5624(param_1);
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0xe8) = 1;
          FUN_000d5814(param_1,0);
        }
        FUN_000d3dac(param_1);
        FUN_00020a34(param_1,2,"Reconfiguration completed");
        return 0;
      }
      uVar4 = *(undefined4 *)(param_1 + 200);
    }
    FUN_00020a34(param_1,5,"Failed to parse the configuration file \'%s\' - exiting",uVar4);
  }
  return 0xffffffff;
}
