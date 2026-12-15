// 功能：通过过程链接表转发对 QRasterPaintEngine::alphaPenBlt 的调用。
// 名称：alphaPenBlt
// 地址：0x41ac83d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QRasterPaintEngine::alphaPenBlt
          (QRasterPaintEngine *this,void *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6,int param_7)

{
  alphaPenBlt(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
