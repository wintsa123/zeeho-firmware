// 功能：实现 applicationName：处理相关业务逻辑；调用 QCoreApplication::applicationName、FUN_415997fc、FUN_414d5462、QCoreApplicationPrivate::appName、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：applicationName
// 地址：0x4159a0f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationName() */

void QCoreApplication::applicationName(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int local_14 [2];

  local_14[0] = in_r1;
  iVar1 = FUN_415997fc();
  if (iVar1 == 0) {
    *in_r0 = (int)QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_415997fc();
    *in_r0 = *(int *)(iVar1 + 8);
    FUN_414d5462();
  }
  if ((*(int *)(*in_r0 + 4) == 0) && (self != 0)) {
    QCoreApplicationPrivate::appName();
    iVar1 = *in_r0;
    *in_r0 = local_14[0];
    local_14[0] = iVar1;
    FUN_414d7bdc(local_14);
  }
  return;
}
