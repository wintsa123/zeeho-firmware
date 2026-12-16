// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073c70、operator_new、FUN_00044cac、FUN_00044d94、webrtc::Config::identifier<webrtc::Intelligibility>，操作全局量 PTR_FUN_000af1d8、LAB_000457bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045058
// 地址：0x45058
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00045058(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  _List_node_base *p_Var8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint local_58;
  uint local_54;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  puVar15 = param_1 + 7;
  local_2c = __stack_chk_guard;
  puVar16 = param_1 + 1;
  *param_1 = &PTR_FUN_000af1d8;
  FUN_00073c70(puVar16);
  FUN_00073c70(puVar15);
  puVar3 = operator_new(0x28);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  param_1[0xd] = puVar3;
  pvVar4 = operator_new(0x10);
  *(undefined4 *)((int)pvVar4 + 8) = param_3;
  *(undefined4 *)((int)pvVar4 + 0xc) = 0;
  *(void **)pvVar4 = pvVar4;
  *(void **)((int)pvVar4 + 4) = pvVar4;
  param_1[0xf] = 16000;
  param_1[0x13] = 16000;
  param_1[0x17] = 16000;
  param_1[0x1b] = 16000;
  param_1[0x1f] = 16000;
  param_1[0xe] = pvVar4;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x10] = 1;
  param_1[0x14] = 1;
  param_1[0x18] = 1;
  param_1[0x1c] = 1;
  param_1[0x20] = 1;
  param_1[0x12] = 0xa0;
  param_1[0x16] = 0xa0;
  param_1[0x1a] = 0xa0;
  param_1[0x1e] = 0xa0;
  param_1[0x22] = 0xa0;
  iVar5 = FUN_00044cac(param_2);
  uVar12 = *(undefined4 *)(iVar5 + 4);
  iVar5 = FUN_00044d94(param_2);
  puVar3 = *(undefined4 **)(iVar5 + 4);
  puVar19 = *(undefined4 **)(iVar5 + 8);
  uVar17 = ((int)puVar19 - (int)puVar3 >> 2) * -0x55555555;
  if (uVar17 == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    if (0x15555555 < uVar17) goto LAB_000457bc;
    puVar9 = operator_new((int)puVar19 - (int)puVar3);
    puVar3 = *(undefined4 **)(iVar5 + 4);
    puVar19 = *(undefined4 **)(iVar5 + 8);
  }
  if (puVar3 == puVar19) {
    local_58 = 0;
    local_54 = 0;
    puVar3 = puVar9;
  }
  else {
    puVar13 = puVar3;
    puVar18 = puVar9;
    do {
      if (puVar18 != (undefined4 *)0x0) {
        uVar10 = puVar13[1];
        uVar11 = puVar13[2];
        *puVar18 = *puVar13;
        puVar18[1] = uVar10;
        puVar18[2] = uVar11;
      }
      puVar13 = puVar13 + 3;
      puVar18 = puVar18 + 3;
    } while (puVar19 != puVar13);
    local_54 = (int)(puVar9 + ((((uint)((int)puVar19 - (int)(puVar3 + 3)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * 3) - (int)puVar9;
    local_58 = ((int)local_54 >> 2) * -0x55555555;
    puVar3 = puVar9 + ((((uint)((int)puVar19 - (int)(puVar3 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                      1) * 3;
  }
  iVar5 = FUN_00044d94(param_2);
  local_3c = &webrtc::Config::identifier<webrtc::Intelligibility>()::id_placeholder;
  iVar6 = FUN_00044c5c(param_2,&local_3c);
  if ((iVar6 == param_2 + 4) ||
     (puVar14 = *(undefined1 **)(*(int *)(iVar6 + 0x14) + 4), puVar14 == (undefined1 *)0x0)) {
    if (((webrtc::Config::default_value<webrtc::Intelligibility>()::def & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&webrtc::Config::default_value<webrtc::Intelligibility>()::def),
       iVar6 != 0)) {
      webrtc::Config::default_value<webrtc::Intelligibility>()::def = operator_new(1);
      *webrtc::Config::default_value<webrtc::Intelligibility>()::def = 0;
      __cxa_guard_release(&webrtc::Config::default_value<webrtc::Intelligibility>()::def);
    }
    puVar14 = webrtc::Config::default_value<webrtc::Intelligibility>()::def;
  }
  uVar1 = *puVar14;
  puVar14 = (undefined1 *)FUN_00044d94(param_2);
  uVar2 = *puVar14;
  local_38 = *(undefined4 *)(iVar5 + 0x10);
  uStack_34 = *(undefined4 *)(iVar5 + 0x14);
  uStack_30 = *(undefined4 *)(iVar5 + 0x18);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  puVar19 = (undefined4 *)0x0;
  param_1[0x23] = uVar12;
  if (local_58 != 0) {
    if (0x15555555 < local_58) {
LAB_000457bc:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar19 = operator_new(local_54);
  }
  param_1[0x24] = puVar19;
  param_1[0x25] = puVar19;
  param_1[0x26] = (int)puVar19 + local_54;
  if (puVar9 != puVar3) {
    puVar13 = puVar9;
    puVar18 = puVar19;
    do {
      if (puVar18 != (undefined4 *)0x0) {
        uVar12 = puVar13[1];
        uVar10 = puVar13[2];
        *puVar18 = *puVar13;
        puVar18[1] = uVar12;
        puVar18[2] = uVar10;
      }
      puVar13 = puVar13 + 3;
      puVar18 = puVar18 + 3;
    } while (puVar13 != puVar3);
    puVar19 = puVar19 + ((((uint)((int)puVar13 - (int)(puVar9 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff)
                        + 1) * 3;
  }
  param_1[0x25] = puVar19;
  param_1[0x27] = local_38;
  param_1[0x28] = uStack_34;
  param_1[0x29] = uStack_30;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = uVar1;
  *(undefined1 *)((int)param_1 + 0xaa) = uVar2;
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  puVar14 = (undefined1 *)FUN_00044e9c(param_2);
  uVar1 = *puVar14;
  param_1[0x33] = 16000;
  param_1[0x37] = 16000;
  param_1[0x38] = 16000;
  param_1[0x3c] = 16000;
  param_1[0x36] = 0xa0;
  param_1[0x3b] = 0xa0;
  param_1[0x2b] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xc6) = uVar1;
  param_1[0x30] = 0xffffffff;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  FUN_00073d24(auStack_40,puVar16);
  FUN_00073d24(&local_3c,puVar15);
  pvVar4 = operator_new(0x5c);
  FUN_0004ab4c(pvVar4,param_1,puVar16,puVar15);
  *(void **)param_1[0xd] = pvVar4;
  pvVar4 = operator_new(0x54);
  FUN_0004c59c(pvVar4,param_1,puVar16,puVar15);
  *(void **)(param_1[0xd] + 4) = pvVar4;
  pvVar4 = operator_new(0x74);
  FUN_0004df88(pvVar4,param_1,puVar15,puVar15);
  iVar5 = param_1[0xd];
  *(void **)(iVar5 + 8) = pvVar4;
  pvVar4 = operator_new(0x18);
  FUN_00054314(pvVar4,puVar15);
  piVar7 = *(int **)(iVar5 + 0xc);
  *(undefined4 *)(iVar5 + 0xc) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))();
  }
  *(void **)(iVar5 + 0xc) = pvVar4;
  pvVar4 = operator_new(0x20);
  FUN_00051c84(pvVar4,param_1,puVar15);
  iVar5 = param_1[0xd];
  *(void **)(iVar5 + 0x10) = pvVar4;
  pvVar4 = operator_new(0x1c);
  FUN_00052078(pvVar4,puVar15);
  piVar7 = *(int **)(iVar5 + 0x14);
  *(undefined4 *)(iVar5 + 0x14) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x18))();
  }
  *(void **)(iVar5 + 0x14) = pvVar4;
  pvVar4 = operator_new(0x34);
  FUN_00053f60(pvVar4,param_1,puVar15);
  iVar5 = param_1[0xd];
  *(void **)(iVar5 + 0x18) = pvVar4;
  uVar12 = *(undefined4 *)(iVar5 + 8);
  puVar3 = operator_new(0x10);
  piVar7 = *(int **)(iVar5 + 0x1c);
  puVar3[2] = uVar12;
  puVar3[3] = 0;
  *puVar3 = &PTR_LAB_000af168;
  puVar3[1] = &PTR_LAB_000af1c0;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x44))();
  }
  piVar7 = (int *)param_1[0xd];
  *(undefined4 **)(iVar5 + 0x1c) = puVar3;
  if (*piVar7 == 0) {
    p_Var8 = operator_new(0xc);
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar7 + 4;
    p_Var8 = operator_new(0xc);
  }
  *(int *)(p_Var8 + 8) = iVar5;
  *(undefined4 *)p_Var8 = 0;
  *(undefined4 *)(p_Var8 + 4) = 0;
  std::__detail::_List_node_base::_M_hook(p_Var8);
  if (*(int *)(param_1[0xd] + 4) == 0) {
    p_Var8 = operator_new(0xc);
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1[0xd] + 4) + 4;
    p_Var8 = operator_new(0xc);
  }
  *(int *)(p_Var8 + 8) = iVar5;
  *(undefined4 *)p_Var8 = 0;
  *(undefined4 *)(p_Var8 + 4) = 0;
  std::__detail::_List_node_base::_M_hook(p_Var8);
  if (*(int *)(param_1[0xd] + 8) == 0) {
    p_Var8 = operator_new(0xc);
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1[0xd] + 8) + 4;
    p_Var8 = operator_new(0xc);
  }
  *(int *)(p_Var8 + 8) = iVar5;
  *(undefined4 *)p_Var8 = 0;
  *(undefined4 *)(p_Var8 + 4) = 0;
  std::__detail::_List_node_base::_M_hook(p_Var8);
  if (*(int *)(param_1[0xd] + 0x10) == 0) {
    p_Var8 = operator_new(0xc);
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1[0xd] + 0x10) + 4;
    p_Var8 = operator_new(0xc);
  }
  *(int *)(p_Var8 + 8) = iVar5;
  *(undefined4 *)p_Var8 = 0;
  *(undefined4 *)(p_Var8 + 4) = 0;
  std::__detail::_List_node_base::_M_hook(p_Var8);
  if (*(int *)(param_1[0xd] + 0x18) == 0) {
    p_Var8 = operator_new(0xc);
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1[0xd] + 0x18) + 4;
    p_Var8 = operator_new(0xc);
  }
  *(undefined4 *)p_Var8 = 0;
  *(undefined4 *)(p_Var8 + 4) = 0;
  *(int *)(p_Var8 + 8) = iVar5;
  std::__detail::_List_node_base::_M_hook(p_Var8);
  FUN_00073d40(&local_3c);
  FUN_00073d40(auStack_40);
  FUN_00044f7c(param_1,param_2);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
