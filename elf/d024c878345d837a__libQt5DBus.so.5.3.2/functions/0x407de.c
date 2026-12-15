// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusConnection::isConnected、FUN_00040b0a、FUN_00040640、FUN_00022f88、FUN_0002af6e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000407de
// 地址：0x407de
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000407de(int param_1,undefined4 param_2,QDBusConnection *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QDBusConnection *this;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int iStack_2c;

  this = (QDBusConnection *)(param_1 + 0x44);
  iVar1 = QDBusConnection::isConnected(this);
  iVar3 = param_1 + 0x40;
  if (iVar1 != 0) {
    FUN_00040b0a(auStack_38,iVar3);
    while( true ) {
      iVar1 = local_30;
      iVar2 = local_34 + 1;
      if (local_34 != 0) break;
      local_34 = 1;
      if (local_30 == iStack_2c) break;
      do {
        FUN_00040640(param_1,iVar1);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 4;
      local_34 = 0;
    }
    local_34 = iVar2;
    FUN_00022f88(auStack_38);
  }
  QDBusConnection::operator=(this,param_3);
  *(undefined4 *)(param_1 + 0x48) = param_4;
  FUN_0002af6e(iVar3,param_2);
  iVar1 = QDBusConnection::isConnected(this);
  if (iVar1 != 0) {
    FUN_00040b0a(auStack_38,iVar3);
    while( true ) {
      iVar1 = local_30;
      iVar3 = local_34 + 1;
      if (local_34 != 0) break;
      local_34 = 1;
      if (local_30 == iStack_2c) break;
      do {
        FUN_00040588(param_1,iVar1);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 4;
      local_34 = 0;
    }
    local_34 = iVar3;
    FUN_00022f88(auStack_38);
  }
  return;
}
