// 功能：实现 xmlNanoFTPUpdateURL：设置、写入或发送数据；调用 xmlParseURIRaw、strcmp、xmlFreeURI，根据条件分支处理，返回处理结果。
// 名称：xmlNanoFTPUpdateURL
// 地址：0x68ad0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPUpdateURL(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;

  if ((((param_2 != 0) && (param_1 != (int *)0x0)) && (*param_1 != 0)) &&
     ((param_1[1] != 0 &&
      (puVar1 = (undefined4 *)xmlParseURIRaw(param_2,1,param_3,param_1[1],param_4),
      puVar1 != (undefined4 *)0x0)))) {
    if (((((char *)*puVar1 != (char *)0x0) &&
         ((pcVar3 = (char *)puVar1[3], pcVar3 != (char *)0x0 &&
          (iVar2 = strcmp((char *)*param_1,(char *)*puVar1), iVar2 == 0)))) &&
        (iVar2 = strcmp((char *)param_1[1],pcVar3), iVar2 == 0)) &&
       ((puVar1[5] == 0 || (puVar1[5] == param_1[2])))) {
      if (param_1[3] != 0) {
        (*xmlFree)();
        param_1[3] = 0;
      }
      pcVar3 = (char *)puVar1[6];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "/";
      }
      iVar2 = (*xmlMemStrdup)(pcVar3);
      param_1[3] = iVar2;
      xmlFreeURI(puVar1);
      return 0;
    }
    xmlFreeURI(puVar1);
  }
  return 0xffffffff;
}
