// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41010b3c、malloc、_dl_signal_error、FUN_410131d0，使用字符串 "idx == 0"，并访问全局量 LAB_4100d734，根据条件分支处理。
// 名称：FUN_4100d714
// 地址：0x4100d714
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100d714(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x248);
  puVar2 = (uint *)_rtld_global._2064_4_;
  do {
    puVar1 = puVar2;
    if (uVar3 < *puVar2) {
LAB_4100d734:
      puVar1[uVar3 * 2 + 3] = param_1;
      puVar1[uVar3 * 2 + 2] = _rtld_global._2088_4_ + 1;
      return;
    }
    uVar3 = uVar3 - *puVar2;
    if ((uint *)puVar2[1] == (uint *)0x0) {
      if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("idx == 0","dl-tls.c",0x392,"_dl_add_to_slotinfo",param_4);
      }
      puVar1 = malloc(0x1f8);
      puVar2[1] = (uint)puVar1;
      if (puVar1 == (uint *)0x0) {
        _rtld_global._2088_4_ = _rtld_global._2088_4_ + 1;
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0xc,"dlopen",0,"cannot create TLS data structures");
      }
      puVar1[1] = 0;
      *puVar1 = 0x3e;
      FUN_410131d0(puVar1 + 2,0,0x1f0);
      goto LAB_4100d734;
    }
    puVar2 = (uint *)puVar2[1];
  } while( true );
}
