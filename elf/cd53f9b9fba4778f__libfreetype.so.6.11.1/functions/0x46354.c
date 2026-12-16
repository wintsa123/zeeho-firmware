// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00046188、ft_mem_realloc、FUN_00046310，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046354
// 地址：0x46354
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00046354(uint *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_2c [2];

  if (param_3 < 0) {
    bVar8 = param_3 == -0x15;
    param_3 = 0;
    if (bVar8) {
      param_2 = param_2 + -0x15;
      iVar6 = 3;
    }
    else {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0xffffffff;
  }
  uVar2 = *param_1;
  piVar7 = (int *)param_1[2];
  if (uVar2 != 0) {
    uVar4 = 0;
    piVar1 = piVar7;
    do {
      if ((*piVar1 == param_2) && (piVar1[1] == param_3)) {
        iVar6 = FUN_00046188(param_1 + 3,param_4,local_2c);
        uVar2 = uVar4;
        goto joined_r0x000463c2;
      }
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 3;
    } while (uVar2 != uVar4);
  }
  uVar4 = param_1[1];
  uVar5 = uVar2 + 1;
  if ((uVar4 <= uVar5) && (local_2c[0] = 0, uVar5 != uVar4)) {
    uVar3 = uVar2 + 8 & 0xfffffff8;
    piVar7 = (int *)ft_mem_realloc(param_4,0xc,uVar4,uVar3,piVar7,local_2c);
    param_1[2] = (uint)piVar7;
    if (local_2c[0] != 0) {
      return;
    }
    param_1[1] = uVar3;
  }
  *param_1 = uVar5;
  piVar7[uVar5 * 3 + -3] = param_2;
  piVar7[uVar5 * 3 + -2] = param_3;
  piVar7[uVar5 * 3 + -1] = iVar6;
  iVar6 = FUN_00046188(param_1 + 3,param_4,local_2c);
joined_r0x000463c2:
  if (((iVar6 == 0) && (iVar6 = FUN_00046310(local_2c[0],uVar2,param_4), iVar6 == 0)) &&
     (param_5 != (uint *)0x0)) {
    *param_5 = uVar2;
    return;
  }
  return;
}
