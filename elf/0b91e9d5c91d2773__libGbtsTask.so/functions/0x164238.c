// 功能：实现 CsrBtAvAddFragment：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvAddFragment
// 地址：0x164238
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAddFragment(int *param_1,int param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    while( true ) {
      if (iVar5 == param_2) {
        iVar5 = param_1[3];
        piVar6 = param_1 + 3;
        if (iVar5 == 0) {
          iVar5 = CsrPmemAlloc(0xc);
          param_1[3] = iVar5;
        }
        else {
          iVar3 = iVar5;
          iVar2 = *(int *)(iVar5 + 8);
          if (*(int *)(iVar5 + 8) != 0) {
            while( true ) {
              iVar5 = iVar2;
              if (*(int *)(iVar5 + 8) == 0) break;
              iVar3 = iVar5;
              iVar2 = *(int *)(iVar5 + 8);
            }
            piVar6 = (int *)(iVar3 + 8);
          }
          uVar4 = CsrPmemAlloc(0xc);
          *(undefined4 *)(iVar5 + 8) = uVar4;
          iVar5 = *(int *)(*piVar6 + 8);
          piVar6 = (int *)(*piVar6 + 8);
        }
        iVar3 = param_1[1];
        *(undefined4 *)(iVar5 + 8) = 0;
        iVar5 = __stack_chk_guard;
        *(undefined4 *)(*piVar6 + 4) = param_4;
        *(short *)*piVar6 = param_3;
        *(short *)(param_1 + 1) = (short)iVar3 + -1 + param_3;
        if (iVar1 != iVar5) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      param_1 = (int *)param_1[2];
      if (param_1 == (int *)0x0) break;
      iVar5 = *param_1;
    }
  }
  CsrPmemFree(param_4);
  return;
}
