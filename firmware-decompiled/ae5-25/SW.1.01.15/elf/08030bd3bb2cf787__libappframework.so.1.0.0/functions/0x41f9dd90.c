// 功能：析构 QString 数组数据：按 begin/end 范围逆序析构 QString 元素后释放 QArrayData 内存。
// 名称：FUN_41f9dd90
// 地址：0x41f9dd90
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9dd90(QArrayData *param_1)

{
  QString *this;
  undefined8 uVar1;

  uVar1 = FUN_41f9d98e(param_1,param_1 + *(int *)(param_1 + 0xc));
  for (this = (QString *)((ulonglong)uVar1 >> 0x20); (QString *)uVar1 != this; this = this + 4) {
    QString::~QString(this);
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
