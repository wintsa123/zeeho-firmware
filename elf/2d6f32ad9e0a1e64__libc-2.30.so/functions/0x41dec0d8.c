// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、coprocessor_movefromRt、mbrtowc、towupper、memcpy，使用字符串 "MB_LEN_MAX >= pstr->mb_cur_max"，并访问全局量 LAB_41dec0fe，根据条件分支处理。
// 名称：FUN_41dec0d8
// 地址：0x41dec0d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_41dec0d8(int *param_1)

{
  byte bVar1;
  wchar_t wVar2;
  size_t sVar3;
  wchar_t wVar4;
  size_t sVar5;
  void *pvVar6;
  uint *puVar7;
  int *piVar8;
  byte *pbVar10;
  byte *pbVar9;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  char *pcVar22;
  size_t sVar23;
  mbstate_t *__p;
  byte *pbVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  mbstate_t *local_5c;
  mbstate_t *local_58;
  wchar_t local_44;
  mbstate_t local_40;
  char local_38 [20];

  if (0x10 < param_1[0x14]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("MB_LEN_MAX >= pstr->mb_cur_max","regex_internal.c",0x120,"build_wcs_upper_buffer"
                 );
  }
  uVar17 = param_1[7];
  iVar21 = param_1[9];
  if (param_1[0xc] <= param_1[9]) {
    iVar21 = param_1[0xc];
  }
  if (((*(char *)((int)param_1 + 0x4a) != '\0') || (param_1[0x10] != 0)) ||
     ((char)param_1[0x13] != '\0')) {
    uVar20 = param_1[8];
    goto LAB_41dec0fe;
  }
  uVar16 = uVar17;
  if ((int)uVar17 < iVar21) {
    __p = (mbstate_t *)(param_1 + 4);
    iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      uVar17 = (uint)*(byte *)(*param_1 + param_1[6] + uVar16);
      if (((int)(uVar17 << 0x18) < 0) || (param_1[4] != 0)) {
        local_40.__count = __p->__count;
        local_40.__value.__wch = param_1[5];
        sVar23 = iVar21 - uVar16;
        sVar3 = mbrtowc(&local_44,(char *)(*param_1 + param_1[6] + uVar16),sVar23,__p);
        wVar2 = local_44;
        if (sVar3 - 1 < 0xfffffffc || sVar3 == 0xfffffffd) {
          wVar4 = towupper(local_44);
          if (wVar2 == wVar4) {
            memcpy((void *)(param_1[1] + uVar16),(void *)(uVar16 + param_1[6] + *param_1),sVar3);
          }
          else {
            sVar5 = wcrtomb(local_38,wVar4,&local_40);
            if (sVar3 != sVar5) {
              uVar20 = uVar16;
              goto LAB_41dec116;
            }
            memcpy((void *)(param_1[1] + uVar16),local_38,sVar3);
          }
          iVar15 = param_1[2];
          uVar20 = sVar3 + uVar16;
          *(wchar_t *)(iVar15 + uVar16 * 4) = wVar4;
          uVar17 = uVar16 + 1;
          if ((int)(uVar16 + 1) < (int)uVar20) {
            puVar13 = (undefined4 *)(iVar15 + uVar16 * 4 + 4);
            do {
              puVar18 = puVar13 + 1;
              *puVar13 = 0xffffffff;
              puVar13 = puVar18;
            } while ((undefined4 *)(iVar15 + uVar20 * 4) != puVar18);
            uVar17 = uVar20;
          }
        }
        else if (sVar3 == 0xfffffffe) {
          if (param_1[9] < param_1[0xc]) {
            __p->__count = local_40.__count;
            param_1[5] = local_40.__value.__wch;
            break;
          }
          bVar1 = *(byte *)(*param_1 + uVar16 + param_1[6]);
          *(byte *)(param_1[1] + uVar16) = bVar1;
          uVar17 = uVar16 + 1;
          *(uint *)(param_1[2] + uVar16 * 4) = (uint)bVar1;
        }
        else {
          bVar1 = *(byte *)(*param_1 + uVar16 + param_1[6]);
          *(byte *)(param_1[1] + uVar16) = bVar1;
          uVar17 = uVar16 + 1;
          *(uint *)(param_1[2] + uVar16 * 4) = (uint)bVar1;
          if (sVar3 == 0xffffffff) {
            __p->__count = local_40.__count;
            param_1[5] = local_40.__value.__wch;
          }
        }
      }
      else {
        *(char *)(param_1[1] + uVar16) =
             (char)*(undefined4 *)(*(int *)((undefined *)0x10 + iVar11) + uVar17 * 4);
        *(uint *)(param_1[2] + uVar16 * 4) = (uint)*(byte *)(param_1[1] + uVar16);
        uVar17 = uVar16 + 1;
      }
      uVar16 = uVar17;
    } while ((int)uVar17 < iVar21);
  }
  param_1[7] = uVar16;
  param_1[8] = uVar16;
  return 0;
