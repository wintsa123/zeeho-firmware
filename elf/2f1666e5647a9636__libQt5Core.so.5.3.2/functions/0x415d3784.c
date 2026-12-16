// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d2d64、FUN_415d2b20、FUN_415d8276、FUN_415d8270，使用字符串 "xmlns=""，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d3784
// 地址：0x415d3784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d3784(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    FUN_415d2d64(param_1," xmlns=\"",8);
    FUN_415d2b20(param_1,param_2 + 0xc);
  }
  else {
    FUN_415d2d64(param_1," xmlns:",7);
    FUN_415d2b20(param_1,param_2);
    FUN_415d8276(param_1,"=\"");
    FUN_415d2b20(param_1,param_2 + 0xc);
  }
  FUN_415d8270(param_1,"\"");
  return;
}
