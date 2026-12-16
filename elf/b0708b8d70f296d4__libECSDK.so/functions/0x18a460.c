// 功能：实现 EncodeCharUTF8：转换、编码或序列化数据；调用 ECSDK_MARKUP::CMarkup::EncodeCharUTF8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EncodeCharUTF8
// 地址：0x18a460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::EncodeCharUTF8(int, char*, int&) */

void ECSDK_MARKUP::CMarkup::EncodeCharUTF8(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  byte bVar2;

  iVar1 = *param_3;
  if ((param_1 & 0xffffff80U) == 0) {
    *param_3 = iVar1 + 1;
    if (param_2 == (char *)0x0) {
      return;
    }
  }
  else {
    if ((param_1 & 0xfffff800U) == 0) {
      if (param_2 == (char *)0x0) {
        *param_3 = iVar1 + 2;
        return;
      }
      bVar2 = (byte)(param_1 >> 6) | 0xc0;
      *param_3 = iVar1 + 1;
    }
    else {
      if ((param_1 & 0xffff0000U) != 0) {
        if (param_2 == (char *)0x0) {
          *param_3 = iVar1 + 4;
          return;
        }
        *param_3 = iVar1 + 1;
        param_2[iVar1] = (byte)((param_1 & 0x1fffffU) >> 0x12) | 0xf0;
        iVar1 = *param_3;
        *param_3 = iVar1 + 1;
        param_2[iVar1] = (byte)((param_1 & 0x3ffffU) >> 0xc) | 0x80;
        iVar1 = *param_3;
        *param_3 = iVar1 + 1;
        param_2[iVar1] = (byte)((param_1 & 0xfffU) >> 6) | 0x80;
        iVar1 = *param_3;
        *param_3 = iVar1 + 1;
        param_2[iVar1] = (byte)param_1 & 0x3f | 0x80;
        return;
      }
      if (param_2 == (char *)0x0) {
        *param_3 = iVar1 + 3;
        return;
      }
      *param_3 = iVar1 + 1;
      param_2[iVar1] = (byte)(param_1 >> 0xc) | 0xe0;
      bVar2 = (byte)((param_1 & 0xfffU) >> 6) | 0x80;
      iVar1 = *param_3;
      *param_3 = iVar1 + 1;
    }
    param_1 = param_1 & 0x3fU | 0xffffff80;
    param_2[iVar1] = bVar2;
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
  }
  param_2[iVar1] = (char)param_1;
  return;
}
