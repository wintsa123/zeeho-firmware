// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QResource::isValid、QResource::isDir、QResource::absoluteFilePath、FUN_414d7bdc，操作全局量 DAT_4167ec68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41561f3c
// 地址：0x41561f3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41561f3c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  QResource *this;
  uint uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  this = (QResource *)(*(int *)(param_1 + 4) + 0x18);
  uStack_1c = param_2;
  local_18 = param_3;
  local_14 = (undefined *)param_4;
  iVar1 = QResource::isValid(this);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0;
    if ((param_2 & 0xffff) != 0) {
      uVar2 = 0x4444;
    }
    if ((param_2 & 0xf0000) != 0) {
      iVar1 = QResource::isDir(this);
      if (iVar1 == 0) {
        uVar2 = uVar2 | 0x20000;
      }
      else {
        uVar2 = uVar2 | 0x40000;
      }
    }
    if ((param_2 & 0xff00000) != 0) {
      QResource::absoluteFilePath();
      local_18 = 2;
      local_14 = &DAT_4167ec68;
      iVar1 = QString::operator==((QString *)&uStack_1c,2,&DAT_4167ec68,
                                  (int)register0x00000054 + -0x10,param_1);
      FUN_414d7bdc((QString *)&uStack_1c);
      if (iVar1 == 0) {
        uVar2 = uVar2 | 0x400000;
      }
      else {
        uVar2 = uVar2 | 0xc00000;
      }
    }
  }
  return uVar2;
}
