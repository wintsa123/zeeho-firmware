// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58，使用字符串 "allocating state"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006fea0
// 地址：0x6fea0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006fea0(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0006fe58(param_1,"allocating state");
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[6] = 0;
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar1 = 3;
    puVar1[1] = 0;
  }
  return puVar1;
}
