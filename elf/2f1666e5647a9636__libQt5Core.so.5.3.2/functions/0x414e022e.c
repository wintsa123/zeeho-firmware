// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QThreadPoolPrivate::reset、FUN_414de02c、FUN_414e088a、FUN_414dfdc0、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：reset
// 地址：0x414e022e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::reset() */

void __thiscall QThreadPoolPrivate::reset(QThreadPoolPrivate *this)

{
  bool bVar1;
  Node *pNVar2;
  int iVar3;
  QThread *this_00;
  undefined1 auStack_38 [4];
  Node *local_34;
  Node *local_30;
  int local_2c;
  Node *local_28;
  Node *pNStack_24;

  FUN_414de02c(auStack_38,this + 0x40);
  this[0x58] = (QThreadPoolPrivate)0x1;
  do {
    pNVar2 = *(Node **)(this + 0x44);
    if (*(int *)(pNVar2 + 0xc) == 0) {
      local_30 = *(Node **)(this + 0x48);
      *(undefined1 **)(this + 0x48) = QListData::shared_null;
      FUN_414e088a(&local_30);
      local_30 = *(Node **)(this + 0x4c);
      *(undefined1 **)(this + 0x4c) = QListData::shared_null;
      FUN_414e088a(&local_30);
      this[0x58] = (QThreadPoolPrivate)0x0;
      FUN_414dfdc0(auStack_38);
      return;
    }
    *(undefined1 **)(this + 0x44) = QHashData::shared_null;
    local_34 = pNVar2;
    FUN_414dfdc0(auStack_38);
    local_30 = local_34;
    if (1 < *(int *)(local_34 + 8) + 1U) {
      pNVar2 = local_34 + 8;
      do {
        ExclusiveAccess(pNVar2);
        bVar1 = (bool)hasExclusiveAccess(pNVar2);
      } while (!bVar1);
      *(int *)pNVar2 = *(int *)pNVar2 + 1;
    }
    if (-1 < (int)((uint)(byte)local_34[0x20] << 0x1f)) {
      FUN_414e0c54(&local_30);
    }
    iVar3 = 0;
    local_2c = 0;
    do {
      if (*(int *)(local_30 + 0x18) == iVar3) {
        local_28 = local_30;
        break;
      }
      iVar3 = iVar3 + 1;
      local_28 = *(Node **)(*(int *)(local_30 + 4) + -4 + iVar3 * 4);
    } while (local_30 == local_28);
    pNStack_24 = local_30;
    for (; (local_2c == 0 && (local_28 != pNStack_24));
        local_28 = (Node *)QHashData::nextNode(local_28)) {
      this_00 = *(QThread **)(local_28 + 8);
      local_2c = 1;
      do {
        QWaitCondition::wakeAll();
        QThread::wait(this_00,0xffffffff);
        if (this_00 != (QThread *)0x0) {
          (**(code **)(*(int *)this_00 + 0x10))(this_00);
        }
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
    local_2c = local_2c + 1;
    FUN_414e0844(&local_30);
    FUN_414dfdd4(auStack_38);
    FUN_414e0844(&local_34);
  } while( true );
}
