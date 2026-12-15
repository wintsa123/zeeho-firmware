// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbdd90
// 地址：0x41bbdd90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbdd90(int *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((*(int *)(iVar3 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_2[1] + *param_2 * 0x10 + param_2[2] ^ *(uint *)(iVar3 + 0x1c);
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar2;
    }
  }
  if (*(int *)(iVar3 + 0x18) != 0) {
    __aeabi_uidivmod(uVar2);
    piVar1 = (int *)(*(int *)(iVar3 + 4) + extraout_r1 * 4);
    do {
      piVar1 = (int *)*piVar1;
      if ((int *)iVar3 == piVar1) break;
    } while ((((uVar2 != piVar1[1]) || (piVar1[2] != *param_2)) || (piVar1[4] != param_2[2])) ||
            ((piVar1[3] != param_2[1] || (piVar1[5] != param_2[3]))));
  }
  return;
}
