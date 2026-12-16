// 功能：实现 availableMibs：处理相关业务逻辑；调用 QTextCodec::availableMibs、FUN_415bb868、FUN_414de02c、FUN_415b78b8、FUN_415bbd48，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：availableMibs
// 地址：0x415bc6dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::availableMibs() */

void QTextCodec::availableMibs(void)

{
  QListData *in_r0;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c [4];

  uVar1 = FUN_415bb868();
  FUN_414de02c(auStack_1c,uVar1);
  iVar2 = FUN_415b78b8();
  if (*(int *)(*(int *)(iVar2 + 8) + 0xc) == *(int *)(*(int *)(iVar2 + 8) + 8)) {
    FUN_415bbd48();
  }
  iVar5 = 0;
  *(undefined1 **)in_r0 = QListData::shared_null;
  while( true ) {
    iVar4 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar5) break;
    uVar1 = (**(code **)(**(int **)(iVar4 + (*(int *)(iVar4 + 8) + iVar5) * 4 + 0x10) + 8))();
    if (**(uint **)in_r0 < 2) {
      puVar3 = (undefined4 *)QListData::append(in_r0);
      *puVar3 = uVar1;
    }
    else {
      puVar3 = (undefined4 *)FUN_414d8f70();
      *puVar3 = uVar1;
    }
    iVar5 = iVar5 + 1;
  }
  FUN_415bb854(auStack_1c);
  return;
}
