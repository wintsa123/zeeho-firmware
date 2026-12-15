// 功能：实现 supported：处理相关业务逻辑；调用 QSupportedWritingSystems::supported，读写参数对象字段，返回处理结果。
// 名称：supported
// 地址：0x41b54d0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::supported(QFontDatabase::WritingSystem) const */

undefined1 __thiscall
QSupportedWritingSystems::supported(QSupportedWritingSystems *this,int param_2)

{
  return *(undefined1 *)
          (*(int *)(*(int *)this + 4) + param_2 + *(int *)(*(int *)(*(int *)this + 4) + 0xc));
}
