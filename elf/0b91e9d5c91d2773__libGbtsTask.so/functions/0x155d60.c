// 功能：实现 CsrBtMapcRegisterQIDReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "Task not MAPC-manager"，并访问全局量 LAB_00155e06，根据条件分支处理。
// 名称：CsrBtMapcRegisterQIDReqHandler
// 地址：0x155d60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcRegisterQIDReqHandler(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_1 + 1) == CSR_BT_MAPC_IFACEQUEUE) {
    pbVar4 = (byte *)*param_1;
    if (pbVar4 == (byte *)0x0) {
      pbVar4 = (byte *)CsrPmemAlloc(0xc);
      pbVar4[1] = 0;
      pbVar4[2] = 0;
      pbVar4[3] = 0;
      pbVar4[4] = 0;
      pbVar4[5] = 0;
      pbVar4[6] = 0;
      pbVar4[7] = 0;
      pbVar4[8] = 0;
      pbVar4[9] = 0;
      pbVar4[10] = 0;
      pbVar4[0xb] = 0;
      *pbVar4 = 0;
      pbVar4[8] = 0;
      pbVar4[9] = 0;
      pbVar4[10] = 0;
      pbVar4[0xb] = 0;
      *param_1 = pbVar4;
      uVar3 = (uint)*pbVar4;
    }
    else {
      uVar3 = (uint)*pbVar4;
      pbVar5 = pbVar4;
      if (uVar3 == 2) {
        do {
          pbVar4 = *(byte **)(pbVar5 + 8);
          if (pbVar4 == (byte *)0x0) {
            pbVar4 = (byte *)CsrPmemAlloc(0xc);
            pbVar4[1] = 0;
            pbVar4[2] = 0;
            pbVar4[3] = 0;
            pbVar4[4] = 0;
            pbVar4[5] = 0;
            pbVar4[6] = 0;
            pbVar4[7] = 0;
            pbVar4[8] = 0;
            pbVar4[9] = 0;
            pbVar4[10] = 0;
            pbVar4[0xb] = 0;
            *pbVar4 = 0;
            pbVar4[8] = 0;
            pbVar4[9] = 0;
            pbVar4[10] = 0;
            pbVar4[0xb] = 0;
            bVar2 = 1;
            *(byte **)(pbVar5 + 8) = pbVar4;
            uVar3 = 0;
            goto LAB_00155e06;
          }
          uVar3 = (uint)*pbVar4;
          pbVar5 = pbVar4;
        } while (uVar3 == 2);
      }
    }
    bVar2 = (char)uVar3 + 1;
LAB_00155e06:
    *pbVar4 = bVar2;
    *(undefined2 *)(pbVar4 + uVar3 * 2 + 2) = *(undefined2 *)(param_2 + 2);
    *(char *)((int)param_1 + 6) = *(char *)((int)param_1 + 6) + '\x01';
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_00311d20,0,0x17,"Task not MAPC-manager",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
               ,0x6f7);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
