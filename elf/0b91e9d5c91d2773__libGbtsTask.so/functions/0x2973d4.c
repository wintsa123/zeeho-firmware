// 功能：实现 CsrTmBlueCoreTmBlueCoreMsgHandler：处理相关业务逻辑；调用 FUN_00297334、FUN_00297214，根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreTmBlueCoreMsgHandler
// 地址：0x2973d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTmBlueCoreMsgHandler(int param_1)

{
  if (**(short **)(param_1 + 0x24) == 0) {
    FUN_00297334();
    return;
  }
  if (**(short **)(param_1 + 0x24) == -0x7ff0) {
    FUN_00297214();
    return;
  }
  return;
}
