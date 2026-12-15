// 功能：实现 CsrMblkDuplicateRegion：处理相关业务逻辑；调用 CsrMblkDuplicateCreate、CsrMblkDestroy、__stack_chk_fail，操作全局量 LAB_002b528c，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkDuplicateRegion
// 地址：0x2b520c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDuplicateRegion(int *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint local_28;
  int local_24;

  uVar6 = 0;
  local_28 = 0;
  uVar4 = (uint)(param_1 != (int *)0x0 && param_3 != 0);
  local_24 = __stack_chk_guard;
  if (!(param_1 == (int *)0x0 || param_3 == 0)) {
    puVar7 = &local_28;
    do {
      uVar5 = (uint)*(ushort *)((int)param_1 + 0xe);
      uVar4 = uVar6 + uVar5;
      puVar2 = puVar7;
      if ((uVar6 <= param_2) && ((int)param_2 < (int)uVar4)) {
        uVar3 = param_2 - uVar6 & 0xffff;
        uVar4 = param_3;
        if ((int)uVar5 <= (int)(param_3 + uVar3)) {
          uVar4 = uVar5 - uVar3 & 0xffff;
        }
        puVar2 = (uint *)CsrMblkDuplicateCreate(param_1,uVar3,uVar4);
        if (puVar2 == (uint *)0x0) {
          CsrMblkDestroy(local_28);
          uVar4 = 0;
          goto LAB_002b528c;
        }
        uVar1 = *(ushort *)((int)param_1 + 0xe);
        param_3 = param_3 - uVar4 & 0xffff;
        param_2 = param_2 + uVar4 & 0xffff;
        *puVar7 = (uint)puVar2;
        uVar4 = uVar6 + uVar1;
      }
      param_1 = (int *)*param_1;
      uVar6 = uVar4 & 0xffff;
      puVar7 = puVar2;
    } while (param_3 != 0 && param_1 != (int *)0x0);
    uVar4 = local_28;
  }
LAB_002b528c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
