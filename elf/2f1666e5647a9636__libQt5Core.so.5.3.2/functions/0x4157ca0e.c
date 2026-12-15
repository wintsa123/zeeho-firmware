// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType，根据条件分支处理，返回处理结果。
// 名称：FUN_4157ca0e
// 地址：0x4157ca0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4157ca0e(QVariant *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QVariant::userType(param_1);
  if (iVar1 < 0x22) {
    if (iVar1 < 0x20) {
      if (iVar1 == 6) {
        uVar2 = 1;
      }
      else if (iVar1 < 7) {
        if (iVar1 - 1U < 5) {
          uVar2 = 0;
        }
        else {
          uVar2 = 2;
        }
      }
      else if (iVar1 == 7) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else if (iVar1 < 0x26) {
    if (iVar1 == 0x22) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else if (iVar1 == 0x26) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
