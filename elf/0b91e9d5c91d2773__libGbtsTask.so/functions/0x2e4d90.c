// 功能：实现 CsrBtGattConnInstUpdateParamReq：设置、写入或发送数据；调用 CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstUpdateParamReq
// 地址：0x2e4d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstUpdateParamReq(int param_1,int *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;

  iVar6 = __stack_chk_guard;
  if (((((*(short *)(param_1 + 0x44) == (short)param_2[2]) &&
        (*(int *)(param_1 + 0x24) != param_2[1])) && (*(short *)(param_1 + 8) == 1)) &&
      ((((*(ushort *)(param_1 + 0x34) < *(ushort *)(param_2 + 3) ||
         (*(ushort *)((int)param_2 + 10) < *(ushort *)(param_1 + 0x32))) ||
        ((*(ushort *)(param_1 + 0x36) < *(ushort *)((int)param_2 + 0xe) ||
         ((*(ushort *)(param_1 + 0x3a) < *(ushort *)(param_2 + 4) ||
          (*(ushort *)(param_2 + 4) < *(ushort *)(param_1 + 0x38))))))) &&
       (iVar7 = CsrCmnListSearch(*param_2 + 0x28,CsrBtGattAppInstFindGattId,param_1 + 0x24),
       iVar7 != 0)))) && (*(int *)(iVar7 + 0x44) << 0x1d < 0)) {
    puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar1 = *(ushort *)(param_1 + 0x22);
    iVar7 = param_2[3];
    uVar9 = *(uint *)(param_1 + 0x24);
    *puVar8 = 0x8035;
    uVar2 = *(undefined2 *)((int)param_2 + 10);
    uVar4 = *(undefined2 *)((int)param_2 + 0xe);
    *(uint *)(puVar8 + 4) = (uint)uVar1 << 0x10;
    iVar5 = param_2[4];
    puVar8[7] = uVar2;
    uVar2 = *(undefined2 *)((int)param_2 + 0x16);
    *(uint *)(puVar8 + 2) = uVar9;
    puVar8[9] = (short)iVar5;
    puVar8[6] = (short)iVar7;
    puVar8[8] = uVar4;
    puVar8[10] = uVar2;
    CsrSchedMessagePut(uVar9 & 0xffff,0x131,puVar8);
    sVar3 = *(short *)((int)param_2 + 0x12);
    *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)((int)param_2 + 0x16);
    *(short *)((int)param_2 + 0x12) = sVar3 + 1;
  }
  if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
