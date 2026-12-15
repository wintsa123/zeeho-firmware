// 功能：内部函数：作为内部辅助例程执行数据处理；调用 vrev、FUN_0001f064，操作全局量 LAB_00043f56、LAB_00043f5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043f2c
// 地址：0x43f2c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_00043f2c(int param_1,int *param_2,uint param_3,uint *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar9;
  int *piVar8;
  char *pcVar10;
  undefined4 uVar11;
  undefined8 uVar12;

  if (param_4[3] == 0) {
    if (param_4[0xe] != 1) goto LAB_00043f56;
    *(undefined8 *)(param_2[0x11] + 8) = 0x100000001;
    uVar5 = *param_4;
    if (uVar5 < 6) goto LAB_00043f5c;
LAB_00043fa2:
    if (uVar5 == 7) {
LAB_00043fa6:
      *(undefined8 *)(param_2 + 7) = *(undefined8 *)(param_4 + 0x10);
      if (0 < param_2[0xf]) {
        puVar7 = (undefined8 *)(param_2[0x11] + 8);
        puVar3 = (undefined8 *)(param_2[0xf] * 0x54 + (int)puVar7);
        do {
          uVar12 = vrev(*puVar7,4);
          *puVar7 = uVar12;
          puVar7 = (undefined8 *)((int)puVar7 + 0x54);
        } while (puVar7 != puVar3);
      }
      piVar8 = param_2 + 0x12;
      do {
        piVar9 = piVar8 + 1;
        iVar6 = *piVar8;
        if (iVar6 != 0) {
          uVar2 = *(undefined2 *)(iVar6 + 2);
          uVar1 = *(undefined2 *)(iVar6 + 4);
          *(undefined2 *)(iVar6 + 2) = *(undefined2 *)(iVar6 + 0x10);
          *(undefined2 *)(iVar6 + 0x10) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x14);
          *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(iVar6 + 0x20);
          *(undefined2 *)(iVar6 + 0x20) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 6);
          *(undefined2 *)(iVar6 + 0x14) = *(undefined2 *)(iVar6 + 0x22);
          *(undefined2 *)(iVar6 + 0x22) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x16);
          *(undefined2 *)(iVar6 + 6) = *(undefined2 *)(iVar6 + 0x30);
          *(undefined2 *)(iVar6 + 0x30) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x26);
          *(undefined2 *)(iVar6 + 0x16) = *(undefined2 *)(iVar6 + 0x32);
          *(undefined2 *)(iVar6 + 0x32) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x40);
          *(undefined2 *)(iVar6 + 0x26) = *(undefined2 *)(iVar6 + 0x34);
          *(undefined2 *)(iVar6 + 0x34) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x18);
          *(undefined2 *)(iVar6 + 0x40) = *(undefined2 *)(iVar6 + 8);
          *(undefined2 *)(iVar6 + 0x18) = *(undefined2 *)(iVar6 + 0x42);
          *(undefined2 *)(iVar6 + 0x42) = uVar1;
          *(undefined2 *)(iVar6 + 8) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x28);
          uVar1 = *(undefined2 *)(iVar6 + 0x38);
          *(undefined2 *)(iVar6 + 0x28) = *(undefined2 *)(iVar6 + 0x44);
          *(undefined2 *)(iVar6 + 0x44) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 10);
          *(undefined2 *)(iVar6 + 0x38) = *(undefined2 *)(iVar6 + 0x46);
          *(undefined2 *)(iVar6 + 0x46) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x1a);
          *(undefined2 *)(iVar6 + 10) = *(undefined2 *)(iVar6 + 0x50);
          *(undefined2 *)(iVar6 + 0x50) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x2a);
          *(undefined2 *)(iVar6 + 0x1a) = *(undefined2 *)(iVar6 + 0x52);
          *(undefined2 *)(iVar6 + 0x52) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x3a);
          *(undefined2 *)(iVar6 + 0x2a) = *(undefined2 *)(iVar6 + 0x54);
          *(undefined2 *)(iVar6 + 0x54) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x58);
          *(undefined2 *)(iVar6 + 0x3a) = *(undefined2 *)(iVar6 + 0x56);
          *(undefined2 *)(iVar6 + 0x56) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0xc);
          *(undefined2 *)(iVar6 + 0x58) = *(undefined2 *)(iVar6 + 0x4a);
          *(undefined2 *)(iVar6 + 0xc) = *(undefined2 *)(iVar6 + 0x60);
          *(undefined2 *)(iVar6 + 0x60) = uVar1;
          *(undefined2 *)(iVar6 + 0x4a) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x1c);
          uVar1 = *(undefined2 *)(iVar6 + 0x2c);
          *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(iVar6 + 0x62);
          *(undefined2 *)(iVar6 + 0x62) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x3c);
          *(undefined2 *)(iVar6 + 0x2c) = *(undefined2 *)(iVar6 + 100);
          *(undefined2 *)(iVar6 + 100) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x4c);
          *(undefined2 *)(iVar6 + 0x3c) = *(undefined2 *)(iVar6 + 0x66);
          *(undefined2 *)(iVar6 + 0x66) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x5c);
          *(undefined2 *)(iVar6 + 0x4c) = *(undefined2 *)(iVar6 + 0x68);
          *(undefined2 *)(iVar6 + 0x68) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0xe);
          *(undefined2 *)(iVar6 + 0x5c) = *(undefined2 *)(iVar6 + 0x6a);
          *(undefined2 *)(iVar6 + 0x6a) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x72);
          *(undefined2 *)(iVar6 + 0xe) = *(undefined2 *)(iVar6 + 0x70);
          *(undefined2 *)(iVar6 + 0x70) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x2e);
          *(undefined2 *)(iVar6 + 0x72) = *(undefined2 *)(iVar6 + 0x1e);
          *(undefined2 *)(iVar6 + 0x2e) = *(undefined2 *)(iVar6 + 0x74);
          *(undefined2 *)(iVar6 + 0x74) = uVar1;
          *(undefined2 *)(iVar6 + 0x1e) = uVar2;
          uVar1 = *(undefined2 *)(iVar6 + 0x3e);
          uVar2 = *(undefined2 *)(iVar6 + 0x4e);
          *(undefined2 *)(iVar6 + 0x3e) = *(undefined2 *)(iVar6 + 0x76);
          *(undefined2 *)(iVar6 + 0x76) = uVar1;
          uVar1 = *(undefined2 *)(iVar6 + 0x5e);
          *(undefined2 *)(iVar6 + 0x4e) = *(undefined2 *)(iVar6 + 0x78);
          *(undefined2 *)(iVar6 + 0x78) = uVar2;
          uVar2 = *(undefined2 *)(iVar6 + 0x6e);
          *(undefined2 *)(iVar6 + 0x5e) = *(undefined2 *)(iVar6 + 0x7a);
          *(undefined2 *)(iVar6 + 0x7a) = uVar1;
          *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(iVar6 + 0x7c);
          *(undefined2 *)(iVar6 + 0x7c) = uVar2;
        }
        piVar8 = piVar9;
      } while (piVar9 != param_2 + 0x16);
      goto LAB_00043f70;
    }
  }
  else {
    if (param_2[0x10] == 3) {
      if (param_2[0xf] == 3) goto LAB_000441c2;
    }
    else if ((param_2[0x10] == 1) && (param_2[0xf] == 1)) {
LAB_000441c2:
      if ((*(int *)(*(int *)(param_1 + 0xd8) + 8) == *(int *)(param_1 + 0x134)) &&
         (*(int *)(*(int *)(param_1 + 0xd8) + 0xc) == *(int *)(param_1 + 0x138))) {
        uVar11 = *(undefined4 *)(param_2[0x11] + 0x10);
        FUN_0001f064(param_2,1);
        *(undefined4 *)(param_2[0x11] + 0x10) = uVar11;
        goto LAB_00043f56;
      }
    }
    puVar4 = (undefined4 *)*param_2;
    puVar4[5] = 0x1b;
    (*(code *)*puVar4)(param_2);
LAB_00043f56:
    uVar5 = *param_4;
    if (5 < uVar5) goto LAB_00043fa2;
LAB_00043f5c:
    if (2 < uVar5) goto LAB_00043fa6;
  }
  *(undefined8 *)(param_2 + 7) = *(undefined8 *)(param_4 + 0x10);
LAB_00043f70:
  iVar6 = *(int *)(param_1 + 0x130);
  if ((((((iVar6 != 0) && (*(char *)(iVar6 + 4) == -0x1f)) && (5 < *(uint *)(iVar6 + 0xc))) &&
       ((pcVar10 = *(char **)(iVar6 + 0x10), *pcVar10 == 'E' && (pcVar10[1] == 'x')))) &&
      ((pcVar10[2] == 'i' && ((pcVar10[3] == 'f' && (pcVar10[4] == '\0')))))) &&
     (pcVar10[5] == '\0')) {
    param_2[0x34] = 0;
  }
  uVar5 = param_4[0xf];
  if (param_4[0xf] == 0) {
    uVar5 = param_3;
  }
  return uVar5;
}
