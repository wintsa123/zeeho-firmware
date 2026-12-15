// 功能：实现 xmlBufGetNodeContent：查询、读取或获取所需数据；调用 xmlBufCat、xmlGetDocEntity，操作全局量 LAB_0004ac0e、LAB_0004abfa，按多分支选择处理路径，包含循环遍历。
// 名称：xmlBufGetNodeContent
// 地址：0x4ab8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufGetNodeContent(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(uint *)(param_2 + 4);
  switch(uVar1) {
  case 1:
  case 0xb:
    iVar3 = param_2;
    do {
      iVar4 = iVar3;
      if (4 < uVar1) goto LAB_0004ac0e;
LAB_0004abfa:
      iVar4 = iVar3;
      if ((2 < uVar1) && (*(int *)(iVar3 + 0x28) != 0)) {
        xmlBufCat(param_1);
      }
      while (iVar3 = *(int *)(iVar4 + 0xc), iVar3 != 0) {
        while( true ) {
          uVar1 = *(uint *)(iVar3 + 4);
          if (uVar1 == 0x11) goto LAB_0004ac20;
          iVar4 = iVar3;
          if (uVar1 < 5) goto LAB_0004abfa;
LAB_0004ac0e:
          if (uVar1 != 5) break;
          xmlBufGetNodeContent(param_1,iVar4);
          iVar3 = *(int *)(iVar4 + 0xc);
          if (iVar3 == 0) goto LAB_0004ac20;
        }
      }
LAB_0004ac20:
      if (param_2 == iVar4) {
        return 0;
      }
      iVar3 = *(int *)(iVar4 + 0x18);
      while (iVar3 == 0) {
        iVar4 = *(int *)(iVar4 + 0x14);
        if (iVar4 == 0 || param_2 == iVar4) {
          return 0;
        }
        iVar3 = *(int *)(iVar4 + 0x18);
      }
      uVar1 = *(uint *)(iVar3 + 4);
    } while( true );
  case 2:
    iVar3 = *(int *)(param_2 + 0xc);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) == 3) goto LAB_0004ac76;
      do {
        xmlBufGetNodeContent(param_1,iVar3);
        while( true ) {
          iVar3 = *(int *)(iVar3 + 0x18);
          if (iVar3 == 0) {
            return 0;
          }
          if (*(int *)(iVar3 + 4) != 3) break;
LAB_0004ac76:
          xmlBufCat(param_1,*(undefined4 *)(iVar3 + 0x28));
        }
      } while( true );
    }
    break;
  case 3:
  case 4:
  case 7:
  case 8:
    xmlBufCat(param_1,*(undefined4 *)(param_2 + 0x28));
    return 0;
  case 5:
    iVar3 = xmlGetDocEntity(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 8));
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    for (iVar3 = *(int *)(iVar3 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      xmlBufGetNodeContent(param_1,iVar3);
    }
    break;
  case 9:
  case 0xd:
  case 0x15:
    for (iVar3 = *(int *)(param_2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = iVar2;
      if (iVar2 != 1) {
        iVar4 = iVar2 + -3;
      }
      if (iVar4 == 0 || (iVar2 == 1 || iVar2 + -3 == 1)) {
        xmlBufGetNodeContent(param_1,iVar3);
      }
    }
    break;
  case 0x12:
    xmlBufCat(param_1,*(undefined4 *)(param_2 + 8));
  }
  return 0;
}
