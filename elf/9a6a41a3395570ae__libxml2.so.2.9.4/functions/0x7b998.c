// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNewDocNode、xmlSetProp、xmlAddChild、xmlSearchNsByHref、xmlSetNsProp，使用字符串 "nextCatalog"，并访问全局量 LAB_0007b9be，按多分支选择处理路径。
// 名称：FUN_0007b998
// 地址：0x7b998
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007b998(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  puVar3 = param_1;
LAB_0007b9be:
  do {
    if (puVar3[10] == param_5) {
      switch(puVar3[3]) {
      case 1:
      case 2:
        if (param_1 == puVar3) {
          puVar3 = (undefined4 *)param_1[2];
          if (puVar3 == (undefined4 *)0x0) {
            return;
          }
          goto LAB_0007b9be;
        }
        break;
      case 3:
        uVar2 = xmlNewDocNode(param_3,param_4,"nextCatalog",0);
        xmlSetProp(uVar2,"catalog",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 4:
        uVar2 = xmlNewDocNode(param_3,param_4,"group",0);
        xmlSetProp(uVar2,&DAT_000df924,puVar3[4]);
        if ((puVar3[5] != 0) &&
           (iVar1 = xmlSearchNsByHref(param_3,uVar2,"http://www.w3.org/XML/1998/namespace"),
           iVar1 != 0)) {
          xmlSetNsProp(uVar2,iVar1,"base",puVar3[5]);
        }
        if (puVar3[7] == 1) {
          xmlSetProp(uVar2,"prefer","public");
        }
        else if (puVar3[7] == 2) {
          xmlSetProp(uVar2,"prefer","system");
        }
        FUN_0007b998(*puVar3,uVar2,param_3,param_4,puVar3);
        xmlAddChild(param_2,uVar2);
        break;
      case 5:
        uVar2 = xmlNewDocNode(param_3,param_4,"public",0);
        xmlSetProp(uVar2,"publicId",puVar3[4]);
        xmlSetProp(uVar2,"uri",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 6:
        uVar2 = xmlNewDocNode(param_3,param_4,"system",0);
        xmlSetProp(uVar2,"systemId",puVar3[4]);
        xmlSetProp(uVar2,"uri",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 7:
        uVar2 = xmlNewDocNode(param_3,param_4,"rewriteSystem",0);
        xmlSetProp(uVar2,"systemIdStartString",puVar3[4]);
        xmlSetProp(uVar2,"rewritePrefix",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 8:
        uVar2 = xmlNewDocNode(param_3,param_4,"delegatePublic",0);
        xmlSetProp(uVar2,"publicIdStartString",puVar3[4]);
        xmlSetProp(uVar2,"catalog",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 9:
        uVar2 = xmlNewDocNode(param_3,param_4,"delegateSystem",0);
        xmlSetProp(uVar2,"systemIdStartString",puVar3[4]);
        xmlSetProp(uVar2,"catalog",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 10:
        uVar2 = xmlNewDocNode(param_3,param_4,"uri",0);
        xmlSetProp(uVar2,"name",puVar3[4]);
        xmlSetProp(uVar2,"uri",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 0xb:
        uVar2 = xmlNewDocNode(param_3,param_4,"rewriteURI",0);
        xmlSetProp(uVar2,"uriStartString",puVar3[4]);
        xmlSetProp(uVar2,"rewritePrefix",puVar3[5]);
        xmlAddChild(param_2,uVar2);
        break;
      case 0xc:
        uVar2 = xmlNewDocNode(param_3,param_4,"delegateURI",0);
        xmlSetProp(uVar2,"uriStartString",puVar3[4]);
        xmlSetProp(uVar2,"catalog",puVar3[5]);
        xmlAddChild(param_2,uVar2);
      }
    }
    puVar3 = (undefined4 *)*puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}
