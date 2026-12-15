// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41515932、FUN_41515922、FUN_414d7bbc、QListData::remove、FUN_4155669e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415566b8
// 地址：0x415566b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415566b8(QListData *param_1,int param_2,undefined4 param_3)

{
  QByteArray *pQVar1;
  uint *puVar2;
  uint uVar3;
  QListData *pQVar4;
  QListData *pQVar5;
  QListData *pQVar6;
  uint uVar7;
  QListData *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41515932(&local_20,param_1);
  pQVar5 = local_20 + 4;
  FUN_41515922(param_1);
  puVar2 = *(uint **)param_1;
  uVar3 = puVar2[3];
  if (*puVar2 < 2) {
    pQVar4 = (QListData *)(puVar2 + uVar3 + 4);
  }
  else {
    uVar7 = puVar2[2];
    FUN_41515932(&local_1c,param_1);
    pQVar5 = pQVar5 + (local_1c - (int)(puVar2 + uVar7 + 4));
    pQVar4 = (QListData *)(local_1c + uVar3 * 4 + uVar7 * -4);
  }
  for (pQVar6 = pQVar5; pQVar6 < pQVar4; pQVar6 = pQVar6 + 4) {
    FUN_414d7bbc(pQVar6);
  }
  FUN_41515932(&local_1c,param_1);
  QListData::remove(param_1,(int)pQVar5 - local_1c >> 2,(int)pQVar4 - (int)pQVar5 >> 2);
  FUN_41515932(&local_1c,param_1);
  pQVar1 = (QByteArray *)FUN_4155669e(param_1,0);
  QByteArray::resize(pQVar1,0);
  pQVar1 = (QByteArray *)FUN_4155669e(param_1,0);
  QByteArray::squeeze(pQVar1);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
