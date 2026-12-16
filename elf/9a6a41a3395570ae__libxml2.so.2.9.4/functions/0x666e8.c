// 功能：实现 xmlXPathNextDescendant：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。
// 名称：xmlXPathNextDescendant
// 地址：0x666e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNextDescendant(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    if (param_2 == 0) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar2 + 4) & 0xffffffef) != 2) {
        return *(int *)(iVar2 + 0xc);
      }
    }
    else if (*(int *)(param_2 + 4) != 0x12) {
      iVar1 = *(int *)(param_2 + 0xc);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0x11)) &&
         (param_2 = iVar1, *(int *)(iVar1 + 4) != 0xe)) {
        return iVar1;
      }
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 != param_2) {
        do {
          iVar1 = *(int *)(param_2 + 0x18);
          if (iVar1 == 0) {
            iVar1 = *(int *)(param_2 + 0x14);
            if (iVar1 == 0 || iVar2 == iVar1) {
              return 0;
            }
            do {
              if (*(int *)(iVar1 + 0x18) != 0) {
                return *(int *)(iVar1 + 0x18);
              }
              iVar1 = *(int *)(iVar1 + 0x14);
            } while (iVar1 != 0 && iVar2 != iVar1);
            return 0;
          }
          param_2 = iVar1;
        } while (*(int *)(iVar1 + 4) == 0x11 || *(int *)(iVar1 + 4) == 0xe);
        return iVar1;
      }
    }
  }
  return 0;
}
