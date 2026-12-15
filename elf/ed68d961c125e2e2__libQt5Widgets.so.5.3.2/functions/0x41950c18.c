// 功能：QItemEditorFactory：注册 Editor。
// 名称：registerEditor
// 地址：0x41950c18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::registerEditor(int, QItemEditorCreatorBase*) */

void __thiscall
QItemEditorFactory::registerEditor
          (QItemEditorFactory *this,int param_1,QItemEditorCreatorBase *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  QItemEditorFactory *pQVar4;
  int *piVar5;
  int iVar6;
  int local_2c [2];
  int local_24 [2];

  pQVar4 = this + 4;
  local_2c[0] = param_1;
  FUN_41951038(pQVar4);
  piVar2 = (int *)FUN_41950fd2(pQVar4,local_2c,0);
  iVar6 = *piVar2;
  FUN_41951038(pQVar4);
  if (*(int *)(this + 4) != iVar6) {
    piVar5 = *(int **)(iVar6 + 0xc);
    FUN_41951088(pQVar4,iVar6);
    FUN_419511f0(local_24,pQVar4);
    piVar2 = (int *)(local_24[0] + 0x10 + *(int *)(local_24[0] + 0xc) * 4);
    do {
      if ((int *)(local_24[0] + 0x10 + *(int *)(local_24[0] + 8) * 4) == piVar2) {
        bVar1 = false;
        goto LAB_41950c82;
      }
      piVar2 = piVar2 + -1;
    } while (piVar5 != (int *)*piVar2);
    bVar1 = true;
LAB_41950c82:
    FUN_41950fbc(local_24);
    if ((!bVar1) && (piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  puVar3 = (undefined4 *)FUN_41951110(pQVar4,local_2c);
  *puVar3 = param_2;
  return;
}
