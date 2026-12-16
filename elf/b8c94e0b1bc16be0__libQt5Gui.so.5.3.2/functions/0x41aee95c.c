// 功能：实现 availableVirtualGeometry：处理相关业务逻辑；调用 QScreen::availableVirtualGeometry、virtualSiblings、FUN_41ae3b36、FUN_41add18c、availableGeometry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：availableVirtualGeometry
// 地址：0x41aee95c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::availableVirtualGeometry() const */

QScreen * __thiscall QScreen::availableVirtualGeometry(QScreen *this)

{
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int iStack_2c;
  undefined1 auStack_28 [16];

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  virtualSiblings();
  FUN_41ae3b36(auStack_38,auStack_28);
  FUN_41add18c(auStack_28);
  while( true ) {
    if (local_34 != 0) break;
    if (local_30 == iStack_2c) break;
    local_34 = 1;
    do {
      availableGeometry();
      QRect::operator|((QRect *)&local_48,(QRect *)this);
      *(undefined4 *)this = local_48;
      *(undefined4 *)(this + 4) = uStack_44;
      *(undefined4 *)(this + 8) = uStack_40;
      *(undefined4 *)(this + 0xc) = uStack_3c;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = local_30 + 4;
    local_34 = 0;
  }
  local_34 = local_34 + 1;
  FUN_41add18c(auStack_38);
  return this;
}
