// 功能：实现 _M_extract_int[abi:cxx11]<long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_003281c8、LAB_…
// 名称：_M_extract_int[abi:cxx11]<long>
// 地址：0x24e88c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  wchar_t wVar4;
  uint uVar5;
  wchar_t wVar6;
  wchar_t *pwVar7;
  int iVar8;
  __numpunct_cache<wchar_t> *this;
  bool bVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_68;
  int *local_48;
  wchar_t local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_7c = param_6;
  local_48 = param_3;
  local_44 = param_4;
  uVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar17 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar14 = *(int *)(iVar17 + uVar3 * 4);
  if (iVar14 == 0) {
    this = operator_new(0x128);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_003281c8;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    this[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar3);
    iVar14 = *(int *)(iVar17 + uVar3 * 4);
  }
  uVar3 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    uVar16 = 8;
  }
  else if (uVar3 == 8) {
    uVar16 = 0x10;
  }
  else {
    uVar16 = 10;
  }
  if (local_48 == (int *)0x0) {
LAB_0024e9d6:
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        bVar15 = true;
LAB_0024e8fa:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_7c = *(int *)param_5[2];
        }
        else {
          local_7c = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_7c == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_7c == -1) == bVar15) goto LAB_0024e9dc;
      }
LAB_0024e918:
      wVar6 = L'\xffffffff';
      if (local_48 != (int *)0x0) {
        wVar6 = local_44;
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar6 = *(wchar_t *)local_48[2];
          }
          else {
            wVar6 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar6 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar6;
          }
        }
      }
      goto LAB_0024e92c;
    }
LAB_0024e9dc:
    uVar3 = 1;
    bVar15 = false;
    bVar20 = false;
    cVar11 = *(char *)(iVar14 + 0x10);
    wVar6 = L'\0';
    iVar17 = 0;
LAB_0024e9ec:
    if (uVar16 == 0x10) goto LAB_0024e9cc;
LAB_0024e9f0:
    local_74 = uVar16;
  }
  else {
    if (local_44 == L'\xffffffff') {
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar6 = *(wchar_t *)local_48[2];
      }
      else {
        wVar6 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar6 == L'\xffffffff') {
        local_48 = (int *)0x0;
        goto LAB_0024e9d6;
      }
      local_44 = wVar6;
      if (param_5 != (int *)0x0) goto LAB_0024e8f2;
      goto LAB_0024e918;
    }
    if (param_5 != (int *)0x0) {
LAB_0024e8f2:
      if (param_6 == -1) {
        bVar15 = false;
        goto LAB_0024e8fa;
      }
      goto LAB_0024e9dc;
    }
    wVar6 = local_44;
