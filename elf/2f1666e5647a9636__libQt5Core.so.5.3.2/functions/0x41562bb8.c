// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_414d5546、QHashData::free_helper、FUN_415131c8、QHashData::rehash，操作全局量 LAB_41513140_1、LAB_41513150_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41562bb8
// 地址：0x41562bb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41562bb8(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 local_1c;

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_41513140_1,
                       (_func_void_Node_ptr *)&LAB_41513150_1,0xc,4);
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_41513150_1);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_415131c8(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar3 = (undefined4 *)FUN_415131c8(param_1,param_2,&local_1c);
    }
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_1c;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_414d5462();
    iVar1 = *param_1;
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return this;
}
