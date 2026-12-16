// 功能：实现 _M_extract_int<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<unsigned long long>、std::char_traits<wchar_t>>>:: _M_extract_int<unsigned_long_long>、operator、FUN_41d0b7b0、equal，操作全局量 LAB_41d16546、LAB_41d164be，根据条件分支处理，包含循…
// 名称：_M_extract_int<unsigned_long_long>
// 地址：0x41d163a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined8 *param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  wchar_t __c;
  size_t sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  int iVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 local_78;
  uint local_6c;
  size_t local_54;
  int *local_40;
  wchar_t local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar11 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar11 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    sVar12 = 8;
  }
  else if (uVar15 == 8) {
    sVar12 = 0x10;
  }
  else {
    sVar12 = 10;
  }
  bVar18 = local_3c == L'\xffffffff';
  if (local_40 != (int *)0x0 && bVar18) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar11 = *(int *)local_40[2];
    }
    else {
      iVar11 = (**(code **)(*local_40 + 0x24))();
    }
    bVar18 = iVar11 == -1;
    if (bVar18) {
      local_40 = (int *)0x0;
    }
  }
  bVar16 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar16) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar11 = *(int *)param_5[2];
    }
    else {
      iVar11 = (**(code **)(*param_5 + 0x24))();
    }
    bVar16 = iVar11 == -1;
    if (bVar16) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar18 == bVar16) {
    cVar6 = *(char *)(iVar2 + 0x10);
    __c = L'\0';
    bVar18 = false;
    iVar11 = 0;
    uVar3 = 1;
    bVar16 = false;
  }
  else {
    __c = local_3c;
    if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
      if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
        __c = *(wchar_t *)local_40[2];
      }
      else {
        __c = (**(code **)(*local_40 + 0x24))();
      }
      if (__c == L'\xffffffff') {
        local_40 = (int *)0x0;
      }
    }
    bVar16 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((bVar16) || (*(wchar_t *)(iVar2 + 0xc0) == __c)) {
      cVar6 = *(char *)(iVar2 + 0x10);
      if (((cVar6 == '\0') || (*(wchar_t *)(iVar2 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar2 + 0x24) != __c)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          FUN_41d0b7b0();
        }
        local_3c = L'\xffffffff';
        uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (uVar3 != 0) {
          iVar11 = 0;
          cVar6 = *(char *)(iVar2 + 0x10);
          bVar18 = false;
          goto LAB_41d16546;
        }
        __c = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           local_3c);
        cVar6 = *(char *)(iVar2 + 0x10);
      }
      iVar11 = 0;
      bVar18 = false;
    }
    else {
      iVar11 = 0;
      cVar6 = *(char *)(iVar2 + 0x10);
      bVar18 = false;
      bVar16 = false;
    }
    do {
      if (((cVar6 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar2 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
        bVar18 = (bool)(bVar18 ^ 1);
        if (sVar12 == 10) {
          bVar18 = true;
        }
        if (!bVar18) goto LAB_41d164be;
        if (uVar15 == 0 || sVar12 == 8) {
          bVar18 = true;
          sVar12 = 8;
          goto LAB_41d164ec;
        }
        iVar11 = iVar11 + 1;
        uVar3 = local_40[2];
        if (uVar3 < (uint)local_40[3]) goto LAB_41d164f8;
LAB_41d16770:
        bVar19 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d16502;
      }
      else {
        if (!bVar18) break;
LAB_41d164be:
        if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
          uVar3 = 0;
          bVar18 = true;
          goto LAB_41d16546;
        }
        if (uVar15 != 0 && sVar12 != 0x10) {
          uVar3 = 0;
          bVar18 = true;
          local_54 = sVar12;
          goto LAB_41d16554;
        }
        sVar12 = 0x10;
        bVar18 = false;
LAB_41d164ec:
        iVar11 = 0;
        uVar3 = local_40[2];
        if ((uint)local_40[3] <= uVar3) goto LAB_41d16770;
LAB_41d164f8:
        local_40[2] = uVar3 + 4;
LAB_41d16502:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar9 = *(int *)local_40[2];
        }
        else {
          iVar9 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar9 == -1) {
          bVar19 = true;
          local_40 = (int *)0x0;
        }
        else {
          bVar19 = false;
        }
      }
      bVar17 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar17) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar9 = *(int *)param_5[2];
        }
        else {
          iVar9 = (**(code **)(*param_5 + 0x24))();
        }
        bVar17 = iVar9 == -1;
        if (bVar17) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar19 == bVar17) {
        cVar6 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        goto LAB_41d16546;
      }
      __c = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          __c = *(wchar_t *)local_40[2];
        }
        else {
          __c = (**(code **)(*local_40 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      cVar6 = *(char *)(iVar2 + 0x10);
    } while (bVar18);
    uVar3 = 0;
  }
LAB_41d16546:
  if (sVar12 == 0x10) {
    local_54 = 0x16;
  }
  else {
    local_54 = sVar12;
  }
LAB_41d16554:
  local_2c[0] = 0x41d6af20;
  if (cVar6 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar21 = VectorShiftRight(CONCAT44(sVar12,sVar12),0x20);
  iVar9 = (int)(uVar21 >> 0x20);
  iVar20 = (int)uVar21;
  uVar22 = __aeabi_uldivmod(0xffffffff,0xffffffff,iVar20,iVar9);
  uVar7 = (uint)((ulonglong)uVar22 >> 0x20);
  uVar14 = (uint)*(byte *)(iVar2 + 0x124);
  uVar15 = uVar3;
  local_6c = uVar3;
  if (uVar14 == 0) {
    if (uVar3 == 0) {
      local_78 = 0;
LAB_41d165ae:
      do {
        if (local_54 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_54 + L'0') <= (uint)__c)) goto LAB_41d1682e;
          uVar15 = __c + L'\xffffffd0';
        }
        else {
          uVar15 = __c + L'\xffffffd0';
          if (9 < uVar15) goto LAB_41d167dc;
        }
LAB_41d165c6:
        bVar19 = local_78._4_4_ <= uVar7;
        if (uVar7 == local_78._4_4_) {
          bVar19 = (uint)local_78 <= (uint)uVar22;
        }
        if (bVar19) {
          iVar11 = iVar11 + 1;
          uVar13 = ~((int)uVar15 >> 0x1f);
          lVar1 = (uVar21 & 0xffffffff) * (local_78 & 0xffffffff);
          uVar14 = (uint)lVar1;
          uVar8 = (int)((ulonglong)lVar1 >> 0x20) + (uint)local_78 * iVar9 + iVar20 * local_78._4_4_
          ;
          bVar19 = uVar8 <= uVar13;
          if (uVar13 == uVar8) {
            bVar19 = uVar14 <= ~uVar15;
          }
          if (!bVar19) {
            local_6c = local_6c | 1;
          }
          local_78 = CONCAT44(((int)uVar15 >> 0x1f) + uVar8 + CARRY4(uVar15,uVar14),uVar15 + uVar14)
          ;
          local_6c = local_6c & 0xff;
        }
        else {
          local_6c = 1;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
LAB_41d16632:
          local_3c = L'\xffffffff';
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar4 == -1) {
            bVar19 = true;
            local_40 = (int *)0x0;
          }
          else {
            bVar19 = false;
          }
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          bVar19 = true;
          local_3c = L'\xffffffff';
          if (local_40 != (int *)0x0) goto LAB_41d16632;
        }
        bVar17 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar17) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar4 = *(int *)param_5[2];
          }
          else {
            iVar4 = (**(code **)(*param_5 + 0x24))();
          }
          bVar17 = iVar4 == -1;
          if (bVar17) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar17 == bVar19) {
          uVar8 = uVar3;
          uVar15 = 1;
          goto LAB_41d16670;
        }
        __c = local_3c;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c != L'\xffffffff') goto LAB_41d165ae;
          local_40 = (int *)0x0;
          if (local_54 < 0xb) goto LAB_41d1682e;
