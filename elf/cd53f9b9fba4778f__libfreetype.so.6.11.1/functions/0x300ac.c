// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d02c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000300ac
// 地址：0x300ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000300ac(undefined4 *param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;

  if (param_3 < 0x61) {
    param_1[2] = param_3;
    *(undefined2 *)(param_1 + 1) = 0x101;
    uVar2 = param_3 + 7 >> 3;
    param_1[3] = uVar2;
    if ((param_3 != 0) && (uVar2 != 0)) {
      iVar6 = (int)param_1 + 0xf;
      do {
        puVar4 = *(undefined1 **)(param_2 + 0xc);
        if (puVar4 < *(undefined1 **)(param_2 + 8)) {
          *(undefined1 **)(param_2 + 0xc) = puVar4 + 1;
          uVar1 = *puVar4;
        }
        else {
          uVar1 = FUN_0002d02c(param_2);
          param_2 = extraout_r1;
        }
        iVar3 = iVar6 + -0xe;
        *(undefined1 *)(iVar6 + 1) = uVar1;
        iVar6 = iVar6 + 1;
      } while ((uint)(iVar3 - (int)param_1) < (uint)param_1[3]);
    }
  }
  else {
    piVar5 = (int *)*param_1;
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      *piVar5 = 0x12;
    }
  }
  return;
}
