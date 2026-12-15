// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFrameFormat::QTextFrameFormat、QTextFrameFormat::setMargin、FUN_41b2e33e、FUN_41b2fff0、QTextFormat::~QTextFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2e3e4
// 地址：0x41b2e3e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2e3e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (*(int *)(param_1 + 0x90) == 0) {
    iStack_18 = param_1;
    uStack_14 = param_2;
    uStack_10 = param_3;
    QTextFrameFormat::QTextFrameFormat((QTextFrameFormat *)&iStack_18);
    QTextFrameFormat::setMargin((QTextFrameFormat *)&iStack_18,*(float *)(param_1 + 0x110));
    FUN_41b2e33e(param_1,(QTextFrameFormat *)&iStack_18,0xffffffff);
    uVar1 = FUN_41b2fff0();
    *(undefined4 *)(param_1 + 0x90) = uVar1;
    QTextFormat::~QTextFormat((QTextFormat *)&iStack_18);
  }
  return *(undefined4 *)(param_1 + 0x90);
}
