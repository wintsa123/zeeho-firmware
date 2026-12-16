// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、__aeabi_uidivmod、FUN_0005ef44、operator_delete、std::__detail::_Prime_rehash_policy::_M_need_rehash，操作全局量 LAB_0005f2ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f1d0
// 地址：0x5f1d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005f1d0(int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *local_38;
  char local_30 [4];
  int local_2c;

  piVar1 = operator_new(0x14);
  iVar9 = 0;
  iVar2 = *param_3;
  iVar5 = param_3[1];
  iVar7 = param_3[2];
  *piVar1 = 0;
  iVar11 = iVar2 * 0xffff;
  piVar1[1] = iVar2;
  piVar1[2] = iVar5;
  piVar1[3] = iVar7;
  pbVar6 = (byte *)piVar1[2];
  uVar8 = (uint)*pbVar6;
  if (uVar8 != 0) {
    do {
      iVar9 = iVar9 * 5 + uVar8;
      pbVar6 = pbVar6 + 1;
      uVar8 = (uint)*pbVar6;
    } while (uVar8 != 0);
    iVar11 = iVar11 + iVar9;
  }
  uVar8 = param_2[1];
  __aeabi_uidivmod(iVar11,uVar8);
  piVar3 = (int *)FUN_0005ef44(param_2,extraout_r1,piVar1 + 1,iVar11);
  if ((piVar3 != (int *)0x0) && (iVar2 = *piVar3, iVar2 != 0)) {
    operator_delete(piVar1);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(param_2 + 4),uVar8);
  if (local_30[0] == '\0') {
    puVar4 = (undefined4 *)*param_2;
    puVar12 = puVar4 + extraout_r1;
    piVar3 = (int *)puVar4[extraout_r1];
    piVar1[4] = iVar11;
    iVar11 = extraout_r1;
  }
  else {
    if (local_2c == 1) {
      puVar4 = param_2 + 6;
      *puVar4 = 0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0005eff4(local_2c);
    }
    local_38 = param_2 + 6;
    piVar3 = (int *)param_2[2];
    param_2[2] = 0;
    if (piVar3 != (int *)0x0) {
      iVar2 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar3[4],local_2c);
          piVar10 = (int *)*piVar3;
          if ((int *)puVar4[extraout_r1_00] == (int *)0x0) break;
          *piVar3 = *(int *)puVar4[extraout_r1_00];
          *(int **)puVar4[extraout_r1_00] = piVar3;
joined_r0x0005f382:
          piVar3 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0005f2ea;
        }
        *piVar3 = param_2[2];
        param_2[2] = piVar3;
        puVar4[extraout_r1_00] = param_2 + 2;
        if (*piVar3 != 0) {
          puVar4[iVar2] = piVar3;
          iVar2 = extraout_r1_00;
          goto joined_r0x0005f382;
        }
        piVar3 = piVar10;
        iVar2 = extraout_r1_00;
      } while (piVar10 != (int *)0x0);
    }
LAB_0005f2ea:
    if ((undefined4 *)*param_2 != local_38) {
      operator_delete((undefined4 *)*param_2);
    }
    param_2[1] = local_2c;
    *param_2 = puVar4;
    __aeabi_uidivmod(iVar11,local_2c);
    piVar3 = (int *)puVar4[extraout_r1_01];
    puVar12 = puVar4 + extraout_r1_01;
    piVar1[4] = iVar11;
    iVar11 = extraout_r1_01;
  }
  if (piVar3 == (int *)0x0) {
    iVar11 = param_2[2];
    param_2[2] = piVar1;
    *piVar1 = iVar11;
    if (iVar11 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar11 + 0x10),param_2[1]);
      puVar4[extraout_r1_02] = piVar1;
    }
    *puVar12 = param_2 + 2;
  }
  else {
    *piVar1 = *piVar3;
    *(int **)puVar4[iVar11] = piVar1;
  }
  iVar11 = param_2[3];
  *param_1 = (int)piVar1;
  *(undefined1 *)(param_1 + 1) = 1;
  param_2[3] = iVar11 + 1;
  return param_1;
}
