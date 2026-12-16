// 功能：实现 uniqueId：处理相关业务逻辑；调用 QAccessible::uniqueId、QAccessibleCache::instance、QAccessibleCache::insert、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：uniqueId
// 地址：0x41ad5c10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::uniqueId(QAccessibleInterface*) */

void QAccessible::uniqueId(QAccessibleInterface *param_1)

{
  QAccessibleCache *this;
  QObject *pQVar1;
  int iVar2;
  Node *pNVar3;
  Node *pNVar4;
  int iVar5;

  iVar2 = QAccessibleCache::instance();
  iVar5 = 0;
  pNVar4 = *(Node **)(iVar2 + 8);
  do {
    if (iVar5 == *(int *)(pNVar4 + 0x18)) goto QAccessible_registerAccessibleInterface;
    iVar5 = iVar5 + 1;
    pNVar3 = *(Node **)(*(int *)(pNVar4 + 4) + -4 + iVar5 * 4);
  } while (pNVar4 == pNVar3);
  do {
    if (*(Node **)(iVar2 + 8) == pNVar3) {
QAccessible_registerAccessibleInterface:
      this = (QAccessibleCache *)QAccessibleCache::instance();
      pQVar1 = (QObject *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
      QAccessibleCache::insert(this,pQVar1,param_1);
      return;
    }
    if (*(QAccessibleInterface **)(pNVar3 + 0xc) == param_1) {
      if (*(int *)(pNVar3 + 8) != 0) {
        return;
      }
      goto QAccessible_registerAccessibleInterface;
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while( true );
}
