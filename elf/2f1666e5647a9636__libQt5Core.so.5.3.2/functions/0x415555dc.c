// 功能：实现 resize：处理相关业务逻辑；调用 QFile::resize、QFile，返回处理结果。
// 名称：resize
// 地址：0x415555dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::resize(QString const&, long long) */

undefined4 QFile::resize(QString *param_1,longlong param_2)

{
  undefined4 uVar1;
  QString *apQStack_18 [2];

  apQStack_18[0] = param_1;
  QFile((QFile *)apQStack_18,param_1);
  uVar1 = resize((QFile *)apQStack_18,param_2);
  ~QFile((QFile *)apQStack_18);
  return uVar1;
}
