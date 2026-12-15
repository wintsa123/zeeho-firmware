// 功能：把指定长度的字节追加到打印缓冲区，达到容量时扩容并维护写入计数。
// 名称：Write
// 地址：0x389778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Write(char const*, unsigned int) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::Write(XMLPrinter *this,char *param_1,uint param_2)

{
  int iVar1;

  if (*(int *)(this + 0x40) == 0) {
    iVar1 = DynArray<char,20>::PushArr((DynArray<char,20> *)(this + 0xd0),param_2);
    memcpy((void *)(iVar1 + -1),param_1,param_2);
    *(undefined1 *)(param_2 + iVar1 + -1) = 0;
  }
  else {
    fwrite(param_1,1,param_2,*(FILE **)(this + 0x40));
  }
  return;
}