LAB_0024e92c:
    cVar11 = *(char *)(iVar14 + 0x10);
    bVar20 = *(wchar_t *)(iVar14 + 0xbc) == wVar6;
    if ((!bVar20) && (*(wchar_t *)(iVar14 + 0xc0) != wVar6)) {
      bVar20 = false;
LAB_0024ecf4:
      iVar17 = 0;
      bVar15 = false;
LAB_0024ecfe:
      do {
        if (((cVar11 != '\0') && (*(wchar_t *)(iVar14 + 0x28) == wVar6)) ||
           (*(wchar_t *)(iVar14 + 0x24) == wVar6)) break;
        if (*(wchar_t *)(iVar14 + 0xcc) != wVar6) {
          if (bVar15) {
LAB_0024ed18:
            if ((*(wchar_t *)(iVar14 + 0xc4) == wVar6) || (*(wchar_t *)(iVar14 + 200) == wVar6)) {
              if (uVar3 != 0 && uVar16 != 0x10) {
                uVar3 = 0;
                bVar15 = true;
                goto LAB_0024e9f0;
              }
              iVar17 = 0;
              uVar16 = 0x10;
              bVar15 = false;
LAB_0024ed44:
              if (local_48 == (int *)0x0) goto LAB_0024edbe;
LAB_0024ed4a:
              if ((uint)local_48[2] < (uint)local_48[3]) {
                local_48[2] = local_48[2] + 4;
              }
              else {
                (**(code **)(*local_48 + 0x28))();
                local_44 = L'\xffffffff';
                if (local_48 == (int *)0x0) goto LAB_0024edbe;
              }
              local_44 = L'\xffffffff';
              if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                wVar4 = *(wchar_t *)local_48[2];
              }
              else {
                wVar4 = (**(code **)(*local_48 + 0x24))();
              }
              if (wVar4 == L'\xffffffff') {
                local_48 = (int *)0x0;
                goto LAB_0024edbe;
              }
              local_44 = wVar4;
              if (param_5 == (int *)0x0) goto LAB_0024edcc;
              if (local_7c == -1) {
                bVar9 = false;
                goto LAB_0024edf0;
              }
LAB_0024ed7c:
              uVar3 = 1;
              cVar11 = *(char *)(iVar14 + 0x10);
            }
            else {
              bVar15 = true;
              uVar3 = 0;
            }
            goto LAB_0024e9ec;
          }
          break;
        }
        bVar9 = (bool)(bVar15 ^ 1);
        if (uVar16 == 10) {
          bVar9 = true;
        }
        if (!bVar9) goto LAB_0024ed18;
        bVar15 = uVar3 == 0 || uVar16 == 8;
        if (uVar3 != 0 && uVar16 != 8) {
          iVar17 = iVar17 + 1;
          bVar15 = bVar9;
          goto LAB_0024ed44;
        }
        iVar17 = 0;
        uVar16 = 8;
        if (local_48 != (int *)0x0) goto LAB_0024ed4a;
LAB_0024edbe:
        if (param_5 == (int *)0x0) goto LAB_0024ed7c;
        if (local_7c == -1) {
          bVar9 = true;
LAB_0024edf0:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            local_7c = *(int *)param_5[2];
          }
          else {
            local_7c = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (local_7c == -1) {
            param_5 = (int *)0x0;
          }
          if ((local_7c == -1) == bVar9) goto LAB_0024ed7c;
        }
LAB_0024edcc:
        wVar6 = L'\xffffffff';
        if (local_48 != (int *)0x0) {
          wVar6 = local_44;
          if (local_44 == L'\xffffffff') {
            if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
              wVar6 = *(wchar_t *)local_48[2];
            }
            else {
              wVar6 = (**(code **)(*local_48 + 0x24))();
            }
            if (wVar6 == L'\xffffffff') {
              local_48 = (int *)0x0;
            }
            else {
              local_44 = wVar6;
            }
          }
        }
        cVar11 = *(char *)(iVar14 + 0x10);
      } while (bVar15);
      uVar3 = 0;
      goto LAB_0024e9ec;
    }
    if (((cVar11 != '\0') && (*(wchar_t *)(iVar14 + 0x28) == wVar6)) ||
       (*(wchar_t *)(iVar14 + 0x24) == wVar6)) goto LAB_0024ecf4;
    if (local_48 == (int *)0x0) {
LAB_0024f01e:
      if (param_5 == (int *)0x0) {
        cVar11 = *(char *)(iVar14 + 0x10);
        uVar3 = 1;
        bVar15 = false;
        iVar17 = 0;
        goto LAB_0024e9ec;
      }
      if (local_7c == -1) {
        bVar15 = true;
LAB_0024e99c:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_7c = *(int *)param_5[2];
        }
        else {
          local_7c = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_7c == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_7c == -1) == bVar15) goto LAB_0024e9bc;
      }
LAB_0024f030:
      iVar17 = 0;
      wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      bVar15 = false;
      cVar11 = *(char *)(iVar14 + 0x10);
      goto LAB_0024ecfe;
    }
    if ((uint)local_48[2] < (uint)local_48[3]) {
      local_48[2] = local_48[2] + 4;
    }
    else {
      (**(code **)(*local_48 + 0x28))();
      local_44 = L'\xffffffff';
      if (local_48 == (int *)0x0) goto LAB_0024f01e;
    }
    local_44 = L'\xffffffff';
    if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
      wVar4 = *(wchar_t *)local_48[2];
    }
    else {
      wVar4 = (**(code **)(*local_48 + 0x24))();
    }
    if (wVar4 == L'\xffffffff') {
      local_48 = (int *)0x0;
      goto LAB_0024f01e;
    }
    local_44 = wVar4;
    if (param_5 == (int *)0x0) goto LAB_0024f030;
    if (local_7c == -1) {
      bVar15 = false;
      goto LAB_0024e99c;
    }
LAB_0024e9bc:
    iVar17 = 0;
    cVar11 = *(char *)(iVar14 + 0x10);
    bVar15 = false;
    uVar3 = 1;
    if (uVar16 != 0x10) goto LAB_0024e9f0;
