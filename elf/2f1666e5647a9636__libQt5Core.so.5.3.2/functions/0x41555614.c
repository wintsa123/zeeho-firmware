// 功能：实现 permissions：处理相关业务逻辑；调用 QFile::permissions、QFile，返回处理结果。
// 名称：permissions
// 地址：0x41555614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::permissions(QString const&) */

undefined4 QFile::permissions(QString *param_1)

{
  undefined4 uVar1;
  QString *apQStack_18 [3];

  apQStack_18[0] = param_1;
  QFile((QFile *)apQStack_18,param_1);
  uVar1 = permissions();
  ~QFile((QFile *)apQStack_18);
  return uVar1;
}
