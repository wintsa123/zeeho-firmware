// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197f854、QPalette::resolve、FUN_41980872、QPalette::~QPalette，读写参数对象字段。
// 名称：FUN_41980942
// 地址：0x41980942
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980942(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  *(undefined4 *)(param_1 + 200) = param_2;
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_4197f854((QPalette *)&iStack_20,param_1);
  QPalette::resolve((QPalette *)&uStack_18);
  FUN_41980872(param_1,(QPalette *)&uStack_18);
  QPalette::~QPalette((QPalette *)&uStack_18);
  QPalette::~QPalette((QPalette *)&iStack_20);
  return;
}