LAB_0024e9cc:
    local_74 = 0x16;
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar11 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar20) {
    iVar12 = -0x80000000;
  }
  else {
    iVar12 = 0x7fffffff;
  }
  uVar5 = __aeabi_uidiv(iVar12,uVar16);
  local_68 = (uint)*(byte *)(iVar14 + 0x124);
  uVar19 = uVar3;
  local_78 = uVar3;
  if (local_68 == 0) {
    if (uVar3 == 0) {
LAB_0024ea44:
      if (local_74 < 0xb) {
        if (((uint)wVar6 < 0x30) || ((uint)(local_74 + L'0') <= (uint)wVar6)) goto LAB_0024ef64;
        uVar18 = wVar6 + L'\xffffffd0';
      }
      else {
        uVar18 = wVar6 + L'\xffffffd0';
        if (9 < uVar18) {
          if ((uint)(wVar6 + L'\xffffff9f') < 6) {
            uVar18 = wVar6 + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(wVar6 + L'\xffffffbf')) goto LAB_0024ef64;
            uVar18 = wVar6 + L'\xffffffc9';
          }
        }
      }
      if (uVar5 < uVar19) {
        local_78 = 1;
      }
      else {
        iVar17 = iVar17 + 1;
        if (iVar12 - uVar18 < uVar19 * uVar16) {
          local_78 = 1;
        }
        uVar19 = uVar18 + uVar19 * uVar16;
      }
      if (local_48 == (int *)0x0) {
LAB_0024ee94:
        if (param_5 == (int *)0x0) goto LAB_0024eacc;
        if (local_7c == -1) {
          bVar9 = true;
LAB_0024eedc:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            local_7c = *(int *)param_5[2];
          }
          else {
            local_7c = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (local_7c == -1) {
            param_5 = (int *)0x0;
          }
          if ((local_7c == -1) == bVar9) goto LAB_0024eacc;
        }
LAB_0024eea6:
        if (local_48 == (int *)0x0) {
          wVar6 = L'\xffffffff';
        }
        else {
          wVar6 = local_44;
          if (local_44 == L'\xffffffff') {
            if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
              wVar6 = *(wchar_t *)local_48[2];
            }
            else {
              wVar6 = (**(code **)(*local_48 + 0x24))();
            }
            if (wVar6 == L'\xffffffff') {
              local_48 = (int *)0x0;
            }
            else {
              local_44 = wVar6;
            }
          }
        }
        goto LAB_0024ea44;
      }
      if ((uint)local_48[2] < (uint)local_48[3]) {
        local_48[2] = local_48[2] + 4;
      }
      else {
        (**(code **)(*local_48 + 0x28))();
        local_44 = L'\xffffffff';
        if (local_48 == (int *)0x0) goto LAB_0024ee94;
      }
      local_44 = L'\xffffffff';
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar6 = *(wchar_t *)local_48[2];
      }
      else {
        wVar6 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar6 == L'\xffffffff') {
        local_48 = (int *)0x0;
        goto LAB_0024ee94;
      }
      local_44 = wVar6;
      if (param_5 == (int *)0x0) goto LAB_0024eea6;
      if (local_7c == -1) {
        bVar9 = false;
        goto LAB_0024eedc;
      }
LAB_0024eacc:
      local_68 = 1;
      uVar18 = uVar3;
    }
    else {
      uVar19 = 0;
      uVar18 = 0;
      local_78 = local_68;
      local_68 = uVar3;
    }
    goto LAB_0024ead6;
  }
  if (uVar3 != 0) {
    uVar19 = 0;
    local_78 = 0;
    uVar18 = 0;
    local_68 = uVar3;
    goto LAB_0024ead6;
  }
