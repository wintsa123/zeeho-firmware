// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4190e4fc、FUN_4190e5ec、QHashData::willGrow、FUN_4192a764，根据条件分支处理，返回处理结果。
// 名称：FUN_4192f194
// 地址：0x4192f194
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_4192f194(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  QHashData *this;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c [2];

  FUN_4190e4fc();
  puVar1 = (undefined4 *)FUN_4190e5ec(param_1,param_2,&local_20);
  this = (QHashData *)*puVar1;
  if (this == (QHashData *)*param_1) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_4190e5ec(param_1,param_2,&local_20);
    }
    local_1c[0] = 0;
    this = (QHashData *)FUN_4192a764(param_1,local_20,param_2,local_1c,puVar1);
  }
  return this + 0xc;
}
