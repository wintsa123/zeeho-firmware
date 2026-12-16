// 功能：DisplayControlPrivate::displayRect()：通过底层对象虚函数（vtable+0xb8，参数 1,0）读取主显示区域，成功时转换为 Qt 矩形，失败返回无效矩形 (0,0,-1,-1)。
// 名称：displayRect
// 地址：0x3a698
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::displayRect() const */

void DisplayControlPrivate::displayRect(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  undefined1 local_28 [20];

  iVar1 = (**(code **)(**(int **)(in_r1 + 8) + 0xb8))(*(int **)(in_r1 + 8),1,0,local_28);
  if (iVar1 == 0) {
    rectFromDisplayToQt();
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  return;
}
