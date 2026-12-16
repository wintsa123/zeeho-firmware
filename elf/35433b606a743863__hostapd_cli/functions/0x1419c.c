// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、signal，操作全局量 DAT_0002a1fc、DAT_0002a200，根据条件分支处理，返回处理结果。
// 名称：FUN_0001419c
// 地址：0x1419c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_0001419c(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;

  if ((DAT_0002a1fc + 1U >> 0x1c == 0) &&
     (pvVar1 = realloc(DAT_0002a200,(DAT_0002a1fc + 1U) * 0x10), pvVar1 != (void *)0x0)) {
    *(int *)((int)pvVar1 + DAT_0002a1fc * 0x10) = param_1;
    *(undefined4 *)((int)pvVar1 + DAT_0002a1fc * 0x10 + 4) = param_3;
    *(undefined4 *)((int)pvVar1 + DAT_0002a1fc * 0x10 + 8) = param_2;
    *(undefined4 *)((int)pvVar1 + DAT_0002a1fc * 0x10 + 0xc) = 0;
    DAT_0002a1fc = DAT_0002a1fc + 1;
    DAT_0002a200 = pvVar1;
    signal(param_1,(__sighandler_t)&LAB_00013ca2_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
