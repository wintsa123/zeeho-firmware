// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a5e4、doapr、FUN_0003e9f8、FUN_0003dbde、FUN_0002a054，使用字符串 "doapr()"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003fa50
// 地址：0x3fa50
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fa50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_828 [4];
  int local_824 [2];
  undefined1 *local_81c;
  undefined1 auStack_818 [2048];
  undefined4 local_18;
  undefined4 local_14;

  local_81c = auStack_818;
  local_824[1] = 0x800;
  local_824[0] = 0;
  FUN_0002a5e4("doapr()","b_print.c",0x31a);
  FUN_0003e9f8(&local_81c,local_824,local_824 + 1,&local_18,auStack_828,param_2,param_3);
  if (local_824[0] == 0) {
    local_14 = FUN_0003dbde(param_1,auStack_818,local_18);
  }
  else {
    local_14 = FUN_0003dbde(param_1,local_824[0],local_18);
    FUN_0002a054(local_824[0]);
  }
  FUN_0002a6c6();
  return local_14;
}
