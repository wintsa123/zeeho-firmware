// 功能：QVector：移除指定元素。
// 名称：erase
// 地址：0x41f9ead6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::erase(QString*, QString*) */

QString * __thiscall
QVector<QString>::erase(QVector<QString> *this,QString *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  QString *__dest;
  QString *this_00;

  if (param_2 != param_1) {
    iVar1 = *(int *)this;
    iVar2 = (int)param_1 - (*(int *)(iVar1 + 0xc) + iVar1);
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      detach(this);
      __dest = (QString *)(*(int *)this + *(int *)(*(int *)this + 0xc) + iVar2);
      for (this_00 = __dest; __dest + ((int)param_2 - (int)param_1) != this_00;
          this_00 = this_00 + 4) {
        QString::~QString(this_00);
      }
      iVar1 = (int)param_2 - (int)param_1 >> 2;
      memmove(__dest,__dest + ((int)param_2 - (int)param_1),
              ((*(int *)(*(int *)this + 4) - iVar1) - (iVar2 >> 2)) * 4);
      *(int *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) - iVar1;
    }
    param_1 = (QString *)(*(int *)this + iVar2 + *(int *)(*(int *)this + 0xc));
  }
  return param_1;
}
