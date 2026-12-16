// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ogg_stream_flush、FUN_0000d15c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0000d8b4
// 地址：0xd8b4
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d8b4(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_1c [4];
  int local_18;
  int local_10;
  int local_c;

  while ((local_c = ogg_stream_flush(param_1,auStack_1c), local_c != 0 && (local_c != 0))) {
    local_c = FUN_0000d15c(auStack_1c,param_2);
    if (local_18 + local_10 != local_c) {
      return 1;
    }
  }
  return 0;
}
