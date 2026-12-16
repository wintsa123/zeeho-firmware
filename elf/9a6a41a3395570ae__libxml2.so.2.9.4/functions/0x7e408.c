// 功能：实现 xmlLoadCatalogs：查询、读取或获取所需数据；调用 xmlStrndup、xmlLoadCatalog，操作全局量 LAB_0007e442，根据条件分支处理，包含循环遍历。
// 名称：xmlLoadCatalogs
// 地址：0x7e408
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlLoadCatalogs(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;

  if (param_1 != (byte *)0x0) {
    uVar6 = (uint)*param_1;
    while (uVar6 != 0) {
      uVar3 = uVar6 - 9;
      uVar5 = uVar3 & 0xff;
      if (uVar5 < 0x18) {
        uVar5 = 0x800013 >> uVar5;
        uVar2 = uVar5;
        do {
          if (-1 < (int)(uVar2 << 0x1f)) {
            pbVar7 = param_1;
            goto LAB_0007e442;
          }
          param_1 = param_1 + 1;
          uVar6 = (uint)*param_1;
          uVar3 = uVar6 - 9;
          uVar5 = uVar3 & 0xff;
          uVar2 = 0x800013 >> uVar5;
        } while (uVar5 < 0x18);
        if (uVar6 == 0) {
          return;
        }
      }
      pbVar7 = param_1;
      if (uVar6 == 0x3a) {
        iVar4 = 0;
        uVar6 = 0x3a;
      }
      else {
LAB_0007e442:
        do {
          uVar6 = 0x800013 >> (uVar3 & 0xff);
          if (((uVar3 & 0xff) < 0x18) && (uVar5 = uVar6 << 0x1f, (int)uVar5 < 0)) break;
          pbVar7 = pbVar7 + 1;
          uVar6 = (uint)*pbVar7;
          uVar3 = uVar6 - 9;
        } while (uVar6 != 0 && uVar6 != 0x3a);
        iVar4 = (int)pbVar7 - (int)param_1;
      }
      iVar4 = xmlStrndup(param_1,iVar4,uVar5,uVar6,param_4);
      if (iVar4 != 0) {
        xmlLoadCatalog();
        (*xmlFree)(iVar4);
      }
      bVar1 = *pbVar7;
      while (uVar6 = (uint)bVar1, param_1 = pbVar7, uVar6 == 0x3a) {
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      }
    }
  }
  return;
}
