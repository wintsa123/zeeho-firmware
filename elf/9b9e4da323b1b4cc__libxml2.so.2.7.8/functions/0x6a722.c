// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNewDocNode、xmlSetProp、xmlSearchNsByHref、xmlSetNsProp、xmlAddChild，使用字符串 "nextCatalog"，并访问全局量 LAB_0006a744，按多分支选择处理路径。
// 名称：FUN_0006a722
// 地址：0x6a722
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006a722(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  puVar5 = param_1;
LAB_0006a744:
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  if (puVar5[10] != param_5) goto switchD_0006a760_default;
  switch(puVar5[3]) {
  case 1:
  case 2:
    if (puVar5 != param_1) goto switchD_0006a760_default;
    puVar5 = (undefined4 *)puVar5[2];
    goto LAB_0006a744;
  case 3:
    uVar2 = xmlNewDocNode(param_3,param_4,"nextCatalog",0);
    uVar4 = puVar5[5];
    pcVar3 = "catalog";
    break;
  case 4:
    uVar2 = xmlNewDocNode(param_3,param_4,"group",0);
    xmlSetProp(uVar2,&DAT_000c01d0,puVar5[4]);
    if ((puVar5[5] != 0) &&
       (iVar1 = xmlSearchNsByHref(param_3,uVar2,"http://www.w3.org/XML/1998/namespace"), iVar1 != 0)
       ) {
      xmlSetNsProp(uVar2,iVar1,"base",puVar5[5]);
    }
    if (puVar5[7] == 1) {
      pcVar3 = "public";
LAB_0006a800:
      xmlSetProp(uVar2,"prefer",pcVar3);
    }
    else if (puVar5[7] == 2) {
      pcVar3 = "system";
      goto LAB_0006a800;
    }
    FUN_0006a722(*puVar5,uVar2,param_3,param_4,puVar5);
    goto LAB_0006a8e8;
  case 5:
    uVar2 = xmlNewDocNode(param_3,param_4,"public",0);
    xmlSetProp(uVar2,"publicId",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "uri";
    break;
  case 6:
    uVar2 = xmlNewDocNode(param_3,param_4,"system",0);
    xmlSetProp(uVar2,"systemId",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "uri";
    break;
  case 7:
    uVar2 = xmlNewDocNode(param_3,param_4,"rewriteSystem",0);
    xmlSetProp(uVar2,"systemIdStartString",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "rewritePrefix";
    break;
  case 8:
    uVar2 = xmlNewDocNode(param_3,param_4,"delegatePublic",0);
    xmlSetProp(uVar2,"publicIdStartString",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "catalog";
    break;
  case 9:
    uVar2 = xmlNewDocNode(param_3,param_4,"delegateSystem",0);
    xmlSetProp(uVar2,"systemIdStartString",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "catalog";
    break;
  case 10:
    uVar2 = xmlNewDocNode(param_3,param_4,"uri",0);
    xmlSetProp(uVar2,"name",puVar5[4]);
    xmlSetProp(uVar2,"uri",puVar5[5]);
    goto LAB_0006a8e8;
  case 0xb:
    uVar2 = xmlNewDocNode(param_3,param_4,"rewriteURI",0);
    xmlSetProp(uVar2,"uriStartString",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "rewritePrefix";
    break;
  case 0xc:
    uVar2 = xmlNewDocNode(param_3,param_4,"delegateURI",0);
    xmlSetProp(uVar2,"uriStartString",puVar5[4]);
    uVar4 = puVar5[5];
    pcVar3 = "catalog";
    break;
  default:
    goto switchD_0006a760_default;
  }
  xmlSetProp(uVar2,pcVar3,uVar4);
LAB_0006a8e8:
  xmlAddChild(param_2,uVar2);
switchD_0006a760_default:
  puVar5 = (undefined4 *)*puVar5;
  goto LAB_0006a744;
}
