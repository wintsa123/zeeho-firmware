// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abeb0、xmlHashCreate、FUN_000ada9c、FUN_000ae3f8、FUN_000abf44，使用字符串 "in interleave computation "，并访问全局量 LAB_000b0eca，根据条件分支处理。
// 名称：FUN_000b0bb8
// 地址：0xb0bb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000b0bb8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int *local_38;

  if (*(int *)(param_2 + 0x24) != 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x18);
  iVar2 = 0;
  iVar1 = 0;
  if (iVar8 != 0) {
    do {
      iVar8 = *(int *)(iVar8 + 0x20);
      iVar1 = iVar1 + 1;
    } while (iVar8 != 0);
    iVar2 = iVar1 * 4;
  }
  uVar15 = (*xmlMalloc)(iVar2);
  piVar9 = (int *)((ulonglong)uVar15 >> 0x20);
  piVar3 = (int *)uVar15;
  if (piVar3 == (int *)0x0) {
    FUN_000abeb0(param_2,"in interleave computation\n");
    return;
  }
  piVar10 = *(int **)(param_1 + 0x18);
  if (piVar10 == (int *)0x0) {
    local_38 = (int *)(*xmlMalloc)(0x10);
    if (local_38 != (int *)0x0) {
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      *local_38 = 0;
      iVar2 = xmlHashCreate(0);
      local_38[3] = (int)piVar3;
      local_38[1] = iVar2;
      *(int **)(param_1 + 0x14) = local_38;
      goto LAB_000b0eca;
    }
    FUN_000abeb0(param_2,"in interleave computation\n");
  }
  else {
    piVar12 = piVar3 + -1;
    iVar2 = 0;
    local_54 = 0;
    piVar13 = piVar12;
    while( true ) {
      puVar5 = (undefined4 *)(*xmlMalloc)(0xc,piVar9);
      piVar13 = piVar13 + 1;
      *piVar13 = (int)puVar5;
      if (puVar5 == (undefined4 *)0x0) break;
      iVar1 = *piVar10;
      iVar8 = *(int *)(param_2 + 0x24);
      *puVar5 = piVar10;
      if (iVar1 == 3) {
        local_54 = local_54 + 1;
      }
      if (iVar8 == 0) {
        uVar4 = FUN_000ada9c();
        iVar1 = *(int *)(param_2 + 0x24);
        iVar8 = *piVar13;
        puVar5[1] = uVar4;
        if (iVar1 == 0) {
          lVar16 = FUN_000ada9c(param_2);
        }
        else {
          lVar16 = ZEXT48(piVar10) << 0x20;
        }
        piVar11 = (int *)piVar10[8];
        *(int *)(iVar8 + 8) = (int)lVar16;
        piVar9 = (int *)((ulonglong)lVar16 >> 0x20);
      }
      else {
        piVar11 = (int *)piVar10[8];
        puVar5[1] = 0;
        puVar5[2] = 0;
        piVar9 = piVar10;
      }
      piVar10 = piVar11;
      if (piVar10 == (int *)0x0) {
        iVar1 = iVar2 + 1;
        local_38 = (int *)(*xmlMalloc)(0x10);
        if (local_38 != (int *)0x0) {
          local_38[1] = 0;
          local_38[2] = 0;
          local_38[2] = 0;
          local_38[3] = 0;
          *local_38 = iVar1;
          local_48 = 1;
          iVar8 = xmlHashCreate(iVar1);
          local_38[1] = iVar8;
          local_50 = 0;
          local_4c = piVar3;
          goto LAB_000b0cf0;
        }
        FUN_000abeb0(param_2,"in interleave computation\n");
        iVar2 = iVar1;
        goto LAB_000b0d94;
      }
      iVar2 = iVar2 + 1;
    }
    FUN_000abeb0(param_2,"in interleave computation\n");
    if (iVar2 != 0) {
LAB_000b0d94:
      iVar1 = 0;
      do {
        piVar12 = piVar12 + 1;
        iVar8 = *piVar12;
        iVar1 = iVar1 + 1;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 4) != 0) {
            (*xmlFree)();
            iVar8 = *piVar12;
          }
          (*xmlFree)(iVar8);
        }
      } while (iVar1 < iVar2);
    }
  }
  (*xmlFree)(piVar3);
  return;
