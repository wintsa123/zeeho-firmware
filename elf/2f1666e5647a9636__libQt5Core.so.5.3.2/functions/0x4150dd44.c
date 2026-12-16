// 功能：实现 startsWith：处理相关业务逻辑；调用 QStringRef::startsWith、FUN_4150c784、FUN_414fc2bc、FUN_4150c2e2，根据条件分支处理，返回处理结果。
// 名称：startsWith
// 地址：0x4150dd44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::startsWith(QLatin1String, Qt::CaseSensitivity) const */

void QStringRef::startsWith
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  iVar1 = FUN_4150c784(*param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_414fc2bc(param_1);
  }
  else {
    uVar2 = 0;
  }
  FUN_4150c2e2(uVar2,param_1[2],param_2,param_3,param_4,uVar3);
  return;
}
