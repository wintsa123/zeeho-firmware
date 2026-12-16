// 功能：实现 xmlSchemaWhiteSpaceReplace：处理相关业务逻辑；调用 xmlStrdup，根据条件分支处理，包含循环遍历。
// 名称：xmlSchemaWhiteSpaceReplace
// 地址：0x8baec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaWhiteSpaceReplace(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;

  if (param_1 != (byte *)0x0) {
    pbVar1 = param_1;
    do {
      pbVar4 = pbVar1;
      uVar2 = (uint)*pbVar4;
      if (uVar2 == 0) {
        return;
      }
    } while ((uVar2 != 0xd) && (pbVar1 = pbVar4 + 1, 1 < uVar2 - 9));
    iVar3 = xmlStrdup(param_1);
    pbVar4 = pbVar4 + (iVar3 - (int)param_1);
    do {
      if ((*pbVar4 == 0xd) || (*pbVar4 - 9 < 2)) {
        *pbVar4 = 0x20;
      }
      pbVar4 = pbVar4 + 1;
    } while (*pbVar4 != 0);
  }
  return;
}
