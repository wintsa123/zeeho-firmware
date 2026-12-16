// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、__aeabi_uidivmod、FUN_0005ee34、operator_delete、std::__detail::_Prime_rehash_policy::_M_need_rehash，操作全局量 LAB_00061b6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061a5c
// 地址：0x61a5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00061a5c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  void *local_54;
  char local_3c [4];
  int local_38;
  byte *local_34;
  int iStack_30;
  int iStack_2c;

  pbVar8 = (byte *)*param_2;
  iVar6 = 0;
  iStack_30 = param_3;
  iStack_2c = param_4;
  piVar1 = operator_new(0x14);
  *piVar1 = 0;
  piVar1[1] = (int)pbVar8;
  piVar1[2] = iStack_30;
  piVar1[3] = iStack_2c;
  uVar4 = (uint)*pbVar8;
  pbVar9 = pbVar8;
  if (uVar4 == 0) {
    iVar6 = 0;
  }
  else {
    do {
      iVar6 = iVar6 * 5 + uVar4;
      pbVar9 = pbVar9 + 1;
      uVar4 = (uint)*pbVar9;
    } while (uVar4 != 0);
  }
  uVar4 = *(uint *)(param_1 + 0x78);
  local_34 = pbVar8;
  __aeabi_uidivmod(iVar6,uVar4);
  piVar2 = (int *)FUN_0005ee34(param_1 + 0x74,extraout_r1,piVar1 + 1,iVar6);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    operator_delete(piVar1);
    return 0;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_3c,param_1 + 0x84,uVar4);
  if (local_3c[0] == '\0') {
    puVar3 = *(undefined4 **)(param_1 + 0x74);
    piVar2 = puVar3 + extraout_r1;
    piVar5 = (int *)puVar3[extraout_r1];
    piVar1[4] = iVar6;
    iVar6 = extraout_r1;
  }
  else {
    if (local_38 == 1) {
      puVar3 = (undefined4 *)(param_1 + 0x8c);
      *puVar3 = 0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0005eff4(local_38);
    }
    local_54 = (void *)(param_1 + 0x8c);
    piVar2 = *(int **)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (piVar2 != (int *)0x0) {
      iVar7 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar2[4],local_38);
          piVar5 = (int *)*piVar2;
          if ((int *)puVar3[extraout_r1_00] == (int *)0x0) break;
          *piVar2 = *(int *)puVar3[extraout_r1_00];
          *(int **)puVar3[extraout_r1_00] = piVar2;
joined_r0x00061c0e:
          piVar2 = piVar5;
          if (piVar5 == (int *)0x0) goto LAB_00061b6c;
        }
        *piVar2 = *(int *)(param_1 + 0x7c);
        *(int **)(param_1 + 0x7c) = piVar2;
        puVar3[extraout_r1_00] = param_1 + 0x7c;
        if (*piVar2 != 0) {
          puVar3[iVar7] = piVar2;
          iVar7 = extraout_r1_00;
          goto joined_r0x00061c0e;
        }
        piVar2 = piVar5;
        iVar7 = extraout_r1_00;
      } while (piVar5 != (int *)0x0);
    }
LAB_00061b6c:
    if (*(void **)(param_1 + 0x74) != local_54) {
      operator_delete(*(void **)(param_1 + 0x74));
    }
    *(int *)(param_1 + 0x78) = local_38;
    *(undefined4 **)(param_1 + 0x74) = puVar3;
    __aeabi_uidivmod(iVar6,local_38);
    piVar5 = (int *)puVar3[extraout_r1_01];
    piVar2 = puVar3 + extraout_r1_01;
    piVar1[4] = iVar6;
    iVar6 = extraout_r1_01;
  }
  if (piVar5 == (int *)0x0) {
    iVar6 = *(int *)(param_1 + 0x7c);
    *(int **)(param_1 + 0x7c) = piVar1;
    *piVar1 = iVar6;
    if (iVar6 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(param_1 + 0x78));
      puVar3[extraout_r1_02] = piVar1;
    }
    *piVar2 = param_1 + 0x7c;
  }
  else {
    *piVar1 = *piVar5;
    *(int **)puVar3[iVar6] = piVar1;
  }
  local_34 = (byte *)*param_2;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  std::vector<char_const*,std::allocator<char_const*>>::emplace_back<char_const*>
            ((vector<char_const*,std::allocator<char_const*>> *)(param_1 + 0xd0),(char **)&local_34)
  ;
  return 1;
}
