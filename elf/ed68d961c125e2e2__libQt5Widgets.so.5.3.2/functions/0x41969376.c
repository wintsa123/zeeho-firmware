// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QGraphicsScene::clear、FUN_4195ffbe、FUN_4197211c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：clear
// 地址：0x41969376
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::clear() */

void __thiscall QGraphicsScene::clear(QGraphicsScene *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  (**(code **)(**(int **)(iVar3 + 0x50) + 0x54))();
  while (iVar1 = FUN_4195ffbe(iVar3 + 0x90), iVar1 == 0) {
    piVar2 = (int *)FUN_4197211c(iVar3 + 0x90);
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  }
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0x68) | 0x13000;
  return;
}
