// 功能：QIODevice：读取 Char。
// 名称：getChar
// 地址：0x41559814
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::getChar(char*) */

bool QIODevice::getChar(char *param_1)

{
  longlong lVar1;

  lVar1 = read(param_1,1);
  return lVar1 == 1;
}
