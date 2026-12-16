// 功能：实现 merge：复制、移动或整理数据；调用 QTextFormat::merge、FUN_41b24f20、FUN_41b25e28、FUN_41b2540c、FUN_41b255d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：merge
// 地址：0x41b2491c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::merge(QTextFormat const&) */

void __thiscall QTextFormat::merge(QTextFormat *this,QTextFormat *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(this + 4) == *(int *)(param_1 + 4)) {
    if (*(int *)this == 0) {
      FUN_41b24f20();
      return;
    }
    if (*(int *)param_1 != 0) {
      FUN_41b25e28();
      iVar5 = *(int *)this;
      iVar6 = *(int *)param_1;
      iVar1 = *(int *)(*(int *)(iVar5 + 4) + 4);
      iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4) + iVar1;
      if ((int)(*(uint *)(*(int *)(iVar5 + 4) + 8) & 0x7fffffff) < iVar2) {
        FUN_41b2540c(iVar5 + 4,iVar1,iVar2,0);
      }
      puVar3 = *(uint **)(iVar5 + 4);
      iVar1 = 0;
      if (*puVar3 < 2) {
        *(byte *)((int)puVar3 + 0xb) = *(byte *)((int)puVar3 + 0xb) | 0x80;
      }
      for (; iVar2 = *(int *)(iVar6 + 4), iVar1 < *(int *)(iVar2 + 4); iVar1 = iVar1 + 1) {
        iVar4 = iVar1 * 0x18 + *(int *)(iVar2 + 0xc);
        FUN_41b255d0(iVar5,*(undefined4 *)(iVar2 + iVar4),iVar2 + iVar4 + 8);
      }
    }
  }
  return;
}
