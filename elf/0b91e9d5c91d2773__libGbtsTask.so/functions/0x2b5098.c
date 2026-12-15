// 功能：实现 CsrMblkCopyToMemory：复制、移动或整理数据；调用 __stack_chk_fail，操作全局量 LAB_002b5104，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkCopyToMemory
// 地址：0x2b5098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkCopyToMemory(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)(param_1 != (int *)0x0 && param_3 != 0);
  if (param_1 != (int *)0x0 && param_3 != 0) {
    iVar5 = param_4;
    do {
      while (uVar4 = (uint)*(ushort *)((int)param_1 + 0xe), param_2 < uVar4) {
        uVar3 = param_3;
        if ((int)uVar4 < (int)(param_2 + param_3)) {
          uVar3 = uVar4 - param_2 & 0xffff;
        }
        iVar2 = (**(code **)(param_1[1] + 0xc))(param_1,param_2,uVar3,iVar5);
        param_1 = (int *)*param_1;
        param_3 = param_3 - iVar2 & 0xffff;
        iVar5 = iVar5 + iVar2;
        param_2 = 0;
        if (param_3 == 0 || param_1 == (int *)0x0) goto LAB_002b5104;
      }
      param_1 = (int *)*param_1;
      param_2 = param_2 - uVar4 & 0xffff;
    } while (param_3 != 0 && param_1 != (int *)0x0);
LAB_002b5104:
    uVar4 = iVar5 - param_4 & 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
