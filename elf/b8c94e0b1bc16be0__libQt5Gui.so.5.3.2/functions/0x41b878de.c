// 功能：实现 penNeedsResolving：处理相关业务逻辑；调用 QPaintEngineState::penNeedsResolving、QPen::brush、QBrush::gradient、QGradient::coordinateMode、QBrush::~QBrush，根据条件分支处理，返回处理结果。
// 名称：penNeedsResolving
// 地址：0x41b878de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::penNeedsResolving() const */

bool QPaintEngineState::penNeedsResolving(void)

{
  QGradient *this;
  int iVar1;
  int in_r1;
  bool bVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  QPen::brush();
  if (*(int *)(local_14[0] + 4) - 0xfU < 3) {
    this = (QGradient *)QBrush::gradient((QBrush *)local_14);
    iVar1 = QGradient::coordinateMode(this);
    bVar2 = iVar1 == 2;
  }
  else {
    bVar2 = false;
  }
  QBrush::~QBrush((QBrush *)local_14);
  return bVar2;
}
