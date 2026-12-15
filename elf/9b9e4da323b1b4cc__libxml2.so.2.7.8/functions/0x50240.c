// 功能：实现 xmlValidateRoot：检查条件或比较数据并返回判断结果；调用 xmlDocGetRootElement、FUN_0004bec4、xmlStrEqual、xmlBuildQName、FUN_0004bda8，使用字符串 "no root element "，并访问全局量 DAT_000a6aea，根据条件分支处理。
// 名称：xmlValidateRoot
// 地址：0x50240
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidateRoot(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_5c [56];

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = xmlDocGetRootElement(param_2);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    FUN_0004bec4(param_1,0x20d,"no root element\n",0);
    return 0;
  }
  if (((*(int *)(param_2 + 0x2c) != 0) && (*(int *)(*(int *)(param_2 + 0x2c) + 8) != 0)) &&
     (iVar2 = xmlStrEqual(), iVar2 == 0)) {
    if ((*(int *)(iVar1 + 0x24) != 0) &&
       (iVar2 = *(int *)(*(int *)(iVar1 + 0x24) + 0xc), iVar2 != 0)) {
      puVar3 = (undefined1 *)xmlBuildQName(*(undefined4 *)(iVar1 + 8),iVar2,auStack_5c,0x32);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0004bda8(param_1,0);
        return 0;
      }
      iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x2c) + 8),puVar3);
      if ((puVar3 != auStack_5c) && (puVar3 != *(undefined1 **)(iVar1 + 8))) {
        (*xmlFree)(puVar3);
      }
      if (iVar2 == 1) {
        return 1;
      }
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x2c) + 8),&DAT_000a6aea);
    if ((iVar2 == 0) || (iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"html"), iVar2 == 0)) {
      FUN_0004bf50(param_1,iVar1,0x213,"root and DTD name do not match \'%s\' and \'%s\'\n",
                   *(undefined4 *)(iVar1 + 8),*(undefined4 *)(*(int *)(param_2 + 0x2c) + 8),0);
      return 0;
    }
  }
  return 1;
}
