// 功能：实现 malloc_info：初始化、分配或创建对象并建立所需关联；调用 FUN_41dc4000、fputs、fprintf、ExclusiveAccess、hasExclusiveAccess，使用字符串 "<malloc version="1"> "，并访问全局量 DAT_41e61758，根据条件分支处理。
// 名称：malloc_info
// 地址：0x41dc823c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 malloc_info(int param_1,FILE *param_2)

{
  size_t *psVar1;
  int *piVar2;
  size_t sVar3;
  uint uVar4;
  size_t sVar5;
  size_t *psVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  size_t sVar10;
  uint uVar11;
  size_t param2;
  uint uVar12;
  size_t sVar13;
  uint param5;
  size_t param3;
  bool bVar14;
  int *local_900;
  size_t local_8f4;
  size_t local_8f0;
  size_t local_8ec;
  size_t local_8e8;
  size_t local_8e4;
  size_t local_8e0;
  size_t local_8dc;
  size_t local_8d8;
  int local_8cc;
  size_t local_8b8 [40];
  size_t local_818;
  size_t local_814;
  size_t local_810;
  size_t local_80c;
  size_t asStack_c8 [42];

  if (param_1 != 0) {
    return 0x16;
  }
  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  fputs("<malloc version=\"1\">\n",param_2);
  local_900 = &DAT_41e61c34;
  local_8d8 = 0;
  local_8e0 = 0;
  local_8dc = 0;
  local_8e4 = 0;
  local_8f0 = 0;
  local_8e8 = 0;
  local_8f4 = 0;
  local_8ec = 0;
  local_8cc = 0;
  do {
    fprintf(param_2,"<heap nr=\"%d\">\n<sizes>\n",local_8cc);
    local_8cc = local_8cc + 1;
    do {
      ExclusiveAccess(local_900);
      bVar14 = *local_900 == 0;
      if (!bVar14) goto LAB_41dc497e;
      bVar14 = (bool)hasExclusiveAccess(local_900);
    } while (!bVar14);
    *local_900 = 1;
    DataMemoryBarrier(0x1b);
    bVar14 = true;
LAB_41dc497e:
    if (!bVar14) {
      FUN_41dc3328(local_900);
    }
    param2 = 0;
    param3 = 0;
    piVar2 = local_900 + 2;
    uVar4 = local_900[0xd];
    param5 = *(uint *)(uVar4 + 4) & 0xfffffff8;
    psVar6 = local_8b8;
    do {
      piVar2 = piVar2 + 1;
      iVar8 = *piVar2;
      if (iVar8 == 0) {
        psVar6[3] = 0;
        *psVar6 = 0;
        psVar6[1] = 0;
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        uVar11 = *(uint *)(iVar8 + 4) & 0xfffffff8;
        do {
          iVar8 = *(int *)(iVar8 + 8);
          sVar5 = sVar5 + 1;
        } while (iVar8 != 0);
        param3 = sVar5 * uVar11 + param3;
        psVar6[1] = uVar11;
        param2 = param2 + sVar5;
        psVar6[3] = sVar5;
        *psVar6 = uVar11 - 7;
      }
      psVar6[2] = sVar5 * psVar6[1];
      psVar6 = psVar6 + 4;
    } while (local_900 + 0xc != piVar2);
    sVar5 = 1;
    piVar2 = local_900 + 0xd;
    psVar6 = local_8b8;
    do {
      piVar9 = (int *)piVar2[2];
      psVar6[0x2a] = 0;
      psVar6[0x2b] = 0;
      psVar6[0x28] = 0xffffffff;
      psVar6[0x29] = 0;
      if ((piVar9 == (int *)0x0) || (piVar9 == piVar2)) {
LAB_41dc49f8:
        sVar3 = 0;
        psVar6[0x28] = 0;
      }
      else {
        uVar11 = 0;
        sVar10 = 0;
        uVar12 = 0xffffffff;
        sVar13 = 1;
        do {
          sVar3 = sVar13;
          uVar7 = piVar9[1];
          piVar9 = (int *)piVar9[2];
          sVar10 = sVar10 + uVar7;
          if (uVar7 <= uVar12) {
            uVar12 = uVar7;
          }
          if (uVar11 < uVar7) {
            uVar11 = uVar7;
          }
          sVar13 = sVar3 + 1;
        } while (piVar9 != piVar2);
        psVar6[0x2a] = sVar10;
        psVar6[0x2b] = sVar3;
        psVar6[0x28] = uVar12;
        psVar6[0x29] = uVar11;
        if (sVar3 == 0) goto LAB_41dc49f8;
      }
      psVar1 = psVar6 + 0x2a;
      psVar6 = psVar6 + 4;
      sVar5 = sVar5 + sVar3;
      piVar2 = piVar2 + 2;
      param5 = param5 + *psVar1;
    } while (psVar6 != asStack_c8);
    if (local_900 == &DAT_41e61c34) {
      sVar3 = 0;
      sVar10 = 0;
      sVar13 = 0;
    }
    else {
      sVar3 = 0;
      sVar10 = 0;
      sVar13 = 0;
      uVar4 = uVar4 & 0xfff00000;
      do {
        piVar2 = (int *)(uVar4 + 8);
        sVar3 = sVar3 + 1;
        piVar9 = (int *)(uVar4 + 0xc);
        uVar4 = *(uint *)(uVar4 + 4);
        sVar13 = sVar13 + *piVar2;
        sVar10 = sVar10 + *piVar9;
      } while (uVar4 != 0);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_900);
      iVar8 = *local_900;
      bVar14 = (bool)hasExclusiveAccess(local_900);
    } while (!bVar14);
    *local_900 = 0;
    if (1 < iVar8) {
      FUN_41d88d10(local_900,0x81,1,0);
    }
    iVar8 = 0;
    local_8f4 = local_8f4 + param2;
    local_8f0 = local_8f0 + param3;
    local_8ec = local_8ec + sVar5;
    local_8e8 = local_8e8 + param5;
    psVar6 = local_8b8;
    do {
      while( true ) {
        bVar14 = iVar8 == 10;
        iVar8 = iVar8 + 1;
        if (bVar14 || psVar6[3] == 0) break;
        fprintf(param_2,"  <size from=\"%zu\" to=\"%zu\" total=\"%zu\" count=\"%zu\"/>\n",*psVar6,
                psVar6[1],psVar6[2],psVar6[3]);
        psVar6 = psVar6 + 4;
        if (iVar8 == 0x89) goto LAB_41dc4aea;
      }
      psVar6 = psVar6 + 4;
    } while (iVar8 != 0x89);
LAB_41dc4aea:
    if (local_80c != 0) {
      fprintf(param_2,"  <unsorted from=\"%zu\" to=\"%zu\" total=\"%zu\" count=\"%zu\"/>\n",
              local_818,local_814,local_810,local_80c);
    }
    local_8e4 = local_8e4 + local_900[0x114];
    local_8e0 = local_8e0 + local_900[0x115];
    fprintf(param_2,
            "</sizes>\n<total type=\"fast\" count=\"%zu\" size=\"%zu\"/>\n<total type=\"rest\" count=\"%zu\" size=\"%zu\"/>\n<system type=\"current\" size=\"%zu\"/>\n<system type=\"max\" size=\"%zu\"/>\n"
            ,param2,param3,sVar5,param5,local_900[0x114],local_900[0x115]);
    if (local_900 == &DAT_41e61c34) {
      fprintf(param_2,
              "<aspace type=\"total\" size=\"%zu\"/>\n<aspace type=\"mprotect\" size=\"%zu\"/>\n",
              DAT_41e62084,DAT_41e62084);
      sVar13 = DAT_41e62084;
      sVar10 = DAT_41e62084;
    }
    else {
      fprintf(param_2,
              "<aspace type=\"total\" size=\"%zu\"/>\n<aspace type=\"mprotect\" size=\"%zu\"/>\n<aspace type=\"subheaps\" size=\"%zu\"/>\n"
              ,sVar13,sVar10,sVar3);
    }
    local_8d8 = local_8d8 + sVar10;
    local_8dc = local_8dc + sVar13;
    fputs("</heap>\n",param_2);
    local_900 = (int *)local_900[0x111];
    if (local_900 == &DAT_41e61c34) {
      fprintf(param_2,
              "<total type=\"fast\" count=\"%zu\" size=\"%zu\"/>\n<total type=\"rest\" count=\"%zu\" size=\"%zu\"/>\n<total type=\"mmap\" count=\"%d\" size=\"%zu\"/>\n<system type=\"current\" size=\"%zu\"/>\n<system type=\"max\" size=\"%zu\"/>\n<aspace type=\"total\" size=\"%zu\"/>\n<aspace type=\"mprotect\" size=\"%zu\"/>\n</malloc>\n"
              ,local_8f4,local_8f0,local_8ec,local_8e8,DAT_41e6172c,DAT_41e6173c,local_8e4,local_8e0
              ,local_8dc,local_8d8);
      return 0;
    }
  } while( true );
}
