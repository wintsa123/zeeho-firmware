// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、__aeabi_uidivmod、FUN_0005eeb4、operator_delete、std::__detail::_Prime_rehash_policy::_M_need_rehash，操作全局量 LAB_0005f110，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f018
// 地址：0x5f018
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f018(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *local_44;
  char local_40 [4];
  int local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  local_38 = *param_2;
  iStack_34 = param_2[1];
  iStack_30 = *param_3;
  iStack_2c = param_3[1];
  piVar1 = operator_new(0x18);
  *piVar1 = 0;
  iVar8 = local_38 * 0xffff;
  piVar1[1] = local_38;
  piVar1[2] = iStack_34;
  piVar1[3] = iStack_30;
  piVar1[4] = iStack_2c;
  pbVar4 = (byte *)piVar1[2];
  uVar5 = (uint)*pbVar4;
  if (uVar5 != 0) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 * 5 + uVar5;
      pbVar4 = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
    } while (uVar5 != 0);
    iVar8 = iVar8 + iVar6;
  }
  uVar5 = param_1[1];
  __aeabi_uidivmod(iVar8,uVar5);
  piVar2 = (int *)FUN_0005eeb4(param_1,extraout_r1,piVar1 + 1,iVar8);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    operator_delete(piVar1);
    return 0;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_40,(uint)(param_1 + 4),uVar5);
  if (local_40[0] == '\0') {
    puVar3 = (undefined4 *)*param_1;
    puVar7 = puVar3 + extraout_r1;
    piVar2 = (int *)puVar3[extraout_r1];
    piVar1[5] = iVar8;
    iVar8 = extraout_r1;
  }
  else {
    if (local_3c == 1) {
      puVar3 = param_1 + 6;
      *puVar3 = 0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0005eff4(local_3c);
    }
    local_44 = param_1 + 6;
    piVar2 = (int *)param_1[2];
    param_1[2] = 0;
    if (piVar2 != (int *)0x0) {
      iVar6 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar2[5],local_3c);
          piVar9 = (int *)*piVar2;
          if ((int *)puVar3[extraout_r1_00] == (int *)0x0) break;
          *piVar2 = *(int *)puVar3[extraout_r1_00];
          *(int **)puVar3[extraout_r1_00] = piVar2;
joined_r0x0005f19a:
          piVar2 = piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0005f110;
        }
        *piVar2 = param_1[2];
        param_1[2] = piVar2;
        puVar3[extraout_r1_00] = param_1 + 2;
        if (*piVar2 != 0) {
          puVar3[iVar6] = piVar2;
          iVar6 = extraout_r1_00;
          goto joined_r0x0005f19a;
        }
        iVar6 = extraout_r1_00;
        piVar2 = piVar9;
      } while (piVar9 != (int *)0x0);
    }
LAB_0005f110:
    if ((undefined4 *)*param_1 != local_44) {
      operator_delete((undefined4 *)*param_1);
    }
    param_1[1] = local_3c;
    *param_1 = puVar3;
    __aeabi_uidivmod(iVar8,local_3c);
    piVar2 = (int *)puVar3[extraout_r1_01];
    puVar7 = puVar3 + extraout_r1_01;
    piVar1[5] = iVar8;
    iVar8 = extraout_r1_01;
  }
  if (piVar2 == (int *)0x0) {
    iVar8 = param_1[2];
    param_1[2] = piVar1;
    *piVar1 = iVar8;
    if (iVar8 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar8 + 0x14),param_1[1]);
      puVar3[extraout_r1_02] = piVar1;
    }
    *puVar7 = param_1 + 2;
  }
  else {
    *piVar1 = *piVar2;
    *(int **)puVar3[iVar8] = piVar1;
  }
  param_1[3] = param_1[3] + 1;
  return 1;
}
