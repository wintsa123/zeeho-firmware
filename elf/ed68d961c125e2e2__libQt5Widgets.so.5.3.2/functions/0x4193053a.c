// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QListView::scrollContentsBy、QBasicTimer::stop，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x4193053a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::scrollContentsBy(int, int) */

void __thiscall QListView::scrollContentsBy(QListView *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  QBasicTimer::stop();
  piVar1 = *(int **)(iVar2 + 0x29c);
                    /* WARNING: Could not recover jumptable at 0x41930566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x2c))(piVar1,param_1,param_2,*(int *)(iVar2 + 0x1e0) == 2);
  return;
}
