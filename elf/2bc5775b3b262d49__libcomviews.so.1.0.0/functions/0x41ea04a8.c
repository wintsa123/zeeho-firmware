// 功能：ComDeviceSelect：设置 DeviceHash。
// 名称：setDeviceHash
// 地址：0x41ea04a8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::setDeviceHash(QHash<QString, int>) */

void __thiscall ComDeviceSelect::setDeviceHash(ComDeviceSelect *this,int *param_2)

{
  Node *pNVar1;
  int iVar2;
  undefined4 *local_2c;
  undefined4 local_28;
  Node *local_24;
  Node *local_20;
  Node *local_1c;

  local_24 = *(Node **)(*(int *)(this + 0x1c) + 8);
  *(undefined4 **)(*(int *)(this + 0x1c) + 8) = &QListData::shared_null;
  QList<ComDeviceInfo>::~QList((QList<ComDeviceInfo> *)&local_24);
  local_24 = (Node *)*param_2;
  QtPrivate::RefCount::ref((RefCount *)(local_24 + 8));
  if ((-1 < (int)((uint)(byte)local_24[0x20] << 0x1f)) && (1 < *(uint *)(local_24 + 8))) {
    pNVar1 = (Node *)QHashData::detach_helper
                               ((_func_void_Node_ptr_void_ptr *)local_24,
                                QHash<QString,int>::duplicateNode,
                                (int)QHash<QString,int>::deleteNode2,0x10);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(local_24 + 8));
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)local_24);
    }
    local_24 = pNVar1;
  }
  iVar2 = 0;
  do {
    if (*(int *)(local_24 + 0x18) == iVar2) {
      local_20 = local_24;
      break;
    }
    iVar2 = iVar2 + 1;
    local_20 = *(Node **)(*(int *)(local_24 + 4) + -4 + iVar2 * 4);
  } while (local_24 == local_20);
  local_1c = local_24;
  while (pNVar1 = local_20, local_20 != local_24) {
    local_20 = (Node *)QHashData::nextNode(local_20);
    local_1c = pNVar1;
    local_2c = &QArrayData::shared_null;
    QString::operator=((QString *)&local_2c,(QString *)(pNVar1 + 8));
    local_28 = *(undefined4 *)(local_1c + 0xc);
    QList<ComDeviceInfo>::append
              ((QList<ComDeviceInfo> *)(*(int *)(this + 0x1c) + 8),(ComDeviceInfo *)&local_2c);
    QString::~QString((QString *)&local_2c);
  }
  ComDeviceModel::refreshModel(*(ComDeviceModel **)(this + 0x1c));
  QHash<QString,int>::~QHash((QHash<QString,int> *)&local_24);
  return;
}
