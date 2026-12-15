// 功能：实现 _M_extract_int<long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<long long>、std::char_traits<wchar_t>>>:: _M_extract_int<long_long>、operator、equal、_M_get，操作全局量 LAB_00279c34、LAB_0027a1b4，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<long_long>
// 地址：0x279be4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  wchar_t __c;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *piVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  uint local_88;
  uint local_84;
  uint local_78;
  uint local_70;
  uint uStack_6c;
  uint local_60;
  uint local_5c;
  int local_50;
  int *local_40;
  int local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar10 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar1 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar11 = *(uint *)(iVar10 + 0xc) & 0x4a;
  if (uVar11 == 0x40) {
    uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    local_78 = 8;
    if (uVar2 == 0) goto LAB_00279c34;
LAB_0027a1b4:
    __c = L'\0';
    cVar8 = *(char *)(iVar1 + 0x10);
    iVar10 = 0;
    bVar15 = false;
    bVar13 = false;
    goto LAB_00279c8e;
  }
  if (uVar11 != 8) {
    local_78 = 10;
    uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar2 != 0) goto LAB_0027a1b4;
LAB_00279c34:
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    bVar13 = *(wchar_t *)(iVar1 + 0xbc) == __c;
    if (bVar13) {
      cVar8 = *(char *)(iVar1 + 0x10);
LAB_00279c5c:
      if (((cVar8 == '\0') || (*(wchar_t *)(iVar1 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar1 + 0x24) != __c)) {
        piVar3 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                 istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (piVar3,(istreambuf_iterator *)&param_5);
        if (uVar2 == 0) {
          iVar10 = 0;
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          bVar15 = false;
          cVar8 = *(char *)(iVar1 + 0x10);
          goto LAB_00279e00;
        }
        cVar8 = *(char *)(iVar1 + 0x10);
        iVar10 = 0;
        bVar15 = false;
        goto joined_r0x00279e98;
      }
    }
    else {
      cVar8 = *(char *)(iVar1 + 0x10);
      if (*(wchar_t *)(iVar1 + 0xc0) == __c) goto LAB_00279c5c;
    }
    iVar10 = 0;
    bVar15 = false;
LAB_00279e00:
    do {
      if (((cVar8 != '\0') && (*(wchar_t *)(iVar1 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar1 + 0x24) == __c)) {
LAB_0027a00a:
        uVar2 = 0;
        goto joined_r0x00279e98;
      }
      if (*(wchar_t *)(iVar1 + 0xcc) == __c) {
        bVar15 = (bool)(bVar15 ^ 1);
        if (local_78 == 10) {
          bVar15 = true;
        }
        if (!bVar15) goto LAB_00279e22;
        if (uVar11 == 0 || local_78 == 8) {
          bVar15 = true;
          iVar10 = 0;
          local_78 = 8;
        }
        else {
          iVar10 = iVar10 + 1;
        }
      }
      else {
        if (!bVar15) goto LAB_0027a00a;
LAB_00279e22:
        if ((*(wchar_t *)(iVar1 + 0xc4) != __c) && (*(wchar_t *)(iVar1 + 200) != __c)) {
          uVar2 = 0;
          bVar15 = true;
          goto joined_r0x00279e98;
        }
        if (uVar11 != 0 && local_78 != 0x10) {
          uVar2 = 0;
          bVar15 = true;
          goto LAB_00279c8e;
        }
        iVar10 = 0;
        local_78 = 0x10;
        bVar15 = false;
      }
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_00279f52;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar6 = *(int *)local_40[2];
        }
        else {
          iVar6 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar6 == -1) {
          local_40 = (int *)0x0;
          goto LAB_00279f52;
        }
        local_3c = iVar6;
        if (param_5 == (int *)0x0) goto LAB_00279f62;
        if (param_6 == -1) {
          bVar12 = false;
          goto LAB_00279fac;
        }
LAB_00279e8e:
        cVar8 = *(char *)(iVar1 + 0x10);
        uVar2 = 1;
        goto joined_r0x00279e98;
      }
LAB_00279f52:
      if (param_5 == (int *)0x0) goto LAB_00279e8e;
      if (param_6 == -1) {
        bVar12 = true;
LAB_00279fac:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar6 = *(int *)param_5[2];
        }
        else {
          iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar6 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar6;
        }
        if ((iVar6 == -1) == bVar12) goto LAB_00279e8e;
      }
