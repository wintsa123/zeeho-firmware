// 功能：实现 backtrace_symbols：中止执行流程或报告断言失败；调用 malloc、_dl_addr、strlen、sprintf、s，使用字符串 "[%p]"，并访问全局量 LAB_41e1105c，根据条件分支处理。
// 名称：backtrace_symbols
// 地址：0x41e10fd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * backtrace_symbols(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *param2;
  void *pvVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint auStack_58 [4];
  void *local_48;
  int *local_44;
  size_t local_40;
  uint *local_3c;
  uint *local_38;
  undefined4 *local_34;
  uint *local_2c [2];

  local_34 = (undefined4 *)(param_2 * 4);
  iVar1 = param_2 * -0x10;
  local_3c = auStack_58 + param_2 * -4 + 4;
  iVar2 = -((int)local_34 + 7U & 0xfffffff8);
  local_38 = param_1;
  if (param_2 < 1) {
    pvVar9 = malloc((size_t)local_34);
    return pvVar9;
  }
  piVar14 = (int *)((int)auStack_58 + iVar2 + iVar1 + 0xc);
  param_1 = param_1 + -1;
  puVar12 = local_3c + param_2 * 4;
  iVar13 = 0;
  puVar11 = local_3c;
  local_44 = piVar14;
  do {
    while( true ) {
      param_1 = param_1 + 1;
      iVar6 = _dl_addr(*param_1,puVar11,local_2c,0);
      piVar14 = piVar14 + 1;
      *piVar14 = iVar6;
      if (((iVar6 != 0) && (pcVar15 = (char *)*puVar11, pcVar15 != (char *)0x0)) &&
         (*pcVar15 != '\0')) break;
      puVar11 = puVar11 + 4;
      iVar13 = iVar13 + 0xd;
      if (puVar11 == puVar12) goto LAB_41e1105c;
    }
    sVar4 = strlen(pcVar15);
    sVar5 = 0;
    if ((char *)puVar11[2] != (char *)0x0) {
      sVar5 = strlen((char *)puVar11[2]);
    }
    puVar16 = puVar11 + 4;
    iVar13 = iVar13 + 0x1b + sVar4 + sVar5;
    puVar11[1] = *local_2c[0];
    puVar11 = puVar16;
  } while (puVar16 != puVar12);
LAB_41e1105c:
  puVar11 = local_3c;
  local_40 = iVar13 + (int)local_34;
  local_48 = malloc(local_40);
  puVar12 = local_38;
  if (local_48 != (void *)0x0) {
    pcVar15 = (char *)((int)local_48 + (int)local_34);
    puVar16 = (uint *)((int)local_38 + (int)local_34);
    local_38 = (uint *)0x41e4797c;
    local_3c = (uint *)&DAT_41e45c00;
    piVar14 = local_44;
    local_34 = (undefined4 *)((int)local_48 + -4);
    do {
      while( true ) {
        piVar14 = piVar14 + 1;
        iVar13 = *piVar14;
        local_34[1] = pcVar15;
        local_34 = local_34 + 1;
        if (((iVar13 != 0) && (param2 = (char *)*puVar11, param2 != (char *)0x0)) &&
           (*param2 != '\0')) break;
        pvVar9 = (void *)*puVar12;
        puVar12 = puVar12 + 1;
        iVar13 = sprintf(pcVar15,"[%p]",pvVar9);
        puVar11 = puVar11 + 4;
        pcVar15 = pcVar15 + iVar13 + 1;
        if (puVar12 == puVar16) goto LAB_41e1111c;
      }
      puVar10 = (uint *)puVar11[2];
      if (puVar10 == (uint *)0x0) {
        uVar8 = puVar11[1];
        puVar11[3] = uVar8;
        if (uVar8 != 0) goto LAB_41e110b6;
        *(uint *)((int)auStack_58 + iVar2 + iVar1) = *puVar12;
        iVar13 = sprintf(pcVar15,"%s(%s) [%p]",param2,"",*(void **)((int)auStack_58 + iVar2 + iVar1)
                        );
      }
      else {
        uVar8 = puVar11[3];
LAB_41e110b6:
        uVar7 = *puVar12;
        if (uVar8 <= uVar7) {
          iVar13 = uVar7 - uVar8;
        }
        else {
          iVar13 = uVar8 - uVar7;
        }
        *(int *)((int)auStack_58 + iVar2 + iVar1 + 4) = iVar13;
        *(uint *)((int)auStack_58 + iVar2 + iVar1 + 8) = uVar7;
        puVar3 = local_3c;
        if (uVar8 <= uVar7) {
          uVar17 = 0x2b;
        }
        else {
          uVar17 = 0x2d;
        }
        *(undefined4 *)((int)auStack_58 + iVar2 + iVar1) = uVar17;
        if (puVar10 == (uint *)0x0) {
          puVar10 = puVar3;
        }
        iVar13 = sprintf(pcVar15,(char *)local_38,param2,puVar10);
      }
      pcVar15 = pcVar15 + iVar13 + 1;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 4;
    } while (puVar12 != puVar16);
LAB_41e1111c:
    if ((char *)(local_40 + (int)local_48) < pcVar15) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("last <= (char *) result + size * sizeof (char *) + total","backtracesyms.c",
                    0x73,"__backtrace_symbols");
    }
  }
  return local_48;
}
