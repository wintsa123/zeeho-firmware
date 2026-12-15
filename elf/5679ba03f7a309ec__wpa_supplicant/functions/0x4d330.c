// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c427a、FUN_000c47ec、FUN_000c4854、FUN_0004a758，操作全局量 DAT_00149fcc、LAB_0004d3fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d330
// 地址：0x4d330
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d330(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  piVar4 = &DAT_00149fcc;
  do {
    if ((char)piVar4[1] == '\0') {
      return 0;
    }
    if ((piVar4[3] != 1) ||
       ((iVar2 = FUN_000c427a(), iVar2 != 0 && ((int)((uint)*(byte *)(param_1 + 0xc54) << 0x1a) < 0)
        ))) {
      uVar1 = (undefined1)piVar4[1];
      iVar2 = FUN_000c47ec(uVar1);
      if ((iVar2 == 0) || (*(int *)(*(int *)(param_1 + 0xcc) + 0x10c) == 0)) {
        iVar2 = FUN_000c47ec(uVar1);
        uVar7 = param_3;
        if (((iVar2 != 0) && (piVar4[2] == 3)) && (iVar2 = FUN_000c4854(param_3), iVar2 < 0)) {
          uVar7 = param_3 - 4;
        }
        for (uVar5 = (uint)*(byte *)((int)piVar4 + 5); uVar5 <= *(byte *)((int)piVar4 + 6);
            uVar5 = uVar5 + *(byte *)((int)piVar4 + 7) & 0xffff) {
          if (((*piVar4 == 2) && (uVar6 = piVar4[2], uVar6 - 1 < 3)) && (uVar5 == uVar7)) {
            iVar2 = FUN_0004a758(param_1,param_2,uVar1,uVar5 & 0xff,uVar6 & 0xff);
            if (iVar2 == 3) {
              iVar2 = FUN_000c47ec(uVar1);
              if ((iVar2 != 0) && (uVar6 == 3)) {
                uVar3 = FUN_000c4854(param_3);
                return uVar3;
              }
LAB_0004d3fc:
              if (uVar6 == 2) {
                return 0xffffffff;
              }
              return 1;
            }
            if ((iVar2 == 2) && ((int)((uint)*(byte *)(param_1 + 0xc54) << 0x1a) < 0))
            goto LAB_0004d3fc;
          }
        }
      }
    }
    piVar4 = piVar4 + 4;
  } while( true );
}
