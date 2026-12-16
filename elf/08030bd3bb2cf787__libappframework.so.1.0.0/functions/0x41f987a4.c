// 功能：QString 拼接辅助：复制已有 QString（param_2 数据），将 UTF-8 字符串 param_3 追加到结果并返回。
// 名称：FUN_41f987a4
// 地址：0x41f987a4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

QString * FUN_41f987a4(QString *param_1,RefCount *param_2,char *param_3)

{
  RefCount *pRStack_14;

  *(RefCount **)param_1 = param_2;
  pRStack_14 = param_2;
  QtPrivate::RefCount::ref(param_2);
  QString::fromUtf8((QString *)&pRStack_14,param_3,-1);
  QString::append(param_1);
  QString::~QString((QString *)&pRStack_14);
  return param_1;
}
