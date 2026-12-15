// 功能：实现 CsrBtCmLeAcceptConnparamUpdateIndHandler：设置、写入或发送数据；调用 dm_ble_connection_par_update_rsp、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeAcceptConnparamUpdateIndHandler
// 地址：0x1b8a18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAcceptConnparamUpdateIndHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;

  iVar4 = __stack_chk_guard;
  iVar9 = *param_1;
  if ((short)param_1[0x1f2] == -1) {
    dm_ble_connection_par_update_rsp
              (*(undefined1 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),
               *(undefined4 *)(iVar9 + 0xc),*(undefined2 *)(iVar9 + 0x12),
               *(undefined2 *)(iVar9 + 0x14),*(undefined2 *)(iVar9 + 0x16),
               *(undefined2 *)(iVar9 + 0x18),1,0);
    if (iVar4 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x1c);
    *puVar6 = 0x874b;
    iVar5 = __stack_chk_guard;
    uVar7 = *(undefined4 *)(iVar9 + 8);
    uVar8 = *(undefined4 *)(iVar9 + 0xc);
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(iVar9 + 4);
    *(undefined4 *)(puVar6 + 4) = uVar7;
    *(undefined4 *)(puVar6 + 6) = uVar8;
    *(undefined1 *)(puVar6 + 8) = *(undefined1 *)(iVar9 + 0x10);
    uVar1 = *(undefined2 *)(iVar9 + 0x14);
    uVar2 = *(undefined2 *)(iVar9 + 0x16);
    uVar3 = *(undefined2 *)(iVar9 + 0x18);
    puVar6[9] = *(undefined2 *)(iVar9 + 0x12);
    puVar6[10] = uVar1;
    puVar6[0xb] = uVar2;
    puVar6[0xc] = uVar3;
    if (iVar4 == iVar5) {
      CsrSchedMessagePut((short)param_1[0x1f2],0x104,puVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
