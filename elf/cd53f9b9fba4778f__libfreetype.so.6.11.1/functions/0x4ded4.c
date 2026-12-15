// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004d324、FUN_0004cff4、FUN_0004d83c、FUN_0004db98、ft_mem_free，操作全局量 LAB_0004e114、LAB_0004df5a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0004ded4
// 地址：0x4ded4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004ded4(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *unaff_r8;
  undefined4 *puVar17;
  int *piVar18;
  undefined8 uVar19;
  int local_84;
  char *local_4c;
  int local_48;
  char *local_44;
  char *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;

  FUN_0004d324(param_1,&local_44);
  if (local_3c == 0) {
    return 3;
  }
  iVar7 = *(int *)(param_2 + 8);
  local_4c = local_44;
  if (iVar7 == 7) {
    uVar16 = *param_1;
    uVar13 = param_1[2];
    *param_1 = local_44 + 1;
    param_1[2] = local_40 + -1;
    FUN_0004d324(param_1,&local_38);
    *param_1 = uVar16;
    param_1[2] = uVar13;
    unaff_r8 = param_1;
    if (local_30 == 3) {
      iVar7 = 8;
      local_84 = 1;
      goto LAB_0004e114;
    }
  }
  else if (local_3c == 3) {
    local_84 = param_4;
LAB_0004e114:
    if (param_4 == 0) {
LAB_0004df5a:
      return 3;
    }
    iVar5 = 1;
    pcVar9 = local_40 + -1;
    local_4c = local_4c + 1;
    goto LAB_0004df0a;
  }
  iVar5 = 0;
  local_84 = 1;
  pcVar9 = local_40;
LAB_0004df0a:
  iVar3 = param_4 * 4;
  piVar18 = (int *)(param_3 + iVar5 * 4);
  do {
    iVar10 = *piVar18;
    iVar5 = *(int *)(param_2 + 0x10);
    uVar19 = FUN_0004cff4(&local_4c,pcVar9);
    uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar13 = (undefined4)uVar19;
    iVar14 = iVar10 + iVar5;
    switch(iVar7) {
    case 1:
      if ((local_4c + 3 < pcVar9) && (*local_4c == 't')) {
        if ((local_4c[1] != 'r') || ((local_4c[2] != 'u' || (local_4c[3] != 'e'))))
        goto LAB_0004e10a;
        local_4c = local_4c + 5;
        uVar13 = 1;
      }
      else if (((((local_4c + 4 < pcVar9) && (*local_4c == 'f')) && (local_4c[1] == 'a')) &&
               ((local_4c[2] == 'l' && (local_4c[3] == 's')))) && (local_4c[4] == 'e')) {
        local_4c = local_4c + 6;
        uVar13 = 0;
      }
      else {
LAB_0004e10a:
        uVar13 = 0;
      }
      break;
    case 2:
      uVar13 = FUN_0004d83c();
      break;
    case 3:
      uVar13 = FUN_0004db98(uVar13,uVar16,0);
      break;
    case 4:
      uVar13 = FUN_0004db98(uVar13,uVar16,3);
      break;
    case 5:
    case 6:
      if (local_4c < pcVar9) {
        iVar14 = (int)pcVar9 - (int)local_4c;
        if (local_3c == 4) {
          local_4c = local_4c + 1;
          unaff_r8 = (undefined4 *)(iVar14 + -1);
        }
        uVar13 = param_1[4];
        if (local_3c != 4) {
          if (local_3c != 2) {
            return 3;
          }
          unaff_r8 = (undefined4 *)(iVar14 + -2);
          iVar14 = iVar14 + -1;
          local_4c = local_4c + 1;
        }
        if (*(int *)(iVar10 + iVar5) != 0) {
          ft_mem_free();
          *(undefined4 *)(iVar10 + iVar5) = 0;
        }
        __dest = (void *)ft_mem_alloc(uVar13,iVar14,&local_48);
        if (local_48 != 0) {
          return local_48;
        }
        memcpy(__dest,local_4c,(size_t)unaff_r8);
        *(undefined1 *)((int)__dest + (int)unaff_r8) = 0;
        *(void **)(iVar10 + iVar5) = __dest;
      }
      goto LAB_0004dfe0;
    case 7:
      iVar2 = FUN_0004ddfc(uVar13,uVar16,4,&local_38,0);
      if (iVar2 < 0) {
        return 3;
      }
      uVar13 = FT_RoundFix(local_38);
      *(undefined4 *)(iVar10 + iVar5) = uVar13;
      uVar13 = FT_RoundFix(local_34);
      *(undefined4 *)(iVar14 + 4) = uVar13;
      uVar13 = FT_RoundFix(local_30);
      *(undefined4 *)(iVar14 + 8) = uVar13;
      uVar13 = FT_RoundFix(local_2c);
      *(undefined4 *)(iVar14 + 0xc) = uVar13;
      goto LAB_0004dfe0;
    case 8:
      uVar13 = param_1[4];
      iVar5 = ft_mem_realloc(uVar13,4,0,iVar3,0,&local_48);
      if (local_48 != 0) {
        return local_48;
      }
      iVar14 = 4;
      iVar10 = iVar5;
      do {
        iVar2 = FUN_0004ddfc(&local_4c,pcVar9,param_4,iVar10,0);
        iVar10 = iVar10 + iVar3;
        if (iVar2 < 0) {
          return 3;
        }
        FUN_0004cff4(&local_4c,pcVar9);
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      unaff_r8 = (undefined4 *)0x0;
      if (param_4 != 0) {
        puVar15 = (undefined4 *)(iVar5 + iVar3) + param_4;
        puVar4 = (undefined4 *)(param_3 + -4);
        puVar6 = (undefined4 *)(iVar5 + -4);
        puVar11 = (undefined4 *)(iVar5 + iVar3);
        puVar17 = puVar15 + param_4;
        do {
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
          puVar8 = (undefined4 *)*puVar4;
          uVar16 = FT_RoundFix(*puVar6);
          *puVar8 = uVar16;
          puVar12 = puVar11 + 1;
          uVar16 = FT_RoundFix(*puVar11);
          puVar8[1] = uVar16;
          uVar16 = FT_RoundFix(*puVar15);
          puVar8[2] = uVar16;
          unaff_r8 = puVar17 + 1;
          uVar16 = FT_RoundFix(*puVar17);
          puVar8[3] = uVar16;
          puVar11 = puVar12;
          puVar15 = puVar15 + 1;
          puVar17 = unaff_r8;
        } while ((undefined4 *)(iVar5 + param_4 * 8) != puVar12);
      }
      ft_mem_free(uVar13,iVar5);
      goto LAB_0004dfe0;
    default:
      goto LAB_0004df5a;
    }
    cVar1 = *(char *)(param_2 + 0x14);
    if (cVar1 == '\x02') {
      *(short *)(iVar10 + iVar5) = (short)uVar13;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *(undefined4 *)(iVar10 + iVar5) = uVar13;
    }
    else {
      *(char *)(iVar10 + iVar5) = (char)uVar13;
    }
LAB_0004dfe0:
    local_84 = local_84 + -1;
    piVar18 = piVar18 + 1;
    if (local_84 == 0) {
      return 0;
    }
  } while( true );
}
