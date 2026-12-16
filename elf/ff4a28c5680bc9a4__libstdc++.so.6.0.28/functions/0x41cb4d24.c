// 功能：实现 sys_open：初始化、分配或创建对象并建立所需关联；调用 FUN_41cb4bc8、is_open、fdopen、setvbuf，根据条件分支处理，返回处理结果。
// 名称：sys_open
// 地址：0x41cb4d24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::sys_open(int, std::_Ios_Openmode) */

__basic_file<char> * __thiscall
std::__basic_file<char>::sys_open(__basic_file<char> *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *__stream;
  int __fd;
  undefined8 uVar2;

  uVar2 = FUN_41cb4bc8(param_3);
  __fd = (int)((ulonglong)uVar2 >> 0x20);
  if (((char *)uVar2 != (char *)0x0) && (iVar1 = is_open(this), iVar1 == 0)) {
    __stream = fdopen(__fd,(char *)uVar2);
    *(FILE **)this = __stream;
    if (__stream != (FILE *)0x0) {
      this[4] = (__basic_file<char>)0x1;
      if (__fd == 0) {
        setvbuf(__stream,(char *)0x0,2,0);
        return this;
      }
      return this;
    }
  }
  return (__basic_file<char> *)0x0;
}
