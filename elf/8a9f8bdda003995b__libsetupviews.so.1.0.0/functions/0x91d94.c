// 功能：QMap<QString,QString>::keys：预分配结果列表并按中序顺序收集所有键（节点 +0xc）返回。
// 名称：keys
// 地址：0x91d94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QString>::keys() const */

void QMap<QString,QString>::keys(void)

{
  QList<QString> *in_r0;
  int *in_r1;
  int iVar1;

  *(undefined4 **)in_r0 = &QListData::shared_null;
  QList<QString>::reserve(in_r0,*(int *)(*in_r1 + 4));
  if (*(int *)(*in_r1 + 0xc) != 0) {
    iVar1 = *(int *)(*in_r1 + 0x14);
    while (iVar1 != *in_r1 + 8) {
      QList<QString>::append(in_r0,(QString *)(iVar1 + 0xc));
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  return;
}
