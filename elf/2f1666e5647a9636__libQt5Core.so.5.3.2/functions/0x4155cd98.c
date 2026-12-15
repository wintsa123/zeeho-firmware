// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155cb4c、FUN_4155cd3e、QHashData::willGrow、FUN_4155afcc、FUN_414d7bbc，根据条件分支处理，返回处理结果。
// 名称：FUN_4155cd98
// 地址：0x4155cd98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_4155cd98(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  QHashData *this;
  int iVar2;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;

  FUN_4155cb4c();
  puVar1 = (undefined4 *)FUN_4155cd3e(param_1,param_2,&local_24);
  this = (QHashData *)*puVar1;
  if (this == (QHashData *)*param_1) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_4155cd3e(param_1,param_2,&local_24);
    }
    local_20 = QArrayData::shared_null;
    local_1c = 0;
    this = (QHashData *)FUN_4155afcc(param_1,local_24,param_2,&local_20,puVar1);
    FUN_414d7bbc(&local_20);
  }
  return this + 0xc;
}
