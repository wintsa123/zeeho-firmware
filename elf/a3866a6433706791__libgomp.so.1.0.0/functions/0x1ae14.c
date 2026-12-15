// 功能：实现 GOMP_loop_dynamic_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、SBORROW4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001ae2c、LAB_0001ae80，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_dynamic_start
// 地址：0x1ae14
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_dynamic_start
               (int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) goto LAB_0001ae2c;
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  bVar7 = param_3 == 0;
  uVar5 = param_3;
  if (0 < (int)param_3) {
    uVar5 = param_1 - param_2;
    bVar7 = param_1 == param_2;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0xc);
  puVar3[2] = param_4;
  *puVar3 = 2;
  uVar6 = param_4 * param_3;
  if (bVar7 || (int)uVar5 < 0 != (0 < (int)param_3 && SBORROW4(param_1,param_2))) {
    puVar3[4] = param_3;
    puVar3[0x12] = param_1;
    if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
      param_2 = param_1;
    }
    puVar3[2] = uVar6;
    puVar3[3] = param_2;
    puVar4 = *(uint **)(iVar1 + 8);
    param_1 = param_2;
    if (puVar4 == (uint *)0x0) {
      uVar5 = 1;
    }
    else {
LAB_0001ae80:
      uVar5 = *puVar4;
      param_2 = param_1;
    }
    param_1 = param_2;
    if (0 < (int)param_3) goto LAB_0001ae86;
    uVar6 = -uVar6;
    if (0x7fff < (uVar5 | uVar6)) goto LAB_0001aef8;
    puVar3[1] = (uint)((int)(uVar5 * uVar6 + uVar6 + -0x7ffffffe) <= param_2);
  }
  else {
    puVar3[3] = param_1;
    puVar3[4] = param_3;
    puVar3[0x12] = param_1;
    puVar3[2] = uVar6;
    puVar4 = *(uint **)(iVar1 + 8);
    if (puVar4 != (uint *)0x0) goto LAB_0001ae80;
    uVar5 = 1;
LAB_0001ae86:
    if ((uVar6 | uVar5) < 0x8000) {
      puVar3[1] = (uint)(param_1 < (int)(0x7fffffff - (uVar5 * uVar6 + uVar6)));
    }
    else {
LAB_0001aef8:
      puVar3[1] = 0;
    }
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = (int)puVar3;
    if (iVar1 != 1) {
      FUN_000266a4();
      FUN_0001a580(param_5,param_6);
      return;
    }
  }
LAB_0001ae2c:
  FUN_0001a580(param_5,param_6);
  return;
}
