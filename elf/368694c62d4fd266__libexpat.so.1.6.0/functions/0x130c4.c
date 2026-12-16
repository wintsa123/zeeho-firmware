// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124b8、FUN_00013094、FUN_00012cb8，操作全局量 LAB_00013250、LAB_00013270，根据条件分支处理，包含循环遍历。
// 名称：FUN_000130c4
// 地址：0x130c4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_000130c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = -1;
  if (*(char *)(param_1 + 0xec) == '\0') {
    pcVar9 = XmlParseXmlDecl;
  }
  else {
    pcVar9 = XmlParseXmlDeclNS;
  }
  iVar1 = (*pcVar9)(param_2,*(undefined4 *)(param_1 + 0x90),param_3,param_4,param_1 + 0x120,
                    &local_24,&local_20,&local_2c,&local_28,&local_1c);
  iVar4 = local_2c;
  if (iVar1 == 0) {
    return param_2 + 0x1e;
  }
  if (((param_2 == 0) && (local_1c == 1)) &&
     (*(undefined1 *)(*(int *)(param_1 + 0x164) + 0x82) = 1, *(int *)(param_1 + 0x1ec) == 1)) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),param_3,param_4);
    }
    if (*(int *)(param_1 + 0xe8) != 0) {
      return 0;
    }
    uVar2 = 0;
    uVar3 = 0;
    if (local_28 == 0) {
      if (local_2c == 0) {
        return 0;
      }
LAB_00013250:
      iVar4 = local_2c;
      iVar8 = *(int *)(param_1 + 0x90);
      iVar1 = (**(code **)(iVar8 + 0x20))(iVar8,local_2c);
      uVar2 = FUN_00013094(param_1 + 0x1b8,iVar8,iVar4,iVar4 + iVar1);
      if (uVar2 == 0) {
        return 1;
      }
LAB_00013270:
      iVar4 = FUN_00012cb8(param_1,uVar2);
      piVar7 = *(int **)(param_1 + 0x1b8);
      if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
        piVar5 = *(int **)(param_1 + 0x1bc);
        if (piVar7 == (int *)0x0) goto LAB_00013292;
        while( true ) {
          piVar6 = (int *)*piVar7;
          *piVar7 = (int)piVar5;
          if (piVar6 == (int *)0x0) break;
          piVar5 = piVar7;
          piVar7 = piVar6;
        }
      }
      *(int **)(param_1 + 0x1bc) = piVar7;
LAB_00013292:
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      if (iVar4 == 0x12) {
        *(int *)(param_1 + 0x120) = local_2c;
      }
      return iVar4;
    }
LAB_00013220:
    if (*(int *)(local_28 + 0x44) != *(int *)(*(int *)(param_1 + 0x90) + 0x44)) {
      *(int *)(param_1 + 0x120) = local_2c;
      return 0x13;
    }
    *(int *)(param_1 + 0x90) = local_28;
    uVar2 = uVar2 | uVar3;
LAB_000131fe:
    if (uVar2 == 0) {
      return 0;
    }
  }
  else {
    uVar2 = 0;
    if (local_2c != 0) {
      iVar8 = *(int *)(param_1 + 0x90);
      iVar1 = (**(code **)(iVar8 + 0x20))(iVar8,local_2c);
      uVar2 = FUN_00013094(param_1 + 0x1b8,iVar8,iVar4,iVar4 + iVar1);
      if (uVar2 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x1c4);
    }
    if (local_24 == 0) {
      (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 4),0,uVar2,local_1c);
      uVar3 = 0;
      if (*(int *)(param_1 + 0xe8) == 0) goto LAB_0001321a;
      goto LAB_000131fe;
    }
    uVar3 = FUN_00013094(param_1 + 0x1b8,*(int *)(param_1 + 0x90),local_24,
                         local_20 - *(int *)(*(int *)(param_1 + 0x90) + 0x44));
    if (uVar3 == 0) {
      return 1;
    }
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 4),uVar3,uVar2,local_1c);
    if (*(int *)(param_1 + 0xe8) == 0) {
LAB_0001321a:
      if (local_28 != 0) goto LAB_00013220;
      if (local_2c != 0) {
        if (uVar2 == 0) goto LAB_00013250;
        goto LAB_00013270;
      }
      if (uVar2 == 0 && uVar3 == 0) {
        return 0;
      }
    }
  }
  piVar7 = *(int **)(param_1 + 0x1b8);
  if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
    piVar5 = *(int **)(param_1 + 0x1bc);
    if (piVar7 == (int *)0x0) goto LAB_000131b4;
    while( true ) {
      piVar6 = (int *)*piVar7;
      *piVar7 = (int)piVar5;
      if (piVar6 == (int *)0x0) break;
      piVar5 = piVar7;
      piVar7 = piVar6;
    }
  }
  *(int **)(param_1 + 0x1bc) = piVar7;
LAB_000131b4:
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return 0;
}
