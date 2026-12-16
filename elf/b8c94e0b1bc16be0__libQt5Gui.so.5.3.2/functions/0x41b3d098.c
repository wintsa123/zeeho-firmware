// 功能：实现 currentFrame：处理相关业务逻辑；调用 QTextCursor::currentFrame、FUN_41b2e422，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：currentFrame
// 地址：0x41b3d098
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::currentFrame() const */

undefined4 __thiscall QTextCursor::currentFrame(QTextCursor *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    return 0;
  }
  uVar1 = FUN_41b2e422(*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc));
  return uVar1;
}
