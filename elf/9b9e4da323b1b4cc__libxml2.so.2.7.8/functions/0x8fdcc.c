// 功能：实现 xmlTextReaderGetAttributeNo：查询、读取或获取所需数据；调用 xmlStrdup、xmlNodeListGetString，操作全局量 LAB_0008fde8、LAB_0008fdfa，根据条件分支处理，包含循环遍历。
// 名称：xmlTextReaderGetAttributeNo
// 地址：0x8fdcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderGetAttributeNo(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar2 = 0;
  if (param_1 != 0) {
    iVar5 = *(int *)(param_1 + 0x40);
    if ((iVar5 == 0) || (*(int *)(param_1 + 0x44) != 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      if (*(int *)(iVar5 + 4) == 1) {
        piVar6 = *(int **)(iVar5 + 0x30);
        for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
          if (piVar6 == (int *)0x0) goto LAB_0008fde8;
          piVar6 = (int *)*piVar6;
        }
        if (piVar6 != (int *)0x0) {
          puVar3 = (undefined1 *)piVar6[2];
LAB_0008fdfa:
          iVar2 = xmlStrdup(puVar3);
          return iVar2;
        }
LAB_0008fde8:
        iVar1 = *(int *)(iVar5 + 0x2c);
        iVar2 = 0;
        if (iVar1 != 0) {
          for (; iVar4 < param_2; iVar4 = iVar4 + 1) {
            iVar1 = *(int *)(iVar1 + 0x18);
            if (iVar1 == 0) {
              return 0;
            }
          }
          iVar2 = xmlNodeListGetString(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar1 + 0xc),1)
          ;
          if (iVar2 == 0) {
            puVar3 = &DAT_000befd6;
            goto LAB_0008fdfa;
          }
        }
      }
    }
  }
  return iVar2;
}
