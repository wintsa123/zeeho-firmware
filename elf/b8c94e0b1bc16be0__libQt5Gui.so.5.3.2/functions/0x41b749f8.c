// 功能：实现 qt_memrotate90：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate90
// 地址：0x41b749f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate90(unsigned int const*, int, int, int, unsigned int*, int) */

void qt_memrotate90(uint *param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  uint *local_50;

  uVar1 = param_2 & 0x1f;
  if (-1 < -param_2) {
    uVar1 = -(-param_2 & 0x1fU);
  }
  iVar6 = param_2;
  if (param_2 < 0) {
    iVar6 = param_2 + 0x1f;
  }
  uVar4 = param_2 - 0x21;
  uVar2 = param_3 & 0x1f;
  if (-1 < -param_3) {
    uVar2 = -(-param_3 & 0x1fU);
  }
  iVar7 = param_3;
  if (param_3 < 0) {
    iVar7 = param_3 + 0x1f;
  }
  local_50 = param_5;
  for (iVar8 = 0; iVar8 < (int)((uint)(0 < (int)uVar1) + (iVar6 >> 5)); iVar8 = iVar8 + 1) {
    puVar9 = param_1;
    puVar10 = local_50;
    for (iVar5 = 0; iVar5 < (int)((uint)(0 < (int)uVar2) + (iVar7 >> 5)); iVar5 = iVar5 + 1) {
      iVar15 = iVar5 * 0x20 + 0x20;
      iVar3 = uVar4 + 0x20;
      puVar14 = puVar10;
      if (param_3 <= iVar15) {
        iVar15 = param_3;
      }
      for (; (int)(uVar4 & ~((int)uVar4 >> 0x1f)) <= iVar3; iVar3 = iVar3 + -1) {
        puVar11 = puVar9 + iVar3;
        puVar13 = puVar14;
        for (iVar12 = iVar5 * 0x20; iVar12 < iVar15; iVar12 = iVar12 + 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + ((uint)param_4 >> 2);
          puVar13 = puVar13 + 1;
        }
        puVar14 = puVar14 + ((uint)param_6 >> 2);
      }
      puVar10 = puVar10 + 0x20;
      puVar9 = puVar9 + ((uint)param_4 >> 2) * 0x20;
    }
    uVar4 = uVar4 - 0x20;
    local_50 = local_50 + ((uint)param_6 >> 2) * 0x20;
  }
  return;
}
