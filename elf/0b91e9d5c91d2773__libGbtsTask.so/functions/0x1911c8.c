// 功能：实现 CsrBtSdSearchSetupParameters：查询、读取或获取所需数据；调用 CsrSchedTimerSet、CsrCmnListIterate、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing searchInst->state state from %d to %…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchSetupParameters
// 地址：0x1911c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchSetupParameters(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  uVar3 = *(uint *)(param_3 + 0xc);
  if (((uVar3 == 0) || (*(uint *)(param_3 + 8) < uVar3)) &&
     ((*(uint *)(param_3 + 4) & 0x1800) != 0x1800)) {
    uVar7 = *(uint *)(param_3 + 4);
    uVar5 = *(undefined4 *)(param_3 + 0x18);
    *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(param_3 + 2);
    if (uVar7 == 1) {
      uVar7 = *(uint *)(param_2 + 0x18);
    }
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_3 + 0x14);
    uVar6 = *(undefined4 *)(param_3 + 8);
    *(uint *)(param_2 + 0x38) = uVar7;
    *(uint *)(param_2 + 0x34) = uVar3;
    *(undefined4 *)(param_2 + 0x28) = uVar5;
    *(undefined4 *)(param_2 + 0x30) = uVar6;
    *(undefined1 *)(param_2 + 0x3c) = *(undefined1 *)(param_3 + 0x10);
    *(undefined1 *)(param_2 + 0x3d) = *(undefined1 *)(param_3 + 0x29);
    iVar4 = *(int *)(param_3 + 0xc);
    uVar5 = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x2c) = uVar5;
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    else {
      uVar5 = CsrSchedTimerSet(iVar4 * 1000,CsrBtSdSearchTimeoutHandler,0,param_2);
      uVar7 = *(uint *)(param_2 + 0x38);
      *(undefined4 *)(param_2 + 0xc) = uVar5;
    }
    if ((uVar7 & 0x80) != 0) {
      *(uint *)(param_1 + 0x60) = 1 << (uint)*(byte *)(param_2 + 9) | *(uint *)(param_1 + 0x60);
    }
    if ((uVar7 & 0x10) == 0) {
      CsrCmnListIterate(param_1 + 0x14,CsrBtSdUtilSearchInstUnsetInst,param_2 + 9);
    }
    *(uint *)(param_1 + 100) = 1 << *(sbyte *)(param_2 + 9) | *(uint *)(param_1 + 100);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing searchInst->state state from %d to %d",
                          *(undefined1 *)(param_2 + 8),1);
    }
    *(undefined1 *)(param_2 + 8) = 1;
    CsrBtSdSearchSetCodFilter(param_2);
    uVar2 = CsrBtSdUtilCheckSearchInstConfig(param_1,2,1,0);
    *(undefined1 *)(param_1 + 0x70) = uVar2;
    CsrBtSdUtilReadRemoteNameTimeUpdate(param_1);
    uVar5 = 1;
  }
  else {
    CsrCmnListElementRemove(param_1 + 0x48,param_2);
    uVar5 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
