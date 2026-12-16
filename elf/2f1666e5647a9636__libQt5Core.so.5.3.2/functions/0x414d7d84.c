// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7d34、FUN_414d7cc0、QHashData::rehash、QHashData::allocateNode、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414d7d84
// 地址：0x414d7d84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_414d7d84(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  undefined4 *local_24;
  undefined4 *puStack_20;

  local_24 = param_2;
  puStack_20 = param_3;
  FUN_414d7d34();
  puVar2 = (undefined4 *)FUN_414d7cc0(param_1,param_2,&local_24);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar2 = (undefined4 *)FUN_414d7cc0(param_1,param_2,&local_24);
    }
    puVar1 = local_24;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = param_2[1];
    FUN_414d5462();
    iVar3 = *param_1;
    *(undefined4 *)(this + 0x10) = *param_3;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  else {
    *(undefined4 *)(this + 0x10) = *param_3;
  }
  return this;
}
