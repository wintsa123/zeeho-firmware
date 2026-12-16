// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a、FUN_00092852、FUN_0008b6e8、FUN_0008b2f8，操作全局量 LAB_00037310、LAB_00037550，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00037300
// 地址：0x37300
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00037300(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;

  puVar12 = param_1 + 0x1bb9;
LAB_00037310:
  do {
    uVar5 = param_2[1];
    uVar3 = param_2[2];
switchD_000373de_default:
    if (uVar3 <= uVar5) {
      if (param_1[0x10] != 7) {
        return 0;
      }
      goto switchD_000373de_caseD_7;
    }
    switch(param_1[0x10]) {
    case 0:
      goto switchD_000373de_caseD_0;
    case 1:
      param_2[1] = uVar5 + 1;
      param_1[0x12] = param_1[0x12] + (uint)*(byte *)(*param_2 + uVar5) * 0x100;
      uVar7 = 2;
      goto LAB_00037550;
    case 2:
      param_2[1] = uVar5 + 1;
      param_1[0x12] = (uint)*(byte *)(*param_2 + uVar5) + param_1[0x12] + 1;
      uVar7 = 3;
      goto LAB_00037550;
    case 3:
      param_2[1] = uVar5 + 1;
      param_1[0x13] = (uint)*(byte *)(*param_2 + uVar5) << 8;
      uVar7 = 4;
      goto LAB_00037550;
    case 4:
      param_2[1] = uVar5 + 1;
      param_1[0x13] = (uint)*(byte *)(*param_2 + uVar5) + param_1[0x13] + 1;
      uVar7 = param_1[0x11];
      goto LAB_00037550;
    case 5:
      param_2[1] = uVar5 + 1;
      uVar5 = (uint)*(byte *)(*param_2 + uVar5);
      if (0xe0 < uVar5) {
        return 7;
      }
      param_1[0x1d] = 0;
      for (; 0x2c < uVar5; uVar5 = uVar5 - 0x2d & 0xff) {
        param_1[0x1d] = param_1[0x1d] + 1;
      }
      param_1[0x1d] = (1 << (param_1[0x1d] & 0xff)) + -1;
      iVar2 = 0;
      while( true ) {
        param_1[0x1c] = iVar2;
        uVar6 = param_1[0x1c];
        if (uVar5 < 9) break;
        iVar2 = uVar6 + 1;
        uVar5 = uVar5 - 9 & 0xff;
      }
      param_1[0x1b] = uVar5;
      if (4 < uVar5 + uVar6) {
        return 7;
      }
      param_1[0x1c] = (1 << (uVar6 & 0xff)) + -1;
      param_1[0x19] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      puVar8 = (undefined2 *)((int)param_1 + 0x76);
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = 0x400;
      } while ((undefined2 *)((int)param_1 + 0x6ee2) != puVar8);
      *param_1 = 0xffffffff;
      param_1[1] = 0;
      param_1[2] = 5;
      param_1[0x10] = 6;
    case 6:
      goto switchD_000373de_caseD_6;
    case 7:
      goto switchD_000373de_caseD_7;
    case 8:
      while (uVar3 = param_1[0x13], uVar3 != 0) {
        if ((uint)param_2[2] <= (uint)param_2[1]) {
          return 0;
        }
        if ((uint)param_2[5] <= (uint)param_2[4]) {
          return 0;
        }
        uVar6 = param_2[5] - param_2[4];
        uVar5 = param_1[0xb] - param_1[8];
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        if (uVar6 <= uVar5) {
          uVar5 = uVar6;
        }
        uVar6 = param_2[2] - param_2[1];
        if (uVar6 <= uVar5) {
          uVar5 = uVar6;
        }
        param_1[0x13] = uVar3 - uVar5;
        FUN_0009d99a(param_1[8] + param_1[6],param_2[1] + *param_2,uVar5,param_1[6],param_4);
        uVar3 = param_1[8] + uVar5;
        param_1[8] = uVar3;
        if ((uint)param_1[9] < uVar3) {
          param_1[9] = uVar3;
        }
        iVar10 = *param_2;
        iVar11 = param_2[1];
        iVar2 = param_2[3];
        iVar4 = param_2[4];
        if (uVar3 == param_1[0xb]) {
          param_1[8] = 0;
        }
        FUN_0009d99a(iVar2 + iVar4,iVar11 + iVar10,uVar5);
        iVar2 = param_2[1];
        param_1[7] = param_1[8];
        param_2[4] = param_2[4] + uVar5;
        param_2[1] = iVar2 + uVar5;
      }
      param_1[0x10] = 0;
      break;
    default:
      goto switchD_000373de_default;
    }
  } while( true );
switchD_000373de_caseD_6:
  uVar5 = param_1[0x13];
  if (uVar5 < 5) {
    return 7;
  }
  while (iVar2 = param_1[2], iVar2 != 0) {
    uVar6 = param_2[1];
    if (uVar3 == uVar6) {
      return 0;
    }
    iVar11 = param_1[1];
    param_2[1] = uVar6 + 1;
    bVar1 = *(byte *)(*param_2 + uVar6);
    param_1[2] = iVar2 + -1;
    param_1[1] = (uint)bVar1 + iVar11 * 0x100;
  }
  param_1[0x13] = uVar5 - 5;
  param_1[0x10] = 7;
