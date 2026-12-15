// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158b174、FUN_4158b1c4、QHashData::rehash、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158b29e
// 地址：0x4158b29e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_4158b29e(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *local_24;
  undefined4 *puStack_20;

  local_24 = param_2;
  puStack_20 = param_3;
  FUN_4158b174();
  puVar2 = (undefined4 *)FUN_4158b1c4(param_1,param_2,&local_24);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar2 = (undefined4 *)FUN_4158b1c4(param_1,param_2,&local_24);
    }
    puVar1 = local_24;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = uVar3;
    *(undefined4 *)(this + 0x10) = uVar4;
    *(undefined4 *)(this + 0x14) = uVar6;
    iVar5 = *param_1;
    *(undefined4 *)(this + 0x18) = *param_3;
    iVar7 = *(int *)(iVar5 + 0xc);
    *puVar2 = this;
    *(int *)(iVar5 + 0xc) = iVar7 + 1;
  }
  else {
    *(undefined4 *)(this + 0x18) = *param_3;
  }
  return this;
}
