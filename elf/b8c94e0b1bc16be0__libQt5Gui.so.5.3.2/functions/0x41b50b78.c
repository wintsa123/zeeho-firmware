// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QDistanceFieldData::create、operator_new、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：create
// 地址：0x41b50b78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceFieldData::create(QSize const&) */

undefined4 * QDistanceFieldData::create(QSize *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;

  puVar1 = operator_new(0x18);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  iVar4 = *(int *)param_1;
  if ((-1 < iVar4) && (iVar2 = *(int *)(param_1 + 4), -1 < iVar2)) {
    puVar1[2] = iVar4;
    puVar1[3] = iVar2;
    puVar1[4] = iVar4 * iVar2;
    pvVar3 = malloc(iVar4 * iVar2);
    puVar1[5] = pvVar3;
  }
  return puVar1;
}
