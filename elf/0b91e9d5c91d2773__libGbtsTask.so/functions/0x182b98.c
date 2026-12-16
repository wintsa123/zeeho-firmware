// 功能：实现 CsrBtSppAllStateSppRegisterQIDReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "Task not SPP-manager"，并访问全局量 DAT_00314290，根据条件分支处理。
// 名称：CsrBtSppAllStateSppRegisterQIDReqHandler
// 地址：0x182b98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAllStateSppRegisterQIDReqHandler(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x4c);
  if (*(short *)(param_1 + 4) == CSR_BT_SPP_IFACEQUEUE) {
    pbVar4 = *(byte **)(param_1 + 0x88);
    if (pbVar4 == (byte *)0x0) {
      pvVar2 = (void *)CsrPmemAlloc(0x24);
      pbVar4 = memset(pvVar2,0,0x24);
      *(byte **)(param_1 + 0x88) = pbVar4;
      uVar3 = (uint)*pbVar4;
    }
    else {
      uVar3 = (uint)*pbVar4;
      pbVar5 = pbVar4;
      if (uVar3 == 10) {
        do {
          pbVar4 = *(byte **)(pbVar5 + 0x20);
          if (pbVar4 == (byte *)0x0) {
            pvVar2 = (void *)CsrPmemAlloc(0x24);
            pbVar4 = memset(pvVar2,0,0x24);
            *(byte **)(pbVar5 + 0x20) = pbVar4;
            uVar3 = (uint)*pbVar4;
            break;
          }
          uVar3 = (uint)*pbVar4;
          pbVar5 = pbVar4;
        } while (uVar3 == 10);
      }
    }
    *pbVar4 = (char)uVar3 + 1;
    *(undefined2 *)(pbVar4 + uVar3 * 2 + 2) = *(undefined2 *)(iVar6 + 2);
    *(char *)(param_1 + 0x84) = *(char *)(param_1 + 0x84) + '\x01';
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_00314290,*(undefined1 *)(param_1 + 6),0x15,"Task not SPP-manager",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/spp/code/csr_bt_spp_sef.c"
               ,0x961);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
