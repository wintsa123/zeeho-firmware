// 功能：MCUCOMModule：检查 Sum。
// 名称：checkSum
// 地址：0x4138e
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checkSum(unsigned char*, int) */

char __thiscall MCUCOMModule::checkSum(MCUCOMModule *this,uchar *param_1,int param_2)

{
  char cVar1;
  int iVar2;

  cVar1 = '\0';
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    cVar1 = cVar1 + param_1[iVar2];
  }
  return cVar1;
}
