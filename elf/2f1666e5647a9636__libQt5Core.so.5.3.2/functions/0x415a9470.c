// 功能：实现 html：处理相关业务逻辑；调用 QMimeData::html、FUN_414dabe4、FUN_414f8bc8、FUN_415a8e30、FUN_414d7bdc，使用字符串 "text/html"，返回处理结果。
// 名称：html
// 地址：0x415a9470
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::html() const */

void QMimeData::html(void)

{
  int in_r1;
  undefined4 uVar1;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [20];

  uVar1 = *(undefined4 *)(in_r1 + 4);
  FUN_414dabe4(&local_30,"text/html");
  FUN_414f8bc8(auStack_34,local_30,uStack_2c);
  FUN_415a8e30(aQStack_28,uVar1,auStack_34,10);
  FUN_414d7bdc(auStack_34);
  ::QVariant::toString();
  ::QVariant::~QVariant(aQStack_28);
  return;
}
