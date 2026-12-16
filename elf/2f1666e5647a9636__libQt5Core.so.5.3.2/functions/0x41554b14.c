// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QFile::remove、QFile，返回处理结果。
// 名称：remove
// 地址：0x41554b14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::remove(QString const&) */

undefined4 QFile::remove(QString *param_1)

{
  undefined4 uVar1;
  QString *apQStack_18 [3];

  apQStack_18[0] = param_1;
  QFile((QFile *)apQStack_18,param_1);
  uVar1 = remove((QFile *)apQStack_18);
  ~QFile((QFile *)apQStack_18);
  return uVar1;
}
