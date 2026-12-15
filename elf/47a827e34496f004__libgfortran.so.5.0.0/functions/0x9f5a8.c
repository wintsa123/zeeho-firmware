// 功能：实现 _gfortran_move_alloc：初始化、分配或创建对象并建立所需关联；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_move_alloc
// 地址：0x9f5a8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_move_alloc(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;

  free((void *)*param_2);
  cVar1 = *(char *)(param_1 + 4);
  if ('\0' < cVar1) {
    puVar4 = param_2;
    puVar6 = param_1;
    do {
      puVar7 = puVar6 + 3;
      puVar4[7] = puVar6[7];
      puVar4[8] = puVar6[8];
      puVar4[6] = puVar6[6];
      puVar6[6] = 0;
      puVar6[8] = puVar6[7];
      puVar4 = puVar4 + 3;
      puVar6 = puVar7;
    } while (puVar7 != param_1 + (short)cVar1 * 3);
  }
  uVar8 = *param_1;
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar5 = param_1[4];
  param_2[1] = param_1[1];
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = uVar5;
  *param_2 = uVar8;
  *param_1 = 0;
  return;
}
