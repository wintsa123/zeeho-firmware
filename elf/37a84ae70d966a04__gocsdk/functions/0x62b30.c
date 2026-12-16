// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00062e40、FUN_000630e8、operator_delete、FUN_0006b298，操作全局量 DAT_000942d4、DAT_00094294，根据条件分支处理，包含循环遍历。
// 名称：FUN_00062b30
// 地址：0x62b30
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint * FUN_00062b30(uint *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;

  param_1[1] = 0;
  *param_1 = param_2 / 100;
  puVar5 = param_1 + 3;
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar6;
  } while (puVar6 != param_1 + 0xb);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar5 = param_1 + 0xd;
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar6;
  } while (puVar6 != param_1 + 0x15);
  do {
    puVar5 = puVar6 + 1;
    *puVar6 = 0;
    puVar6 = puVar5;
  } while (puVar5 != param_1 + 0x1d);
  param_1[0x1e] = 8;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  pvVar1 = operator_new(0x20);
  uVar9 = param_1[0x1e];
  param_1[0x1d] = (uint)pvVar1;
  pvVar2 = operator_new(0x200);
  uVar9 = uVar9 - 1 >> 1;
  *(void **)((int)pvVar1 + uVar9 * 4) = pvVar2;
  pvVar2 = (void *)((int)pvVar1 + uVar9 * 4);
  uVar3 = *param_1;
  param_1[0x22] = (uint)pvVar2;
  uVar4 = *(uint *)((int)pvVar1 + uVar9 * 4);
  param_1[0x26] = (uint)pvVar2;
  param_1[0x20] = uVar4;
  param_1[0x21] = uVar4 + 0x200;
  uVar9 = *(uint *)((int)pvVar1 + uVar9 * 4);
  param_1[0x1f] = uVar4;
  param_1[0x24] = uVar9;
  param_1[0x23] = uVar9;
  param_1[0x25] = uVar9 + 0x200;
  *param_1 = uVar3 & 0xfffffff8;
  param_1[2] = uVar3 >> 3;
  param_1[0x28] = 0x3f800000;
  param_1[0x27] = 3;
  *(undefined1 *)(param_1 + 0x29) = 0;
  pvVar1 = operator_new(0x10);
  FUN_00062e40(pvVar1,*param_1,&DAT_000942d4,&DAT_00094294,0x10,3);
  pvVar2 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_000630e8(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[1] = (uint)pvVar1;
  puVar5 = param_1 + 3;
  do {
    pvVar1 = operator_new(0x34);
    FUN_0006b298(pvVar1,(uint)((param_2 * 0x1e) / 1000) >> 3);
    pvVar2 = (void *)*puVar5;
    *puVar5 = 0;
    if (pvVar2 != (void *)0x0) {
      FUN_0006b058(pvVar2);
      operator_delete(pvVar2);
    }
    puVar6 = puVar5 + 1;
    *puVar5 = (uint)pvVar1;
    puVar5 = puVar6;
  } while (puVar6 != param_1 + 0xb);
  if (param_1[2] < 0x1fc00001) {
    uVar9 = param_1[2] << 2;
  }
  else {
    uVar9 = 0xffffffff;
  }
  pvVar1 = operator_new__(uVar9);
  pvVar2 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0xb] = (uint)pvVar1;
  if (param_1[2] < 0x1fc00001) {
    uVar9 = param_1[2] << 2;
  }
  else {
    uVar9 = 0xffffffff;
  }
  pvVar1 = operator_new__(uVar9);
  pvVar2 = (void *)param_1[0xc];
  param_1[0xc] = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  iVar8 = 3;
  param_1[0xc] = (uint)pvVar1;
  do {
    puVar7 = (undefined4 *)param_1[0x23];
    if (puVar7 == (undefined4 *)(param_1[0x25] - 4)) {
      uVar9 = param_1[0x26];
      if (param_1[0x1e] - ((int)(uVar9 - param_1[0x1d]) >> 2) < 2) {
        FUN_0006271c(param_1 + 0x1d,1,0);
        uVar9 = param_1[0x26];
      }
      pvVar1 = operator_new(0x200);
      *(void **)(uVar9 + 4) = pvVar1;
      if ((undefined4 *)param_1[0x23] != (undefined4 *)0x0) {
        *(undefined4 *)param_1[0x23] = 0;
      }
      uVar9 = param_1[0x26];
      param_1[0x26] = uVar9 + 4;
      uVar9 = *(uint *)(uVar9 + 4);
      param_1[0x24] = uVar9;
      param_1[0x23] = uVar9;
      param_1[0x25] = uVar9 + 0x200;
    }
    else {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0;
      }
      param_1[0x23] = (uint)(puVar7 + 1);
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return param_1;
}
