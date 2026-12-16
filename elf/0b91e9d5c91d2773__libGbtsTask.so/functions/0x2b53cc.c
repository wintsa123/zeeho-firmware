// 功能：实现 CsrMblkIterateRegion：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrMblkIterateRegion
// 地址：0x2b53cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkIterateRegion(int *param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  if (param_1 != (int *)0x0 && param_3 != 0) {
    uVar4 = 0;
    do {
      uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
      if ((uVar4 <= param_2) && ((int)param_2 < (int)(uVar4 + uVar3))) {
        uVar6 = param_2 - uVar4 & 0xffff;
        uVar5 = param_3;
        if ((int)uVar3 <= (int)(param_3 + uVar6)) {
          uVar5 = uVar3 - uVar6 & 0xffff;
        }
        iVar2 = (**(code **)(param_1[1] + 0x10))(param_1,0);
        iVar2 = (*param_4)(iVar2 + uVar6,0,uVar5,param_5);
        if (iVar2 == 0) break;
        uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
        param_3 = param_3 - uVar5 & 0xffff;
        param_2 = param_2 + uVar5 & 0xffff;
      }
      param_1 = (int *)*param_1;
      uVar4 = uVar3 + uVar4 & 0xffff;
    } while (param_3 != 0 && param_1 != (int *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
