// 功能：实现 CIDME_FreeCidcb：清理、释放相关资源或注销对象；调用 timer_cancel、CsrPmemFree、FLOW_Free、L2CAUTO_Free、__stack_chk_fail，操作全局量 LAB_00273b5a，根据条件分支处理，包含循环遍历。
// 名称：CIDME_FreeCidcb
// 地址：0x273aac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CIDME_FreeCidcb(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  piVar3 = (int *)param_1[1];
  if ((piVar3 != (int *)0x0) && (piVar4 = (int *)*piVar3, piVar4 != (int *)0x0)) {
    piVar5 = param_1;
    if (param_1 == piVar4) {
LAB_00273b5a:
      *piVar3 = *piVar5;
    }
    else {
      while (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0) {
        piVar3 = piVar4;
        if (param_1 == piVar5) goto LAB_00273b5a;
        piVar4 = piVar5;
      }
    }
  }
  *(undefined4 *)(mcb + (*(ushort *)(param_1 + 2) & 0x3f) * 4 + 4) = 0;
  timer_cancel(param_1 + 7);
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    iVar6 = 1;
    CsrPmemFree(*(undefined4 *)param_1[5]);
    do {
      iVar1 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      CsrPmemFree(*(undefined4 *)(param_1[5] + iVar1));
    } while (iVar6 != 4);
    CsrPmemFree(param_1[5]);
  }
  CsrPmemFree(param_1[6]);
  if (param_1[0xd] != 0) {
    FLOW_Free(param_1,0x822);
  }
  L2CAUTO_Free(0,(short)param_1[2],*(char *)((int)param_1 + 0x31) == '\0');
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
