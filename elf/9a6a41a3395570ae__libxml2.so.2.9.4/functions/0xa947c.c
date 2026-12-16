// 功能：实现 xmlTextReaderGetAttributeNs：查询、读取或获取所需数据；调用 xmlStrEqual、xmlGetNsProp、xmlStrdup，使用字符串 "http://www.w3.org/2000/xmlns/"，并访问全局量 LAB_000a94d6，根据条件分支处理。
// 名称：xmlTextReaderGetAttributeNs
// 地址：0xa947c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlTextReaderGetAttributeNs(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x40) != 0) && (*(int *)(param_1 + 0x44) == 0)) &&
     (*(int *)(*(int *)(param_1 + 0x40) + 4) == 1)) {
    iVar1 = xmlStrEqual(param_3,"http://www.w3.org/2000/xmlns/");
    if (iVar1 == 0) {
      uVar3 = xmlGetNsProp(*(undefined4 *)(param_1 + 0x40),param_2,param_3,param_4);
      return uVar3;
    }
    iVar2 = xmlStrEqual(param_2,"xmlns");
    piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x30);
    iVar1 = 0;
    if (iVar2 == 0) {
      iVar1 = param_2;
    }
    for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      iVar2 = piVar4[3];
      if (iVar1 == 0) {
        if (iVar2 == 0) goto LAB_000a94d6;
LAB_000a94ce:
        iVar2 = xmlStrEqual(iVar2,param_2);
        if (iVar2 != 0) {
LAB_000a94d6:
          uVar3 = xmlStrdup(piVar4[2]);
          return uVar3;
        }
      }
      else if (iVar2 != 0) goto LAB_000a94ce;
    }
  }
  return 0;
}
