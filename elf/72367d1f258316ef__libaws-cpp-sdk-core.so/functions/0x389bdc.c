// 功能：弹出标签栈并递减深度；若刚打开则输出 '/>' 自闭合，否则换行缩进并输出 '</name>'，最外层闭合后补换行。
// 名称：CloseElement
// 地址：0x389bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::CloseElement(bool) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::CloseElement(XMLPrinter *this,bool param_1)

{
  char *pcVar1;

  *(int *)(this + 0x44) = *(int *)(this + 0x44) + -1;
  pcVar1 = (char *)DynArray<char_const*,10>::Pop((DynArray<char_const*,10> *)(this + 8));
  if (this[4] == (XMLPrinter)0x0) {
    if ((*(int *)(this + 0x48) < 0) && (!param_1)) {
      Putc(this,'\n');
      (**(code **)(*(int *)this + 0x30))(this,*(undefined4 *)(this + 0x44));
    }
    Write(this,"</");
    Write(this,pcVar1);
    Write(this,">");
  }
  else {
    Write(this,"/>");
  }
  if (*(int *)(this + 0x48) == *(int *)(this + 0x44)) {
    *(undefined4 *)(this + 0x48) = 0xffffffff;
  }
  if ((*(int *)(this + 0x44) == 0) && (!param_1)) {
    Putc(this,'\n');
  }
  this[4] = (XMLPrinter)0x0;
  return;
}
