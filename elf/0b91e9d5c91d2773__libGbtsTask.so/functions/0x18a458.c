// 功能：实现 CsrBtScReadDeviceRecordReqHandler：查询、读取或获取所需数据；调用 CsrBtScDbReadFirst、CsrPmemAlloc、CsrBtBdAddrEq、CsrBtScCopyDeviceProperties、CsrSchedMessagePut，操作全局量 LAB_0018a54c、LAB_0018a56c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScReadDeviceRecordReqHandler
// 地址：0x18a458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScReadDeviceRecordReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined2 local_ea;
  undefined1 auStack_e8 [180];
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  iVar9 = *(int *)(param_1 + 0x20);
  local_ea = 0xffff;
  local_ec = 0xff;
  local_2c = __stack_chk_guard;
  local_f0 = 0xffffff;
  uVar8 = *(uint *)(iVar9 + 4) / 0x54;
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  iVar1 = CsrBtScDbReadFirst(auStack_e8);
  if (iVar1 == 0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    *(undefined4 *)(puVar3 + 6) = 0;
    *puVar3 = 0x8008;
  }
  else {
    iVar6 = 0;
    uVar4 = 0;
    iVar5 = 0;
    iVar1 = 0;
    do {
      while (iVar2 = CsrBtBdAddrEq(auStack_e8,&local_f0), iVar7 = iVar1, iVar2 == 0) {
        if (iVar6 == 0) {
          iVar6 = CsrPmemAlloc(uVar8 * 0x54);
          if (*(short *)(iVar9 + 8) == 1) {
            iVar5 = CsrPmemAlloc(uVar8 << 3);
          }
        }
        CsrBtScCopyDeviceProperties(uVar4 * 0x54 + iVar6,auStack_e8);
        if (iVar5 == 0) {
          uVar4 = uVar4 + 1;
          iVar7 = iVar1 + 1;
          if (uVar4 < uVar8) break;
          puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
          *(uint *)(puVar3 + 2) = uVar4;
          *(int *)(puVar3 + 4) = iVar6;
          *(undefined4 *)(puVar3 + 6) = 0;
          *puVar3 = 0x8007;
        }
        else {
          iVar2 = uVar4 * 8;
          iVar7 = iVar1 + 1;
          *(undefined4 *)(iVar5 + uVar4 * 8) = local_34;
          uVar4 = uVar4 + 1;
          *(undefined2 *)(iVar5 + iVar2 + 4) = local_30;
          if (uVar4 < uVar8) break;
          puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
          *(uint *)(puVar3 + 2) = uVar4;
          *(int *)(puVar3 + 4) = iVar6;
          *(uint *)(puVar3 + 6) = uVar4;
          *puVar3 = 0x8007;
        }
        iVar7 = iVar1 + 1;
        *(int *)(puVar3 + 8) = iVar5;
        iVar5 = 0;
        CsrSchedMessagePut(*(undefined2 *)(iVar9 + 2),0x102);
        uVar4 = 0;
        iVar6 = 0;
        iVar2 = CsrBtScDbReadNext(auStack_e8);
        iVar1 = iVar7;
        if (iVar2 == 0) goto LAB_0018a54c;
      }
      iVar2 = CsrBtScDbReadNext(auStack_e8);
      iVar1 = iVar7;
    } while (iVar2 != 0);
LAB_0018a54c:
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *(uint *)(puVar3 + 4) = uVar4;
    *(int *)(puVar3 + 2) = iVar7;
    *(int *)(puVar3 + 6) = iVar6;
    *puVar3 = 0x8008;
    if (iVar5 != 0) {
      *(uint *)(puVar3 + 8) = uVar4;
      goto LAB_0018a56c;
    }
  }
  iVar5 = 0;
  *(undefined4 *)(puVar3 + 8) = 0;
LAB_0018a56c:
  *(int *)(puVar3 + 10) = iVar5;
  CsrSchedMessagePut(*(undefined2 *)(iVar9 + 2),0x102);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
