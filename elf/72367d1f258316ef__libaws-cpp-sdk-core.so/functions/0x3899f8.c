// 功能：先封装尚处于打开状态的父标签，把元素名压入标签栈，按紧凑/换行选项写入缩进和 '<name'，并递增深度。
// 名称：OpenElement
// 地址：0x3899f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::OpenElement(char const*, bool) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::OpenElement(XMLPrinter *this,char *param_1,bool param_2)

{
  SealElementIfJustOpened(this);
  DynArray<char_const*,10>::Push((DynArray<char_const*,10> *)(this + 8),param_1);
  if (((*(int *)(this + 0x48) < 0) && (this[0x3c] != (XMLPrinter)0x1)) && (!param_2)) {
    Putc(this,'\n');
  }
  if (!param_2) {
    (**(code **)(*(int *)this + 0x30))(this,*(undefined4 *)(this + 0x44));
  }
  Write(this,"<");
  Write(this,param_1);
  this[4] = (XMLPrinter)0x1;
  this[0x3c] = (XMLPrinter)0x0;
  *(int *)(this + 0x44) = *(int *)(this + 0x44) + 1;
  return;
}
