// 功能：实现 update：设置、写入或发送数据；调用 QGraphicsEffect::update，根据条件分支处理，返回处理结果。
// 名称：update
// 地址：0x4198eefa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::update() */

void __thiscall QGraphicsEffect::update(QGraphicsEffect *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4198ed06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(*(int *)(this + 4) + 0x40) + 4) + 0x24))();
  return;
}
