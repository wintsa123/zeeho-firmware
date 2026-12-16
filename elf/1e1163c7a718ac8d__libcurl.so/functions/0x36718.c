// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035ae4，包含循环遍历。
// 名称：FUN_00036718
// 地址：0x36718
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00036718(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_19;

  do {
    local_19 = 0;
    iVar1 = FUN_00035ae4(param_4,param_1,param_3,&local_19);
  } while (iVar1 == -2);
  return;
}
