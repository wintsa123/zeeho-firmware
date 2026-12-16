// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41ae3d14、QHashData::willGrow，操作全局量 LAB_41ae3724_1、LAB_41ae3814_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ae3d58
// 地址：0x41ae3d58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41ae3d58(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_41ae3724_1,(int)&LAB_41ae3814_1,0x14);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_41ae3d14(param_1,param_2,&local_24);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_41ae3d14(param_1,param_2,&local_24);
    }
    local_20 = 0;
    local_1c = &QListData::shared_null;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_24;
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = local_20;
    FUN_41ad9dce(this + 0x10,&local_1c);
    iVar1 = *param_1;
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    FUN_41ad9e36(&local_1c);
  }
  return this + 0xc;
}
