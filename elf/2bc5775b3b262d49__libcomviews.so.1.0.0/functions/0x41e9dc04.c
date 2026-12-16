// 功能：IconGrid：调整大小 Grid。
// 名称：resizeGrid
// 地址：0x41e9dc04
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::resizeGrid(QSize const&) */

void __thiscall IconGrid::resizeGrid(IconGrid *this,QSize *param_1)

{
  undefined4 uVar1;
  IconGrid *pIStack_18;
  QSize *pQStack_14;

  pIStack_18 = this;
  pQStack_14 = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pIStack_18,"[IconGrid]","resizeGrid");
  uVar1 = initPosData(this,*(int *)(*(int *)(this + 0x34) + 0xc) -
                           *(int *)(*(int *)(this + 0x34) + 8),param_1);
  *(undefined4 *)(this + 0x20) = uVar1;
  refreshIconGrid(this,param_1);
  AutoPrint::~AutoPrint((AutoPrint *)&pIStack_18);
  return;
}
