// 功能：实现 contains：处理相关业务逻辑；调用 QItemSelection::contains、FUN_41585576、FUN_41585586，操作全局量 LAB_4158241e，根据条件分支处理，包含循环遍历。
// 名称：contains
// 地址：0x415823e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelection::contains(QModelIndex const&) const */

int __thiscall QItemSelection::contains(QItemSelection *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_41585576(param_1);
  if (iVar1 << 0x1f < 0) {
    puVar3 = (undefined4 *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
    do {
      if (puVar3 == (undefined4 *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 0xc) * 4))
      goto LAB_4158241e;
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      iVar1 = FUN_41585586(uVar2,param_1);
    } while (iVar1 == 0);
  }
  else {
LAB_4158241e:
    iVar1 = 0;
  }
  return iVar1;
}
