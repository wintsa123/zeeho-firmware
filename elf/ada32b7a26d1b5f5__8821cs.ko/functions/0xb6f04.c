// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、id、dbg_rtw_mfree，使用字符串 "%s%sRTW: WARN %s: %s id(%d) sctx still exist!…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b6f04
// 地址：0xb6f04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000b6f04(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (piVar4 != (int *)0x0) {
    iVar3 = 0;
    piVar2 = piVar4;
    do {
      if (*piVar2 != 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s: %s id(%d) sctx still exist!!\n",&_LC1,&_LC1,"deinit_priv",
                 (&RTW_HALMAC_FEATURE_NAME)[iVar3],iVar3);
        }
        iVar1 = *piVar2;
        *piVar2 = 0;
        dbg_rtw_mfree(iVar1,0x18,1,"deinit_priv",0x498);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar3 != 0x10);
    dbg_rtw_mfree(piVar4,0x140,1,"deinit_priv",0x49d);
  }
  return;
}
