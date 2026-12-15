// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginArray、FUN_0003dfdc、QDBusArgument::atEnd、QListData::append、FUN_0003e6f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e76c
// 地址：0x3e76c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003e76c(QDBusArgument *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint unaff_r7;
  uint *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QDBusArgument::beginArray(param_1);
  local_1c = (uint *)*param_2;
  *param_2 = (uint)&QListData::shared_null;
  FUN_0003dfdc(&local_1c);
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    QDBusArgument::operator>>(param_1,(bool *)&local_1c);
    if (*(uint *)*param_2 < 2) {
      unaff_r7 = unaff_r7 & 0xffffff00 | (uint)local_1c & 0xff;
      puVar3 = (uint *)QListData::append();
      *puVar3 = unaff_r7;
    }
    else {
      puVar2 = (undefined1 *)FUN_0003e6f4(param_2,0x7fffffff,1);
      *puVar2 = local_1c._0_1_;
    }
  }
  QDBusArgument::endArray(param_1);
  return;
}
