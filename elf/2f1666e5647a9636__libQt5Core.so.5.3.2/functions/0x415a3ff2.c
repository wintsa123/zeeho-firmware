// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUrl::QUrl，根据条件分支处理，返回处理结果。
// 名称：FUN_415a3ff2
// 地址：0x415a3ff2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_415a3ff2(QUrl *param_1,QUrl *param_2)

{
  if (param_2 == (QUrl *)0x0) {
    QUrl::QUrl(param_1);
  }
  else {
    QUrl::QUrl(param_1,param_2);
  }
  return param_1;
}
