// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncasecmp、xmlCheckFilename，使用字符串 "file://localhost/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048094
// 地址：0x48094
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00048094(int param_1)

{
  int iVar1;

  iVar1 = xmlStrncasecmp(param_1,"file://localhost/",0x11);
  if (iVar1 == 0) {
    param_1 = param_1 + 0x10;
  }
  else {
    iVar1 = xmlStrncasecmp(param_1,"file:///",8);
    if (iVar1 == 0) {
      param_1 = param_1 + 7;
    }
  }
  xmlCheckFilename(param_1);
  return;
}
