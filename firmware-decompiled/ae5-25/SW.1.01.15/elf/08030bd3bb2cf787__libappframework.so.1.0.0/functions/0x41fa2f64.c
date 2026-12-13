// 功能：析构 ImplicitRuleWorkItem 对象。
// 名称：~ImplicitRuleWorkItem
// 地址：0x41fa2f64
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleWorkItem::~ImplicitRuleWorkItem() */

ImplicitRuleWorkItem * __thiscall
spappframework::ImplicitRuleWorkItem::~ImplicitRuleWorkItem(ImplicitRuleWorkItem *this)

{
  bool bVar1;

  *(undefined ***)this = &PTR__ImplicitRuleWorkItem_41fbd178;
  if (((*(int **)(this + 0xc) != (int *)0x0) &&
      (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)(this + 0xc)), !bVar1)) &&
     (*(void **)(this + 0xc) != (void *)0x0)) {
    operator_delete(*(void **)(this + 0xc));
  }
  if (*(int *)(this + 8) != 0) {
    FUN_41fa2f3c();
  }
  return this;
}
