// 功能：实现 insert：设置、写入或发送数据；调用 QWidgetLineControl::insert、removeSelectedText、internalInsert、finishChange，返回处理结果。
// 名称：insert
// 地址：0x41910122
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::insert(QString const&) */

void __thiscall QWidgetLineControl::insert(QWidgetLineControl *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x74);
  removeSelectedText(this);
  internalInsert(this,param_1);
  finishChange(this,iVar1,false,true);
  return;
}
