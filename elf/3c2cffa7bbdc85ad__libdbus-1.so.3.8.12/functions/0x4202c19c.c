// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4e4、FUN_4202ddf0，读写参数对象字段。
// 名称：FUN_4202c19c
// 地址：0x4202c19c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c19c(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [20];

  FUN_4202d4e4(auStack_20,param_1,0x10);
  FUN_4202ddf0(auStack_20,0,param_2,*(undefined4 *)(param_2 + 4));
  return;
}
