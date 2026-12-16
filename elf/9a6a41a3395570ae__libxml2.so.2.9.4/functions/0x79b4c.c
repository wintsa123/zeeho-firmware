// 功能：实现 xmlNanoFTPUpdateURL：设置、写入或发送数据；调用 xmlParseURIRaw、strcmp、xmlFreeURI，操作全局量 LAB_00079bc8、DAT_000d0ec4，根据条件分支处理，读写参数对象字段。
// 名称：xmlNanoFTPUpdateURL
// 地址：0x79b4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPUpdateURL(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *__s2;
  undefined4 uVar3;

  if ((((param_1 == (int *)0x0 || param_2 == 0) || (*param_1 == 0)) || (param_1[1] == 0)) ||
     (puVar1 = (undefined4 *)xmlParseURIRaw(param_2,1,param_3,param_1[1],param_4),
     puVar1 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  if ((((char *)*puVar1 == (char *)0x0) || (__s2 = (char *)puVar1[3], __s2 == (char *)0x0)) ||
     ((iVar2 = strcmp((char *)*param_1,(char *)*puVar1), iVar2 != 0 ||
      (iVar2 = strcmp((char *)param_1[1],__s2), iVar2 != 0)))) {
LAB_00079bc8:
    uVar3 = 0xffffffff;
    xmlFreeURI(puVar1);
  }
  else {
    iVar2 = puVar1[5];
    if (iVar2 != 0) {
      if (iVar2 != param_1[2]) goto LAB_00079bc8;
      param_1[2] = iVar2;
    }
    if (param_1[3] != 0) {
      (*xmlFree)();
      param_1[3] = 0;
    }
    if (puVar1[6] == 0) {
      iVar2 = (*xmlMemStrdup)(&DAT_000d0ec4);
      param_1[3] = iVar2;
    }
    else {
      iVar2 = (*xmlMemStrdup)();
      param_1[3] = iVar2;
    }
    xmlFreeURI(puVar1);
    uVar3 = 0;
  }
  return uVar3;
}
