// 功能：实现 toMap：处理相关业务逻辑；调用 QVariant::toMap、FUN_415a51dc、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b50ac，根据条件分支处理，返回处理结果。
// 名称：toMap
// 地址：0x415b5064
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toMap() const */

void QVariant::toMap(void)

{
  undefined1 *puVar1;
  undefined4 *in_r0;
  int iVar2;
  int in_r1;
  undefined8 uVar3;
  undefined1 *local_1c;

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 8) {
    FUN_415a51dc();
    return;
  }
  local_1c = QMapDataBase::shared_null;
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar3 = FUN_415b19e4();
    iVar2 = QMetaType::convert((void *)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_1c,8);
    if (iVar2 != 0) goto LAB_415b50ac;
  }
  iVar2 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar2 + 0x18))();
LAB_415b50ac:
  puVar1 = local_1c;
  local_1c = QMapDataBase::shared_null;
  *in_r0 = puVar1;
  FUN_4156fcfc(&local_1c);
  return;
}
