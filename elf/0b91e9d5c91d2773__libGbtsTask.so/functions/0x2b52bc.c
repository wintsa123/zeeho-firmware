// 功能：实现 CsrMblkSplit：复制、移动或整理数据；调用 CsrMblkGetLength、__stack_chk_fail，操作全局量 LAB_002b530a、LAB_002b5322，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkSplit
// 地址：0x2b52bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkSplit(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (((param_2 == 0) || (uVar2 = CsrMblkGetLength(), uVar2 <= param_2)) || (param_1 == (uint *)0x0)
     ) {
LAB_002b530a:
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
    if (param_2 != uVar2) {
      if (param_2 < uVar2) {
        uVar2 = 0;
LAB_002b5322:
        if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x002b533a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1[1] + 0x18))(param_1,param_2 - uVar2 & 0xffff);
          return;
        }
        goto LAB_002b533c;
      }
      while (param_1 = (uint *)*param_1, param_1 != (uint *)0x0) {
        uVar3 = *(ushort *)((int)param_1 + 0xe) + uVar2 & 0xffff;
        if (param_2 == uVar3) goto LAB_002b5318;
        if (uVar2 < param_2 && param_2 < uVar3) goto LAB_002b5322;
        uVar2 = uVar3;
      }
      goto LAB_002b530a;
    }
LAB_002b5318:
    uVar2 = *param_1;
    *param_1 = 0;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002b533c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}
