// 功能：为 8 字节包装元素向量在 param_2 位置插入扩容，新元素写入固定首字与源对象 +4 的值，搬移并析构旧元素后释放旧缓冲区。
// 名称：FUN_00014664
// 地址：0x14664
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014664(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar11 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  uVar3 = 0xfffffff;
  uVar2 = (int)puVar12 - (int)puVar11 >> 3;
  if (uVar2 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar2 = extraout_r1;
    uVar3 = extraout_r2;
  }
  uVar5 = uVar2;
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  uVar6 = uVar5 + uVar2;
  if (CARRY4(uVar5,uVar2)) {
    uVar6 = uVar3;
  }
  else {
    if (uVar6 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_000146ba;
    }
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
  }
  puVar1 = operator_new(uVar6 << 3);
LAB_000146ba:
  uVar8 = *(undefined4 *)(param_3 + 4);
  *(undefined4 **)((int)puVar1 + ((int)param_2 - (int)puVar11)) = &optarg;
  *(undefined4 *)((int)puVar1 + ((int)param_2 - (int)puVar11) + 4) = uVar8;
  puVar4 = puVar1;
  for (puVar9 = puVar11; param_2 != puVar9; puVar9 = puVar9 + 2) {
    uVar8 = puVar9[1];
    *puVar4 = &optarg;
    puVar4[1] = uVar8;
    (**(code **)*puVar9)(puVar9);
    puVar4 = puVar4 + 2;
  }
  puVar10 = (undefined4 *)((int)puVar9 + (8 - (int)puVar11) + (int)puVar1);
  puVar4 = puVar10;
  for (puVar7 = puVar9; puVar7 != puVar12; puVar7 = puVar7 + 2) {
    uVar8 = puVar7[1];
    *puVar4 = &optarg;
    puVar4[1] = uVar8;
    (**(code **)*puVar7)(puVar7);
    puVar4 = puVar4 + 2;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = ((int)puVar7 - (int)puVar9) + (int)puVar10;
  param_1[2] = puVar1 + uVar6 * 2;
  return;
}
