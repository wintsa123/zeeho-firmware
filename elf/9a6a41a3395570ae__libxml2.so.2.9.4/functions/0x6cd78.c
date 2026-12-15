// 功能：实现 xmlXPathLangFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlNodeGetLang、__ctype_toupper_loc，操作全局量 LAB_0006ce34、LAB_0006ce0a，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathLangFunction
// 地址：0x6cd78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathLangFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  __int32_t **pp_Var3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  uint uVar8;
  byte *pbVar9;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc,param_3,param_4);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17,*(int *)(param_1 + 0x2c),param_4);
    return;
  }
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
LAB_0006ce34:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (**(int **)(param_1 + 0x10) != 4) {
    xmlXPathStringFunction();
    if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 4))
    goto LAB_0006ce34;
  }
  iVar1 = valuePop(param_1);
  pbVar9 = *(byte **)(iVar1 + 0x18);
  pbVar2 = (byte *)xmlNodeGetLang(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
  if (pbVar2 == (byte *)0x0 || pbVar9 == (byte *)0x0) {
    bVar7 = false;
    if (pbVar2 == (byte *)0x0) {
      bVar7 = false;
      goto LAB_0006ce0a;
    }
  }
  else {
    uVar8 = (uint)*pbVar9;
    if (uVar8 == 0) {
      pbVar6 = pbVar2;
    }
    else {
      pp_Var3 = __ctype_toupper_loc();
      pbVar5 = pbVar2 + -1;
      do {
        pbVar6 = pbVar5 + 2;
        if ((*pp_Var3)[uVar8] != (*pp_Var3)[pbVar5[1]]) {
          bVar7 = false;
          goto LAB_0006ce00;
        }
        pbVar9 = pbVar9 + 1;
        uVar8 = (uint)*pbVar9;
        pbVar5 = pbVar5 + 1;
      } while (uVar8 != 0);
    }
    bVar7 = *pbVar6 == 0 || *pbVar6 == 0x2d;
  }
LAB_0006ce00:
  (*xmlFree)(pbVar2);
LAB_0006ce0a:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  uVar4 = FUN_0006b9c8(*(undefined4 *)(param_1 + 0xc),bVar7);
  valuePush(param_1,uVar4);
  return;
}
