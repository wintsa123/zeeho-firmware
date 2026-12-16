// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00016b94、QVariant::userType、QVariant::constData、FUN_000163d2、QVariant::convert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016cd0
// 地址：0x16cd0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016cd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *local_1c;

  local_1c = param_2;
  pvVar2 = (void *)FUN_00016b94();
  pvVar3 = (void *)QVariant::userType();
  if (pvVar3 == pvVar2) {
    uVar4 = QVariant::constData();
    FUN_000163d2(param_1,uVar4);
  }
  else {
    local_1c = &QListData::shared_null;
    iVar5 = QVariant::convert((int)param_2,pvVar2);
    puVar1 = local_1c;
    if (iVar5 == 0) {
      *param_1 = &QListData::shared_null;
    }
    else {
      local_1c = &QListData::shared_null;
      *param_1 = puVar1;
    }
    FUN_00016356(&local_1c);
  }
  return param_1;
}
