// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158b800、QHashData::rehash、FUN_4158c07a、QHashData::allocateNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41588380
// 地址：0x41588380
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41588380(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_2c;
  undefined4 uStack_28;

  *param_1 = (int)QHashData::shared_null;
  iVar4 = *(int *)(*param_2 + 4);
  local_2c = param_2;
  uStack_28 = param_3;
  FUN_4158b800();
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  QHashData::rehash((QHashData *)*param_1,-iVar4);
  for (iVar4 = 0; iVar6 = *param_2, iVar4 < *(int *)(iVar6 + 4); iVar4 = iVar4 + 1) {
    iVar5 = *(int *)(iVar6 + 0xc) + iVar4 * 4;
    iVar7 = iVar6 + iVar5;
    FUN_4158b800(param_1);
    piVar2 = (int *)FUN_4158c07a(param_1,iVar7,&local_2c);
    this = (QHashData *)*piVar2;
    if (this == (QHashData *)*param_1) {
      if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
        QHashData::rehash(this,*(short *)(this + 0x16) + 1);
        piVar2 = (int *)FUN_4158c07a(param_1,iVar7,&local_2c);
      }
      piVar1 = local_2c;
      piVar3 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
      iVar7 = *param_1;
      *piVar3 = *piVar2;
      piVar3[1] = (int)piVar1;
      piVar3[2] = *(int *)(iVar6 + iVar5);
      iVar6 = *(int *)(iVar7 + 0xc);
      *piVar2 = (int)piVar3;
      *(int *)(iVar7 + 0xc) = iVar6 + 1;
    }
  }
  return param_1;
}
