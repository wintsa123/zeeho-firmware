// 功能：实现 unsetError：输出日志或调试信息；调用 QFileDevice::unsetError、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unsetError
// 地址：0x41555bbe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::unsetError() */

void QFileDevice::unsetError(void)

{
  int in_r0;
  int iVar1;
  undefined1 *local_c [2];

  iVar1 = *(int *)(in_r0 + 4);
  *(undefined4 *)(iVar1 + 0xac) = 0;
  local_c[0] = *(undefined1 **)(iVar1 + 0x44);
  if (local_c[0] != QArrayData::shared_null) {
    *(undefined1 **)(iVar1 + 0x44) = QArrayData::shared_null;
    FUN_414d7bdc(local_c);
  }
  return;
}
