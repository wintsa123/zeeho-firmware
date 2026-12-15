// 功能：实现 CsrBtAvrcpImagingFlushPendingMsgs：复制、移动或整理数据；调用 memcmp、CsrCmnListElementRemove、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_001728b8，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpImagingFlushPendingMsgs
// 地址：0x172808
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingFlushPendingMsgs(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  int *piVar4;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;

  local_34 = 0;
  local_33 = 0;
  local_2c = __stack_chk_guard;
  local_32 = 0;
  local_31 = 0;
  local_30 = 0;
  local_2f = 0;
  local_2e = 0;
  local_2d = 0;
  if (*(int **)(param_2 + 0xb8) != (int *)0x0) {
    piVar2 = *(int **)(param_2 + 0xb8);
    do {
      while( true ) {
        psVar3 = (short *)piVar2[9];
        piVar4 = (int *)*piVar2;
        if (psVar3 == (short *)0x0) break;
        if (*psVar3 == 0x20c) {
          if ((param_3 == 0) &&
             ((((*(ushort *)(param_1 + 0x3c) < 0x104 || (*(ushort *)(param_2 + 100) < 0x104)) ||
               (-1 < (int)((uint)*(ushort *)(param_2 + 0x66) << 0x19))) ||
              (iVar1 = memcmp(psVar3 + 3,&local_34,8), iVar1 == 0)))) break;
        }
        else if (*psVar3 != 0x20e) break;
        CsrCmnListElementRemove(param_2 + 0xb8,piVar2);
        CsrPmemFree(psVar3);
        piVar2 = piVar4;
        if (piVar4 == (int *)0x0) goto LAB_001728b8;
      }
      piVar2 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
LAB_001728b8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
