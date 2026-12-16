// 功能：实现 GOMP_taskgroup_reduction_register：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_0001f3a0、GOMP_taskgroup_start、FUN_00019dd8、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_taskgroup_reduction_register
// 地址：0x223b0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskgroup_reduction_register(uint *param_1)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  size_t __n;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_2c [2];

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)(iVar7 + 8);
  if (piVar3 == (int *)0x0) {
    FUN_0001f3a0();
    GOMP_taskgroup_start();
    piVar3 = *(int **)(iVar7 + 8);
  }
  iVar13 = 0;
  iVar11 = *piVar3;
  iVar7 = *(int *)(iVar7 + 0x30);
  puVar12 = *(uint **)(*(int *)(iVar7 + 0x14) + 0x14);
  puVar5 = param_1;
  while( true ) {
    __n = puVar5[1] * iVar11;
    __s = (void *)FUN_00019dd8(puVar5[2],__n);
    memset(__s,0,__n);
    puVar5[6] = (uint)(__n + (int)__s);
    iVar13 = iVar13 + *puVar5;
    puVar5[2] = (uint)__s;
    puVar5[5] = 0;
    if ((uint *)puVar5[4] == (uint *)0x0) break;
    puVar5 = (uint *)puVar5[4];
  }
  puVar5[4] = (uint)puVar12;
  if ((puVar12 == (uint *)0x0) || (piVar3 = (int *)puVar12[5], piVar3 == (int *)0x0)) {
    local_2c[0] = FUN_0001ee10(iVar13);
  }
  else {
    uVar9 = FUN_0001ee10((piVar3[1] - piVar3[2]) + iVar13);
    piVar6 = piVar3 + 4;
    piVar10 = piVar6 + *piVar3;
    *(int *)(uVar9 + 4) = piVar3[1] - piVar3[2];
    local_2c[0] = uVar9;
    do {
      puVar1 = (undefined4 *)*piVar6;
      piVar6 = piVar6 + 1;
      if ((undefined4 *)0x1 < puVar1) {
        puVar2 = (undefined4 *)FUN_0001ee70(uVar9,*puVar1);
        *puVar2 = puVar1;
      }
    } while (piVar6 < piVar10);
  }
  puVar5 = param_1;
  while( true ) {
    uVar9 = 0;
    puVar8 = puVar5 + 7;
    if (*puVar5 != 0) {
      do {
        puVar8[2] = (uint)puVar5;
        uVar9 = uVar9 + 1;
        puVar1 = (undefined4 *)FUN_0001eef0(local_2c,puVar8);
        uVar4 = *puVar5;
        *puVar1 = puVar8;
        puVar8 = puVar8 + 3;
      } while (uVar9 < uVar4);
    }
    if (puVar12 == (uint *)puVar5[4]) break;
    puVar5 = (uint *)puVar5[4];
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  puVar5[5] = local_2c[0];
  *(uint **)(iVar7 + 0x14) = param_1;
  return;
}
