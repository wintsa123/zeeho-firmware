// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ce78、FUN_00052a3c，读写参数对象字段。
// 名称：FUN_00054f6c
// 地址：0x54f6c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00054f6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [8];

  FUN_0001ce78(param_1,0,&local_24,&local_20,auStack_1c);
  FUN_00052a3c(param_1,*(undefined4 *)(param_2 + 0x1b0),param_3,local_24,local_20);
  return;
}
