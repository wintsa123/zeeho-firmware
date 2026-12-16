// 功能：实现 xmlStrncasecmp：处理相关业务逻辑；调用 SBORROW4，操作全局量 DAT_000d2228，根据条件分支处理，包含循环遍历。
// 名称：xmlStrncasecmp
// 地址：0x817ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlStrncasecmp(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;

  bVar3 = param_1 == param_2;
  iVar1 = (int)param_1 - (int)param_2;
  if (!bVar3) {
    iVar1 = param_3;
  }
  if ((bVar3 || param_3 == 0) || iVar1 < 0 != (bVar3 && SBORROW4((int)param_1,(int)param_2))) {
    return 0;
  }
  if (param_1 == (byte *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
    if (param_2 != (byte *)0x0) {
      param_2 = param_2 + -1;
      pbVar2 = param_1;
      do {
        param_2 = param_2 + 1;
        if ((uint)(byte)(&DAT_000d2228)[*pbVar2] - (uint)(byte)(&DAT_000d2228)[*param_2] != 0) {
          return (uint)(byte)(&DAT_000d2228)[*pbVar2] - (uint)(byte)(&DAT_000d2228)[*param_2];
        }
        if (pbVar2 + 1 == param_1 + param_3) {
          return 0;
        }
        iVar1 = 0;
        pbVar2 = pbVar2 + 1;
      } while (*param_2 != 0);
    }
  }
  return iVar1;
}
