// 功能：实现 filterString：处理相关业务逻辑；调用 QMimeType::filterString、FUN_415ca3f8、FUN_415ca486、comment、FUN_415cbfe8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：filterString
// 地址：0x415cbe18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::filterString() const */

void QMimeType::filterString(void)

{
  QString *in_r0;
  int *piVar1;
  int *in_r1;
  int iVar2;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  char *local_24;
  undefined1 *puStack_20;
  undefined4 *local_1c;

  FUN_415ca3f8();
  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x28))(piVar1,*in_r1);
  *(undefined1 **)in_r0 = QArrayData::shared_null;
  if (*(int *)(*(int *)(*in_r1 + 0x14) + 0xc) != *(int *)(*(int *)(*in_r1 + 0x14) + 8)) {
    comment();
    local_28 = 2;
    local_24 = " (";
    local_1c = &local_28;
    puStack_20 = auStack_2c;
    FUN_415cbfe8();
    FUN_414d7bdc(auStack_2c);
    iVar2 = 0;
    while( true ) {
      if (*(int *)(*(int *)(*in_r1 + 0x14) + 0xc) - *(int *)(*(int *)(*in_r1 + 0x14) + 8) <= iVar2)
      break;
      if (iVar2 != 0) {
        FUN_414e76c0();
      }
      QString::append(in_r0,(QString *)
                            (*(int *)(*in_r1 + 0x14) + 0x10 +
                            (*(int *)(*(int *)(*in_r1 + 0x14) + 8) + iVar2) * 4));
      iVar2 = iVar2 + 1;
    }
    FUN_414e76c0();
  }
  return;
}
