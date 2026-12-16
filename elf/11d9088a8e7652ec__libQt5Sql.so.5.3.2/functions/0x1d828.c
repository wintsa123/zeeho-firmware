// 功能：通过过程链接表转发对 QString::fromUtf16 的调用。
// 名称：fromUtf16
// 地址：0x1d828
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::fromUtf16(ushort *param_1,int param_2)

{
  fromUtf16(param_1,param_2);
  return;
}
