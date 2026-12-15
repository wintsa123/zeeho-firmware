// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusUtil::isValidUniqueConnectionName、QReadWriteLock::lockForRead、FUN_0002b944、FUN_0002495e、FUN_00029f44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a538
// 地址：0x2a538
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a538(undefined4 *param_1,uint param_2,QString *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_1c;
  QString *pQStack_18;

  puVar4 = param_1;
  local_1c = param_2;
  pQStack_18 = param_3;
  iVar1 = QDBusUtil::isValidUniqueConnectionName(param_3);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x20) == 0) {
      *param_1 = &QArrayData::shared_null;
    }
    else {
      local_1c = param_2 + 0x40;
      uVar3 = param_2 << 0x1f;
      if (-1 < (int)uVar3) {
        QReadWriteLock::lockForRead();
        uVar3 = local_1c | 1;
        local_1c = uVar3;
      }
      piVar2 = (int *)FUN_0002b944(param_2 + 0x58,param_3,0,uVar3,puVar4);
      if (*(int *)(param_2 + 0x58) == *piVar2) {
        FUN_0002495e(&local_1c);
        FUN_00029f44(param_1,param_2,param_3);
      }
      else {
        *param_1 = *(undefined4 *)(*piVar2 + 0xc);
        FUN_00022ea8();
        FUN_0002495e(&local_1c);
      }
    }
  }
  else {
    *param_1 = *(undefined4 *)param_3;
    FUN_00022ea8();
  }
  return param_1;
}
