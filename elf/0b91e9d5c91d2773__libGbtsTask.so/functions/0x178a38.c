// 功能：实现 CsrBtHfCleanup_queue：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrBtHfFreeDownstreamMessageContents、CsrBtCmFreeUpstreamMessageContents、CsrGeneralExceptionWithInfo，使用字符串 "Unhandled PRIM in HF Deinit"，并访问全局量 LAB_00178aca，根据条件分支处理。
// 名称：CsrBtHfCleanup_queue
// 地址：0x178a38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCleanup_queue(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort local_32;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  while( true ) {
    local_30 = 0;
    local_32 = 0;
    iVar1 = CsrMessageQueuePop(param_1 + 0x18,&local_32,&local_30);
    if (iVar1 != 0) break;
    if ((uint)*(byte *)(param_1 + 0x42) + (uint)*(byte *)(param_1 + 0x43) != 0) {
      uVar2 = 0;
      do {
        iVar1 = CsrMessageQueuePop(*(int *)(*(int *)(param_1 + 0x20) + (short)uVar2 * 0xe8 + 0x84) +
                                   4,&local_32,&local_30);
        uVar2 = uVar2 + 1 & 0xff;
        if (iVar1 != 0) goto LAB_00178aca;
      } while (uVar2 < (ushort)((ushort)*(byte *)(param_1 + 0x43) +
                               (ushort)*(byte *)(param_1 + 0x42)));
    }
    iVar1 = CsrSchedMessageGet(&local_32,&local_30);
    if (iVar1 == 0) break;
    if (local_30 != 0) {
      if (local_32 == 0x10e) {
        CsrBtHfFreeDownstreamMessageContents(0x10e,local_30);
      }
      else if (local_32 < 0x10f) {
        if (local_32 == 0x104) {
          CsrBtCmFreeUpstreamMessageContents(0x104,local_30);
        }
        else {
LAB_00178b1e:
          CsrGeneralExceptionWithInfo
                    (&DAT_00309674,local_32,0,"Unhandled PRIM in HF Deinit",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                     ,0x194);
        }
      }
      else if ((local_32 != 0x60c) && (local_32 != 0xffff)) goto LAB_00178b1e;
      CsrPmemFree(local_30);
    }
  }
LAB_00178aca:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
