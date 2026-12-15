// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4ebc
// 地址：0x418b4ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b4ebc(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QBrush *this;
  QBrush *pQVar5;
  int iVar6;

  *param_1 = 0;
  this = (QBrush *)(param_1 + 5);
  do {
    pQVar5 = this + 4;
    QBrush::QBrush(this);
    this = pQVar5;
  } while (pQVar5 != (QBrush *)(param_1 + 9));
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  iVar6 = 0;
  param_1[0x15] = 0;
  puVar1 = param_1;
  do {
    puVar1[1] = *(undefined4 *)(param_2 + iVar6);
    puVar1[9] = *(undefined4 *)(param_4 + iVar6);
    QBrush::operator=((QBrush *)(puVar1 + 5),(QBrush *)(param_3 + iVar6));
    puVar3 = (undefined4 *)(param_5 + iVar6 * 2);
    puVar4 = (undefined4 *)((int)param_1 + iVar6 * 2 + 0x34);
    iVar6 = iVar6 + 4;
    uVar2 = puVar3[1];
    *puVar4 = *puVar3;
    puVar4[1] = uVar2;
    puVar1 = puVar1 + 1;
  } while (iVar6 != 0x10);
  return param_1;
}
