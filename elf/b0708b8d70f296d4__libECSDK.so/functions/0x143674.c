// 功能：实现 utf8casecmp：处理相关业务逻辑；调用 utf8codepoint、utf8lwrcodepoint、utf8uprcodepoint，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：utf8casecmp
// 地址：0x143674
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8casecmp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  local_28 = 0;
  local_24 = 0;
  while( true ) {
    param_1 = utf8codepoint(param_1,&local_28);
    param_2 = utf8codepoint(param_2,&local_24);
    iVar1 = utf8lwrcodepoint(local_28);
    iVar2 = utf8lwrcodepoint(local_24);
    iVar3 = utf8uprcodepoint(local_28);
    iVar4 = utf8uprcodepoint(local_24);
    if ((local_28 == 0) && (local_24 == 0)) break;
    if (iVar3 != iVar4 && iVar1 != iVar2) {
      return iVar1 - iVar2;
    }
  }
  return 0;
}
