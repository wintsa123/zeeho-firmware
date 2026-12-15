// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000361c4，使用字符串 "ERROR: malloc"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036c80
// 地址：0x36c80
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00036c80(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = malloc(param_2 + 0x28);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000361c4("ERROR: malloc");
  }
  *puVar1 = 0;
  puVar1[1] = param_2 + 0x1c;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[6] = param_1;
  puVar1[3] = 1;
  puVar1[4] = param_2;
  uVar2 = *(undefined4 *)(param_3 + 0x5c);
  puVar1[7] = *(undefined4 *)(param_3 + 0x58);
  puVar1[8] = uVar2;
  puVar1[9] = 0;
  return puVar1;
}
