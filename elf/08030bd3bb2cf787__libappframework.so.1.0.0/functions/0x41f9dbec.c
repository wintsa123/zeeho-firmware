// 功能：QString 拼接辅助：复制已有 QString 并以 UTF-8 解码 param_3 后追加到结果。
// 名称：FUN_41f9dbec
// 地址：0x41f9dbec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

QString * FUN_41f9dbec(QString *param_1,RefCount *param_2,char *param_3)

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
