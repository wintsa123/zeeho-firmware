// 功能：实现 CsrBtCmPropgateEvent：处理相关业务逻辑；调用 CsrBtUtilBllGetNofEntriesEx、__stack_chk_fail、CsrBtUtilBllGetDataPointerEx、CsrGeneralExceptionWithInfo，使用字符串 "pSubscribeParms"，并访问全局量 LAB_001a86d2，根据条件分支处理。
// 名称：CsrBtCmPropgateEvent
// 地址：0x1a8618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateEvent
               (int param_1,code *param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_2e [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = CsrBtUtilBllGetNofEntriesEx(*(undefined4 *)(param_1 + 0x594),param_2,&__DT_PLTGOT);
  if (param_4 == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0xefffffff;
  }
  if (iVar1 == 0) {
LAB_001a86d2:
    if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar3 = iVar1 - 1;
  do {
    psVar2 = (short *)CsrBtUtilBllGetDataPointerEx
                                (*(undefined4 *)(param_1 + 0x594),uVar3 & 0xffff,auStack_2e);
    while (psVar2 != (short *)0x0) {
      if (((*psVar2 != -1) && ((param_3 & ~*(uint *)(psVar2 + 2)) == 0)) &&
         ((uVar4 & ~*(uint *)(psVar2 + 4)) == 0)) {
        (*param_2)(param_1,*psVar2,param_5,param_6);
      }
      if (uVar3 == 0) goto LAB_001a86d2;
      uVar3 = uVar3 - 1;
      psVar2 = (short *)CsrBtUtilBllGetDataPointerEx
                                  (*(undefined4 *)(param_1 + 0x594),uVar3 & 0xffff,auStack_2e);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_003157dc,0,0,"pSubscribeParms",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_events_handler.c"
               ,0x4db);
  } while( true );
}
