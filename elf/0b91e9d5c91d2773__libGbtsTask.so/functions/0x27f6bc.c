// 功能：实现 rfc_dlc_new：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、rfc_find_chan_by_id、rfc_precalc_fcs_values、__stack_chk_fail，操作全局量 DAT_00468378，根据条件分支处理，包含循环遍历。
// 名称：rfc_dlc_new
// 地址：0x27f6bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_dlc_new(int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,char param_5,
                undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(100,param_2,&__DT_PLTGOT);
  pvVar3 = memset(pvVar3,0,100);
  uVar4 = 0;
  if (pvVar3 != (void *)0x0) {
    *(undefined4 *)((int)pvVar3 + 0x4c) = param_4;
    *(undefined1 *)((int)pvVar3 + 6) = 0;
    iVar7 = param_1[1];
    *(undefined2 *)((int)pvVar3 + 4) = param_3;
    do {
      uVar5 = ~(~((*(ushort *)(*param_1 + 0xc) + 1) * 0x40000) >> 0x12);
      uVar1 = (undefined2)uVar5;
      *(undefined2 *)(*param_1 + 0xc) = uVar1;
      rfc_find_chan_by_id(param_1,uVar5 & 0xffff);
    } while (param_1[2] != 0);
    param_1[1] = iVar7;
    *(undefined2 *)((int)pvVar3 + 0x3c) = uVar1;
    *(char *)((int)pvVar3 + 7) = (char)param_2;
    *(undefined2 *)((int)pvVar3 + 8) = param_6;
    if (param_5 != '\0') {
      *(ushort *)((int)pvVar3 + 0x34) = *(ushort *)((int)pvVar3 + 0x34) | 0x80;
    }
    rfc_precalc_fcs_values(pvVar3);
    *(undefined **)((int)pvVar3 + 0x48) = &DAT_00468378;
    puVar6 = *(undefined4 **)(param_1[1] + 0x50);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(param_1[1] + 0x50);
    }
    else {
      while ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar6;
      }
    }
    uVar4 = 1;
    *puVar6 = pvVar3;
    param_1[2] = (int)pvVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
