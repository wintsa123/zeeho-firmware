// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、mxmlAdd，根据条件分支处理，返回处理结果。
// 名称：FUN_00014a24
// 地址：0x14a24
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014a24(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = calloc(1,0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[10] = 1;
    if (param_1 != 0) {
      mxmlAdd(param_1,1,0,puVar1);
    }
  }
  return puVar1;
}