LAB_00279f62:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      if (!bVar15) goto LAB_0027a264;
      cVar8 = *(char *)(iVar1 + 0x10);
    } while( true );
  }
  uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  local_78 = 0x10;
  if (uVar4 == 0) goto LAB_00279c34;
  uVar2 = (uint)*(byte *)(iVar1 + 0x10);
  local_2c[0] = 0x375b94;
  if (uVar2 != 0) {
    __c = L'\0';
    local_78 = 0x10;
    iVar10 = 0;
    bVar15 = false;
    bVar13 = false;
    local_60 = 0x16;
    goto LAB_0027a1ce;
  }
  if (*(byte *)(iVar1 + 0x124) == 0) {
    local_88 = 0;
    local_84 = 0;
    iVar10 = 0;
    bVar15 = false;
    bVar13 = false;
    cVar8 = '\0';
    bVar12 = false;
    goto LAB_00279d7a;
  }
  local_60 = 0x16;
  uVar16 = 0x7ffffffffffffff;
  local_5c = 0xffffffff;
  local_50 = 0x7fffffff;
  local_78 = 0x10;
  __c = L'\0';
  bVar15 = false;
  bVar13 = false;
  iVar10 = 0;
  uVar4 = (uint)*(byte *)(iVar1 + 0x124);
LAB_0027a048:
  uStack_6c = (uint)((ulonglong)uVar16 >> 0x20);
  local_70 = (uint)uVar16;
  if (uVar4 == 0) {
    local_88 = 0;
    local_84 = 0;
    bVar12 = false;
LAB_0027a064:
    cVar8 = *(char *)(iVar1 + 0x10);
    if ((cVar8 == '\0') || (*(wchar_t *)(iVar1 + 0x28) != __c)) {
      if ((__c == *(wchar_t *)(iVar1 + 0x24)) ||
         (pwVar5 = wmemchr((wchar_t *)(iVar1 + 0xcc),__c,local_60), pwVar5 == (wchar_t *)0x0))
      goto LAB_0027a19e;
      iVar6 = (int)pwVar5 - (iVar1 + 0xcc);
      uVar11 = iVar6 >> 2;
      if (0x3c < iVar6) {
        uVar11 = uVar11 - 6;
      }
      bVar14 = local_84 <= uStack_6c;
      if (uStack_6c == local_84) {
        bVar14 = local_88 <= local_70;
      }
      if (bVar14) {
        iVar10 = iVar10 + 1;
        uVar2 = (uint)((ulonglong)local_88 * (ulonglong)local_78);
        uVar7 = (local_50 - ((int)uVar11 >> 0x1f)) - (uint)(local_5c < uVar11);
        uVar4 = (int)((ulonglong)local_88 * (ulonglong)local_78 >> 0x20) + local_78 * local_84;
        bVar14 = uVar4 <= uVar7;
        if (uVar7 == uVar4) {
          bVar14 = uVar2 <= local_5c - uVar11;
        }
        if (!bVar14) {
          bVar12 = true;
        }
        local_88 = uVar11 + uVar2;
        local_84 = ((int)uVar11 >> 0x1f) + uVar4 + (uint)CARRY4(uVar11,uVar2);
      }
      else {
        bVar12 = true;
      }
    }
    else {
      if (iVar10 == 0) {
        uVar4 = 0;
        goto LAB_00279d7a;
      }
      std::string::push_back((string *)local_2c,(char)iVar10);
      iVar10 = 0;
    }
    if (local_40 == (int *)0x0) {
LAB_0027a140:
      if (param_5 == (int *)0x0) goto LAB_0027a128;
      if (param_6 == -1) {
        bVar14 = true;
LAB_0027a15a:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar6 = *(int *)param_5[2];
        }
        else {
          iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar6 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar6;
        }
        if ((iVar6 == -1) == bVar14) goto LAB_0027a128;
      }
LAB_0027a14e:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      goto LAB_0027a064;
    }
    if ((uint)local_40[2] < (uint)local_40[3]) {
      local_40[2] = local_40[2] + 4;
    }
    else {
      (**(code **)(*local_40 + 0x28))();
      local_3c = -1;
      if (local_40 == (int *)0x0) goto LAB_0027a140;
    }
    local_3c = -1;
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar6 = *(int *)local_40[2];
    }
    else {
      iVar6 = (**(code **)(*local_40 + 0x24))();
    }
    if (iVar6 == -1) {
      local_40 = (int *)0x0;
      goto LAB_0027a140;
    }
    local_3c = iVar6;
    if (param_5 == (int *)0x0) goto LAB_0027a14e;
    if (param_6 == -1) {
      bVar14 = false;
      goto LAB_0027a15a;
    }
