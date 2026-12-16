// 功能：实现 xmlElemDump：输出日志或调试信息；调用 xmlInitParser、xmlOutputBufferCreateFile、xmlNodeDumpOutput、htmlNodeDumpOutput、xmlOutputBufferClose，根据条件分支处理，读写参数对象字段。
// 名称：xmlElemDump
// 地址：0xc1a80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlElemDump(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  xmlInitParser();
  if ((param_3 == 0) || (iVar1 = xmlOutputBufferCreateFile(param_1,0), iVar1 == 0)) {
    return;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 4) != 0xd)) {
    xmlNodeDumpOutput(iVar1,param_2,param_3,0,1,0);
  }
  else {
    htmlNodeDumpOutput(iVar1,param_2,param_3,0);
  }
  xmlOutputBufferClose(iVar1);
  return;
}
