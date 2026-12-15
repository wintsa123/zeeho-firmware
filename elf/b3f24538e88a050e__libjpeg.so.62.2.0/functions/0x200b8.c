// 功能：实现 jinit_c_master_control：处理相关业务逻辑；调用 jdiv_round_up、FUN_0001f770，使用字符串 "libjpeg-turbo version 1.5.0 (build 20211202)"，并访问全局量 LAB_0001fc7c_1，根据条件分支处理。
// 名称：jinit_c_master_control
// 地址：0x200b8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_c_master_control(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x28);
  iVar2 = param_1[8];
  param_1[0x53] = (int)puVar1;
  *puVar1 = 0x1ff79;
  puVar1[1] = &LAB_0001fc7c_1;
  puVar1[2] = 0x1fca1;
  puVar1[4] = 0;
  if ((((iVar2 == 0) || (param_1[7] == 0)) || (param_1[0xf] < 1)) || (param_1[9] < 1)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x20;
    (*(code *)*puVar5)(param_1);
    iVar2 = param_1[8];
  }
  if ((0xffdc < iVar2) || (0xffdc < param_1[7])) {
    puVar5 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar5 + 5) = 0xffdc00000029;
    (*(code *)*puVar5)(param_1);
  }
  iVar2 = param_1[0xe];
  if (iVar2 != 8) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0xf;
    puVar5[6] = iVar2;
    (*(code *)*puVar5)(param_1);
  }
  iVar2 = param_1[0xf];
  if (10 < iVar2) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x1a;
    puVar5[6] = iVar2;
    puVar5[7] = 10;
    (*(code *)*puVar5)(param_1);
    iVar2 = param_1[0xf];
  }
  iVar7 = param_1[0x11];
  param_1[0x3a] = 1;
  param_1[0x3b] = 1;
  if (iVar2 < 1) {
    iVar6 = 8;
  }
  else {
    iVar6 = 1;
    iVar8 = 0;
    iVar4 = 1;
    do {
      iVar10 = *(int *)(iVar7 + 8);
      iVar8 = iVar8 + 1;
      if ((3 < iVar10 - 1U) || (iVar9 = *(int *)(iVar7 + 0xc), 3 < iVar9 - 1U)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x12;
        (*(code *)*puVar5)(param_1);
        iVar10 = *(int *)(iVar7 + 8);
        iVar9 = *(int *)(iVar7 + 0xc);
        iVar4 = param_1[0x3a];
        iVar6 = param_1[0x3b];
        iVar2 = param_1[0xf];
      }
      iVar7 = iVar7 + 0x54;
      if (iVar4 < iVar10) {
        iVar4 = iVar10;
      }
      param_1[0x3a] = iVar4;
      if (iVar6 < iVar9) {
        iVar6 = iVar9;
      }
      param_1[0x3b] = iVar6;
    } while (iVar8 < iVar2);
    iVar7 = param_1[0x11];
    if (0 < iVar2) {
      iVar2 = 0;
      while( true ) {
        *(int *)(iVar7 + 4) = iVar2;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar7 + 0x24) = 8;
        uVar3 = jdiv_round_up(*(int *)(iVar7 + 8) * param_1[7],iVar4 << 3);
        *(undefined4 *)(iVar7 + 0x1c) = uVar3;
        uVar3 = jdiv_round_up(*(int *)(iVar7 + 0xc) * param_1[8],param_1[0x3b] << 3);
        *(undefined4 *)(iVar7 + 0x20) = uVar3;
        uVar3 = jdiv_round_up(*(int *)(iVar7 + 8) * param_1[7],param_1[0x3a]);
        *(undefined4 *)(iVar7 + 0x28) = uVar3;
        uVar3 = jdiv_round_up(*(int *)(iVar7 + 0xc) * param_1[8],param_1[0x3b]);
        *(undefined4 *)(iVar7 + 0x2c) = uVar3;
        *(undefined4 *)(iVar7 + 0x30) = 1;
        iVar7 = iVar7 + 0x54;
        if (param_1[0xf] <= iVar2) break;
        iVar4 = param_1[0x3a];
      }
      iVar6 = param_1[0x3b];
    }
    iVar6 = iVar6 << 3;
  }
  iVar2 = jdiv_round_up(param_1[8],iVar6);
  param_1[0x3c] = iVar2;
  if (param_1[0x2b] == 0) {
    param_1[0x39] = 0;
    param_1[0x2a] = 1;
LAB_00020274:
    iVar2 = param_1[0x2e];
    if (param_2 == 0) {
      puVar1[5] = 0;
      puVar1[8] = 0;
      puVar1[6] = 0;
      if (iVar2 != 0) goto LAB_00020262;
    }
    else {
      if (iVar2 != 0) goto LAB_00020258;
      puVar1[8] = 0;
      puVar1[5] = 2;
      puVar1[6] = 0;
    }
    iVar2 = param_1[0x2a];
  }
  else {
    FUN_0001f770(param_1);
    if ((param_1[0x39] == 0) || (param_1[0x2d] != 0)) goto LAB_00020274;
    param_1[0x2e] = 1;
    if (param_2 == 0) {
      puVar1[5] = 0;
      puVar1[8] = 0;
      puVar1[6] = 0;
    }
    else {
LAB_00020258:
      puVar1[8] = 0;
      puVar1[5] = 1;
      puVar1[6] = 0;
    }
LAB_00020262:
    iVar2 = param_1[0x2a] << 1;
  }
  puVar1[7] = iVar2;
  puVar1[9] = "libjpeg-turbo version 1.5.0 (build 20211202)";
  return;
}
