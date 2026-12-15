// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41baa808、FUN_41baa858、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41baa8c0
// 地址：0x41baa8c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41baa8c0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41baa808();
  puVar2 = (undefined4 *)FUN_41baa858(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_41baa858(param_1,param_2,&local_1c);
    }
    puVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    iVar3 = *param_1;
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    uVar5 = param_2[1];
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = uVar5;
    *(undefined4 *)(this + 0x10) = 0;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  return this + 0x10;
}
