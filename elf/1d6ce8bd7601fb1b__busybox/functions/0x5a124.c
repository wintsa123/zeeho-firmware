// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009975c、FUN_0009ef22、FUN_0009fccc、FUN_00097726、FUN_0005a100，使用字符串 "runsv"，并访问全局量 DAT_000d9a60，根据条件分支处理。
// 名称：FUN_0005a124
// 地址：0x5a124
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005a124(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_000d9a60 == 0) {
    uVar2 = param_1;
    iVar1 = FUN_0009975c();
    if (iVar1 != -1) {
      if (iVar1 != 0) {
        return iVar1;
      }
      if (DAT_000d9a98 << 0x1f < 0) {
        FUN_0009ef22();
      }
      FUN_0009fccc("runsv","runsv",uVar2,0,param_1,uVar2,param_3);
                    /* WARNING: Subroutine does not return */
      FUN_00097726("%s: fatal: can\'t %s%s",DAT_000d922c,"start runsv ",uVar2);
    }
    FUN_0005a100("vfork",&DAT_000a750b);
  }
  return 0;
}
