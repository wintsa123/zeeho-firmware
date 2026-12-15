// 功能：实现 _M_extract_float：查询、读取或获取所需数据；调用 operator、equal、_M_get、std::string::push_back、std::string::reserve，操作全局量 LAB_002778ea、LAB_002778c2，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_float
// 地址：0x27758c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_float(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,undefined4 *param_8,string *param_9)

{
  uint uVar1;
  string *this;
  int iVar2;
  uint uVar3;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *piVar4;
  int iVar5;
  wchar_t wVar6;
  wchar_t *pwVar7;
  char cVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  wchar_t wVar13;
  bool bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *local_40;
  int local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  this = param_9;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar3 == 0) {
    wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    if (*(wchar_t *)(iVar2 + 0xc0) == wVar6) {
      cVar8 = *(char *)(iVar2 + 0x10);
    }
    else {
      cVar8 = *(char *)(iVar2 + 0x10);
      if (*(wchar_t *)(iVar2 + 0xbc) != wVar6) goto LAB_002778ea;
    }
    if (((cVar8 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == wVar6)) ||
       (*(wchar_t *)(iVar2 + 0x24) == wVar6)) {
LAB_002778ea:
      uVar15 = 0;
      iVar17 = 0;
      do {
        if ((cVar8 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == wVar6)) goto LAB_002778c2;
        if ((*(wchar_t *)(iVar2 + 0x24) == wVar6) ||
           (wVar13 = *(wchar_t *)(iVar2 + 0xcc), wVar13 != wVar6)) {
          uVar16 = uVar3;
          goto LAB_002775ca;
        }
        if (uVar15 == 0) {
          std::string::push_back(this,'0');
        }
        iVar17 = iVar17 + 1;
        wVar6 = wVar13;
        if (local_40 == (int *)0x0) {
LAB_0027795c:
          if (param_5 == (int *)0x0) {
            cVar8 = *(char *)(iVar2 + 0x10);
            uVar15 = 1;
            uVar16 = 1;
            goto LAB_002775ca;
          }
          if (param_6 == -1) {
            bVar14 = true;
            goto LAB_00277984;
          }
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = -1;
            if (local_40 == (int *)0x0) goto LAB_0027795c;
          }
          local_3c = -1;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar5 = *(int *)local_40[2];
          }
          else {
            iVar5 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar5 == -1) {
            local_40 = (int *)0x0;
            goto LAB_0027795c;
          }
          local_3c = iVar5;
          if (param_5 != (int *)0x0) {
            if (param_6 != -1) goto LAB_00277940;
            bVar14 = false;
LAB_00277984:
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar5 = *(int *)param_5[2];
            }
            else {
              iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar5 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar5;
            }
            if (bVar14 == (iVar5 == -1)) goto LAB_00277940;
          }
        }
        uVar15 = 1;
        wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        cVar8 = *(char *)(iVar2 + 0x10);
      } while( true );
    }
    if (*(wchar_t *)(iVar2 + 0xc0) == wVar6) {
      cVar8 = '+';
    }
    else {
      cVar8 = '-';
    }
    std::string::push_back(this,cVar8);
    piVar4 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
             istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    uVar16 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                       (piVar4,(istreambuf_iterator *)&param_5);
    if (uVar16 == 0) {
      wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      cVar8 = *(char *)(iVar2 + 0x10);
      goto LAB_002778ea;
    }
    uVar15 = 0;
    iVar17 = 0;
    cVar8 = *(char *)(iVar2 + 0x10);
  }
  else {
    cVar8 = *(char *)(iVar2 + 0x10);
    iVar17 = 0;
    uVar15 = 0;
    wVar6 = L'\0';
    uVar16 = uVar3;
  }
  goto LAB_002775ca;
code_r0x00277644:
  if (*(wchar_t *)(iVar2 + 0xbc) == wVar6) {
    cVar8 = '-';
LAB_002776b8:
    std::string::push_back(this,cVar8);
LAB_00277664:
    piVar4 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
             istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      (piVar4,(istreambuf_iterator *)&param_5);
    if (iVar5 != 0) goto LAB_00277672;
    wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
  }
  goto joined_r0x002775f6;
