// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157fc0e、FUN_415899c6、FUN_4158bc60、FUN_4158bb2c、FUN_41587d3a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41589b30
// 地址：0x41589b30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41589b30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_44;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [20];

  (**(code **)(**(int **)(param_1 + 4) + 0xc0))(auStack_38,*(int **)(param_1 + 4),param_5);
  iVar2 = FUN_4157fc0e(auStack_38);
  if ((iVar2 != 0) || (iVar2 = FUN_4157fc0e(param_5), iVar2 == 0)) {
    local_44 = QArrayData::shared_null;
    FUN_415899c6(&puStack_40,param_1,param_2,param_4);
    puVar1 = local_44;
    local_44 = puStack_40;
    puStack_40 = puVar1;
    FUN_4158bc60(auStack_3c,&local_44);
    FUN_4158bb2c(auStack_3c);
    FUN_4158bb2c(&puStack_40);
    iVar2 = *(int *)(local_44 + 4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar3 = *(int *)(local_44 + 0xc) + iVar2 * 8;
      FUN_41587d3a(param_1,param_2,param_3,*(undefined4 *)(local_44 + iVar3),
                   *(undefined4 *)(local_44 + iVar3 + 4),auStack_38,param_6,param_7);
    }
    FUN_4158bb2c(&local_44);
  }
  return;
}
