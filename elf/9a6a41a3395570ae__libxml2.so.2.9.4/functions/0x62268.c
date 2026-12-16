// 功能：将调用转交给 htmlNodeDumpFileFormat，不传入参数。
// 名称：htmlNodeDumpFile
// 地址：0x62268
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlNodeDumpFile(void)

{
  htmlNodeDumpFileFormat();
  return;
}
