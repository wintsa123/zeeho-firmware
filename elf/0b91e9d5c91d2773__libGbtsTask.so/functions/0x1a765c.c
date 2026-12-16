// 功能：实现 CsrBtCmDmHciWritePageToCompleteHandler：设置、写入或发送数据；调用 block、ap_get_module、default_setting_get_pagescanInterval、default_setting_get_pagescanWindow、CsrPmemAlloc，操作全局量 LAB_000e9974，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWritePageToCompleteHandler
// 地址：0x1a765c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a564) */
/* WARNING: Removing unreachable block (ram,0x0028a56e) */

void CsrBtCmDmHciWritePageToCompleteHandler(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  if (param_1[2] == 0xe) {
    *(undefined1 *)(param_1 + 0x19) = 0;
    iVar5 = ap_get_module();
    if (iVar5 - 0x8201U < 8) {
      uVar2 = default_setting_get_pagescanInterval();
      uVar3 = default_setting_get_pagescanWindow();
      if (iVar1 == __stack_chk_guard) goto LAB_000e9974;
    }
    else if (iVar1 == __stack_chk_guard) {
      uVar3 = 0x12;
      uVar2 = 0x800;
LAB_000e9974:
      iVar1 = __stack_chk_guard;
      puVar4 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      *puVar4 = 0xc1c;
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
      return;
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    *puVar4 = 0x8403;
    if (*(byte *)(iVar5 + 4) == 0) {
      puVar4[1] = 0;
      puVar4[2] = 0xc;
    }
    else {
      puVar4[1] = (ushort)*(byte *)(iVar5 + 4);
      puVar4[2] = 0;
    }
    CsrSchedMessagePut((short)param_1[4],0x104,puVar4);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
