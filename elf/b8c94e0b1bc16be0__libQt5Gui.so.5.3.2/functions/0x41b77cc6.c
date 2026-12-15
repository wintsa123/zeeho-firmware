// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41b77628，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x41b77cc6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QPageSize const&, QPageSize const&) */

undefined4 operator==(QPageSize *param_1,QPageSize *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar3 = *(int *)param_1;
  iVar4 = *(int *)param_2;
  if (iVar3 == iVar4) {
    return 1;
  }
  uVar5 = FUN_41b77628(*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar4 + 0x1c));
  if ((int)uVar5 != 0) {
    uVar5 = FUN_41b77628(*(undefined4 *)(iVar3 + 0x20),
                         *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 0x20));
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if ((((int)uVar5 != 0) && (*(int *)(iVar3 + 0x24) == *(int *)(iVar2 + 0x24))) &&
       (iVar2 = operator==((QString *)(iVar3 + 4),(QString *)(iVar2 + 4)), iVar2 != 0)) {
      uVar1 = operator==((QString *)(iVar3 + 0x14),(QString *)(iVar4 + 0x14));
      return uVar1;
    }
  }
  return 0;
}
