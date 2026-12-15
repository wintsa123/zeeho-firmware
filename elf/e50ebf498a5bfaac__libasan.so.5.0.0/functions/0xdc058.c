// 功能：实现 __sanitizer_finish_switch_fiber：处理相关业务逻辑；调用 FUN_000d6180、FUN_000e6f10、FUN_000ed68c、FUN_0003c8e0、DataMemoryBarrier，使用字符串 "__asan_finish_switch_fiber called from unknow…"，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：__sanitizer_finish_switch_fiber
// 地址：0xdc058
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_finish_switch_fiber(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_000d6180();
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x80), iVar1 == 0)) {
    if (DAT_00189984 == 0) {
      return;
    }
    FUN_000e6f10("__asan_finish_switch_fiber called from unknown thread\n");
    return;
  }
  if (*(char *)(iVar1 + 0x1c) == '\0') {
    FUN_000e6f10("ERROR: finishing a fiber switch that has not started\n");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  if (param_1 != 0) {
    FUN_0003c8e0(param_1);
    *(int *)(iVar1 + 0x2c) = param_1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x10);
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return;
}
