// 功能：实现 xlinkIsLink：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、xmlGetNsProp、xmlSearchNs、snprintf，使用字符串 "http://www.w3.org/1999/xhtml/"，并访问全局量 LAB_0005acac，根据条件分支处理。
// 名称：xlinkIsLink
// 地址：0x5ac84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xlinkIsLink(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_e8 [199];
  undefined1 local_21;

  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 == 0) && (param_1 = *(int *)(param_2 + 0x20), param_1 == 0)) {
    iVar3 = *(int *)(param_2 + 0x24);
  }
  else {
    if (*(int *)(param_1 + 4) == 0xd) goto LAB_0005acac;
    iVar3 = *(int *)(param_2 + 0x24);
  }
  if (iVar3 != 0) {
    xmlStrEqual(*(undefined4 *)(iVar3 + 8),"http://www.w3.org/1999/xhtml/");
  }
LAB_0005acac:
  iVar3 = xmlGetNsProp(param_2,"type","http://www.w3.org/1999/xlink/namespace/");
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = xmlStrEqual(iVar3,"simple");
  if (iVar1 != 0) {
    (*xmlFree)(iVar3);
    return 1;
  }
  iVar1 = xmlStrEqual(iVar3,"extended");
  if (iVar1 == 0) {
    (*xmlFree)(iVar3);
    return 0;
  }
  iVar1 = xmlGetNsProp(param_2,&DAT_000c9524,"http://www.w3.org/1999/xlink/namespace/");
  if (iVar1 == 0) {
    (*xmlFree)(iVar3);
    return 2;
  }
  iVar2 = xmlSearchNs(param_1,param_2,"http://www.w3.org/1999/xlink/namespace/");
  if (iVar2 == 0) {
    xmlStrEqual(iVar1,"xlink:external-linkset");
  }
  else {
    snprintf(acStack_e8,200,"%s:external-linkset",*(char **)(iVar2 + 0xc));
    local_21 = 0;
    xmlStrEqual(iVar1,acStack_e8);
  }
  (*xmlFree)(iVar3);
  (*xmlFree)(iVar1);
  return 2;
}
