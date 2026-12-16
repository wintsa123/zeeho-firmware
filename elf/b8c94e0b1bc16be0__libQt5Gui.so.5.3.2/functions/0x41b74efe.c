// 功能：实现 qt_memrotate90：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate90
// 地址：0x41b74efe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate90(quint24 const*, int, int, int, quint24*, int) */

void qt_memrotate90(quint24 *param_1,int param_2,int param_3,int param_4,quint24 *param_5,
                   int param_6)

{
  quint24 *pqVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  quint24 *pqVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  quint24 *pqVar11;
  int iVar12;
  quint24 *pqVar13;
  int iVar14;
  quint24 *local_54;

  iVar8 = 0;
  iVar4 = param_2 + 0x1f;
  if (iVar4 < 0) {
    iVar4 = param_2 + 0x3e;
  }
  uVar3 = param_2 - 0x21;
  iVar14 = 0;
  iVar5 = param_3 + 0x1f;
  if (iVar5 < 0) {
    iVar5 = param_3 + 0x3e;
  }
  for (; iVar14 < iVar4 >> 5; iVar14 = iVar14 + 1) {
    iVar9 = 0;
    local_54 = param_5 + iVar8;
    for (iVar10 = 0; iVar10 < iVar5 >> 5; iVar10 = iVar10 + 1) {
      iVar6 = iVar10 * 0x20 + 0x20;
      if (param_3 <= iVar6) {
        iVar6 = param_3;
      }
      pqVar11 = local_54;
      for (iVar2 = uVar3 + 0x20; (int)(uVar3 & ~((int)uVar3 >> 0x1f)) <= iVar2; iVar2 = iVar2 + -1)
      {
        pqVar7 = param_1 + iVar2 * 3 + iVar9;
        pqVar13 = pqVar11;
        for (iVar12 = iVar10 * 0x20; iVar12 < iVar6; iVar12 = iVar12 + 1) {
          *(undefined2 *)pqVar13 = *(undefined2 *)pqVar7;
          pqVar1 = pqVar7 + 2;
          pqVar7 = pqVar7 + param_4;
          pqVar13[2] = *pqVar1;
          pqVar13 = pqVar13 + 3;
        }
        pqVar11 = pqVar11 + param_6;
      }
      local_54 = local_54 + 0x60;
      iVar9 = iVar9 + param_4 * 0x20;
    }
    uVar3 = uVar3 - 0x20;
    iVar8 = iVar8 + param_6 * 0x20;
  }
  return;
}
