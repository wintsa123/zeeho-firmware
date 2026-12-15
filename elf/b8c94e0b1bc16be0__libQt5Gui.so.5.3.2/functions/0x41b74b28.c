// 功能：实现 qt_memrotate270：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate270
// 地址：0x41b74b28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate270(unsigned int const*, int, int, int, unsigned int*, int) */

void qt_memrotate270(uint *param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_58;

  iVar3 = param_2 + 0x1f;
  if (iVar3 < 0) {
    iVar3 = param_2 + 0x3e;
  }
  iVar11 = 0;
  iVar12 = 0;
  iVar4 = param_3 + 0x1f;
  if (iVar4 < 0) {
    iVar4 = param_3 + 0x3e;
  }
  for (; iVar12 < iVar3 >> 5; iVar12 = iVar12 + 1) {
    iVar8 = iVar12 * 0x20 + 0x20;
    iVar7 = 0;
    if (param_2 <= iVar8) {
      iVar8 = param_2;
    }
    puVar6 = (undefined4 *)((int)param_5 + iVar11);
    uVar5 = param_3 - 0x21;
    local_58 = param_4 * (param_3 + -1);
    for (; iVar7 < iVar4 >> 5; iVar7 = iVar7 + 1) {
      puVar10 = puVar6;
      for (iVar2 = iVar12 * 0x20; iVar2 < iVar8; iVar2 = iVar2 + 1) {
        puVar14 = (undefined4 *)((int)param_1 + iVar2 * 4 + local_58);
        puVar1 = puVar10;
        for (iVar13 = uVar5 + 0x20; (int)(uVar5 & ~((int)uVar5 >> 0x1f)) <= iVar13;
            iVar13 = iVar13 + -1) {
          uVar9 = *puVar14;
          puVar14 = (undefined4 *)((int)puVar14 - param_4);
          *puVar1 = uVar9;
          puVar1 = puVar1 + 1;
        }
        puVar10 = (undefined4 *)((int)puVar10 + param_6);
      }
      puVar6 = puVar6 + 0x20;
      uVar5 = uVar5 - 0x20;
      local_58 = local_58 + param_4 * -0x20;
    }
    iVar11 = iVar11 + param_6 * 0x20;
  }
  return;
}
