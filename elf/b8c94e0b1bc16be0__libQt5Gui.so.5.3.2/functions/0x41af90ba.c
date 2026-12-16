// 功能：实现 currentImageRect：处理相关业务逻辑；调用 QImageReader::currentImageRect、FUN_41af89a4，根据条件分支处理，返回处理结果。
// 名称：currentImageRect
// 地址：0x41af90ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::currentImageRect() const */

void QImageReader::currentImageRect(void)

{
  undefined4 *in_r0;
  int iVar1;
  int *in_r1;

  iVar1 = FUN_41af89a4(*in_r1);
  if (iVar1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  else {
    (**(code **)(**(int **)(*in_r1 + 0x10) + 0x3c))();
  }
  return;
}
