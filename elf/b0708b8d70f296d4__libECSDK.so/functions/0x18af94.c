// 功能：实现 UTF16To8：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::UTF16To8、DecodeCharUTF16、EncodeCharUTF8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：UTF16To8
// 地址：0x18af94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::UTF16To8(char*, unsigned short const*, int) */

int ECSDK_MARKUP::CMarkup::UTF16To8(char *param_1,ushort *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort *local_2c [2];
  int local_24 [2];

  local_24[0] = 0;
  iVar2 = 0;
  if (*param_2 != 0) {
    local_2c[0] = param_2;
    do {
      iVar1 = DecodeCharUTF16(local_2c,(ushort *)0x0);
      iVar2 = local_24[0];
      if (iVar1 == -1) {
        iVar1 = 0x3f;
      }
      if (((param_1 != (char *)0x0) && (param_3 <= local_24[0] + 3)) &&
         (EncodeCharUTF8(iVar1,(char *)0x0,local_24), param_3 < local_24[0])) {
        return iVar2;
      }
      local_24[0] = iVar2;
      EncodeCharUTF8(iVar1,param_1,local_24);
    } while (*local_2c[0] != 0);
    iVar2 = local_24[0];
  }
  if ((param_1 != (char *)0x0) && (iVar2 < param_3)) {
    param_1[iVar2] = '\0';
  }
  return iVar2;
}
