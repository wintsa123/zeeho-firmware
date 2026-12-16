// 功能：实现 IConvName：处理相关业务逻辑；调用 ECSDK_MARKUP::TextEncoding::IConvName、x_StrNCmp，使用字符串 "UTF-16"，根据条件分支处理，包含循环遍历。
// 名称：IConvName
// 地址：0x1891a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TextEncoding::IConvName(char*, ECSDK_MARKUP::MCD_CSTR) */

char * ECSDK_MARKUP::TextEncoding::IConvName(char *param_1,byte *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (uint)*param_2;
  pcVar1 = param_1;
  if (uVar3 != 0) {
    pcVar1 = param_1 + -1;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (uVar3 - 0x61 < 0x1a) {
        uVar3 = uVar3 - 0x20 & 0xff;
      }
      pcVar1 = pcVar1 + 1;
      *pcVar1 = (char)uVar3;
      param_2 = param_2 + 1;
      uVar3 = (uint)*param_2;
    } while (uVar3 != 0);
    if (iVar2 == 6) {
      iVar2 = x_StrNCmp(param_1,"UTF-16",6,0);
      pcVar1 = param_1 + 6;
      if (iVar2 == 0) {
        param_1[6] = 'B';
        param_1[7] = 'E';
        param_1[8] = '\0';
        return param_1;
      }
    }
    else {
      pcVar1 = param_1 + iVar2;
    }
  }
  *pcVar1 = '\0';
  return param_1;
}