LAB_002779b6:
  iVar5 = *(int *)(local_2c[0] + -0xc);
LAB_002779bc:
  iVar17 = local_2c[0];
  if (iVar5 == 0) goto LAB_0027769a;
  goto LAB_00277688;
LAB_00277940:
  uVar15 = 1;
  cVar8 = *(char *)(iVar2 + 0x10);
  uVar16 = 1;
LAB_002775ca:
  local_2c[0] = 0x375b94;
  uVar3 = uVar16;
  if (cVar8 != '\0') {
LAB_002778c2:
    local_2c[0] = 0x375b94;
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar10 = (uint)*(byte *)(iVar2 + 0x124);
  uVar16 = uVar3;
  if (uVar10 == 0) {
    if (uVar3 == 0) {
joined_r0x002775f6:
      if ((uint)(wVar6 + L'\xffffffd0') < 10) {
        std::string::push_back(this,(char)wVar6);
        uVar15 = 1;
        goto LAB_00277664;
      }
      if ((*(wchar_t *)(iVar2 + 0x24) == wVar6) && (((uVar3 | uVar16) & 0xff) == 0)) {
        std::string::push_back(this,'.');
        uVar16 = 0;
        uVar3 = 1;
        goto LAB_00277664;
      }
      if ((*(wchar_t *)(iVar2 + 0x104) == wVar6) || (*(wchar_t *)(iVar2 + 0x11c) == wVar6)) {
        uVar15 = uVar15 & (uVar16 ^ 1);
        if (uVar15 != 0) {
          std::string::push_back(this,'e');
          piVar4 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                   istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            (piVar4,(istreambuf_iterator *)&param_5);
          if (iVar5 == 0) {
            wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
            uVar16 = uVar15;
            if (*(wchar_t *)(iVar2 + 0xc0) != wVar6) goto code_r0x00277644;
            cVar8 = '+';
            goto LAB_002776b8;
          }
          goto LAB_002779b6;
        }
      }
      goto LAB_00277672;
    }
LAB_00277a34:
    cVar8 = (char)iVar17;
    iVar17 = local_2c[0];
    if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_0027769a;
LAB_00277a40:
    std::string::push_back((string *)local_2c,cVar8);
  }
  else {
    if (uVar3 != 0) goto LAB_00277a34;
    uVar11 = (uint)*(byte *)(iVar2 + 0x10);
LAB_002776f6:
    cVar8 = (char)iVar17;
    if ((uVar11 != 0) && (*(wchar_t *)(iVar2 + 0x28) == wVar6)) {
      if (((uVar3 | uVar16) & 0xff) != 0) goto LAB_002779b6;
      if (iVar17 == 0) {
        DataMemoryBarrier(0x1b);
        iVar17 = 0;
        if (*(int *)(*(int *)this + -4) < 1) {
          puVar12 = *(undefined1 **)this;
          if (puVar12 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
            *(undefined4 *)(puVar12 + -4) = 0;
            *(undefined4 *)(puVar12 + -0xc) = 0;
            *puVar12 = 0;
          }
        }
        else {
          if ((undefined1 *)(*(int *)this + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            FUN_002716b8((undefined1 *)(*(int *)this + -0xc),auStack_30);
          }
          *(undefined4 *)this = 0x375b94;
        }
        goto LAB_00277a34;
      }
      std::string::push_back((string *)local_2c,cVar8);
      uVar16 = 0;
      iVar17 = 0;
      uVar3 = 0;
LAB_0027772a:
      if (local_40 == (int *)0x0) {
LAB_002777a4:
        if (param_5 == (int *)0x0) goto LAB_00277672;
        if (param_6 == -1) {
          piVar9 = (int *)param_5[2];
          uVar11 = uVar10;
          if (piVar9 < (int *)param_5[3]) goto LAB_0027776c;
LAB_002777ba:
          iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
LAB_0027776e:
          if (iVar5 == -1) {
            param_5 = (int *)0x0;
            uVar1 = uVar10;
          }
          else {
            uVar1 = 0;
            param_6 = iVar5;
          }
          if (uVar11 == uVar1) goto LAB_00277672;
        }
      }
      else {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_002777a4;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar5 = *(int *)local_40[2];
        }
        else {
          iVar5 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar5 == -1) {
          local_40 = (int *)0x0;
          goto LAB_002777a4;
        }
        local_3c = iVar5;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            piVar9 = (int *)param_5[2];
            uVar11 = 0;
            if ((int *)param_5[3] <= piVar9) goto LAB_002777ba;
LAB_0027776c:
            iVar5 = *piVar9;
            goto LAB_0027776e;
          }
          goto LAB_00277672;
        }
      }
      wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      uVar11 = (uint)*(byte *)(iVar2 + 0x10);
      goto LAB_002776f6;
    }
    if (*(wchar_t *)(iVar2 + 0x24) == wVar6) {
      iVar5 = *(int *)(local_2c[0] + -0xc);
      if (((uVar3 | uVar16) & 0xff) != 0) goto LAB_002779bc;
      if (iVar5 != 0) {
        std::string::push_back((string *)local_2c,cVar8);
      }
      std::string::push_back(this,'.');
      uVar16 = 0;
      uVar3 = uVar10;
      goto LAB_0027772a;
    }
    pwVar7 = wmemchr((wchar_t *)(iVar2 + 0xcc),wVar6,10);
    if (pwVar7 != (wchar_t *)0x0) {
      std::string::push_back(this,(char)((int)pwVar7 - (iVar2 + 0xcc) >> 2) + '0');
      iVar17 = iVar17 + 1;
      uVar15 = uVar10;
      goto LAB_0027772a;
    }
    if ((*(wchar_t *)(iVar2 + 0x104) == wVar6) || (*(wchar_t *)(iVar2 + 0x11c) == wVar6)) {
      uVar15 = uVar15 & (uVar16 ^ 1);
      iVar5 = *(int *)(local_2c[0] + -0xc);
      if (uVar15 == 0) goto LAB_00277678;
      uVar16 = uVar3;
      if (iVar5 == 0) {
        uVar16 = uVar3 | 1;
      }
      if (uVar16 == 0) {
        std::string::push_back((string *)local_2c,cVar8);
      }
      std::string::push_back(this,'e');
      piVar4 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        (piVar4,(istreambuf_iterator *)&param_5);
      if (iVar5 != 0) goto LAB_002779b6;
      wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      uVar11 = (uint)*(byte *)(iVar2 + 0x10);
      uVar16 = uVar15;
      if ((*(wchar_t *)(iVar2 + 0xc0) == wVar6) || (*(wchar_t *)(iVar2 + 0xbc) == wVar6)) {
        if ((uVar11 != 0) && (*(wchar_t *)(iVar2 + 0x28) == wVar6)) {
          uVar15 = uVar11;
          uVar16 = uVar11;
          goto LAB_002776f6;
        }
        if (*(wchar_t *)(iVar2 + 0x24) != wVar6) {
          if (*(wchar_t *)(iVar2 + 0xc0) == wVar6) {
            cVar8 = '+';
          }
          else {
            cVar8 = '-';
          }
          std::string::push_back(this,cVar8);
          goto LAB_0027772a;
        }
      }
      goto LAB_002776f6;
    }
LAB_00277672:
    iVar5 = *(int *)(local_2c[0] + -0xc);
LAB_00277678:
    cVar8 = (char)iVar17;
    iVar17 = local_2c[0];
    if (iVar5 == 0) goto LAB_0027769a;
    if (((uVar3 | uVar16) & 0xff) == 0) goto LAB_00277a40;
  }
LAB_00277688:
  iVar17 = local_2c[0];
  iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
  if (iVar2 == 0) {
    *param_8 = 4;
  }
LAB_0027769a:
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(iVar17 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8((undefined1 *)(iVar17 + -0xc),auStack_30);
  return param_1;
}
