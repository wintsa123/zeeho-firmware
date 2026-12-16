// 功能：从活动哈希表按名称删除条目：先分离数据，遍历目标桶链表匹配 QString 键，析构键与活动共享指针并释放节点，必要时 rehash，返回删除数量。
// 名称：remove
// 地址：0x41f9e174
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::remove(QString const&) */

int __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::remove
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  if (*(int *)(*(int *)this + 0xc) != 0) {
    detach(this);
    iVar3 = *(int *)(*(int *)this + 0xc);
    piVar1 = (int *)findNode(this,param_1,(uint *)0x0);
    if (*piVar1 != *(int *)this) {
      do {
        iVar4 = *(int *)*piVar1;
        if (*(int *)this == iVar4) {
          iVar2 = 0;
        }
        else {
          iVar2 = operator==((QString *)(iVar4 + 8),(QString *)((int *)*piVar1 + 2));
        }
        iVar5 = *piVar1;
        QSharedPointer<spappframework::Activity>::~QSharedPointer
                  ((QSharedPointer<spappframework::Activity> *)(iVar5 + 0xc));
        QString::~QString((QString *)(iVar5 + 8));
        QHashData::freeNode(*(void **)this);
        *piVar1 = iVar4;
        iVar4 = *(int *)this;
        iVar5 = *(int *)(iVar4 + 0xc) + -1;
        *(int *)(iVar4 + 0xc) = iVar5;
      } while (iVar2 != 0);
      if ((iVar5 <= *(int *)(iVar4 + 0x18) >> 3) &&
         (*(short *)(iVar4 + 0x14) < *(short *)(iVar4 + 0x16))) {
        QHashData::rehash(iVar4);
      }
    }
    iVar3 = iVar3 - *(int *)(*(int *)this + 0xc);
  }
  return iVar3;
}
