// 功能：实现 text：处理相关业务逻辑；调用 QTextFragment::text、FUN_41ad6a76、FUN_41b27636、QString::QString、QString::append，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：text
// 地址：0x41b26dde
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::text() const */

void QTextFragment::text(void)

{
  undefined4 *puVar1;
  undefined4 *in_r0;
  int *in_r1;
  int iVar2;
  int iVar3;
  undefined4 *local_2c;
  int local_28;
  QString aQStack_24 [8];

  if ((*in_r1 == 0) || (in_r1[1] == 0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    local_28 = *(int *)(*in_r1 + 0x44);
    local_2c = &QArrayData::shared_null;
    FUN_41ad6a76();
    for (iVar3 = in_r1[1]; puVar1 = local_2c, in_r1[2] != iVar3;
        iVar3 = FUN_41b27636(*in_r1 + 0x98,iVar3)) {
      iVar2 = *(int *)(*in_r1 + 0x98) + iVar3 * 0x20;
      QString::QString(aQStack_24,
                       (QChar *)(*(int *)(local_28 + 0xc) + *(int *)(iVar2 + 0x18) * 2 + local_28),
                       *(int *)(iVar2 + 0x14));
      QString::append((QString *)&local_2c);
      FUN_41ad6ade(aQStack_24);
    }
    local_2c = &QArrayData::shared_null;
    *in_r0 = puVar1;
    FUN_41ad6ade(&local_28);
    FUN_41ad6ade((QString *)&local_2c);
  }
  return;
}
