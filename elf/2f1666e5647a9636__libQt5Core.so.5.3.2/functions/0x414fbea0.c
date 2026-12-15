// 功能：实现 free_helper：清理、释放相关资源或注销对象；调用 QHashData::free_helper、freeNode、operator_delete__、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：free_helper
// 地址：0x414fbea0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::free_helper(void (*)(QHashData::Node*)) */

void __thiscall QHashData::free_helper(QHashData *this,_func_void_Node_ptr *param_1)

{
  Node *pNVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  Node *pNVar5;
  bool bVar6;

  if (param_1 != (_func_void_Node_ptr *)0x0) {
    iVar2 = *(int *)(this + 0x18);
    puVar3 = *(undefined4 **)(this + 4);
    while (bVar6 = iVar2 != 0, iVar2 = iVar2 + -1, bVar6) {
      puVar4 = puVar3 + 1;
      pNVar1 = (Node *)*puVar3;
      while (puVar3 = puVar4, pNVar1 != (Node *)this) {
        pNVar5 = *(Node **)pNVar1;
        (*param_1)(pNVar1);
        freeNode(this,pNVar1);
        pNVar1 = pNVar5;
      }
    }
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  operator_delete(this);
  return;
}
