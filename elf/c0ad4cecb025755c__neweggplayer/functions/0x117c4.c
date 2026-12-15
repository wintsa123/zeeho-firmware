// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts、video::SPVideoUiRender::destroy，使用字符串 "taked"，读写参数对象字段。
// 名称：FUN_000117c4
// 地址：0x117c4
// 组件：neweggplayer
// 反编译器：Ghidra 12.2

void FUN_000117c4(int param_1)

{
  puts("taked");
  video::SPVideoUiRender::destroy((SPVideoUiRender *)**(undefined4 **)(param_1 + 4));
  **(undefined4 **)(param_1 + 4) = 0;
  return;
}
