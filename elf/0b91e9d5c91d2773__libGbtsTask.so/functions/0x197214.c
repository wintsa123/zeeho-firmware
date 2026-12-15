// 功能：实现 CsrBtCmCallbackDelete：清理、释放相关资源或注销对象；调用 CsrBtCmFreeDownstreamMessageContents、CsrPmemFree、dm_free_upstream_primitive、L2CA_FreePrimitive、rfc_free_primitive，操作全局量 LAB_001972c0，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtCmCallbackDelete
// 地址：0x197214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackDelete(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (piVar4 = *(int **)(param_1 + 0x5bc), piVar4 != (int *)0x0)) {
    if (param_2 == piVar4) {
      piVar4 = (int *)(param_1 + 0x5bc);
LAB_001972c0:
      *piVar4 = *param_2;
    }
    else {
      while (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0) {
        if (piVar5 == param_2) goto LAB_001972c0;
        piVar4 = piVar5;
      }
    }
  }
  bVar3 = false;
  piVar4 = param_2;
  do {
    if ((char)piVar4[1] == '\x03') {
      (*(code *)piVar4[5])(param_1,param_2,param_2[0x18],0);
      bVar3 = true;
    }
    piVar4 = piVar4 + 5;
  } while (piVar4 != param_2 + 0x14);
  if ((!bVar3) && (param_2[0x18] != 0)) {
    CsrBtCmFreeDownstreamMessageContents(0x104);
    CsrPmemFree(param_2[0x18]);
  }
  iVar2 = param_2[0x17];
  if (iVar2 != 0) {
    switch(*(undefined2 *)((int)param_2 + 0x56)) {
    case 4:
      dm_free_upstream_primitive();
      param_2[0x17] = 0;
      CsrPmemFree();
      break;
    case 5:
      L2CA_FreePrimitive();
      iVar2 = 0;
      param_2[0x17] = 0;
    default:
      CsrPmemFree(iVar2);
      break;
    case 6:
      rfc_free_primitive();
      param_2[0x17] = 0;
      CsrPmemFree();
      break;
    case 7:
      sdp_free_upstream_primitive();
      param_2[0x17] = 0;
      CsrPmemFree();
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
