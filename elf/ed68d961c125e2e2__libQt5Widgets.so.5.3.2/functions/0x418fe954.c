// 功能：实现 reload：处理相关业务逻辑；调用 QTextBrowser::reload、QUrl::QUrl、QUrl::~QUrl，读写参数对象字段，返回处理结果。
// 名称：reload
// 地址：0x418fe954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::reload() */

void QTextBrowser::reload(void)

{
  int *in_r0;
  undefined4 in_r1;
  undefined4 uVar1;
  int iVar2;
  QUrl aQStack_20 [4];
  undefined4 local_1c [2];

  iVar2 = in_r0[1];
  local_1c[0] = in_r1;
  QUrl::QUrl(aQStack_20,(QUrl *)(iVar2 + 0x1cc));
  QUrl::QUrl((QUrl *)local_1c);
  uVar1 = *(undefined4 *)(iVar2 + 0x1cc);
  *(undefined4 *)(iVar2 + 0x1cc) = local_1c[0];
  local_1c[0] = uVar1;
  QUrl::~QUrl((QUrl *)local_1c);
  (**(code **)(*in_r0 + 0xec))();
  QUrl::~QUrl(aQStack_20);
  return;
}
