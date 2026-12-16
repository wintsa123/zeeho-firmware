// 功能：设置 StrPair 的起止指针与类型标志：先 Reset 清除旧值，写入 start/end，并把标志位或上 0x100。
// 名称：Set
// 地址：0x3aafbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::Set(char*, char*, int) */

void __thiscall
Aws::External::tinyxml2::StrPair::Set(StrPair *this,char *param_1,char *param_2,int param_3)

{
  Reset(this);
  *(char **)(this + 4) = param_1;
  *(char **)(this + 8) = param_2;
  *(uint *)this = param_3 | 0x100;
  return;
}