LAB_000b0cf0:
  iVar8 = *local_4c;
  iVar14 = local_50 + 1;
  piVar9 = local_4c + 1;
  if (local_50 < iVar2) {
    do {
      while( true ) {
        piVar10 = piVar9 + 1;
        if (*piVar9 != 0) break;
LAB_000b0d1e:
        piVar9 = piVar10;
        if (piVar3 + iVar1 == piVar10) goto LAB_000b0dec;
      }
      iVar6 = FUN_000ae3f8(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(*piVar9 + 4));
      if (iVar6 == 0) {
        FUN_000abf44(param_2,*(undefined4 *)(param_1 + 4),0x3fd,
                     "Element or text conflicts in interleave\n",0,0);
      }
      iVar6 = FUN_000ae3f8(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(*piVar9 + 8));
      if (iVar6 != 0) goto LAB_000b0d1e;
      FUN_000abf44(param_2,*(undefined4 *)(param_1 + 4),0x3e9,"Attributes conflicts in interleave\n"
                   ,0,0);
      piVar9 = piVar10;
    } while (piVar3 + iVar1 != piVar10);
LAB_000b0dec:
    piVar9 = *(int **)(iVar8 + 4);
    if (piVar9 == (int *)0x0) {
      local_48 = 0;
    }
    else {
      piVar10 = (int *)*piVar9;
      if (piVar10 != (int *)0x0) goto LAB_000b0e10;
      local_48 = 0;
    }
  }
  else {
    piVar9 = *(int **)(iVar8 + 4);
    if (piVar9 == (int *)0x0) {
      local_38[3] = (int)piVar3;
      *(int **)(param_1 + 0x14) = local_38;
      if (local_54 == 0) {
        return;
      }
      local_48 = 0;
      goto LAB_000b0d5c;
    }
    piVar10 = (int *)*piVar9;
    if (piVar10 == (int *)0x0) {
      local_38[3] = (int)piVar3;
      *(int **)(param_1 + 0x14) = local_38;
      if (local_54 == 0) {
        return;
      }
      *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) | 8;
      return;
    }
LAB_000b0e10:
    do {
      if (*piVar10 == 3) {
        iVar8 = xmlHashAddEntry2(local_38[1],"#text",0,iVar14);
joined_r0x000b0e34:
        if (iVar8 == 0) {
          piVar9 = piVar9 + 1;
          piVar10 = (int *)*piVar9;
          if (piVar10 == (int *)0x0) break;
          goto LAB_000b0e10;
        }
      }
      else if (*piVar10 == 4) {
        iVar8 = piVar10[2];
        pcVar7 = (char *)piVar10[3];
        if (iVar8 == 0) {
          if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
            iVar8 = xmlHashAddEntry2(local_38[1],&DAT_000de410,0,iVar14);
          }
          else {
            iVar8 = xmlHashAddEntry2(local_38[1],&DAT_000de410,pcVar7,iVar14);
          }
          if (*(int *)(*piVar9 + 0x28) != 0) {
            local_48 = 2;
          }
        }
        else if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
          iVar8 = xmlHashAddEntry2(local_38[1],iVar8,0,iVar14);
        }
        else {
          iVar8 = xmlHashAddEntry2(local_38[1],iVar8,pcVar7,iVar14);
        }
        goto joined_r0x000b0e34;
      }
      piVar9 = piVar9 + 1;
      piVar10 = (int *)*piVar9;
      local_48 = -1;
    } while (piVar10 != (int *)0x0);
    if (iVar2 <= local_50) goto code_r0x000b0e46;
  }
  local_50 = iVar14;
  local_4c = local_4c + 1;
  goto LAB_000b0cf0;
code_r0x000b0e46:
  local_38[3] = (int)piVar3;
  *(int **)(param_1 + 0x14) = local_38;
  if (local_54 != 0) {
LAB_000b0d5c:
    *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) | 8;
  }
  if (local_48 != 1) {
    if (local_48 == 2) {
      local_38[2] = 3;
      return;
    }
    return;
  }
LAB_000b0eca:
  local_38[2] = 1;
  return;
}
