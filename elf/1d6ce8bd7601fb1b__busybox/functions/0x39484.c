// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bab0、FUN_0008b8ec、FUN_000974ee，使用字符串 "%s.out"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00039484
// 地址：0x39484
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00039484(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  if (DAT_000d9a98 << 0x1a < 0) {
    puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x2e);
    param_3 = extraout_r2;
    if ((puVar1 != (undefined1 *)0x0) &&
       (iVar2 = FUN_0008b8ec(puVar1 + 1,&DAT_000aaf1d), param_3 = extraout_r2_00, iVar2 == 0)) {
      *puVar1 = 0;
      return param_1;
    }
    pcVar3 = "%s.out";
  }
  else {
    pcVar3 = "%s.lzo";
  }
  uVar4 = FUN_000974ee(pcVar3,param_1,param_3,param_4);
  return uVar4;
}
