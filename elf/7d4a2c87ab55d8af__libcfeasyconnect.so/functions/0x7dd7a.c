// 功能：QString 拼接辅助：复制输入 QString，再把 UTF-8 字符串 param_3 追加到末尾并返回。
// 名称：FUN_0007dd7a
// 地址：0x7dd7a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

QString * FUN_0007dd7a(QString *param_1,RefCount *param_2,char *param_3)

{
  RefCount *pRStack_14;

  *(RefCount **)param_1 = param_2;
  pRStack_14 = param_2;
  QtPrivate::RefCount::ref(param_2);
  strlen(param_3);
  QString::fromUtf8_helper((char *)&pRStack_14,(int)param_3);
  QString::append(param_1);
  QString::~QString((QString *)&pRStack_14);
  return param_1;
}
