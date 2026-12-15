// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e4f4、FUN_000242b4、SBORROW4、coprocessor_movefromRt、FUN_000243c0，操作全局量 LAB_0001ace0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ac88
// 地址：0x1ac88
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001ac88(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,int param_7,int param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_0001e4f4(param_3,0);
  iVar2 = FUN_000242b4();
  bVar7 = param_6 == 0;
  uVar5 = param_6;
  if (0 < (int)param_6) {
    uVar5 = param_4 - param_5;
    bVar7 = param_4 == param_5;
  }
  bVar6 = 0 < (int)param_6 && SBORROW4(param_4,param_5);
  if (!bVar7 && (int)uVar5 < 0 == bVar6) {
    param_5 = param_4;
  }
  *(int *)(iVar2 + 0x100) = param_7;
  *(int *)(iVar2 + 0x108) = param_8;
  if ((bVar7 || (int)uVar5 < 0 != bVar6) && (((uint)(param_4 < param_5) & param_6 >> 0x1f) != 0)) {
    param_5 = param_4;
  }
  *(int *)(iVar2 + 0x10c) = param_5;
  *(uint *)(iVar2 + 0x110) = param_6;
  *(int *)(iVar2 + 0x148) = param_4;
  if (param_7 == 2) {
    uVar5 = param_8 * param_6;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)(iVar2 + 0x108) = uVar5;
    uVar3 = 1;
    if (*(uint **)(iVar4 + 8) != (uint *)0x0) {
      uVar3 = **(uint **)(iVar4 + 8);
    }
    if ((int)param_6 < 1) {
      uVar5 = -uVar5;
      if ((uVar3 | uVar5) < 0x8000) {
        *(uint *)(iVar2 + 0x104) = (uint)((int)(uVar3 * uVar5 + uVar5 + -0x7ffffffe) <= param_5);
        goto LAB_0001ace0;
      }
    }
    else if ((uVar5 | uVar3) < 0x8000) {
      *(uint *)(iVar2 + 0x104) = (uint)(param_5 < (int)(0x7fffffff - (uVar3 * uVar5 + uVar5)));
      goto LAB_0001ace0;
    }
    *(undefined4 *)(iVar2 + 0x104) = 0;
  }
LAB_0001ace0:
  FUN_000243c0(param_1,param_2,uVar1,param_9);
  return;
}
