// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x63b48
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<SetupEqView::SetupSubMode,QList<int>>::destroy
          (QMapData<SetupEqView::SetupSubMode,QList<int>> *this)

{
  destroy(this);
  return;
}
