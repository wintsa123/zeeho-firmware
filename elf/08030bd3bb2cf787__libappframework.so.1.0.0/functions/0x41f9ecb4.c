// 功能：读取运行名队列末尾的活动名；队列为空时返回默认活动名 this+0x1c 的拷贝。
// 名称：getActivityRunNameQueLast
// 地址：0x41f9ecb4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getActivityRunNameQueLast() */

void spappframework::ActivityManagerImpl::getActivityRunNameQueLast(void)

{
  QString *in_r0;
  int iVar1;
  int in_r1;
  QString *pQVar2;

  *(undefined4 **)in_r0 = &QArrayData::shared_null;
  if (*(int *)(*(int *)(in_r1 + 0x18) + 4) == 0) {
    pQVar2 = (QString *)(in_r1 + 0x1c);
  }
  else {
    iVar1 = QVector<QString>::end((QVector<QString> *)(in_r1 + 0x18));
    pQVar2 = (QString *)(iVar1 + -4);
  }
  QString::operator=(in_r0,pQVar2);
  return;
}
