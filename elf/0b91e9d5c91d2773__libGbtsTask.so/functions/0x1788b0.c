// 功能：实现 CsrBtHfDeinit：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrBtHfFreeDownstreamMessageContents、CsrBtCmFreeUpstreamMessageContents、CsrGeneralExceptionWithInfo，使用字符串 "Unhandled PRIM in HF Deinit"，并访问全局量 LAB_00178964，根据条件分支处理。
// 名称：CsrBtHfDeinit
// 地址：0x1788b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort local_32;
  int local_30;
  int local_2c;

  iVar4 = *param_1;
  uVar3 = (uint)(byte)(*(char *)(iVar4 + 0x43) + *(char *)(iVar4 + 0x42) + *(char *)(iVar4 + 0x41) +
                      *(char *)(iVar4 + 0x40));
  iVar2 = *(int *)(iVar4 + 0x20);
  local_2c = __stack_chk_guard;
  while( true ) {
    local_30 = 0;
    local_32 = 0;
    iVar1 = CsrMessageQueuePop(iVar4 + 0x18,&local_32,&local_30);
    if (iVar1 != 0) break;
    if (uVar3 != 0) {
      if (iVar2 == 0) {
LAB_00178964:
        iVar2 = 0;
      }
      else {
        iVar1 = *(int *)(iVar4 + 0x20);
        uVar5 = 0;
        do {
          iVar2 = iVar1 + uVar5 * 0xe8;
          while( true ) {
            if (iVar2 == 0) {
              if (uVar5 < uVar3) goto LAB_00178964;
              goto LAB_00178966;
            }
            if (*(int *)(iVar2 + 0x84) == 0) break;
            uVar5 = uVar5 + 1;
            iVar1 = CsrMessageQueuePop(*(int *)(iVar2 + 0x84) + 4,&local_32,&local_30);
            if (iVar1 != 0) goto LAB_001789d8;
            if (uVar3 <= uVar5) goto LAB_00178966;
            iVar1 = *(int *)(iVar4 + 0x20);
            iVar2 = iVar1 + uVar5 * 0xe8;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
    }
LAB_00178966:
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
LAB_001789b2:
          CsrGeneralExceptionWithInfo
                    (&DAT_00309674,local_32,0,"Unhandled PRIM in HF Deinit",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                     ,0x144);
        }
      }
      else if ((local_32 != 0x60c) && (local_32 != 0xffff)) goto LAB_001789b2;
      CsrPmemFree(local_30);
    }
  }
LAB_001789d8:
  CsrBtHfFreeInactiveLinkData
            (*(undefined4 *)(iVar4 + 0x20),*(char *)(iVar4 + 0x43) + *(char *)(iVar4 + 0x42));
  CsrPmemFree(*(undefined4 *)(iVar4 + 0x20));
  *(undefined4 *)(iVar4 + 0x20) = 0;
  if (*(int *)(iVar4 + 0x6c) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar4 + 0x6c) = 0;
  }
  CsrPmemFree(iVar4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
