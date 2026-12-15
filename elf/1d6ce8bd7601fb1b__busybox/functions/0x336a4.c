// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_00097a02、FUN_000974c8，使用字符串 "invalid argument \'%s\' to \'%s\'"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000336a4
// 地址：0x336a4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000336a4(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  while( true ) {
    puVar1 = (undefined1 *)FUN_0008b864(param_1,0x2c);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    uVar2 = FUN_00097a02(param_2,param_1);
    if ((int)uVar2 < 0) break;
    uVar3 = uVar3 | 1 << (uVar2 & 0xff);
    if (puVar1 == (undefined1 *)0x0) {
      return uVar3;
    }
    param_1 = puVar1 + 1;
    *puVar1 = 0x2c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("invalid argument \'%s\' to \'%s\'",param_1,param_3);
}
