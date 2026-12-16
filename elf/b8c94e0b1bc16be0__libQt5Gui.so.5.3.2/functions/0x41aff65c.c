// 功能：实现 blittable：处理相关业务逻辑；调用 QBlittablePlatformPixmap::blittable、FUN_41aff91e，根据条件分支处理，返回处理结果，反编译提示：通过 *in_r0 + 0x58 处的函数指针间接调用。
// 名称：blittable
// 地址：0x41aff65c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::blittable() const */

int QBlittablePlatformPixmap::blittable(void)

{
  int *in_r0;
  int iVar1;

  if (in_r0[0xe] == 0) {
    iVar1 = (**(code **)(*in_r0 + 0x58))();
    if (iVar1 != in_r0[0xe]) {
      in_r0[0xe] = iVar1;
      FUN_41aff91e();
    }
  }
  return in_r0[0xe];
}
