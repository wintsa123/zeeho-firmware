// 功能：实现 gcoOS_DebugTrace：输出日志或调试信息；调用 FUN_00034ae4、FUN_00034b4c，操作全局量 DAT_00055690，根据条件分支处理。
// 名称：gcoOS_DebugTrace
// 地址：0x35018
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DebugTrace(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 <= DAT_00055690) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    uVar1 = FUN_00034ae4();
    FUN_00034b4c(uVar1,param_2,&uStack_8);
  }
  return;
}
