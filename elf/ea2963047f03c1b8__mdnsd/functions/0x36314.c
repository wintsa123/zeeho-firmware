// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000361c4、FUN_00011e5e，使用字符串 "ERROR: malloc"，并访问全局量 DAT_0007ace0，根据条件分支处理。
// 名称：FUN_00036314
// 地址：0x36314
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00036314(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = DAT_0007ace0;
  puVar4 = &DAT_0007ace0;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    puVar4 = puVar3;
    puVar1 = (undefined4 *)*puVar3;
  }
  pvVar2 = malloc(0x88c);
  *puVar4 = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000361c4("ERROR: malloc");
  }
  FUN_00011e5e(pvVar2,0x88c);
  return *puVar4;
}
