// 功能：实现 lh_doall：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x3fffffff。
// 名称：lh_doall
// 地址：0x1d0b74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void lh_doall(_LHASH *lh,LHASH_DOALL_FN_TYPE func)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if (lh == (_LHASH *)0x0) {
    return;
  }
  iVar4 = lh->num_nodes - 1;
  if (-1 < iVar4) {
    iVar3 = (lh->num_nodes + 0x3fffffff) * 4;
    do {
      puVar2 = *(undefined4 **)((int)lh->b + iVar3);
      while (puVar2 != (undefined4 *)0x0) {
        pvVar1 = (void *)*puVar2;
        puVar2 = (undefined4 *)puVar2[1];
        (*func)(pvVar1);
      }
      iVar3 = iVar3 + -4;
      bVar5 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar5);
  }
  return;
}
