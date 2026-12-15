// 功能：实现 _nss_dns_gethostbyname4_r：处理相关业务逻辑；调用 __res_hnok、__resolv_context_get、coprocessor_movefromRt、strchr、__res_context_hostalias，操作全局量 LAB_00011a22、LAB_000119d0，根据条件分支处理，读写参数对象字段。
// 名称：_nss_dns_gethostbyname4_r
// 地址：0x118f8
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

uint _nss_dns_gethostbyname4_r
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
               int *param_6,undefined4 param_7)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_480 [32];
  undefined1 auStack_460 [1000];
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_4c;
  void *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  local_58 = param_4;
  local_54 = param_3;
  iVar2 = __res_hnok();
  if (iVar2 == 0) {
    *param_6 = 1;
    return 0;
  }
  iVar2 = __resolv_context_get();
  if (iVar2 == 0) {
    piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *piVar10;
    *param_6 = -1;
    return 0xffffffff;
  }
  pcVar3 = strchr(param_1,0x2e);
  puVar11 = auStack_78;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)__res_context_hostalias(iVar2,param_1,auStack_460,0x401);
    puVar11 = auStack_480;
    if (pcVar3 != (char *)0x0) {
      param_1 = pcVar3;
      puVar11 = auStack_480;
    }
  }
  puVar9 = puVar11 + -0x7e0;
  local_48 = (void *)0x0;
  piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  iVar8 = *piVar10;
  *(void ***)(puVar11 + -0x7f4) = &local_48;
  *(int **)(puVar11 + -0x7e8) = &local_3c;
  *(undefined1 ***)(puVar11 + -0x7f8) = &local_4c;
  *(int **)(puVar11 + -0x7ec) = &local_40;
  *(undefined4 *)(puVar11 + -0x7fc) = 0x800;
  *(undefined4 **)(puVar11 + -0x7f0) = &local_44;
  *(undefined1 **)(puVar11 + -0x800) = puVar9;
  local_4c = puVar9;
  iVar4 = __res_context_search(iVar2,param_1,1,0x1a395100);
  iVar6 = local_40;
  pvVar1 = local_48;
  if (iVar4 < 0) {
    iVar6 = *piVar10;
    if (iVar6 < 0x19) {
      if (iVar6 < 0x17) {
        if (iVar6 != 3) {
          uVar7 = 0;
          goto LAB_00011a22;
        }
        uVar7 = 0xfffffffe;
        *piVar10 = 2;
        *param_6 = 2;
        goto LAB_000119d0;
      }
      uVar7 = 0xffffffff;
      *piVar10 = -1;
      *param_6 = -1;
    }
    else {
      uVar7 = 0xffffffff;
      if (1 < iVar6 - 0x6eU) {
        uVar7 = 0;
      }
LAB_00011a22:
      iVar6 = *piVar10;
      *param_6 = iVar6;
      if (iVar6 == 2) {
LAB_000119d0:
        *param_5 = 0xb;
        goto joined_r0x000119fa;
      }
    }
    *piVar10 = iVar8;
    goto joined_r0x000119fa;
  }
  local_34 = local_54;
  local_30 = local_58;
  auStack_2c[0] = 1;
  uVar7 = 0;
  local_38 = param_2;
  if (iVar4 == 0) {
LAB_000119f0:
    iVar4 = 0;
    if (pvVar1 != (void *)0x0) {
      iVar4 = iVar6;
    }
    if ((pvVar1 == (void *)0x0 || iVar6 == 0) || iVar4 < 0) goto joined_r0x000119fa;
    *(undefined4 *)(puVar11 + -0x7f4) = param_7;
    *(int **)(puVar11 + -0x7f8) = param_6;
    *(int **)(puVar11 + -0x7fc) = param_5;
    *(undefined4 **)(puVar11 + -0x7f0) = auStack_2c;
    *(undefined4 **)(puVar11 + -0x800) = &local_30;
    uVar5 = FUN_00010b3c(pvVar1,iVar6,&local_38,&local_34);
    if (uVar7 != 1 && uVar5 != 0) {
      uVar7 = uVar5;
    }
    if ((((uVar7 != 1) || (uVar5 != 0xfffffffe)) || (*param_5 != 0x22)) || (*param_6 == 3))
    goto joined_r0x000119fa;
  }
  else {
    *(undefined4 *)(puVar11 + -0x7f4) = param_7;
    *(int **)(puVar11 + -0x7f8) = param_6;
    *(int **)(puVar11 + -0x7fc) = param_5;
    *(undefined4 **)(puVar11 + -0x7f0) = auStack_2c;
    *(undefined4 **)(puVar11 + -0x800) = &local_30;
    uVar7 = FUN_00010b3c(local_4c,iVar4,&local_38,&local_34);
    if (uVar7 < 2) goto LAB_000119f0;
    if (uVar7 != 0xfffffffe) goto joined_r0x000119fa;
    if ((*param_5 != 0x22) || (*param_6 == 3)) goto LAB_000119f0;
  }
  uVar7 = 0xfffffffe;
joined_r0x000119fa:
  if (local_3c != 0) {
    free(local_48);
  }
  if (local_4c != puVar9) {
    free(local_4c);
  }
  __resolv_context_put(iVar2);
  return uVar7;
}
