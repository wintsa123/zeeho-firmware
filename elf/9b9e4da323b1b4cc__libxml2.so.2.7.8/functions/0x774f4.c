// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c，使用字符串 "creating wildcard namespace constraint"，根据条件分支处理，返回处理结果。
// 名称：FUN_000774f4
// 地址：0x774f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000774f4(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(8);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0007612c(param_1,"creating wildcard namespace constraint",0);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}