LAB_0027a128:
    uVar4 = 1;
    cVar8 = '\0';
  }
  else {
    cVar8 = '\0';
    bVar12 = false;
    local_88 = 0;
    local_84 = 0;
  }
  goto LAB_00279d7a;
LAB_0027a264:
  cVar8 = *(char *)(iVar1 + 0x10);
  uVar2 = 0;
joined_r0x00279e98:
  if (local_78 == 0x10) {
    local_60 = 0x16;
  }
  else {
LAB_00279c8e:
    local_60 = local_78;
  }
  local_2c[0] = 0x375b94;
  uVar4 = uVar2;
  if (cVar8 != '\0') {
LAB_0027a1ce:
    local_2c[0] = 0x375b94;
    std::string::reserve((string *)local_2c,0x20);
    uVar4 = uVar2;
  }
  if (bVar13) {
    local_5c = 0;
    local_50 = -0x80000000;
  }
  else {
    local_5c = 0xffffffff;
    local_50 = 0x7fffffff;
  }
  uVar16 = __aeabi_uldivmod(local_5c,local_50);
  uVar11 = (uint)((ulonglong)uVar16 >> 0x20);
  if (*(char *)(iVar1 + 0x124) != '\0') goto LAB_0027a048;
  if (uVar4 == 0) {
    local_88 = 0;
    local_84 = 0;
    bVar12 = false;
    while( true ) {
      if (local_60 < 0xb) {
        if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_0027a19e;
        uVar2 = __c + L'\xffffffd0';
      }
      else {
        uVar2 = __c + L'\xffffffd0';
        if (9 < uVar2) {
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar2 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_0027a19e;
            uVar2 = __c + L'\xffffffc9';
          }
        }
      }
      bVar14 = local_84 <= uVar11;
      if (uVar11 == local_84) {
        bVar14 = local_88 <= (uint)uVar16;
      }
      if (bVar14) {
        iVar10 = iVar10 + 1;
        uVar4 = (uint)((ulonglong)local_78 * (ulonglong)local_88);
        uVar9 = (local_50 - ((int)uVar2 >> 0x1f)) - (uint)(local_5c < uVar2);
        uVar7 = (int)((ulonglong)local_78 * (ulonglong)local_88 >> 0x20) + local_78 * local_84;
        bVar14 = uVar7 <= uVar9;
        if (uVar9 == uVar7) {
          bVar14 = uVar4 <= local_5c - uVar2;
        }
        if (!bVar14) {
          bVar12 = true;
        }
        local_88 = uVar2 + uVar4;
        local_84 = ((int)uVar2 >> 0x1f) + uVar7 + (uint)CARRY4(uVar2,uVar4);
      }
      else {
        bVar12 = true;
      }
      piVar3 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        (piVar3,(istreambuf_iterator *)&param_5);
      cVar8 = '\0';
      if (uVar4 != 0) break;
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    }
  }
  else {
    local_88 = 0;
    local_84 = 0;
    bVar12 = false;
    cVar8 = '\0';
  }
  goto LAB_00279d7a;
LAB_0027a19e:
  uVar4 = 0;
  cVar8 = '\0';
LAB_00279d7a:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar10 != 0) {
      bVar15 = false;
    }
    if (!bVar15) goto LAB_00279d9e;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar10);
    iVar1 = __verify_grouping(*(char **)(iVar1 + 8),*(uint *)(iVar1 + 0xc),(string *)local_2c);
    if (iVar1 == 0) {
      *param_8 = 4;
    }
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar10 != 0) {
      bVar15 = false;
    }
    if ((!bVar15) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_00279d9e:
      if (cVar8 == '\0') {
        if (bVar12) {
          if (bVar13) {
            *param_9 = 0;
            param_9[1] = 0x80000000;
          }
          else {
            *param_9 = 0xffffffff;
            param_9[1] = 0x7fffffff;
          }
          *param_8 = 4;
        }
        else {
          if (bVar13) {
            bVar15 = local_88 != 0;
            local_88 = -local_88;
            local_84 = -local_84 - (uint)bVar15;
          }
          *param_9 = local_88;
          param_9[1] = local_84;
        }
        goto LAB_00279dc8;
      }
    }
  }
  *param_9 = 0;
  param_9[1] = 0;
  *param_8 = 4;
LAB_00279dc8:
  if (uVar4 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
