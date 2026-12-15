// 功能：实现 scrollBarWidgets：处理相关业务逻辑；调用 QAbstractScrollArea::scrollBarWidgets、FUN_41905aba、FUN_41906d3c、FUN_41873d92，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollBarWidgets
// 地址：0x419065fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::scrollBarWidgets(QFlags<Qt::AlignmentFlag>) */

undefined4 * QAbstractScrollArea::scrollBarWidgets(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *extraout_r3;
  int iVar2;
  undefined4 *puVar3;
  int iStack_1c;
  int iStack_18;

  iVar2 = *(int *)(param_2 + 4);
  puVar1 = &QListData::shared_null;
  *param_1 = &QListData::shared_null;
  puVar3 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  if (param_3 << 0x1f < 0) {
    FUN_41905aba(&iStack_1c,*(undefined4 *)(iVar2 + 0x128),1,&QListData::shared_null,param_1);
    FUN_41906d3c(param_1,&iStack_1c);
    FUN_41873d92(&iStack_1c);
    puVar1 = extraout_r3;
  }
  if (param_3 << 0x1e < 0) {
    FUN_41905aba(&iStack_1c,*(undefined4 *)(iVar2 + 0x128),2,puVar1,puVar3);
    FUN_41906d3c(param_1,&iStack_1c);
    FUN_41873d92(&iStack_1c);
  }
  if (param_3 << 0x1a < 0) {
    FUN_41905aba(&iStack_1c,*(undefined4 *)(iVar2 + 300),1);
    FUN_41906d3c(param_1,&iStack_1c);
    FUN_41873d92(&iStack_1c);
  }
  if (param_3 << 0x19 < 0) {
    FUN_41905aba(&iStack_1c,*(undefined4 *)(iVar2 + 300),2,param_3 << 0x19,puVar3);
    FUN_41906d3c(param_1,&iStack_1c);
    FUN_41873d92(&iStack_1c);
  }
  return param_1;
}