switchD_000373de_caseD_7:
  uVar5 = param_2[5] - param_2[4];
  if ((uint)param_1[0x12] <= (uint)(param_2[5] - param_2[4])) {
    uVar5 = param_1[0x12];
  }
  iVar2 = param_1[0xb];
  if (uVar5 < (uint)(iVar2 - param_1[8])) {
    iVar2 = uVar5 + param_1[8];
  }
  uVar5 = *puVar12;
  param_1[10] = iVar2;
  if ((uVar5 == 0) && (param_1[0x13] != 0)) {
LAB_000376bc:
    iVar2 = param_2[1];
    iVar11 = param_2[2];
    uVar3 = iVar11 - iVar2;
    if (0x14 < uVar3) {
      param_1[3] = *param_2;
      param_1[4] = iVar2;
      if (uVar3 < param_1[0x13] + 0x15) {
        iVar2 = iVar11 + -0x15;
      }
      else {
        iVar2 = iVar2 + param_1[0x13];
      }
      param_1[5] = iVar2;
      iVar2 = FUN_00092852(param_1);
      if (iVar2 == 0) {
        return 7;
      }
      iVar2 = param_1[4];
      if ((uint)param_1[0x13] < (uint)(iVar2 - param_2[1])) {
        return 7;
      }
      param_1[0x13] = (param_2[1] - iVar2) + param_1[0x13];
      param_2[1] = iVar2;
    }
    iVar2 = param_2[1];
    uVar3 = param_2[2] - iVar2;
    if (uVar3 < 0x15) {
      if ((uint)param_1[0x13] <= uVar3) {
        uVar3 = param_1[0x13];
      }
      FUN_0009d99a(param_1 + 0x1bba,*param_2 + iVar2,uVar3,iVar2,param_4);
      iVar2 = param_2[1];
      *puVar12 = uVar3;
      param_2[1] = iVar2 + uVar3;
    }
  }
  else {
    uVar6 = param_1[0x13] - uVar5;
    puVar9 = param_1 + 0x1bba;
    if (0x2a - uVar5 <= uVar6) {
      uVar6 = 0x2a - uVar5;
    }
    uVar3 = uVar3 - param_2[1];
    if (uVar6 <= uVar3) {
      uVar3 = uVar6;
    }
    FUN_0009d99a(uVar5 + (int)puVar9,param_2[1] + *param_2,uVar3,*param_2,param_4);
    uVar5 = *puVar12 + uVar3;
    if (uVar5 == param_1[0x13]) {
      FUN_0008b6e8(uVar5 + (int)puVar9,0,0x3f - uVar5);
      param_1[5] = *puVar12 + uVar3;
LAB_00037396:
      param_1[3] = puVar9;
      param_1[4] = 0;
      iVar2 = FUN_00092852(param_1);
      if (iVar2 == 0) {
        return 7;
      }
      uVar6 = *puVar12;
      uVar5 = param_1[4];
      if (uVar3 + uVar6 < uVar5) {
        return 7;
      }
      param_1[0x13] = param_1[0x13] - uVar5;
      if (uVar6 <= uVar5) {
        param_2[1] = (param_2[1] - uVar6) + uVar5;
        *puVar12 = 0;
        goto LAB_000376bc;
      }
      *puVar12 = uVar6 - uVar5;
      FUN_0008b2f8(puVar9,uVar5 + (int)puVar9);
    }
    else {
      if (0x14 < uVar5) {
        param_1[5] = uVar5 - 0x15;
        goto LAB_00037396;
      }
      iVar2 = param_2[1];
      *puVar12 = uVar5;
      param_2[1] = uVar3 + iVar2;
    }
  }
  iVar2 = param_1[7];
  iVar11 = param_1[8];
  if (iVar11 == param_1[0xb]) {
    param_1[8] = 0;
  }
  FUN_0009d99a(param_2[3] + param_2[4],param_1[6] + iVar2,iVar11 - iVar2,param_2[4],param_4);
  iVar4 = param_2[4];
  param_1[7] = param_1[8];
  iVar4 = iVar4 + (iVar11 - iVar2);
  iVar11 = (iVar2 + param_1[0x12]) - iVar11;
  param_2[4] = iVar4;
  param_1[0x12] = iVar11;
  if (iVar11 == 0) {
    if (param_1[0x13] != 0) {
      return 7;
    }
    if (param_1[0x1a] != 0) {
      return 7;
    }
    if (param_1[1] != 0) {
      return 7;
    }
    *param_1 = 0xffffffff;
    param_1[2] = 5;
    uVar7 = 0;
LAB_00037550:
    param_1[0x10] = uVar7;
  }
  else {
    if (param_2[5] == iVar4) {
      return 0;
    }
    if ((param_2[1] == param_2[2]) && (*puVar12 < (uint)param_1[0x13])) {
      return 0;
    }
  }
  goto LAB_00037310;
switchD_000373de_caseD_0:
  param_2[1] = uVar5 + 1;
  uVar3 = (uint)*(byte *)(*param_2 + uVar5);
  if (uVar3 == 0) {
    return 1;
  }
  if ((uVar3 < 0xe0) && (uVar3 != 1)) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      return 7;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x14) = 0x100;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  if (uVar3 < 0x80) {
    if (2 < uVar3) {
      return 7;
    }
    param_1[0x10] = 3;
    uVar7 = 8;
  }
  else {
    param_1[0x12] = (uVar3 & 0x1f) << 0x10;
    param_1[0x10] = 1;
    if (uVar3 < 0xc0) {
      if (*(char *)((int)param_1 + 0x51) != '\0') {
        return 7;
      }
      param_1[0x11] = 6;
      if (0x9f < uVar3) {
        param_1[0x19] = 0;
        puVar8 = (undefined2 *)((int)param_1 + 0x76);
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        do {
          puVar8 = puVar8 + 1;
          *puVar8 = 0x400;
        } while ((undefined2 *)((int)param_1 + 0x6ee2) != puVar8);
        *param_1 = 0xffffffff;
        param_1[1] = 0;
        param_1[2] = 5;
      }
      goto LAB_00037310;
    }
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    uVar7 = 5;
  }
  param_1[0x11] = uVar7;
  goto LAB_00037310;
}
