// 功能：实现 begin：处理相关业务逻辑；调用 QDashStroker::begin，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：begin
// 地址：0x41ba1d80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDashStroker::begin(void*) */

void __thiscall QDashStroker::begin(QDashStroker *this,void *param_1)

{
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 8))();
  }
  *(void **)(this + 0x28) = param_1;
  *(undefined4 *)(this + 8) = 0;
  return;
}
