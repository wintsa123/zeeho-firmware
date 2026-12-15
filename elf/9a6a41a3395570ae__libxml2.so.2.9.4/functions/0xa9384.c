// 功能：实现 xmlTextReaderGetAttribute：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlStrEqual、xmlSearchNs、xmlGetNsProp、xmlStrdup，使用字符串 "xmlns"，根据条件分支处理，包含循环遍历。
// 名称：xmlTextReaderGetAttribute
// 地址：0xa9384
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderGetAttribute(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_1c;

  local_1c = 0;
  if ((((param_2 != 0 && param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
      (*(int *)(param_1 + 0x44) == 0)) && (*(int *)(*(int *)(param_1 + 0x40) + 4) == 1)) {
    iVar1 = xmlSplitQName2(param_2,&local_1c);
    if (iVar1 != 0) {
      iVar2 = xmlStrEqual(local_1c,"xmlns");
      uVar3 = 0;
      if (iVar2 == 0) {
        iVar2 = xmlSearchNs(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20),
                            *(int *)(param_1 + 0x40),local_1c);
        if (iVar2 != 0) {
          uVar3 = xmlGetNsProp(*(undefined4 *)(param_1 + 0x40),iVar1,*(undefined4 *)(iVar2 + 8));
        }
      }
      else {
        for (piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar4 != (int *)0x0;
            piVar4 = (int *)*piVar4) {
          if ((piVar4[3] != 0) && (iVar2 = xmlStrEqual(piVar4[3],iVar1), iVar2 != 0)) {
            uVar3 = xmlStrdup(piVar4[2]);
            break;
          }
        }
      }
      (*xmlFree)(iVar1);
      if (local_1c == 0) {
        return uVar3;
      }
      (*xmlFree)();
      return uVar3;
    }
    iVar1 = xmlStrEqual(param_2,"xmlns");
    if (iVar1 == 0) {
      uVar3 = xmlGetNoNsProp(*(undefined4 *)(param_1 + 0x40),param_2);
      return uVar3;
    }
    for (piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar4 != (int *)0x0;
        piVar4 = (int *)*piVar4) {
      if (piVar4[3] == 0) {
        uVar3 = xmlStrdup(piVar4[2]);
        return uVar3;
      }
    }
  }
  return 0;
}
