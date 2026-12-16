// 功能：实现 licensee：处理相关业务逻辑；调用 QLibraryInfo::licensee、FUN_414dac1c，使用字符串 "Open Source"，返回处理结果。
// 名称：licensee
// 地址：0x414da522
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibraryInfo::licensee() */

QLibraryInfo * __thiscall QLibraryInfo::licensee(QLibraryInfo *this)

{
  FUN_414dac1c(this,"Open Source",0xffffffff,"Open Source",this);
  return this;
}
