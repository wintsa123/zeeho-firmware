// 功能：实现 CsrBtHidhCmL2caDataCfm：处理相关业务逻辑；调用 getDeviceIdFromCid、CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCmL2caDataCfm
// 地址：0x148ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caDataCfm(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 *puVar8;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x24);
  iVar3 = getDeviceIdFromCid(*(undefined4 *)(iVar7 + 4),param_1);
  if (iVar3 != 0xff) {
    iVar5 = param_1 + iVar3 * 0x78;
    if (*(int *)(param_1 + iVar3 * 0x78 + 0x5c) == *(int *)(iVar7 + 4)) {
      puVar6 = (undefined4 *)(iVar5 + 0x5c);
    }
    else {
      puVar6 = (undefined4 *)(iVar5 + 0x3c);
    }
    puVar8 = (undefined2 *)puVar6[4];
    *(undefined1 *)(puVar6 + 3) = 0;
    if (puVar8 != (undefined2 *)0x0) {
      uVar4 = *(undefined4 *)(puVar8 + 2);
      uVar1 = *puVar8;
      puVar6[4] = *(undefined4 *)(puVar8 + 4);
      CsrBtCml2caDataReq_struct(*puVar6,uVar1,uVar4);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(puVar6 + 3) = 1;
      CsrPmemFree(puVar8);
      if (puVar6[4] == 0) {
        puVar6[5] = 0;
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
