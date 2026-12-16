// 功能：实现 CsrBtCmDmHciWriteInquiryScanActivityCompleteHandler：设置、写入或发送数据；调用 block、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，操作全局量 LAB_001a5b48，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtCmDmHciWriteInquiryScanActivityCompleteHandler
// 地址：0x1a5a84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289dee) */
/* WARNING: Removing unreachable block (ram,0x00289df8) */
/* WARNING: Removing unreachable block (ram,0x002884a0) */
/* WARNING: Removing unreachable block (ram,0x002884aa) */

void CsrBtCmDmHciWriteInquiryScanActivityCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  if (param_1[2] != 0xe) {
    if ((short)param_1[4] != CSR_BT_CM_IFACEQUEUE) {
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *puVar4 = 0x8715;
      bVar1 = *(byte *)(iVar6 + 4);
      if (bVar1 == 0) {
        puVar4[1] = 0;
        puVar4[2] = 0xc;
      }
      else {
        puVar4[1] = (ushort)bVar1;
        puVar4[2] = 0;
      }
      CsrSchedMessagePut((short)param_1[4],0x104,puVar4);
    }
    if (iVar2 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
LAB_001a5b48:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((*(char *)(iVar6 + 4) == '\0') || ((char)param_1[0x19] != '\0')) {
    uVar5 = ap_get_module();
    iVar6 = __stack_chk_guard;
    switch(uVar5) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      uVar3 = 0x8060;
      break;
    default:
      uVar3 = 0x60;
    }
    if (iVar2 != __stack_chk_guard) goto LAB_001a5b48;
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    puVar4[2] = uVar3;
    *puVar4 = 0xc26;
    if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 1;
    iVar2 = __stack_chk_guard;
    puVar4 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 7) = 0;
    puVar4[2] = 0x1000;
    puVar4[3] = 0x12;
    *puVar4 = 0xc1e;
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
