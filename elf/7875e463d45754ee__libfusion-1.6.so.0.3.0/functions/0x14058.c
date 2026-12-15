// 功能：实现 _fusion_event_dispatcher_process：解析输入并执行相应处理流程；调用 direct_mutex_lock、direct_mutex_unlock、pthread_cond_wait、__errno_location、errno2result，操作全局量 LAB_000140b8、LAB_000141f4，根据条件分支处理，包含循环遍历。
// 名称：_fusion_event_dispatcher_process
// 地址：0x14058
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 _fusion_event_dispatcher_process(int param_1,undefined4 *param_2,int *param_3)

{
  byte *pbVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  size_t __n;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  undefined4 uVar14;
  uint uVar15;

  __mutex_00 = (pthread_mutex_t *)(param_1 + 0x240);
  direct_mutex_lock(__mutex_00);
  if (*(char *)(param_1 + 0x18) != '\0') {
    direct_mutex_unlock(__mutex_00);
    return 0x192fa3bd;
  }
  while (param_2[2] != 0) {
    while( true ) {
      if (-1 < (int)(param_2[4] << 0x1f)) goto LAB_000140b8;
      iVar12 = *(int *)(param_1 + 0x2b8);
      if (iVar12 == 0) goto LAB_000141f4;
      iVar11 = 0;
      iVar7 = iVar12;
      do {
        iVar7 = *(int *)(iVar7 + 4);
        iVar11 = iVar11 + 1;
      } while (iVar7 != 0);
      if (iVar11 < 5) goto LAB_000140c2;
      iVar12 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x288),__mutex_00);
      if (iVar12 == 0) break;
      piVar3 = __errno_location();
      errno2result(*piVar3);
      if (param_2[2] == 0) goto LAB_000140b8;
    }
  }
LAB_000140b8:
  iVar12 = *(int *)(param_1 + 0x2b8);
  if (*(int *)(param_1 + 0x2b8) == 0) {
LAB_000141f4:
    iVar12 = direct_calloc(1,0x10024);
    iVar7 = *(int *)(param_1 + 0x2b8);
    *(undefined4 *)(iVar12 + 4) = 0;
    if (iVar7 == 0) {
      *(int *)(iVar12 + 8) = iVar12;
      *(int *)(param_1 + 0x2b8) = iVar12;
      if (iVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0x14266);
        (*pcVar2)();
      }
    }
    else {
      iVar11 = *(int *)(iVar7 + 8);
      *(int *)(iVar12 + 8) = iVar11;
      *(int *)(iVar7 + 8) = iVar12;
      *(int *)(iVar11 + 4) = iVar12;
      iVar12 = iVar7;
    }
  }
LAB_000140c2:
  iVar12 = *(int *)(iVar12 + 8);
  iVar11 = iVar12 + 0x10000;
  iVar7 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar12 + 0xb);
  if (0x10000 < (uint)(param_2[7] + 0x34 + iVar7)) {
    pbVar1 = Elf32_Ehdr_00010000.e_ident_pad + iVar12 + 0xf;
    pbVar1[0] = 1;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    iVar12 = direct_calloc(1,0x10024);
    iVar7 = *(int *)(param_1 + 0x2b8);
    *(undefined4 *)(iVar12 + 4) = 0;
    if (iVar7 == 0) {
      iVar11 = iVar12 + 0x10000;
      *(int *)(iVar12 + 8) = iVar12;
      *(int *)(param_1 + 0x2b8) = iVar12;
      iVar7 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar12 + 0xb);
    }
    else {
      iVar10 = *(int *)(iVar7 + 8);
      iVar11 = iVar12 + 0x10000;
      *(int *)(iVar12 + 8) = iVar10;
      *(int *)(iVar7 + 8) = iVar12;
      iVar7 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar12 + 0xb);
      *(int *)(iVar10 + 4) = iVar12;
    }
  }
  puVar8 = (undefined4 *)(iVar7 + 0x10 + iVar12);
  *param_3 = (int)puVar8;
  puVar5 = param_2;
  do {
    puVar6 = puVar5 + 4;
    uVar14 = puVar5[1];
    puVar9 = puVar8 + 4;
    uVar13 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar8 = *puVar5;
    puVar8[1] = uVar14;
    puVar8[2] = uVar13;
    puVar8[3] = uVar4;
    puVar5 = puVar6;
    puVar8 = puVar9;
  } while (puVar6 != param_2 + 0xc);
  *puVar9 = *puVar6;
  uVar15 = param_2[4];
  iVar7 = *(int *)(iVar11 + 0x14);
  iVar10 = iVar7 + 0x34;
  *(int *)(iVar11 + 0x14) = iVar10;
  *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
  if ((uVar15 & 1) == 0) {
    *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + 1;
  }
  else {
    __n = param_2[7];
    if (__n != 0) {
      *(int *)(*param_3 + 0x18) = iVar12 + iVar7 + 0x44;
      memcpy(*(void **)(*param_3 + 0x18),(void *)param_2[6],__n);
      iVar10 = param_2[7] + *(int *)(iVar11 + 0x14);
    }
  }
  *(uint *)(iVar11 + 0x14) = iVar10 + 3U & 0xfffffffc;
  iVar12 = pthread_cond_signal((pthread_cond_t *)(param_1 + 600));
  if (iVar12 != 0) {
    piVar3 = __errno_location();
    errno2result(*piVar3);
  }
  direct_mutex_unlock(__mutex_00);
  if ((param_2[4] & 1) != 0) {
    return 0;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x2c0);
  direct_mutex_lock(__mutex);
  while (*(int *)(*param_3 + 0x30) == 0) {
    while (iVar12 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x2d8),__mutex), iVar12 != 0) {
      piVar3 = __errno_location();
      errno2result(*piVar3);
      if (*(int *)(*param_3 + 0x30) != 0) goto LAB_000141ca;
    }
  }
LAB_000141ca:
  direct_mutex_unlock(__mutex);
  direct_mutex_lock(__mutex_00);
  *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + -1;
  direct_mutex_unlock(__mutex_00);
  return 0;
}
