// 功能：实现 setkey_r：处理相关业务逻辑；调用 FUN_00012678、FUN_000127d4，操作全局量 DAT_000153a8，包含循环遍历，读写参数对象字段。
// 名称：setkey_r
// 地址：0x12dc0
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void setkey_r(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 auStack_20 [8];

  pbVar4 = (byte *)(param_1 + 8);
  FUN_00012678(&DAT_000153a8);
  puVar5 = auStack_20;
  do {
    uVar3 = 0;
    pbVar1 = pbVar4 + -8;
    do {
      pbVar2 = pbVar1;
      uVar3 = (uint)*pbVar2 | (uVar3 & 0x7f) << 1;
      pbVar1 = pbVar2 + 1;
    } while (pbVar2 + 1 != pbVar4);
    pbVar4 = pbVar2 + 9;
    *puVar5 = (char)(uVar3 >> 1);
    puVar5 = puVar5 + 1;
  } while (pbVar4 != (byte *)(param_1 + 0x48));
  FUN_000127d4(auStack_20,param_2);
  return;
}
