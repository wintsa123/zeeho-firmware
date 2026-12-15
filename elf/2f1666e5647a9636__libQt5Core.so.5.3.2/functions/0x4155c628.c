// 功能：实现 execute：解析输入并执行相应处理流程；调用 QProcess::execute、QProcess、setReadChannelMode、start、waitForFinished，根据条件分支处理，返回处理结果。
// 名称：execute
// 地址：0x4155c628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::execute(QString const&) */

undefined4 QProcess::execute(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QString *apQStack_18 [3];

  apQStack_18[0] = param_1;
  QProcess((QProcess *)apQStack_18,(QObject *)0x0);
  setReadChannelMode((QProcess *)apQStack_18,2);
  start((QProcess *)apQStack_18,param_1,3);
  iVar1 = waitForFinished((QProcess *)apQStack_18,-1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = exitStatus((QProcess *)apQStack_18);
    if (iVar1 == 0) {
      uVar2 = exitCode((QProcess *)apQStack_18);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  ~QProcess((QProcess *)apQStack_18);
  return uVar2;
}
