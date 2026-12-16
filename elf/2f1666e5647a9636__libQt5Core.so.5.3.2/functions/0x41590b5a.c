// 功能：构造 QJsonArray 对象。
// 名称：QJsonArray
// 地址：0x41590b5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::QJsonArray(QJsonArray const&) */

QJsonArray * __thiscall QJsonArray::QJsonArray(QJsonArray *this,QJsonArray *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
