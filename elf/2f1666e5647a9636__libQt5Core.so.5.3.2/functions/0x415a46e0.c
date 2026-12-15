// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dac86、QListData::realloc、QListData::detach、FUN_4159fb10、FUN_414d5546，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415a46e0
// 地址：0x415a46e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a46e0(QDataStream *param_1,QListData *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint local_2c;
  undefined1 *local_28;
  undefined1 *local_24 [2];

  local_24[0] = *(undefined1 **)param_2;
  *(undefined1 **)param_2 = QListData::shared_null;
  FUN_414dac86(local_24);
  QDataStream::operator>>(param_1,(int *)&local_2c);
  puVar4 = *(uint **)param_2;
  if ((int)puVar4[1] < (int)local_2c) {
    if (*puVar4 < 2) {
      QListData::realloc(param_2,local_2c);
    }
    else {
      uVar3 = puVar4[2];
      uVar1 = QListData::detach(param_2,local_2c);
      iVar5 = *(int *)param_2;
      FUN_4159fb10(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,
                   puVar4 + uVar3 + 4);
      iVar5 = FUN_414d5546(uVar1);
      if (iVar5 == 0) {
        FUN_4159fb88(uVar1);
      }
    }
  }
  uVar3 = 0;
  while( true ) {
    if (local_2c <= uVar3) {
      return param_1;
    }
    local_28 = QArrayData::shared_null;
    operator>>(param_1,(QString *)&local_28);
    if (**(uint **)param_2 < 2) {
      local_24[0] = local_28;
      FUN_414d5462();
      puVar2 = (undefined4 *)QListData::append(param_2);
      *puVar2 = local_24[0];
    }
    else {
      puVar2 = (undefined4 *)FUN_414dc92e(param_2,0x7fffffff,1);
      *puVar2 = local_28;
      FUN_414d5462(local_28);
    }
    iVar5 = QDataStream::atEnd(param_1);
    if (iVar5 != 0) break;
    uVar3 = uVar3 + 1;
    FUN_414d7bdc((QString *)&local_28);
  }
  FUN_414d7bdc((QString *)&local_28);
  return param_1;
}
