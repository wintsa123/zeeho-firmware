// 功能：实现 viewIndex：处理相关业务逻辑；调用 QTreeViewPrivate::viewIndex、FUN_418cd85a、FUN_4191fb78，操作全局量 LAB_4193cf58、LAB_4193d03e，根据条件分支处理，包含循环遍历。
// 名称：viewIndex
// 地址：0x4193cf46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::viewIndex(QModelIndex const&) const */

uint __thiscall QTreeViewPrivate::viewIndex(QTreeViewPrivate *this,QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_38 [2];
  int local_30;

  iVar1 = FUN_418cd85a(param_1);
  if ((iVar1 == 0) || (uVar5 = *(uint *)(*(int *)(this + 0x2e4) + 4), uVar5 == 0)) {
LAB_4193cf58:
    uVar2 = 0xffffffff;
  }
  else {
    FUN_4191fb78(local_38,param_1,*(undefined4 *)param_1,0);
    uVar4 = *(uint *)(this + 0x2e8);
    uVar7 = uVar4 - 1;
    uVar3 = uVar5 - uVar4;
    uVar6 = uVar4;
    uVar9 = uVar7;
    if ((int)uVar7 <= (int)(uVar5 - uVar4)) {
      uVar3 = uVar7;
    }
    for (; (int)(uVar7 - uVar9) < (int)uVar3; uVar9 = uVar9 - 1) {
      iVar1 = *(int *)(this + 0x2e4);
      iVar8 = uVar6 * 0x1c + *(int *)(iVar1 + 0xc);
      if (((local_38[0] == *(int *)(iVar1 + iVar8)) &&
          (uVar2 = uVar6, local_30 == *(int *)(iVar1 + iVar8 + 8))) ||
         ((iVar8 = uVar9 * 0x1c + *(int *)(iVar1 + 0xc), local_38[0] == *(int *)(iVar1 + iVar8) &&
          (uVar2 = uVar9, local_30 == *(int *)(iVar1 + iVar8 + 8))))) goto LAB_4193d03e;
      uVar6 = uVar6 + 1;
    }
    for (uVar2 = uVar4 + uVar3 & ~((int)(uVar4 + uVar3) >> 0x1f); (int)uVar2 < (int)uVar5;
        uVar2 = uVar2 + 1) {
      iVar8 = *(int *)(this + 0x2e4);
      iVar1 = uVar2 * 0x1c + *(int *)(iVar8 + 0xc);
      if ((local_38[0] == *(int *)(iVar8 + iVar1)) && (local_30 == *(int *)(iVar8 + iVar1 + 8)))
      goto LAB_4193d03e;
    }
    uVar2 = uVar5;
    if ((int)(uVar4 - uVar3) <= (int)uVar5) {
      uVar2 = uVar4 - uVar3;
    }
    do {
      uVar2 = uVar2 - 1;
      if ((int)uVar2 < 0) goto LAB_4193cf58;
      iVar1 = *(int *)(this + 0x2e4);
      iVar8 = uVar2 * 0x1c + *(int *)(iVar1 + 0xc);
    } while ((local_38[0] != *(int *)(iVar1 + iVar8)) || (local_30 != *(int *)(iVar1 + iVar8 + 8)));
LAB_4193d03e:
    *(uint *)(this + 0x2e8) = uVar2;
  }
  return uVar2;
}
