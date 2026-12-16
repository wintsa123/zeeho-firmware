// 功能：实现 execute：解析输入并执行相应处理流程；调用 QProcess::execute、QProcess、setReadChannelMode、start、waitForFinished，根据条件分支处理，返回处理结果。
// 名称：execute
// 地址：0x4155c686
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::execute(QString const&, QStringList const&) */

undefined4 QProcess::execute(QString *param_1,QStringList *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQStack_18;
  QStringList *pQStack_14;

  pQStack_18 = param_1;
  pQStack_14 = param_2;
  QProcess((QProcess *)&pQStack_18,(QObject *)0x0);
  setReadChannelMode((QProcess *)&pQStack_18,2);
  start((QProcess *)&pQStack_18,param_1,param_2,3);
  iVar1 = waitForFinished((QProcess *)&pQStack_18,-1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = exitStatus((QProcess *)&pQStack_18);
    if (iVar1 == 0) {
      uVar2 = exitCode((QProcess *)&pQStack_18);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  ~QProcess((QProcess *)&pQStack_18);
  return uVar2;
}
