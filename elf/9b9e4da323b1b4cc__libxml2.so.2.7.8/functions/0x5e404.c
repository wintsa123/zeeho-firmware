// 功能：实现 xmlXPathNextPreceding：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlXPathNextPreceding
// 地址：0x5e404
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathNextPreceding(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  if (param_1 != 0) {
    piVar3 = *(int **)(param_1 + 0xc);
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      if (param_2 == 0) {
        param_2 = piVar3[1];
        if (*(int *)(param_2 + 4) == 0x12) {
          return 0;
        }
        if (*(int *)(param_2 + 4) == 2) {
          return *(int *)(param_2 + 0x14);
        }
      }
      iVar2 = *(int *)(param_2 + 0x1c);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 0xe)) {
        param_2 = iVar2;
      }
      while (iVar1 = *(int *)(param_2 + 0x1c), *(int *)(param_2 + 0x1c) == 0) {
        iVar2 = *(int *)(param_2 + 0x14);
        if (iVar2 == 0) {
          return 0;
        }
        if (*(int *)(*piVar3 + 0xc) == iVar2) {
          return 0;
        }
        iVar1 = piVar3[1];
        if (iVar1 == 0) {
          return iVar2;
        }
        param_2 = *(int *)(iVar1 + 0x20);
        if (*(int *)(iVar2 + 0x20) != param_2) {
          return iVar2;
        }
        if (iVar2 != param_2) {
          if (iVar1 == param_2) {
            return iVar2;
          }
          do {
            iVar1 = *(int *)(iVar1 + 0x14);
            if (iVar1 == 0) {
              return iVar2;
            }
            param_2 = iVar1;
          } while (iVar2 != iVar1);
        }
      }
      do {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar2 + 0x10);
      } while (*(int *)(iVar2 + 0x10) != 0);
    }
  }
  return iVar2;
}
