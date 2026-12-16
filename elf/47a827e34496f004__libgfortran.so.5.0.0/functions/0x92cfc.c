// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00092850、FUN_00094ef4、FUN_000948bc，操作全局量 LAB_00092d66，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092cfc
// 地址：0x92cfc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00092cfc(int param_1,int param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_1c;

  iVar7 = *(int *)(param_1 + 0x9c);
  uVar5 = *(uint *)(param_2 + 0x10);
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xf7;
  if (uVar5 == 0xffffffff) {
    uVar5 = param_4;
  }
  if (*(int *)(iVar7 + 0x5c) == 0) {
    if (uVar5 < param_4) {
      uVar5 = param_4;
    }
    if (uVar5 == 0) goto LAB_00092d66;
    uVar6 = 0;
    do {
      uVar1 = FUN_00092850(param_1,&local_1c);
      *param_3 = uVar1;
      if (local_1c == 0) {
        if (uVar6 < uVar5) {
          do {
            uVar6 = uVar6 + 1;
            *param_3 = 0x20;
            param_3 = param_3 + 1;
          } while (uVar5 != uVar6);
        }
        break;
      }
      uVar6 = uVar6 + 1;
      param_3 = param_3 + 1;
    } while (uVar5 != uVar6);
  }
  else {
    local_1c = uVar5;
    if (*(int *)(iVar7 + 0x1cc) == 4) {
      puVar2 = (uint *)FUN_00094ef4(param_1,&local_1c);
      if (puVar2 != (uint *)0x0) {
        if (param_4 < local_1c) {
          puVar2 = puVar2 + (local_1c - param_4);
          uVar5 = param_4;
        }
        else {
          uVar5 = local_1c;
        }
        if (uVar5 != 0) {
          puVar3 = param_3 + -1;
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
          } while (uVar5 != uVar6);
          param_3 = param_3 + uVar5;
        }
        if (local_1c < param_4) {
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            *param_3 = 0x20;
            param_3 = param_3 + 1;
          } while (iVar7 != param_4 - local_1c);
        }
      }
    }
    else {
      iVar7 = FUN_000948bc();
      if (iVar7 != 0) {
        if (param_4 < local_1c) {
          iVar7 = iVar7 + (local_1c - param_4);
          uVar5 = param_4;
        }
        else {
          uVar5 = local_1c;
        }
        if (uVar5 != 0) {
          pbVar4 = (byte *)(iVar7 + -1);
          puVar2 = param_3;
          do {
            pbVar4 = pbVar4 + 1;
            *puVar2 = (uint)*pbVar4;
            puVar2 = puVar2 + 1;
          } while ((byte *)(iVar7 + (uVar5 - 1)) != pbVar4);
          param_3 = param_3 + uVar5;
        }
        if (local_1c < param_4) {
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            *param_3 = 0x20;
            param_3 = param_3 + 1;
          } while (iVar7 != param_4 - local_1c);
          iVar7 = *(int *)(param_1 + 0x9c);
          goto LAB_00092d66;
        }
      }
    }
  }
  iVar7 = *(int *)(param_1 + 0x9c);
LAB_00092d66:
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xf7 | (*(int *)(iVar7 + 0x7c) != 1) << 3;
  return;
}
