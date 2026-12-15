// 功能：实现 end：处理相关业务逻辑；调用 QStrokerOps::end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：end
// 地址：0x41ba06c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::end() */

void __thiscall QStrokerOps::end(QStrokerOps *this)

{
  if (1 < *(int *)(this + 8)) {
    (**(code **)(*(int *)this + 0x10))();
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}
