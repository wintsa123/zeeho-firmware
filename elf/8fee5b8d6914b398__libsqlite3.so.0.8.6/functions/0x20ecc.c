// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009a104，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020ecc
// 地址：0x20ecc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020ecc(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined1 *puVar2;

  if (*(char *)(*param_1 + 0x45) == '\0') {
    puVar2 = (undefined1 *)((param_1[0x22] + -1) * 0x14 + param_1[0x16]);
  }
  else {
    puVar2 = &DAT_0009a104;
  }
  uVar1 = *param_2;
  puVar2[3] = (byte)uVar1 & 1;
  *(uint *)(puVar2 + 0xc) = uVar1 >> 1;
  return;
}
