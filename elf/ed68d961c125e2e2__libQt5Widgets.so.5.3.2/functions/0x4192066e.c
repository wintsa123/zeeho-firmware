// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419205a4、FUN_419203ac、QHashData::willGrow、QHashData::allocateNode、FUN_4186dff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192066e
// 地址：0x4192066e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_4192066e(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  undefined4 *local_1c;

  local_1c = param_2;
  FUN_419205a4();
  puVar2 = (undefined4 *)FUN_419203ac(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_419203ac(param_1,param_2,&local_1c);
    }
    puVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_4186dff2();
    iVar3 = *param_1;
    *(undefined4 *)(this + 0xc) = 0;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  return this + 0xc;
}
