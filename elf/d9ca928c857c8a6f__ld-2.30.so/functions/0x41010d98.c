// 功能：实现 _dl_signal_error：执行同步、等待或加解锁操作；调用 _dl_exception_create、FUN_410120f0、FUN_41010cd8，使用字符串 "DYNAMIC LINKER BUG!!!"，并访问全局量 DAT_41029928，根据条件分支处理。
// 名称：_dl_signal_error
// 地址：0x41010d98
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_signal_error(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;

  puVar2 = DAT_41029928;
  pcVar1 = param_4;
  if (param_4 == (char *)0x0) goto LAB_41010dbc;
  while (puVar2 != (undefined4 *)0x0) {
    _dl_exception_create(*puVar2,param_2,pcVar1,pcVar1,param_4);
    *(undefined4 *)puVar2[1] = param_1;
    FUN_410120f0(puVar2 + 2,1);
    param_2 = extraout_r1;
LAB_41010dbc:
    pcVar1 = "DYNAMIC LINKER BUG!!!";
  }
                    /* WARNING: Subroutine does not return */
  FUN_41010cd8(param_1);
}
