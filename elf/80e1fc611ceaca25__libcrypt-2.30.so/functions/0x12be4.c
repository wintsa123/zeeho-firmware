// 功能：实现 encrypt_r：转换、编码或序列化数据；调用 FUN_00012678、FUN_0001203c、FUN_000128f8，操作全局量 DAT_000153a8、UNK_0001567c，根据条件分支处理，包含循环遍历。
// 名称：encrypt_r
// 地址：0x12be4
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void encrypt_r(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  uint local_30;
  uint local_2c;
  uint uStack_28;
  uint local_24;

  FUN_00012678(&DAT_000153a8,param_3);
  if ((param_2 == 0) != (*(int *)(param_3 + 0x20094) == 0)) {
    iVar4 = 0;
    iVar5 = param_3;
    do {
      uVar6 = *(undefined4 *)(iVar5 + 0x78);
      *(undefined4 *)(iVar5 + 0x78) = *(undefined4 *)(param_3 + iVar4 * 8);
      *(undefined4 *)(param_3 + iVar4 * 8) = uVar6;
      uVar6 = *(undefined4 *)(iVar5 + 0x7c);
      *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(param_3 + 4 + iVar4 * 8);
      *(undefined4 *)(param_3 + 4 + iVar4 * 8) = uVar6;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -8;
    } while (iVar4 != 8);
    *(int *)(param_3 + 0x20094) = param_2;
  }
  iVar5 = 8;
  local_30 = 0;
  piVar8 = (int *)&UNK_0001567c;
  puVar9 = &DAT_0001561c;
  piVar7 = (int *)&UNK_0001567c;
  puVar3 = &DAT_0001561c;
  while( true ) {
    if (*(char *)(iVar5 + param_1 + -1) != '\0') {
      local_30 = local_30 | *puVar3;
    }
    puVar3 = puVar3 + 1;
    if (piVar7 == (int *)&UNK_000156d8) break;
    piVar7 = piVar7 + 1;
    iVar5 = *(int *)(&UNK_000160f8 + *piVar7 * 4);
  }
  puVar3 = &DAT_0001561c;
  iVar5 = 4;
  piVar1 = (int *)&UNK_000156dc;
  local_2c = 0;
  piVar7 = (int *)&UNK_000156dc;
  while( true ) {
    if (*(char *)(iVar5 + param_1 + -1) != '\0') {
      local_2c = local_2c | *puVar3;
    }
    puVar3 = puVar3 + 1;
    if (piVar7 == (int *)&UNK_00015738) break;
    piVar7 = piVar7 + 1;
    iVar5 = *(int *)(&UNK_000160f8 + *piVar7 * 4);
  }
  puVar3 = &DAT_0001561c;
  iVar5 = 7;
  uStack_28 = 0;
  while( true ) {
    if (*(char *)(iVar5 + param_1 + -1) != '\0') {
      uStack_28 = uStack_28 | *puVar3;
    }
    puVar3 = puVar3 + 1;
    if (piVar8 == (int *)&UNK_000156d8) break;
    piVar8 = piVar8 + 1;
    iVar5 = *(int *)(&UNK_00016178 + *piVar8 * 4);
  }
  iVar5 = 3;
  local_24 = 0;
  while( true ) {
    if (*(char *)(iVar5 + param_1 + -1) != '\0') {
      local_24 = local_24 | *puVar9;
    }
    puVar9 = puVar9 + 1;
    if (piVar1 == (int *)&UNK_00015738) break;
    piVar1 = piVar1 + 1;
    iVar5 = *(int *)(&UNK_00016178 + *piVar1 * 4);
  }
  FUN_0001203c(1,param_3,&local_30);
  FUN_000128f8(&local_30,param_3);
  puVar9 = (uint *)&DAT_000154dc;
  uVar2 = 0x80000000;
  puVar3 = (uint *)&DAT_000154dc;
  iVar5 = param_1;
  while( true ) {
    *(bool *)iVar5 = (local_30 & uVar2) != 0;
    if (puVar3 == (uint *)&UNK_00015558) break;
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    iVar5 = iVar5 + 1;
  }
  uVar2 = 0x80000000;
  iVar5 = param_1 + 0x20;
  while( true ) {
    *(bool *)iVar5 = (local_2c & uVar2) != 0;
    if (puVar9 == (uint *)&UNK_00015558) break;
    puVar9 = puVar9 + 1;
    uVar2 = *puVar9;
    iVar5 = iVar5 + 1;
  }
  return;
}
