// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4190e4fc、FUN_4190e5ec、QHashData::willGrow、FUN_4192a764，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192f0fa
// 地址：0x4192f0fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f0fa(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  QHashData *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_1c;

  uVar3 = param_2;
  puVar4 = param_3;
  local_1c = param_4;
  FUN_4190e4fc();
  puVar1 = (undefined4 *)FUN_4190e5ec(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar1;
  if (this == (QHashData *)*param_1) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_4190e5ec(param_1,param_2,&local_1c);
    }
    FUN_4192a764(param_1,local_1c,param_2,param_3,puVar1,uVar3,puVar4);
  }
  else {
    *(undefined4 *)(this + 0xc) = *param_3;
  }
  return;
}
