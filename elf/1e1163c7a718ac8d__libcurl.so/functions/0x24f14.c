// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024f14
// 地址：0x24f14
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f14(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10c);
  if (puVar1 != (undefined4 *)0x0) {
    (*DAT_00075874)(puVar1[1]);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (puVar1[2] != -1) {
      close(puVar1[2]);
    }
    puVar1[2] = 0xffffffff;
  }
  return 0;
}
