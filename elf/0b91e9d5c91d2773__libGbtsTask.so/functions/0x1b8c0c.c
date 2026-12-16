// 功能：实现 CsrBtCmLeConnectionUpdateCmpIndHandler：设置、写入或发送数据；调用 __stack_chk_fail、tbdaddr_eq、CsrBtCmPropgateEvent，操作全局量 LAB_001b8c8c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmLeConnectionUpdateCmpIndHandler
// 地址：0x1b8c0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeConnectionUpdateCmpIndHandler(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar5 = __stack_chk_guard;
  piVar7 = *(int **)(param_1 + 0x7dc);
  sVar2 = *(short *)(param_2 + 0x14);
  sVar3 = *(short *)(param_2 + 0x16);
  sVar4 = *(short *)(param_2 + 0x18);
  cVar1 = *(char *)(param_2 + 4);
  do {
    if (piVar7 == (int *)0x0) {
LAB_001b8c8c:
      if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar6 = tbdaddr_eq(piVar7 + 2,param_2 + 8);
    if (iVar6 != 0) {
      if ((cVar1 == '\0') &&
         (((*(short *)((int)piVar7 + 0x1e) != sVar2 || (*(short *)(piVar7 + 8) != sVar3)) ||
          (*(short *)((int)piVar7 + 0x22) != sVar4)))) {
        *(short *)((int)piVar7 + 0x1e) = sVar2;
        *(short *)(piVar7 + 8) = sVar3;
        *(short *)((int)piVar7 + 0x22) = sVar4;
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeConnectionEvent,0x1000,0,piVar7 + 1,0);
      }
      goto LAB_001b8c8c;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}
