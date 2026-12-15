// 功能：实现 OBJ_bsearch_ex_：处理相关业务逻辑；操作全局量 LAB_001c02d2、LAB_001c02e0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：OBJ_bsearch_ex_
// 地址：0x1c0290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * OBJ_bsearch_ex_(void *key,void *base,int num,int size,cmp *cmp,int flags)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;

  if (num == 0) {
    return (void *)0x0;
  }
  if (num < 1) {
    if (-1 < flags << 0x1e) {
      return (void *)0x0;
    }
    pvVar4 = base;
  }
  else {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = (iVar3 + num) / 2;
        pvVar4 = (void *)(iVar2 * size + (int)base);
        iVar1 = (*cmp)(key,pvVar4);
        if (-1 < iVar1) break;
        num = iVar2;
        if (iVar2 <= iVar3) goto LAB_001c02d2;
      }
      if (iVar1 == 0) goto LAB_001c02e0;
      iVar3 = iVar2 + 1;
    } while (iVar3 < num);
LAB_001c02d2:
    if (iVar1 == 0) {
LAB_001c02e0:
      if ((flags << 0x1e < 0) && (0 < iVar2)) {
        iVar3 = iVar2 + -1;
        pvVar4 = (void *)(size * (iVar2 + -1) + (int)base);
        while( true ) {
          iVar1 = (*cmp)(key,pvVar4);
          if (iVar1 != 0) {
            return (void *)(iVar2 * size + (int)base);
          }
          if (iVar3 == 0) break;
          iVar2 = iVar3;
          iVar3 = iVar3 + -1;
          pvVar4 = (void *)((int)pvVar4 - size);
        }
      }
    }
    else if (-1 < flags << 0x1f) {
      return (void *)0x0;
    }
  }
  return pvVar4;
}
