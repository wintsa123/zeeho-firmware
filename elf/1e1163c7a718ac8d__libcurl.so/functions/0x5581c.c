// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d34、DAT_00075874，根据条件分支处理，读写参数对象字段，反编译提示：通过 DAT_00076d34 + 0x40 处的函数指针间接调用。
// 名称：FUN_0005581c
// 地址：0x5581c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0005581c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)(DAT_00076d34 + 0x40))();
    iVar1 = puVar2[2];
    *puVar2 = 0;
    if (puVar2[3] != iVar1) {
      (*DAT_00075874)(puVar2[3]);
      iVar1 = puVar2[2];
    }
    (*DAT_00075874)(iVar1);
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  return;
}
