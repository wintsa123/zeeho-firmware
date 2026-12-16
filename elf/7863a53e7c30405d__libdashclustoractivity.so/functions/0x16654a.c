// 功能：加载动画定时器槽：状态字段第 15 位置位时把当前帧偏移加 0xc 后对 0x168 取模写回，并 update 重绘。
// 名称：slot_timeout
// 地址：0x16654a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::slot_timeout() */

void __thiscall LoadAnima::slot_timeout(LoadAnima *this)

{
  undefined4 extraout_r1;

  if (*(int *)(*(int *)(this + 0x14) + 4) << 0x10 < 0) {
    __aeabi_idivmod(*(int *)(this + 0x1c) + 0xc,0x168);
    *(undefined4 *)(this + 0x1c) = extraout_r1;
    QWidget::update();
    return;
  }
  return;
}
