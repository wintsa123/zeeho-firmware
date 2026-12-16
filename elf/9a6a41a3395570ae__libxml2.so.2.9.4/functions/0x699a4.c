// 功能：实现 xmlXPathOrderDocElems：处理相关业务逻辑；操作全局量 LAB_000699d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathOrderDocElems
// 地址：0x699a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlXPathOrderDocElems(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return 0;
  }
  uVar2 = 0;
  iVar3 = *(int *)(iVar4 + 4);
  while (iVar3 != 1) {
    iVar1 = *(int *)(iVar4 + 0x18);
    iVar3 = iVar4;
    while (iVar4 = iVar1, iVar4 == 0) {
      iVar3 = *(int *)(iVar3 + 0x14);
      if (iVar3 == 0 || param_1 == iVar3) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x18);
    }
    iVar3 = *(int *)(iVar4 + 4);
  }
  do {
    uVar5 = ~uVar2;
    iVar3 = *(int *)(iVar4 + 0xc);
    uVar2 = uVar2 + 1;
    *(uint *)(iVar4 + 0x28) = uVar5;
    if (iVar3 == 0) goto LAB_000699d8;
    while (iVar4 = iVar3, *(int *)(iVar3 + 4) != 1) {
LAB_000699d8:
      iVar3 = *(int *)(iVar4 + 0x18);
      if (iVar3 == 0) {
        iVar4 = *(int *)(iVar4 + 0x14);
        if (iVar4 == 0 || param_1 == iVar4) {
          return uVar2;
        }
        while (iVar3 = *(int *)(iVar4 + 0x18), iVar3 == 0) {
          iVar4 = *(int *)(iVar4 + 0x14);
          if (iVar4 == 0 || param_1 == iVar4) {
            return uVar2;
          }
        }
      }
    }
  } while( true );
}
