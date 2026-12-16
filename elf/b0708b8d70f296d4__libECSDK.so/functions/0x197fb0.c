// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001a1ef0、FUN_00198c54，操作全局量 LAB_00197fec、LAB_001ae9b0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00197fb0
// 地址：0x197fb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00197fb0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (0xb < iVar4 - 3U) {
    return 0;
  }
  *piVar3 = param_1;
  switch(iVar4) {
  case 3:
    if ((int)((uint)*(byte *)(*piVar3 + 0xa72) << 0x1d) < 0) {
      return 0;
    }
    iVar4 = piVar3[0xb8];
    if (iVar4 == 0) {
      iVar4 = *piVar3;
      puVar5 = *(undefined4 **)(iVar4 + 0xc8c);
      FUN_001a1ea8(&local_18);
      FUN_001a1ef0(local_18,uStack_14,*puVar5,puVar5[1]);
      FUN_00198c54(iVar4);
      return 0;
    }
    *param_2 = *(int *)(iVar4 + 0x20);
    *(int **)(iVar4 + 0x1c) = piVar3;
    return 1;
  case 4:
    uVar2 = piVar3[0x6b] + 1;
    bVar6 = uVar2 != 0;
    if (bVar6) {
      *param_2 = piVar3[0x6b];
    }
    else {
      uVar2 = 0;
    }
    if (bVar6) {
      uVar2 = 1;
      uVar1 = 0x10000;
    }
    else {
      uVar1 = uVar2;
    }
    if (piVar3[0x6c] != -1) {
      param_2[uVar2] = piVar3[0x6c];
      uVar1 = uVar1 | 1 << (uVar2 + 0x10 & 0xff);
    }
    return uVar1;
  case 5:
    iVar4 = piVar3[0xe7];
    *param_2 = piVar3[0x69];
    if (iVar4 == 0) {
      uVar2 = 0x10000;
    }
    else {
      uVar2 = 1;
    }
    return uVar2;
  case 6:
  case 7:
    UNRECOVERED_JUMPTABLE = *(code **)(piVar3[0x9c] + 0x20);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      *param_2 = piVar3[0x69];
      return 0x10001;
    }
    goto LAB_00197fec;
  case 8:
  case 9:
    UNRECOVERED_JUMPTABLE = *(code **)(piVar3[0x9c] + 0x24);
    break;
  case 10:
    UNRECOVERED_JUMPTABLE = *(code **)(piVar3[0x9c] + 0x28);
    break;
  case 0xb:
  case 0xc:
    if (*(code **)(piVar3[0x9c] + 0x2c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001ae96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(piVar3[0x9c] + 0x2c))();
      return uVar2;
    }
    iVar4 = *piVar3;
    uVar2 = *(uint *)(iVar4 + 0x114);
    bVar6 = (uVar2 & 0x15) == 1;
    if (bVar6) {
      *param_2 = piVar3[0xa2];
      uVar2 = *(uint *)(iVar4 + 0x114);
    }
    uVar1 = (uint)bVar6;
    if ((uVar2 & 0x2a) != 2) {
      return uVar1;
    }
    if (piVar3[0xa2] == piVar3[0xa3]) {
      uVar2 = 0x10000;
      if (uVar1 != 0) goto LAB_001ae9b0;
    }
    else {
      uVar2 = 0x10000;
      if (uVar1 != 0) {
        param_2 = param_2 + 1;
        uVar2 = 0x20000;
      }
    }
    *param_2 = piVar3[0xa3];
LAB_001ae9b0:
    return uVar1 | uVar2;
  default:
    goto switchD_00197fc2_default;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
switchD_00197fc2_default:
    return 0;
  }
LAB_00197fec:
                    /* WARNING: Could not recover jumptable at 0x00197fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(piVar3);
  return uVar2;
}
