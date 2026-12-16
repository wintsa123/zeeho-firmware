// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d07a、FUN_0008b934、FUN_0006c5b8，使用字符串 "%*d: %32[0-9A-Fa-f]:%X %32[0-9A-Fa-f]:%X %X %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006c5f4
// 地址：0x6c5f4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c5f4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [36];
  undefined1 auStack_34 [36];

  iVar1 = FUN_0009d07a(param_2,
                       "%*d: %32[0-9A-Fa-f]:%X %32[0-9A-Fa-f]:%X %X %lX:%lX %*X:%*X %*X %d %*d %lu "
                       ,auStack_34,param_1,auStack_58,param_1 + 4,param_1 + 8,param_1 + 0x4c,
                       param_1 + 0x48,param_1 + 0xc,param_1 + 0x50);
  if (iVar1 < 9) {
    uVar3 = 1;
  }
  else {
    uVar2 = FUN_0008b934(auStack_34);
    if (uVar2 < 9) {
      FUN_0009d07a(auStack_34,"%X",param_1 + 0x14);
      *(undefined2 *)(param_1 + 0x10) = 2;
      FUN_0009d07a(auStack_58,"%X",param_1 + 0x30);
      *(undefined2 *)(param_1 + 0x2c) = 2;
    }
    else {
      FUN_0006c5b8(auStack_34,param_1 + 0x10);
      FUN_0006c5b8(auStack_58,param_1 + 0x2c);
    }
    uVar3 = 0;
  }
  return uVar3;
}
