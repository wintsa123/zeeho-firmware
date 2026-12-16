// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e088、FUN_0007ce90，操作全局量 DAT_00097f70、DAT_00097f82，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007d0c4
// 地址：0x7d0c4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d0c4(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_34;

  local_34 = param_2 + 0x16;
  iVar4 = param_1 + 0x140;
  do {
    FUN_0007e088(param_1,0x28,param_4 + 8,param_3);
    *param_4 = *(undefined4 *)(param_3 + 0x20);
    param_4[1] = *(undefined4 *)(param_3 + 0x24);
    param_4[2] = *(undefined4 *)(param_3 + 0x28);
    param_4[3] = *(undefined4 *)(param_3 + 0x2c);
    param_4[4] = *(undefined4 *)(param_3 + 0x30);
    param_4[5] = *(undefined4 *)(param_3 + 0x34);
    param_4[6] = *(undefined4 *)(param_3 + 0x38);
    param_4[7] = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = param_4[0x50];
    *(undefined4 *)(param_3 + 0x24) = param_4[0x51];
    *(undefined4 *)(param_3 + 0x28) = param_4[0x52];
    *(undefined4 *)(param_3 + 0x2c) = param_4[0x53];
    *(undefined4 *)(param_3 + 0x30) = param_4[0x54];
    *(undefined4 *)(param_3 + 0x34) = param_4[0x55];
    *(undefined4 *)(param_3 + 0x38) = param_4[0x56];
    *(undefined4 *)(param_3 + 0x3c) = param_4[0x57];
    puVar6 = param_4;
    iVar7 = local_34;
    do {
      iVar2 = puVar6[3];
      uVar3 = 0x8000;
      if (iVar2 < 0x8000) {
        if (-0x8001 < iVar2) {
          uVar3 = (undefined2)iVar2;
        }
      }
      else {
        uVar3 = 0x7fff;
      }
      *(undefined2 *)(iVar7 + -0x16) = uVar3;
      FUN_0007ce90(puVar6,puVar6 + 0x16,&DAT_00097f70,iVar7 + -0x14,iVar7 + -2);
      FUN_0007ce90(puVar6 + 2,puVar6 + 0x14,&DAT_00097f82,iVar7 + -0x12,iVar7 + -4);
      FUN_0007ce90(puVar6 + 3,puVar6 + 0x13,&DAT_00097f94,iVar7 + -0x10,iVar7 + -6);
      FUN_0007ce90(puVar6 + 5,puVar6 + 0x11,&DAT_00097fa6,iVar7 + -0xe,iVar7 + -8);
      iVar2 = iVar7 + -10;
      puVar1 = puVar6 + 6;
      puVar6 = puVar6 + 0x10;
      iVar5 = iVar7 + -0xc;
      iVar7 = iVar7 + 0x16;
      FUN_0007ce90(puVar1,puVar6,&DAT_00097fb8,iVar5,iVar2);
    } while (puVar6 != param_4 + 0x50);
    param_1 = param_1 + 0x50;
    local_34 = local_34 + 0x6e;
  } while (param_1 != iVar4);
  return;
}
