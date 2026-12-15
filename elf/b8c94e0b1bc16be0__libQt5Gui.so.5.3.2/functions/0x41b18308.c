// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QTextEngine::init，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x41b18308
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::init(QTextEngine*) */

void QTextEngine::init(QTextEngine *param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  param_1[0x54] = (QTextEngine)((byte)param_1[0x54] & 0x80);
  return;
}
