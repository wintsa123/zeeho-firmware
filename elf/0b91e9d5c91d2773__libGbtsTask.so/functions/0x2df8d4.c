// 功能：查找应用记录并处理 GATT 数据库分配请求，按条件重排列表并回送分配确认。
// 名称：CsrBtGattDbAllocReqHandler
// 地址：0x2df8d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattDbAllocReqHandler(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined2 uVar11;

  iVar9 = _DAT_002df9ac + 0x2df8ea;
  iVar8 = *(int *)(param_1 + 0xc);
  piVar10 = *(int **)(iVar9 + _DAT_002df9b0);
  iVar5 = *piVar10;
  iVar3 = CsrCmnListSearch(param_1 + 0x28,*(undefined4 *)(iVar9 + _DAT_002df9b4),iVar8 + 4);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    sVar7 = *(short *)(iVar3 + 0xe);
    if (sVar7 == 0) {
      sVar1 = *(short *)(iVar8 + 8);
      if (sVar1 == 0) {
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
          __android_log_print(4,_DAT_002df9c4 + 0x2df9a0,_DAT_002df9c0 + 0x2df99e,
                              _DAT_002df9bc + 0x2dfcc8,0xa02);
        }
        sVar7 = *(short *)(iVar3 + 0xe);
        uVar6 = 1;
        uVar11 = *(undefined2 *)(iVar8 + 10);
      }
      else {
        uVar11 = *(undefined2 *)(iVar8 + 10);
        iVar4 = FUN_002dce8c(*(undefined4 *)(param_1 + 0x28),sVar1,uVar11);
        iVar2 = _DAT_002df9b8;
        uVar6 = 5;
        if (iVar4 != 0) {
          *(short *)(iVar3 + 0x10) = sVar1 + (short)iVar4;
          *(short *)(iVar3 + 0xe) = (short)iVar4;
          CsrCmnListSort(param_1 + 0x28,*(undefined4 *)(iVar9 + iVar2));
          sVar7 = *(short *)(iVar3 + 0xe);
          uVar6 = 0;
          uVar11 = *(undefined2 *)(iVar8 + 10);
        }
      }
    }
    else {
      uVar11 = *(undefined2 *)(iVar8 + 10);
      uVar6 = 6;
    }
    CsrBtGattDbAllocCfmSend
              (*(undefined4 *)(iVar8 + 4),uVar6,0x2e,sVar7,*(undefined2 *)(iVar3 + 0x10),uVar11);
    uVar6 = 1;
  }
  if (iVar5 != *piVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
