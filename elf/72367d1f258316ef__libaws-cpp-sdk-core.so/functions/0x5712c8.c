// 功能：收集查询参数：循环调用 aws_query_string_next_param 解析每个参数并追加到数组列表，全部成功返回 0，任一追加失败返回 -1
// 名称：aws_query_string_params
// 地址：0x5712c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_query_string_params(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [16];

  memset(auStack_18,0,0x10);
  do {
    iVar1 = aws_query_string_next_param(param_1,param_2,auStack_18);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0057091e(param_3,auStack_18);
  } while (iVar1 == 0);
  return 0xffffffff;
}
