// 功能：实现 xmlGetPredefinedEntity：查询、读取或获取所需数据；调用 xmlStrEqual，操作全局量 DAT_000af6ba、DAT_000d63a0，根据条件分支处理，返回处理结果。
// 名称：xmlGetPredefinedEntity
// 地址：0x2dde4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined * xmlGetPredefinedEntity(byte *param_1)

{
  byte bVar1;
  int iVar2;

  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    if (bVar1 == 0x6c) {
      iVar2 = xmlStrEqual(param_1,&DAT_000af6ba);
      if (iVar2 != 0) {
        return &DAT_000d63a0;
      }
    }
    else if (bVar1 < 0x6d) {
      if (bVar1 == 0x61) {
        iVar2 = xmlStrEqual(param_1,&DAT_000abdda);
        if (iVar2 != 0) {
          return &DAT_000d6354;
        }
        iVar2 = xmlStrEqual(param_1,&DAT_000a66c6);
        if (iVar2 != 0) {
          return &DAT_000d6438;
        }
      }
      else if ((bVar1 == 0x67) && (iVar2 = xmlStrEqual(param_1,&DAT_000a66c3), iVar2 != 0)) {
        return &DAT_000d63ec;
      }
    }
    else if ((bVar1 == 0x71) && (iVar2 = xmlStrEqual(param_1,&DAT_000a66cb), iVar2 != 0)) {
      return &DAT_000d6484;
    }
  }
  return (undefined *)0x0;
}
