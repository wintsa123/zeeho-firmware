// 功能：实现 xmlNodeDump：输出日志或调试信息；调用 xmlBufFromBuffer、xmlBufNodeDump、xmlBufBackToBuffer，根据条件分支处理。
// 名称：xmlNodeDump
// 地址：0xc1a44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlNodeDump(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == 0 || param_1 == 0) || (iVar1 = xmlBufFromBuffer(), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlBufNodeDump(iVar1,param_2,param_3,param_4,param_5);
    xmlBufBackToBuffer(iVar1);
  }
  return uVar2;
}