LAB_41d167dc:
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar15 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41d1682e;
            uVar15 = __c + L'\xffffffc9';
          }
          goto LAB_41d165c6;
        }
      } while( true );
    }
    local_78 = 0;
    uVar8 = 0;
    local_6c = uVar14;
  }
  else {
    if (uVar3 == 0) {
      local_78 = 0;
LAB_41d16880:
      uVar8 = (uint)*(byte *)(iVar2 + 0x10);
      if ((uVar8 == 0) || (*(wchar_t *)(iVar2 + 0x28) != __c)) {
        if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
           (pwVar5 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,local_54), pwVar5 == (wchar_t *)0x0))
        goto LAB_41d1682e;
        iVar4 = (int)pwVar5 - (iVar2 + 0xcc);
        uVar15 = iVar4 >> 2;
        if (0x3c < iVar4) {
          uVar15 = uVar15 - 6;
        }
        bVar19 = local_78._4_4_ <= uVar7;
        if (uVar7 == local_78._4_4_) {
          bVar19 = (uint)local_78 <= (uint)uVar22;
        }
        if (bVar19) {
          iVar11 = iVar11 + 1;
          lVar1 = (uVar21 & 0xffffffff) * (local_78 & 0xffffffff);
          uVar8 = (uint)lVar1;
          uVar10 = ~((int)uVar15 >> 0x1f);
          uVar13 = (int)((ulonglong)lVar1 >> 0x20) +
                   (uint)local_78 * iVar9 + iVar20 * local_78._4_4_;
          bVar19 = uVar13 <= uVar10;
          if (uVar10 == uVar13) {
            bVar19 = uVar8 <= ~uVar15;
          }
          if (!bVar19) {
            local_6c = local_6c | 1;
          }
          local_78 = CONCAT44(((int)uVar15 >> 0x1f) + uVar13 + CARRY4(uVar15,uVar8),uVar15 + uVar8);
          local_6c = local_6c & 0xff;
        }
        else {
          local_6c = uVar14;
        }
      }
      else {
        if (iVar11 == 0) {
          uVar15 = 0;
          goto LAB_41d16670;
        }
        iVar4 = *(int *)(local_2c[0] + -0xc);
        uVar15 = iVar4 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar15) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar15);
        }
        *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)iVar11;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          iVar11 = 0;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar15;
          iVar11 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar4 + 0xd] = 0;
        }
      }
      uVar13 = uVar14;
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
LAB_41d16916:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar4 = *(int *)local_40[2];
        }
        else {
          iVar4 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar4 == -1) {
          local_40 = (int *)0x0;
        }
        else {
          uVar13 = 0;
        }
      }
      else {
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d16916;
      }
      uVar15 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar15 = 0;
      }
      uVar10 = (uint)(param_6 == -1);
      if (uVar15 != 0) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar4 = *(int *)param_5[2];
        }
        else {
          iVar4 = (**(code **)(*param_5 + 0x24))();
        }
        uVar10 = 0;
        if (iVar4 == -1) {
          param_5 = (int *)0x0;
          uVar10 = uVar15;
        }
      }
      uVar8 = uVar3;
      uVar15 = uVar14;
      if (uVar13 == uVar10) goto LAB_41d16670;
      __c = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          __c = *(wchar_t *)local_40[2];
        }
        else {
          __c = (**(code **)(*local_40 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      goto LAB_41d16880;
    }
    uVar8 = 0;
    local_6c = 0;
    local_78 = 0;
  }
LAB_41d16670:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar18 = (bool)(bVar18 ^ 1);
    if (iVar11 != 0) {
      bVar18 = false;
    }
    if (!bVar18) goto LAB_41d1668c;
LAB_41d16720:
    uVar22 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar11);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar18 = (bool)(bVar18 ^ 1);
    if (iVar11 != 0) {
      bVar18 = false;
    }
    if ((bVar18) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_41d16720;
LAB_41d1668c:
    if (uVar8 != 0) goto LAB_41d16720;
    if (local_6c == 0) {
      if (bVar16) {
        local_78 = CONCAT44(-local_78._4_4_ - (uint)((uint)local_78 != 0),-(uint)local_78);
      }
      *(uint *)param_9 = (uint)local_78;
      *(uint *)((int)param_9 + 4) = local_78._4_4_;
      goto LAB_41d166b8;
    }
    uVar22 = 0xff;
  }
  *param_9 = uVar22;
  *param_8 = 4;
LAB_41d166b8:
  if (uVar15 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
LAB_41d1682e:
  uVar8 = uVar3;
  uVar15 = 0;
  goto LAB_41d16670;
}
