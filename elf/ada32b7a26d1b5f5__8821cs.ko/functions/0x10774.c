// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init，使用字符串 "_rtw_run_in_thread_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010774
// 地址：0x10774
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_00010774(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_38 [8];
  int local_30;

  iVar1 = dbg_rtw_zmalloc(0x28,1,"_rtw_run_in_thread_cmd",0x13b0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)dbg_rtw_zmalloc(8,1,"_rtw_run_in_thread_cmd",0x13b6);
    if (puVar2 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar1,0x28,1,"_rtw_run_in_thread_cmd",0x13b8);
      uVar3 = 0;
    }
    else {
      *puVar2 = param_2;
      puVar2[1] = param_3;
      _rtw_init_listhead(iVar1 + 0x20);
      *(undefined2 *)(iVar1 + 4) = 0x12;
      *(undefined4 **)(iVar1 + 8) = puVar2;
      *(undefined4 *)(iVar1 + 0xc) = 8;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      if (param_4 < 0) {
        uVar3 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar1);
      }
      else {
        *(undefined1 **)(iVar1 + 0x18) = auStack_38;
        rtw_sctx_init(auStack_38,param_4);
        uVar3 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar1);
        if (uVar3 == 1) {
          rtw_sctx_wait(auStack_38,"_rtw_run_in_thread_cmd");
          mutex_lock_interruptible(param_1 + 0x1000);
          if (local_30 == -1) {
            *(undefined4 *)(iVar1 + 0x18) = 0;
          }
          mutex_unlock(param_1 + 0x1000);
          uVar3 = (uint)(local_30 == 0);
        }
      }
    }
  }
  return uVar3 & 0xff;
}
