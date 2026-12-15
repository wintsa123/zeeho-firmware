// 功能：实现 CsrMblkReadHead：查询、读取或获取所需数据；调用 CsrMblkDestruct、__stack_chk_fail，操作全局量 LAB_002b5c8e，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkReadHead
// 地址：0x2b5c24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkReadHead(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  ushort local_2e;
  int local_2c;

  piVar4 = (int *)*param_1;
  local_2c = __stack_chk_guard;
  if (piVar4 != (int *)0x0) {
    uVar3 = param_3;
    piVar5 = piVar4;
    do {
      local_2e = (ushort)uVar3;
      piVar4 = (int *)*piVar5;
      iVar1 = (**(code **)(piVar5[1] + 4))(piVar5,param_2,&local_2e);
      if (iVar1 == 0) {
        CsrMblkDestruct(piVar5);
        uVar2 = (uint)local_2e;
        uVar3 = uVar3 - uVar2 & 0xffff;
        if (uVar3 == 0) goto LAB_002b5c8e;
        piVar5 = piVar4;
        if (piVar4 == (int *)0x0) goto code_r0x002b5c86;
      }
      else {
        uVar2 = (uint)local_2e;
        uVar3 = uVar3 - uVar2 & 0xffff;
        piVar4 = piVar5;
        if (uVar3 == 0) goto LAB_002b5c8e;
      }
      param_2 = param_2 + uVar2;
    } while( true );
  }
  param_3 = 0;
LAB_002b5c8e:
  *param_1 = (int)piVar4;
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return;
code_r0x002b5c86:
  param_3 = param_3 - uVar3 & 0xffff;
  goto LAB_002b5c8e;
}
