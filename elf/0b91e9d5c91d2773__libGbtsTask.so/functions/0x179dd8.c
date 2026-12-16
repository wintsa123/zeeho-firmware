// 功能：实现 CsrBtHfActivatedStateCmCancelAcceptConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfSetCurrentConnIndexFromInstId、FUN_00179008、__stack_chk_fail，操作全局量 LAB_00179e2c、LAB_00179e62，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfActivatedStateCmCancelAcceptConnectCfmHandler
// 地址：0x179dd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateCmCancelAcceptConnectCfmHandler(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x10);
  iVar4 = CsrBtHfSetCurrentConnIndexFromInstId(param_1,*(undefined1 *)(iVar7 + 8));
  iVar3 = __stack_chk_guard;
  if ((iVar4 == 0) &&
     (iVar4 = (uint)*(byte *)(param_1 + 0x40) + (uint)*(byte *)(param_1 + 0x41), iVar4 != 0)) {
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(char *)(iVar5 + 0xd) != *(char *)(iVar7 + 8)) {
      iVar6 = iVar5 + iVar4 * 0xe8;
      iVar4 = iVar5;
      do {
        iVar5 = iVar4 + 0xe8;
        if (iVar5 == iVar6) goto LAB_00179e2c;
        pcVar1 = (char *)(iVar4 + 0xf5);
        iVar4 = iVar5;
      } while (*pcVar1 != *(char *)(iVar7 + 8));
    }
    if ((*(short *)(iVar7 + 4) == 0 || *(short *)(iVar7 + 4) == 0xb) &&
       (*(short *)(iVar7 + 6) == 0xc)) {
      *(undefined1 *)(iVar5 + 0xca) = 0;
      if (iVar2 == iVar3) {
        FUN_00179008(param_1);
        return;
      }
      goto LAB_00179e62;
    }
  }
LAB_00179e2c:
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00179e62:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
