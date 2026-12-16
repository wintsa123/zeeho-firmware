// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QByteArray::count、indexOf、QByteArrayMatcher::QByteArrayMatcher、QByteArrayMatcher::indexIn、QByteArrayMatcher::~QByteArrayMatcher，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：count
// 地址：0x414e3046
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::count(QByteArray const&) const */

int __thiscall QByteArray::count(QByteArray *this,QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  QByteArrayMatcher aQStack_418 [1032];

  if ((*(int *)(*(int *)this + 4) < 0x1f5) || (*(int *)(*(int *)param_1 + 4) < 6)) {
    iVar1 = -1;
    iVar2 = 0;
    while (iVar1 = indexOf(this,param_1,iVar1 + 1), iVar1 != -1) {
      iVar2 = iVar2 + 1;
    }
  }
  else {
    iVar2 = 0;
    QByteArrayMatcher::QByteArrayMatcher(aQStack_418,param_1);
    iVar1 = -1;
    while (iVar1 = QByteArrayMatcher::indexIn(aQStack_418,this,iVar1 + 1), iVar1 != -1) {
      iVar2 = iVar2 + 1;
    }
    QByteArrayMatcher::~QByteArrayMatcher(aQStack_418);
  }
  return iVar2;
}
