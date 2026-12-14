// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、memset、std::__throw_bad_alloc、__aeabi_uidivmod、FUN_0005eeb4，操作全局量 LAB_0005f110，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005eff4
// 地址：0x5eff4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void * FUN_0005eff4(uint param_1)

{
  void *__s;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *extraout_r2;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined4 *puStack_4c;
  char acStack_48 [4];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;

  if (param_1 < 0x20000000) {
    __s = operator_new(param_1 << 2);
    memset(__s,0,param_1 << 2);
    return __s;
  }
  uVar11 = std::__throw_bad_alloc();
  piVar2 = (int *)((ulonglong)uVar11 >> 0x20);
  puVar1 = (undefined4 *)uVar11;
  iStack_40 = *piVar2;
  iStack_3c = piVar2[1];
  iStack_38 = *extraout_r2;
  iStack_34 = extraout_r2[1];
  piVar2 = operator_new(0x18);
  *piVar2 = 0;
  iVar9 = iStack_40 * 0xffff;
  piVar2[1] = iStack_40;
  piVar2[2] = iStack_3c;
  piVar2[3] = iStack_38;
  piVar2[4] = iStack_34;
  pbVar5 = (byte *)piVar2[2];
  uVar6 = (uint)*pbVar5;
  if (uVar6 != 0) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 * 5 + uVar6;
      pbVar5 = pbVar5 + 1;
      uVar6 = (uint)*pbVar5;
    } while (uVar6 != 0);
    iVar9 = iVar9 + iVar7;
  }
  uVar6 = puVar1[1];
  __aeabi_uidivmod(iVar9,uVar6);
  piVar3 = (int *)FUN_0005eeb4(puVar1,extraout_r1,piVar2 + 1,iVar9);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    operator_delete(piVar2);
    return (void *)0x0;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)acStack_48,(uint)(puVar1 + 4),uVar6);
  if (acStack_48[0] == '\0') {
    puVar4 = (undefined4 *)*puVar1;
    puVar8 = puVar4 + extraout_r1;
    piVar3 = (int *)puVar4[extraout_r1];
    piVar2[5] = iVar9;
    iVar9 = extraout_r1;
  }
  else {
    if (iStack_44 == 1) {
      puVar4 = puVar1 + 6;
      *puVar4 = 0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0005eff4(iStack_44);
    }
    puStack_4c = puVar1 + 6;
    piVar3 = (int *)puVar1[2];
    puVar1[2] = 0;
    if (piVar3 != (int *)0x0) {
      iVar7 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar3[5],iStack_44);
          piVar10 = (int *)*piVar3;
          if ((int *)puVar4[extraout_r1_00] == (int *)0x0) break;
          *piVar3 = *(int *)puVar4[extraout_r1_00];
          *(int **)puVar4[extraout_r1_00] = piVar3;
joined_r0x0005f19a:
          piVar3 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0005f110;
        }
        *piVar3 = puVar1[2];
        puVar1[2] = piVar3;
        puVar4[extraout_r1_00] = puVar1 + 2;
        if (*piVar3 != 0) {
          puVar4[iVar7] = piVar3;
          iVar7 = extraout_r1_00;
          goto joined_r0x0005f19a;
        }
        iVar7 = extraout_r1_00;
        piVar3 = piVar10;
      } while (piVar10 != (int *)0x0);
    }
LAB_0005f110:
    if ((undefined4 *)*puVar1 != puStack_4c) {
      operator_delete((undefined4 *)*puVar1);
    }
    puVar1[1] = iStack_44;
    *puVar1 = puVar4;
    __aeabi_uidivmod(iVar9,iStack_44);
    piVar3 = (int *)puVar4[extraout_r1_01];
    puVar8 = puVar4 + extraout_r1_01;
    piVar2[5] = iVar9;
    iVar9 = extraout_r1_01;
  }
  if (piVar3 == (int *)0x0) {
    iVar9 = puVar1[2];
    puVar1[2] = piVar2;
    *piVar2 = iVar9;
    if (iVar9 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar9 + 0x14),puVar1[1]);
      puVar4[extraout_r1_02] = piVar2;
    }
    *puVar8 = puVar1 + 2;
  }
  else {
    *piVar2 = *piVar3;
    *(int **)puVar4[iVar9] = piVar2;
  }
  puVar1[3] = puVar1[3] + 1;
  return (void *)0x1;
}
