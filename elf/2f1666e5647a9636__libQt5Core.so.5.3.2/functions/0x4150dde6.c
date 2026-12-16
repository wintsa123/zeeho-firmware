// 功能：实现 endsWith：处理相关业务逻辑；调用 QStringRef::endsWith、FUN_4150c784、FUN_414fc2bc、FUN_4150c830，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x4150dde6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::endsWith(QString const&, Qt::CaseSensitivity) const */

void QStringRef::endsWith(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4150c784(*param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_414fc2bc(param_1);
  }
  else {
    uVar2 = 0;
  }
  FUN_4150c830(uVar2,param_1[2]);
  return;
}