LAB_41dec116:
  local_58 = &local_40;
  local_5c = (mbstate_t *)(param_1 + 4);
  local_40.__count = local_5c->__count;
  local_40.__value.__wch = param_1[5];
  iVar11 = param_1[0x10];
  if (iVar11 == 0) {
    pcVar22 = (char *)(*param_1 + param_1[6] + uVar20);
  }
  else {
    sVar3 = param_1[0x14];
    if (0 < (int)sVar3) {
      pcVar22 = local_40.__value.__wchb + 3;
      if ((int)sVar23 <= (int)sVar3) {
        sVar3 = sVar23;
      }
      pbVar24 = (byte *)(*param_1 + param_1[6] + uVar20);
      pbVar10 = pbVar24;
      do {
        pbVar9 = pbVar10 + 1;
        pcVar22 = pcVar22 + 1;
        *pcVar22 = *(char *)(iVar11 + (uint)*pbVar10);
        pbVar10 = pbVar9;
      } while ((int)pbVar9 - (int)pbVar24 < (int)sVar3);
    }
    pcVar22 = local_38;
  }
  sVar3 = mbrtowc(&local_44,pcVar22,sVar23,local_5c);
  wVar2 = local_44;
  uVar12 = sVar3 - 1;
  if (uVar12 < 0xfffffffc || sVar3 == 0xfffffffd) {
    wVar4 = towupper(local_44);
    if (wVar2 == wVar4) {
LAB_41dec360:
      memcpy((void *)(param_1[1] + uVar16),pcVar22,sVar3);
    }
    else {
      sVar23 = wcrtomb(local_38,wVar4,local_58);
      if (sVar3 != sVar23) {
        if (sVar23 != 0xffffffff) {
          uVar17 = uVar16 + sVar23;
          if ((uint)param_1[9] < uVar17) goto LAB_41dec28a;
          if (param_1[3] == 0) {
            pvVar6 = malloc(param_1[9] << 2);
            param_1[3] = (int)pvVar6;
            if (pvVar6 == (void *)0x0) {
              return 0xc;
            }
          }
          if ((char)param_1[0x13] == '\0') {
            if (uVar16 != 0) {
              puVar7 = (uint *)(param_1[3] + -4);
              uVar14 = 0;
              do {
                puVar7 = puVar7 + 1;
                *puVar7 = uVar14;
                uVar14 = uVar14 + 1;
              } while (uVar16 != uVar14);
            }
            *(undefined1 *)(param_1 + 0x13) = 1;
          }
          memcpy((void *)(param_1[1] + uVar16),local_38,sVar23);
          iVar15 = param_1[2];
          iVar11 = param_1[3];
          *(wchar_t *)(iVar15 + uVar16 * 4) = wVar4;
          if (1 < sVar23) {
            iVar21 = -1;
          }
          *(uint *)(iVar11 + uVar16 * 4) = uVar20;
          if (1 < sVar23) {
            piVar8 = (int *)(iVar11 + uVar16 * 4);
            piVar19 = (int *)(iVar15 + uVar16 * 4);
            uVar16 = 1;
            do {
              uVar14 = uVar12;
              if (uVar16 < sVar3) {
                uVar14 = uVar16;
              }
              uVar16 = uVar16 + 1;
              piVar8 = piVar8 + 1;
              *piVar8 = uVar14 + uVar20;
              piVar19 = piVar19 + 1;
              *piVar19 = iVar21;
            } while (sVar23 != uVar16);
          }
          iVar21 = param_1[0xc] + (sVar23 - sVar3);
          param_1[0xc] = iVar21;
          if ((int)uVar20 < param_1[0xd]) {
            param_1[0xe] = (sVar23 - sVar3) + param_1[0xe];
          }
          uVar20 = uVar20 + sVar3;
          if (param_1[9] <= iVar21) {
            iVar21 = param_1[9];
          }
          goto LAB_41dec0fe;
        }
        goto LAB_41dec360;
      }
      memcpy((void *)(param_1[1] + uVar16),local_38,sVar3);
    }
    if ((char)param_1[0x13] != '\0') {
      puVar7 = (uint *)(param_1[3] + uVar16 * 4);
      uVar17 = uVar20;
      do {
        *puVar7 = uVar17;
        uVar17 = uVar17 + 1;
        puVar7 = puVar7 + 1;
      } while (sVar3 + uVar20 != uVar17);
    }
    uVar20 = uVar20 + sVar3;
    iVar11 = param_1[2];
    uVar17 = uVar16 + 1;
    uVar12 = sVar3 + uVar16;
    *(wchar_t *)(iVar11 + uVar16 * 4) = wVar4;
    if ((int)uVar17 < (int)uVar12) {
      puVar13 = (undefined4 *)(iVar11 + uVar17 * 4);
      do {
        puVar18 = puVar13 + 1;
        *puVar13 = 0xffffffff;
        puVar13 = puVar18;
      } while ((undefined4 *)(iVar11 + uVar12 * 4) != puVar18);
      uVar17 = uVar12;
    }
  }
  else {
    if ((uVar12 == 0xfffffffd) && (param_1[9] < param_1[0xc])) {
LAB_41dec28a:
      local_5c->__count = local_40.__count;
      param_1[5] = local_40.__value.__wch;
LAB_41dec296:
      param_1[7] = uVar16;
      param_1[8] = uVar20;
      return 0;
    }
    uVar12 = (uint)*(byte *)(*param_1 + uVar20 + param_1[6]);
    if (param_1[0x10] != 0) {
      uVar12 = (uint)*(byte *)(param_1[0x10] + uVar12);
    }
    *(char *)(param_1[1] + uVar16) = (char)uVar12;
    if ((char)param_1[0x13] != '\0') {
      *(uint *)(param_1[3] + uVar16 * 4) = uVar20;
    }
    uVar20 = uVar20 + 1;
    uVar17 = uVar16 + 1;
    *(uint *)(param_1[2] + uVar16 * 4) = uVar12;
    if (sVar3 == 0xffffffff) {
      local_5c->__count = local_40.__count;
      param_1[5] = local_40.__value.__wch;
    }
  }
LAB_41dec0fe:
  uVar16 = uVar17;
  if (iVar21 <= (int)uVar17) goto LAB_41dec296;
  sVar23 = iVar21 - uVar17;
  goto LAB_41dec116;
}
