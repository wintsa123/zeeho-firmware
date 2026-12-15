// 功能：实现 direct_hash_insert：设置、写入或发送数据；调用 direct_calloc、direct_messages_warn、FUN_00020984、direct_free、direct_messages_bug，使用字符串 "direct_hash_insert"，并访问全局量 DAT_00021d5c，根据条件分支处理。
// 名称：direct_hash_insert
// 地址：0x181a0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_hash_insert(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint extraout_r1;
  size_t extraout_r1_00;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint __nmemb;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;

  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar2 = direct_calloc(*(size_t *)(param_1 + 4),8);
    *(void **)(param_1 + 0x10) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      direct_messages_warn("direct_hash_insert","hash.c",0xd7,"out of memory");
      return 0x192fa3b2;
    }
  }
  uVar8 = *(uint *)(param_1 + 4);
  if ((int)uVar8 / 2 < *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) {
    __nmemb = 0xb;
    puVar7 = &DAT_00021d5c;
    while (__nmemb <= uVar8) {
      if (puVar7 == (uint *)"direct_hash_remove") {
        __nmemb = 0xd342ab;
        goto LAB_0001825c;
      }
      __nmemb = *puVar7;
      puVar7 = puVar7 + 1;
    }
    if ((int)__nmemb < 0xb) {
      __nmemb = 0xb;
    }
    if (0xd342aa < (int)__nmemb) {
      __nmemb = 0xd342ab;
    }
LAB_0001825c:
    piVar9 = direct_calloc(__nmemb,8);
    if (piVar9 == (int *)0x0) {
      if (*direct_config << 0x1d < 0) {
        return 0x192fa3b2;
      }
      direct_messages_warn("direct_hash_insert","hash.c",0xed,"out of memory");
      return 0x192fa3b2;
    }
    iVar5 = *(int *)(param_1 + 4);
    piVar6 = *(int **)(param_1 + 0x10);
    if (0 < iVar5) {
      piVar10 = piVar6;
      do {
        while (!(0xfffffffc < piVar10[1] - 1U && piVar10[1] != -2)) {
          FUN_00020984(*piVar10,__nmemb);
          piVar11 = piVar9 + extraout_r1_00 * 2;
          sVar3 = extraout_r1_00;
          if (piVar11[1] - 1U < 0xfffffffd || piVar11[1] == -2) {
            do {
              sVar3 = sVar3 + 1;
              piVar11 = piVar9 + sVar3 * 2;
              if (sVar3 == __nmemb) {
                sVar3 = 0;
                piVar11 = piVar9;
              }
            } while (piVar11[1] - 1U < 0xfffffffd || piVar11[1] == -2);
          }
          iVar1 = *piVar10;
          iVar4 = piVar10[1];
          piVar10 = piVar10 + 2;
          *piVar11 = iVar1;
          piVar11[1] = iVar4;
          if (piVar10 == piVar6 + iVar5 * 2) goto LAB_000182ce;
        }
        piVar10 = piVar10 + 2;
      } while (piVar10 != piVar6 + iVar5 * 2);
    }
LAB_000182ce:
    direct_free(piVar6);
    *(uint *)(param_1 + 4) = __nmemb;
    *(int **)(param_1 + 0x10) = piVar9;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    piVar9 = *(int **)(param_1 + 0x10);
    __nmemb = uVar8;
  }
  FUN_00020984(param_2,__nmemb);
  uVar8 = extraout_r1;
  piVar6 = piVar9 + extraout_r1 * 2;
  while( true ) {
    iVar5 = piVar6[1];
    if (0xfffffffc < iVar5 - 1U && iVar5 != -2) {
      if (iVar5 == -1) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      iVar5 = *(int *)(param_1 + 8);
      *piVar6 = param_2;
      piVar6[1] = param_3;
      *(int *)(param_1 + 8) = iVar5 + 1;
      return 0;
    }
    uVar8 = uVar8 + 1;
    if (*piVar6 == param_2) break;
    piVar6 = piVar9 + uVar8 * 2;
    if (uVar8 == __nmemb) {
      uVar8 = 0;
      piVar6 = piVar9;
    }
  }
  if (*direct_config << 0x1c < 0) {
    return 0x192fa3ab;
  }
  direct_messages_bug("direct_hash_insert","hash.c",0x115,"key already exists");
  return 0x192fa3ab;
}
