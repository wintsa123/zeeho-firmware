// 功能：实现 qt_regexp_toCanonical：处理相关业务逻辑；调用 QRegExp::escape、FUN_414d5462、FUN_41506434，根据条件分支处理，返回处理结果。
// 名称：qt_regexp_toCanonical
// 地址：0x415067a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_regexp_toCanonical(QString const&, QRegExp::PatternSyntax) */

QString * qt_regexp_toCanonical(QString *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 2) {
    QRegExp::escape(param_1);
  }
  else {
    if (param_3 == 4) {
      uVar1 = 1;
    }
    else {
      if (param_3 != 1) {
        *(undefined4 *)param_1 = *param_2;
        FUN_414d5462();
        return param_1;
      }
      uVar1 = 0;
    }
    FUN_41506434(param_1,param_2,uVar1);
  }
  return param_1;
}
