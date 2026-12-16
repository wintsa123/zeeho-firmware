// 功能：实现 CsrBtCmDmHciWriteInquiryModeCompleteHandler：设置、写入或发送数据；调用 block、CsrBtCmEirInitData、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 LAB_000dfd6c、LAB_001a5a60，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWriteInquiryModeCompleteHandler
// 地址：0x1a59f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00286a6c) */
/* WARNING: Removing unreachable block (ram,0x00286a76) */
/* WARNING: Removing unreachable block (ram,0x00288dee) */
/* WARNING: Removing unreachable block (ram,0x00288df8) */
/* WARNING: Removing unreachable block (ram,0x0028a4de) */
/* WARNING: Removing unreachable block (ram,0x0028a4e8) */

void CsrBtCmDmHciWriteInquiryModeCompleteHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  if (*(char *)(*param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    if (3 < *(byte *)(param_1 + 0x17)) {
      CsrBtCmEirInitData();
      iVar3 = __stack_chk_guard;
      if (iVar2 == __stack_chk_guard) {
        puVar4 = (undefined2 *)CsrPmemAlloc(4);
        *(undefined1 *)(puVar4 + 1) = 6;
        *puVar4 = 0x301;
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        goto LAB_000dfd6c;
      }
LAB_001a5a60:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (iVar2 != __stack_chk_guard) goto LAB_001a5a60;
  }
  else {
    if ((char)param_1[0x19] == '\0') {
      *(undefined1 *)(param_1 + 0x19) = 1;
      iVar2 = __stack_chk_guard;
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *puVar4 = 0xc45;
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000dfd6c;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined1 *)((int)param_1 + 0xda);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar4 + 1) = 0;
  *(undefined1 *)((int)puVar4 + 3) = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 2) = uVar1;
  *puVar4 = 0xc47;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_000dfd6c:
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
