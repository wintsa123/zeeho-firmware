// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_415ca2c4、FUN_414d5546、FUN_415ca2e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415cb1e8
// 地址：0x415cb1e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cb1e8(QListData *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = *(uint **)param_1;
  if (1 < *puVar3) {
    uVar4 = puVar3[2];
    uVar1 = QListData::detach(param_1,puVar3[1]);
    iVar2 = *(int *)param_1;
    FUN_415ca2c4(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4,iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,
                 puVar3 + uVar4 + 4,*(int *)(iVar2 + 8),param_4);
    iVar2 = FUN_414d5546(uVar1);
    if (iVar2 == 0) {
      FUN_415ca2e0(uVar1);
    }
  }
  return *(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4;
}
