// 功能：实现 toUrl：处理相关业务逻辑；调用 QVariant::toUrl、QUrl::QUrl、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b296a，根据条件分支处理，返回处理结果。
// 名称：toUrl
// 地址：0x415b292c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toUrl() const */

void QVariant::toUrl(void)

{
  QUrl *in_r0;
  int iVar1;
  QUrl *in_r1;
  undefined8 uVar2;
  QUrl *local_1c [2];

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 0x11) {
    QUrl::QUrl(in_r0,in_r1);
    return;
  }
  local_1c[0] = in_r1;
  QUrl::QUrl((QUrl *)local_1c);
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),(QUrl *)local_1c,0x11);
    if (iVar1 != 0) goto LAB_415b296a;
  }
  iVar1 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b296a:
  *(QUrl **)in_r0 = local_1c[0];
  local_1c[0] = (QUrl *)0x0;
  QUrl::~QUrl((QUrl *)local_1c);
  return;
}
