// 功能：实现 CsrBtBslXStateCmBnepExtendedDataIndHandler：处理相关业务逻辑；调用 block、CsrBtBslFindIdIndex、CsrBtCmBnepModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrSchedTimerCancel，操作全局量 DAT_002dc6c0、DAT_001b92d9，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateCmBnepExtendedDataIndHandler
// 地址：0x1ba0d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslXStateCmBnepExtendedDataIndHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 local_30;
  undefined2 local_2c;
  int local_24;

  puVar4 = *(undefined2 **)(param_1 + 0xb8);
  local_24 = __stack_chk_guard;
  iVar1 = CsrBtBslFindIdIndex(param_1,puVar4[1]);
  if (iVar1 != 0xff) {
    iVar3 = iVar1 * 0x14 + param_1;
    if ((*(char *)(iVar3 + 0x12) != '\0') && (*(char *)(iVar3 + 0x13) != '\0')) {
      *(undefined1 *)(iVar3 + 0x13) = 0;
      CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(iVar3 + 0xc));
      CsrBtCmPutMessageDownstream();
    }
    iVar5 = iVar1 * 0x14 + param_1;
    iVar3 = *(int *)(iVar5 + 8);
    if (iVar3 != 0) {
      CsrSchedTimerCancel(iVar3,0);
      *(undefined4 *)(iVar5 + 8) = 0;
    }
    iVar1 = iVar1 * 0x14 + param_1;
    uVar2 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_001b92d9,*(undefined2 *)(iVar1 + 0xc),param_1);
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  *puVar4 = 0x8002;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  CsrBtBslConvNativeEther2EtherBig(&local_30,puVar4 + 3);
  *(undefined4 *)(puVar4 + 3) = local_30;
  puVar4[5] = local_2c;
  CsrBtBslConvNativeEther2EtherBig(&local_30,puVar4 + 6);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 6) = local_30;
  puVar4[8] = local_2c;
  if (local_24 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0xda),0x112,puVar4);
  return;
}