LAB_0024eb2e:
  uVar1 = local_3c;
  uVar18 = (uint)*(byte *)(iVar14 + 0x10);
  if ((uVar18 == 0) || (*(wchar_t *)(iVar14 + 0x28) != wVar6)) {
    if (wVar6 == *(wchar_t *)(iVar14 + 0x24)) goto LAB_0024ef64;
    pwVar7 = wmemchr((wchar_t *)(iVar14 + 0xcc),wVar6,local_74);
    if (pwVar7 == (wchar_t *)0x0) {
      uVar18 = uVar3;
      local_68 = 0;
      goto LAB_0024ead6;
    }
    iVar8 = (int)pwVar7 - (iVar14 + 0xcc);
    iVar13 = iVar8 >> 2;
    if (0x3c < iVar8) {
      iVar13 = iVar13 + -6;
    }
    if (uVar19 <= uVar5) {
      bVar2 = (byte)local_78;
      iVar17 = iVar17 + 1;
      if ((uint)(iVar12 - iVar13) < uVar19 * uVar16) {
        bVar2 = bVar2 | 1;
      }
      uVar19 = iVar13 + uVar19 * uVar16;
      local_78 = (uint)bVar2;
      goto LAB_0024eb82;
    }
    local_78 = local_68;
    if (local_48 != (int *)0x0) goto LAB_0024eb88;
LAB_0024ec62:
    if (param_5 == (int *)0x0) goto LAB_0024ebbe;
    if (local_7c == -1) {
      uVar18 = local_68;
LAB_0024ec72:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        local_7c = *(int *)param_5[2];
      }
      else {
        local_7c = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (local_7c == -1) {
        param_5 = (int *)0x0;
      }
      if ((local_7c == -1) == uVar18) goto LAB_0024ebbe;
    }
LAB_0024ec90:
    if (local_48 == (int *)0x0) {
      wVar6 = L'\xffffffff';
    }
    else {
      wVar6 = local_44;
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar6 = *(wchar_t *)local_48[2];
        }
        else {
          wVar6 = (**(code **)(*local_48 + 0x24))();
        }
        if (wVar6 == L'\xffffffff') {
          local_48 = (int *)0x0;
        }
        else {
          local_44 = wVar6;
        }
      }
    }
    goto LAB_0024eb2e;
  }
  if (iVar17 == 0) {
    local_68 = 0;
    goto LAB_0024ead6;
  }
  uVar18 = local_3c + 1;
  if (local_40 == local_38) {
    uVar10 = 0xf;
  }
  else {
    uVar10 = local_38[0];
  }
  if (uVar10 < uVar18) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(char *)((int)local_40 + uVar1) = (char)iVar17;
  iVar17 = 0;
  *(undefined1 *)((int)local_40 + uVar18) = 0;
  local_3c = uVar18;
LAB_0024eb82:
  if (local_48 == (int *)0x0) goto LAB_0024ec62;
LAB_0024eb88:
  if ((uint)local_48[2] < (uint)local_48[3]) {
    local_48[2] = local_48[2] + 4;
  }
  else {
    (**(code **)(*local_48 + 0x28))();
    local_44 = L'\xffffffff';
    if (local_48 == (int *)0x0) goto LAB_0024ec62;
  }
  local_44 = L'\xffffffff';
  if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
    wVar6 = *(wchar_t *)local_48[2];
  }
  else {
    wVar6 = (**(code **)(*local_48 + 0x24))();
  }
  if (wVar6 == L'\xffffffff') {
    local_48 = (int *)0x0;
    goto LAB_0024ec62;
  }
  local_44 = wVar6;
  if (param_5 == (int *)0x0) goto LAB_0024ec90;
  if (local_7c == -1) {
    uVar18 = 0;
    goto LAB_0024ec72;
  }
LAB_0024ebbe:
  if (local_3c != 0) goto LAB_0024ebc8;
LAB_0024eadc:
  bVar15 = (bool)(bVar15 ^ 1);
  if (iVar17 != 0) {
    bVar15 = false;
  }
  if (!bVar15) {
LAB_0024eaf2:
    if (uVar3 == 0) {
      if (local_78 == 0) {
        if (bVar20) {
          uVar19 = -uVar19;
        }
        *param_9 = uVar19;
      }
      else {
        if (bVar20) {
          *param_9 = 0x80000000;
        }
        else {
          *param_9 = 0x7fffffff;
        }
        *param_8 = 4;
      }
      goto LAB_0024ec28;
    }
  }
LAB_0024ec1c:
  *param_9 = 0;
  *param_8 = 4;
LAB_0024ec28:
  if (local_68 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_48;
  param_1[1] = local_44;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_0024ef64:
  local_68 = 0;
  uVar18 = uVar3;
LAB_0024ead6:
  uVar3 = uVar18;
  if (local_3c == 0) goto LAB_0024eadc;
LAB_0024ebc8:
  uVar16 = local_3c;
  uVar5 = local_3c + 1;
  if (local_40 == local_38) {
    uVar18 = 0xf;
  }
  else {
    uVar18 = local_38[0];
  }
  if (uVar18 < uVar5) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(char *)((int)local_40 + uVar16) = (char)iVar17;
  *(undefined1 *)((int)local_40 + uVar5) = 0;
  local_3c = uVar5;
  iVar14 = __verify_grouping(*(char **)(iVar14 + 8),*(uint *)(iVar14 + 0xc),(string *)&local_40);
  if (iVar14 == 0) {
    *param_8 = 4;
  }
  bVar15 = (bool)(bVar15 ^ 1);
  if (iVar17 != 0) {
    bVar15 = false;
  }
  if ((!bVar15) || (local_3c != 0)) goto LAB_0024eaf2;
  goto LAB_0024ec1c;
}
