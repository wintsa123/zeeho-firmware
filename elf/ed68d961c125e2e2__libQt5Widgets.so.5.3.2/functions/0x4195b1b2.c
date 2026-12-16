// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmapCache::remove、QPixmapCache::Key::Key、QPixmapCache::Key::~Key、FUN_41960a08、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4195b1b2
// 地址：0x4195b1b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195b1b2(int param_1,undefined4 param_2,undefined4 param_3)

{
  Node *pNVar1;
  undefined4 *puVar2;
  int iVar3;
  Node *pNVar4;
  int iVar5;
  Node *local_24;
  undefined4 uStack_20;

  iVar5 = param_1 + 0x1c;
  local_24 = (Node *)param_2;
  uStack_20 = param_3;
  QPixmapCache::remove((Key *)(param_1 + 0x18));
  QPixmapCache::Key::Key((Key *)&local_24);
  QPixmapCache::Key::operator=((Key *)(param_1 + 0x18),(Key *)&local_24);
  QPixmapCache::Key::~Key((Key *)&local_24);
  FUN_41960a08(iVar5);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar2 != &QHashData::shared_null) {
    *(byte *)(puVar2 + 8) = *(byte *)(puVar2 + 8) & 0xfe;
  }
  FUN_41960a08(iVar5);
  pNVar4 = *(Node **)(param_1 + 0x1c);
  iVar3 = 0;
  do {
    pNVar1 = pNVar4;
    if (*(int *)(pNVar4 + 0x18) == iVar3) break;
    iVar3 = iVar3 + 1;
    pNVar1 = *(Node **)(*(int *)(pNVar4 + 4) + -4 + iVar3 * 4);
  } while (pNVar4 == pNVar1);
  FUN_41960a08(iVar5);
  while (*(Node **)(param_1 + 0x1c) != pNVar1) {
    pNVar4 = (Node *)QHashData::nextNode(pNVar1);
    QPixmapCache::remove((Key *)(pNVar1 + 0x40));
    *(undefined4 *)(pNVar1 + 0x38) = 0;
    *(undefined4 *)(pNVar1 + 0x3c) = 0;
    pNVar1 = pNVar4;
  }
  *(undefined4 **)(param_1 + 0x1c) = &QHashData::shared_null;
  local_24 = pNVar1;
  FUN_4195fe80((Key *)&local_24);
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_41960dbc(param_1 + 0x20);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar2 != &QHashData::shared_null) {
    *(byte *)(puVar2 + 8) = *(byte *)(puVar2 + 8) | 1;
  }
  return;
}
