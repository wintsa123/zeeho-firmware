// 功能：实现 _M_extract<true>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract<true>、std::istreambuf_iterator<char,std::char_traits<char>>>:: _M_extract<true>、use_facet<std::ctype<char>>、locale::id::_M_id、operator_new，操作全局量 PTR___…
// 名称：_M_extract<true>
// 地址：0x25bbfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<true>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::__cxx11::string&) const */

undefined4 *
std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract<true>(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                uint param_6,int param_7,uint *param_8,string *param_9)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  ctype *pcVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  uint uVar8;
  __moneypunct_cache<char,true> *this;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  locale *plVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  byte bVar19;
  byte bVar20;
  uint local_94;
  int local_70;
  int *local_68;
  uint local_64;
  char cStack_5d;
  undefined4 local_5c;
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  plVar15 = (locale *)(param_7 + 0x6c);
  local_68 = param_3;
  local_64 = param_4;
  pcVar4 = use_facet<std::ctype<char>>(plVar15);
  uVar5 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  iVar13 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar12 = *(int *)(iVar13 + uVar5 * 4);
  if (iVar12 == 0) {
    this = operator_new(0x44);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__moneypunct_cache<char,true>)0x0;
    this[0x11] = (__moneypunct_cache<char,true>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_00326530;
    this[0x12] = (__moneypunct_cache<char,true>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    this[0x43] = (__moneypunct_cache<char,true>)0x0;
    __moneypunct_cache<char,true>::_M_cache(this,plVar15);
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar5);
    iVar12 = *(int *)(iVar13 + uVar5 * 4);
  }
  bVar17 = 0;
  if ((*(int *)(iVar12 + 0x20) != 0) && (bVar17 = 0, *(int *)(iVar12 + 0x28) != 0)) {
    bVar17 = 1;
  }
  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_58 = local_50;
  if (*(char *)(iVar12 + 0x10) != '\0') {
    __cxx11::string::reserve((string *)&local_58,0x20);
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  __cxx11::string::reserve((string *)&local_40,0x20);
  local_5c = *(undefined4 *)(iVar12 + 0x34);
  bVar19 = 0;
  iVar14 = 1;
  iVar13 = 0;
  local_70 = 0;
  local_94 = 0;
  bVar2 = false;
LAB_0025bcac:
  switch(*(undefined1 *)((int)local_50 + iVar14 + -0xd)) {
  case 0:
switchD_0025bcba_caseD_0:
    bVar20 = 1;
    goto joined_r0x0025be4c;
  case 1:
    if (local_68 == (int *)0x0) {
LAB_0025c5c0:
      if (param_5 != (int *)0x0) {
        if (param_6 == 0xffffffff) {
          iVar16 = 1;
          goto LAB_0025bcee;
        }
        goto LAB_0025bd04;
      }
    }
    else {
      if (local_64 == 0xffffffff) {
        if ((byte *)local_68[2] < (byte *)local_68[3]) {
          uVar5 = (uint)*(byte *)local_68[2];
        }
        else {
          uVar5 = (**(code **)(*local_68 + 0x24))();
          if (uVar5 == 0xffffffff) {
            local_68 = (int *)0x0;
            goto LAB_0025c5c0;
          }
        }
        local_64 = uVar5;
      }
      if (param_5 != (int *)0x0) {
        if (param_6 != 0xffffffff) goto LAB_0025be46;
        iVar16 = 0;
LAB_0025bcee:
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar5 = (uint)*(byte *)param_5[2];
LAB_0025bcfa:
          iVar10 = 0;
          param_6 = uVar5;
        }
        else {
          uVar5 = (**(code **)(*param_5 + 0x24))();
          if (uVar5 != 0xffffffff) goto LAB_0025bcfa;
          iVar10 = 1;
          param_5 = (int *)0x0;
        }
        if (iVar16 == iVar10) goto LAB_0025be46;
      }
LAB_0025bd04:
      bVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
      if ((int)((uint)*(ushort *)(*(int *)(pcVar4 + 0x18) + (uint)bVar20 * 2) << 0x12) < 0) {
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
        goto switchD_0025bcba_caseD_0;
      }
    }
LAB_0025be46:
    bVar20 = 0;
joined_r0x0025be4c:
    if (iVar14 != 4) {
      piVar7 = local_68;
LAB_0025bd30:
      if (piVar7 == (int *)0x0) goto LAB_0025c0d6;
      if (local_64 == 0xffffffff) {
        if ((byte *)piVar7[2] < (byte *)piVar7[3]) {
          uVar5 = (uint)*(byte *)piVar7[2];
        }
        else {
          uVar5 = (**(code **)(*piVar7 + 0x24))();
          if (uVar5 == 0xffffffff) {
            local_68 = (int *)0x0;
            goto LAB_0025c0d6;
          }
        }
        local_64 = uVar5;
        if (param_5 == (int *)0x0) goto LAB_0025c052;
      }
      else if (param_5 == (int *)0x0) {
LAB_0025c060:
        if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar4 + 0x18) + (local_64 & 0xff) * 2) << 0x12))
        goto LAB_0025bd4e;
LAB_0025c070:
        if ((uint)piVar7[2] < (uint)piVar7[3]) {
          piVar7[2] = piVar7[2] + 1;
        }
        else {
          (**(code **)(*piVar7 + 0x28))();
          piVar7 = local_68;
        }
        local_64 = 0xffffffff;
        goto LAB_0025bd30;
      }
      if (param_6 == 0xffffffff) {
        iVar16 = 0;
        do {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar5 = (uint)*(byte *)param_5[2];
LAB_0025c048:
            iVar10 = 0;
            param_6 = uVar5;
          }
          else {
            uVar5 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar5 != 0xffffffff) goto LAB_0025c048;
            iVar10 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar16 == iVar10) break;
LAB_0025c052:
          do {
            if (local_68 == (int *)0x0) {
LAB_0025c464:
              if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar4 + 0x18) + 0x1fe) << 0x12))
              goto LAB_0025bd4e;
              piVar7 = local_68;
              goto LAB_0025bd30;
            }
            piVar7 = local_68;
            if (local_64 != 0xffffffff) goto LAB_0025c060;
            if ((byte *)local_68[2] < (byte *)local_68[3]) {
              uVar5 = (uint)*(byte *)local_68[2];
            }
            else {
              uVar5 = (**(code **)(*local_68 + 0x24))();
              if (uVar5 == 0xffffffff) {
                local_68 = (int *)0x0;
                goto LAB_0025c464;
              }
            }
            local_64 = uVar5;
            if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar4 + 0x18) + (uVar5 & 0xff) * 2) << 0x12))
            goto LAB_0025bd4e;
            piVar7 = local_68;
            if (local_68 != (int *)0x0) goto LAB_0025c070;
LAB_0025c0d6:
            if (param_5 == (int *)0x0) goto LAB_0025bd4e;
            iVar16 = 1;
          } while (param_6 != 0xffffffff);
        } while( true );
      }
      goto LAB_0025bd4e;
    }
LAB_0025be50:
    if (local_94 < 2) {
      bVar17 = 0;
    }
    else {
      bVar17 = bVar20 & 1;
    }
    if (bVar17 == 0) {
      if (bVar20 != 0) goto joined_r0x0025c44e;
LAB_0025bd90:
LAB_0025bd92:
      *param_8 = *param_8 | 4;
    }
    else {
      if (bVar2) {
        iVar14 = *(int *)(iVar12 + 0x24);
      }
      else {
        iVar14 = *(int *)(iVar12 + 0x1c);
      }
      uVar5 = 1;
LAB_0025be78:
      if (local_68 == (int *)0x0) goto LAB_0025c4fa;
      if (local_64 == 0xffffffff) {
        if ((byte *)local_68[2] < (byte *)local_68[3]) {
          uVar8 = (uint)*(byte *)local_68[2];
LAB_0025c26c:
          local_64 = uVar8;
          goto LAB_0025be88;
        }
        uVar8 = (**(code **)(*local_68 + 0x24))();
        if (uVar8 != 0xffffffff) goto LAB_0025c26c;
        local_68 = (int *)0x0;
        if (param_5 != (int *)0x0) goto LAB_0025c48e;
      }
      else {
LAB_0025be88:
        if (param_5 == (int *)0x0) goto LAB_0025c22a;
        if (param_6 == 0xffffffff) {
          bVar20 = 0;
          do {
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar8 = (uint)*(byte *)param_5[2];
LAB_0025c220:
              param_6 = uVar8;
              bVar9 = 0;
            }
            else {
              uVar8 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar8 != 0xffffffff) goto LAB_0025c220;
              param_5 = (int *)0x0;
              bVar9 = bVar17;
            }
            if (bVar20 == bVar9) break;
LAB_0025c22a:
            do {
              if (local_94 <= uVar5) goto LAB_0025be96;
              if (local_68 == (int *)0x0) {
                if (*(char *)(iVar14 + uVar5) != -1) goto LAB_0025bd92;
              }
              else {
                if (local_64 != 0xffffffff) {
                  if ((uint)*(byte *)(iVar14 + uVar5) != (local_64 & 0xff)) goto LAB_0025bd92;
LAB_0025c24a:
                  uVar8 = local_68[2];
                  if (uVar8 < (uint)local_68[3]) {
LAB_0025c252:
                    local_68[2] = uVar8 + 1;
                  }
                  else {
LAB_0025c29e:
                    (**(code **)(*local_68 + 0x28))();
                  }
                  local_64 = 0xffffffff;
                  uVar5 = uVar5 + 1;
                  goto LAB_0025be78;
                }
                if ((byte *)local_68[2] < (byte *)local_68[3]) {
                  local_64 = (uint)*(byte *)local_68[2];
                  if (*(byte *)(iVar14 + uVar5) == local_64) {
                    uVar8 = local_68[2];
                    if (uVar8 < (uint)local_68[3]) goto LAB_0025c252;
                    goto LAB_0025c29e;
                  }
                  goto LAB_0025bd92;
                }
                uVar8 = (**(code **)(*local_68 + 0x24))();
                if (uVar8 == 0xffffffff) {
                  local_68 = (int *)0x0;
                  if (*(char *)(iVar14 + uVar5) != -1) goto LAB_0025bd90;
                }
                else {
                  local_64 = uVar8;
                  if ((uint)*(byte *)(iVar14 + uVar5) != (uVar8 & 0xff)) goto LAB_0025bd92;
                  if (local_68 != (int *)0x0) goto LAB_0025c24a;
                }
              }
              uVar5 = uVar5 + 1;
LAB_0025c4fa:
              if (param_5 == (int *)0x0) goto LAB_0025be96;
LAB_0025c48e:
              bVar20 = bVar17;
            } while (param_6 != 0xffffffff);
          } while( true );
        }
      }
LAB_0025be96:
      if (uVar5 != local_94) goto LAB_0025bd90;
joined_r0x0025c44e:
      if ((1 < local_3c) &&
         (uVar5 = __cxx11::string::find_first_not_of((string *)&local_40,'0',0), uVar5 != 0)) {
        if (uVar5 == 0xffffffff) {
          uVar5 = local_3c - 1;
          if (local_3c == 0) {
            local_3c = 0;
            *(char *)local_40 = '\0';
          }
          else if (uVar5 != 0) goto LAB_0025c374;
        }
        else {
LAB_0025c374:
          uVar8 = local_3c;
          if (uVar5 <= local_3c) {
            uVar8 = uVar5;
          }
          __cxx11::string::_M_erase((string *)&local_40,0,uVar8);
        }
      }
      if ((bVar2) && ((char)*local_40 != '0')) {
        __cxx11::string::_M_replace_aux((string *)&local_40,0,0,1,'-');
      }
      if (local_54 != 0) {
        cVar3 = (char)iVar13;
        if (bVar19 != 0) {
          cVar3 = (char)local_70;
        }
        __cxx11::string::push_back((string *)&local_58,cVar3);
        iVar14 = __verify_grouping(*(char **)(iVar12 + 8),*(uint *)(iVar12 + 0xc),
                                   (string *)&local_58);
        if (iVar14 == 0) {
          *param_8 = *param_8 | 4;
        }
      }
      if ((bVar19 != 0) && (*(int *)(iVar12 + 0x2c) != iVar13)) goto LAB_0025bd90;
      __cxx11::string::swap(param_9,(string *)&local_40);
    }
    if (local_68 == (int *)0x0) {
LAB_0025c570:
      if (param_5 != (int *)0x0) {
        if (param_6 != 0xffffffff) goto LAB_0025bdc4;
        iVar12 = 1;
LAB_0025c330:
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar5 = (uint)*(byte *)param_5[2];
LAB_0025c33c:
          iVar13 = 0;
          param_6 = uVar5;
        }
        else {
          uVar5 = (**(code **)(*param_5 + 0x24))();
          if (uVar5 != 0xffffffff) goto LAB_0025c33c;
          iVar13 = 1;
          param_5 = (int *)0x0;
        }
        if (iVar12 != iVar13) goto LAB_0025bdc4;
      }
    }
    else {
      if (local_64 == 0xffffffff) {
        if ((byte *)local_68[2] < (byte *)local_68[3]) {
          uVar5 = (uint)*(byte *)local_68[2];
        }
        else {
          uVar5 = (**(code **)(*local_68 + 0x24))();
          if (uVar5 == 0xffffffff) {
            local_68 = (int *)0x0;
            goto LAB_0025c570;
          }
        }
        local_64 = uVar5;
      }
      if (param_5 == (int *)0x0) goto LAB_0025bdc4;
      if (param_6 == 0xffffffff) {
        iVar12 = 0;
        goto LAB_0025c330;
      }
    }
    *param_8 = *param_8 | 2;
LAB_0025bdc4:
    *param_1 = local_68;
    param_1[1] = local_64;
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
    return param_1;
  case 2:
    if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_94 < 2 && iVar14 != 1)) {
      if (iVar14 != 2) {
        if (iVar14 != 3) goto switchD_0025bcba_default;
        if (local_5c._3_1_ != '\x04') {
          bVar20 = bVar17;
          if (local_5c._3_1_ != '\x03') {
            bVar20 = 0;
          }
          if (bVar20 == 0) goto LAB_0025bd64;
        }
        goto LAB_0025c134;
      }
      if (((bVar17 != 0) || ((char)local_5c == '\x03')) || (local_5c._2_1_ == '\x01'))
      goto LAB_0025c134;
      goto LAB_0025bd64;
    }
LAB_0025c134:
    iVar10 = *(int *)(iVar12 + 0x18);
    iVar16 = 0;
LAB_0025c13c:
    if (local_68 == (int *)0x0) goto LAB_0025c2ca;
    if (local_64 == 0xffffffff) {
      if ((byte *)local_68[2] < (byte *)local_68[3]) {
        uVar5 = (uint)*(byte *)local_68[2];
      }
      else {
        uVar5 = (**(code **)(*local_68 + 0x24))();
        if (uVar5 == 0xffffffff) {
          local_68 = (int *)0x0;
          goto LAB_0025c2ca;
        }
      }
      local_64 = uVar5;
    }
    if (param_5 == (int *)0x0) goto LAB_0025c1b8;
    if (param_6 == 0xffffffff) {
      iVar18 = 0;
      do {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar5 = (uint)*(byte *)param_5[2];
LAB_0025c1b0:
          iVar11 = 0;
          param_6 = uVar5;
        }
        else {
          uVar5 = (**(code **)(*param_5 + 0x24))();
          if (uVar5 != 0xffffffff) goto LAB_0025c1b0;
          iVar11 = 1;
          param_5 = (int *)0x0;
        }
        if (iVar18 == iVar11) break;
LAB_0025c1b8:
        do {
          if (iVar10 == iVar16) goto switchD_0025bcba_default;
          if (local_68 == (int *)0x0) {
LAB_0025c514:
            if (*(char *)(*(int *)(iVar12 + 0x14) + iVar16) != -1) goto LAB_0025c15c;
LAB_0025c1ea:
            iVar16 = iVar16 + 1;
            goto LAB_0025c13c;
          }
          if (local_64 != 0xffffffff) {
            if ((uint)*(byte *)(*(int *)(iVar12 + 0x14) + iVar16) == (local_64 & 0xff)) {
LAB_0025c1d6:
              if ((uint)local_68[2] < (uint)local_68[3]) {
                local_68[2] = local_68[2] + 1;
              }
              else {
                (**(code **)(*local_68 + 0x28))();
              }
              local_64 = 0xffffffff;
              goto LAB_0025c1ea;
            }
            goto LAB_0025c15c;
          }
          if ((byte *)local_68[2] < (byte *)local_68[3]) {
            uVar5 = (uint)*(byte *)local_68[2];
          }
          else {
            uVar5 = (**(code **)(*local_68 + 0x24))();
            if (uVar5 == 0xffffffff) {
              local_68 = (int *)0x0;
              goto LAB_0025c514;
            }
          }
          local_64 = uVar5;
          if ((uint)*(byte *)(*(int *)(iVar12 + 0x14) + iVar16) != (uVar5 & 0xff))
          goto LAB_0025c15c;
          if (local_68 != (int *)0x0) goto LAB_0025c1d6;
          iVar16 = iVar16 + 1;
LAB_0025c2ca:
          if (param_5 == (int *)0x0) goto LAB_0025c156;
          iVar18 = 1;
        } while (param_6 != 0xffffffff);
      } while( true );
    }
LAB_0025c156:
    if (iVar10 == iVar16) goto switchD_0025bcba_default;
LAB_0025c15c:
    if (iVar16 == 0) {
      bVar20 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
      bVar9 = !(bool)bVar20;
      break;
    }
    goto LAB_0025bd90;
  case 3:
    if (*(int *)(iVar12 + 0x20) == 0) {
      if (*(int *)(iVar12 + 0x28) != 0) {
LAB_0025c1ee:
        iVar16 = istreambuf_iterator<char,std::char_traits<char>>::equal
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                            (istreambuf_iterator *)&param_5);
        if ((iVar16 == 0) &&
           (cVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68),
           **(char **)(iVar12 + 0x24) == cVar3)) {
          local_94 = *(uint *)(iVar12 + 0x28);
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
          bVar20 = 1;
          bVar2 = true;
          bVar9 = 0;
          break;
        }
        if ((*(int *)(iVar12 + 0x20) != 0) && (*(int *)(iVar12 + 0x28) == 0)) goto LAB_0025c198;
      }
LAB_0025be3c:
      bVar20 = bVar17 ^ 1;
      bVar9 = bVar17;
    }
    else {
      iVar16 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                          (istreambuf_iterator *)&param_5);
      if ((iVar16 == 0) &&
         (cVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68),
         **(char **)(iVar12 + 0x1c) == cVar3)) {
        local_94 = *(uint *)(iVar12 + 0x20);
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
        goto switchD_0025bcba_default;
      }
      if (*(int *)(iVar12 + 0x28) != 0) goto LAB_0025c1ee;
      if (*(int *)(iVar12 + 0x20) == 0) goto LAB_0025be3c;
LAB_0025c198:
      bVar9 = 0;
      bVar20 = 1;
      bVar2 = true;
    }
    break;
  case 4:
LAB_0025bd6a:
    if (local_68 == (int *)0x0) goto LAB_0025bff8;
    if (local_64 == 0xffffffff) {
      if ((byte *)local_68[2] < (byte *)local_68[3]) {
        uVar5 = (uint)*(byte *)local_68[2];
      }
      else {
        uVar5 = (**(code **)(*local_68 + 0x24))();
        if (uVar5 == 0xffffffff) {
          local_68 = (int *)0x0;
          goto LAB_0025bff8;
        }
      }
      local_64 = uVar5;
      if (param_5 == (int *)0x0) goto LAB_0025bf24;
    }
    else if (param_5 == (int *)0x0) goto LAB_0025bf32;
    if (param_6 == 0xffffffff) {
      iVar16 = 0;
      do {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar5 = (uint)*(byte *)param_5[2];
LAB_0025bf1a:
          iVar10 = 0;
          param_6 = uVar5;
        }
        else {
          uVar5 = (**(code **)(*param_5 + 0x24))(param_5);
          if (uVar5 != 0xffffffff) goto LAB_0025bf1a;
          iVar10 = 1;
          param_5 = (int *)0x0;
        }
        if (iVar16 == iVar10) break;
LAB_0025bf24:
        do {
          uVar5 = 0xff;
          if (local_68 != (int *)0x0) {
            if (local_64 == 0xffffffff) {
              if ((byte *)local_68[2] < (byte *)local_68[3]) {
                uVar8 = (uint)*(byte *)local_68[2];
              }
              else {
                uVar8 = (**(code **)(*local_68 + 0x24))();
                if (uVar8 == 0xffffffff) {
                  uVar5 = 0xff;
                  local_68 = (int *)0x0;
                  goto LAB_0025bf38;
                }
              }
              uVar5 = uVar8 & 0xff;
              local_64 = uVar8;
            }
            else {
LAB_0025bf32:
              uVar5 = local_64 & 0xff;
            }
          }
LAB_0025bf38:
          pvVar6 = memchr((void *)(iVar12 + 0x39),uVar5,10);
          uVar1 = local_3c;
          uVar8 = local_54;
          if (pvVar6 == (void *)0x0) {
            bVar20 = bVar19;
            if (*(byte *)(iVar12 + 0x11) != uVar5) {
              bVar20 = 1;
            }
            if (bVar20 == 0) {
              bVar19 = bVar20;
              if (*(int *)(iVar12 + 0x2c) < 1) goto LAB_0025bd88;
              bVar19 = 1;
              iVar16 = 0;
              local_70 = iVar13;
            }
            else {
              if (((*(byte *)(iVar12 + 0x10) == 0) ||
                  (bVar20 = *(byte *)(iVar12 + 0x10), *(byte *)(iVar12 + 0x12) != uVar5)) ||
                 (bVar20 = bVar19, bVar19 != 0)) goto LAB_0025bd8a;
              if (iVar13 == 0) {
                bVar20 = 0;
                goto LAB_0025bd8a;
              }
              if (local_58 == local_50) {
                uVar5 = 0xf;
              }
              else {
                uVar5 = local_50[0];
              }
              uVar1 = local_54 + 1;
              if (uVar5 < uVar1) {
                __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
              }
              *(char *)((int)local_58 + uVar8) = (char)iVar13;
              *(undefined1 *)((int)local_58 + uVar1) = 0;
              iVar16 = 0;
              local_54 = uVar1;
            }
          }
          else {
            uVar5 = local_3c + 1;
            cVar3 = *(char *)((int)pvVar6 + (money_base::_S_atoms - (iVar12 + 0x38)));
            if (local_40 == local_38) {
              uVar8 = 0xf;
            }
            else {
              uVar8 = local_38[0];
            }
            if (uVar8 < uVar5) {
              __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
            }
            *(char *)((int)local_40 + uVar1) = cVar3;
            *(char *)((int)local_40 + uVar5) = '\0';
            iVar16 = iVar13 + 1;
            local_3c = uVar5;
          }
          iVar13 = iVar16;
          if (local_68 != (int *)0x0) {
            if ((uint)local_68[2] < (uint)local_68[3]) {
              local_68[2] = local_68[2] + 1;
            }
            else {
              (**(code **)(*local_68 + 0x28))();
            }
            local_64 = 0xffffffff;
            goto LAB_0025bd6a;
          }
LAB_0025bff8:
          if (param_5 == (int *)0x0) goto LAB_0025bd88;
          iVar16 = 1;
        } while (param_6 != 0xffffffff);
      } while( true );
    }
LAB_0025bd88:
    bVar20 = 1;
LAB_0025bd8a:
    if (local_3c == 0) goto LAB_0025bd90;
LAB_0025bd4e:
    bVar9 = bVar20 ^ 1;
    break;
  default:
switchD_0025bcba_default:
    bVar20 = 1;
    bVar9 = 0;
  }
  if (3 < iVar14) {
    bVar9 = bVar9 | 1;
  }
  if (bVar9 != 0) goto LAB_0025be50;
LAB_0025bd64:
  iVar14 = iVar14 + 1;
  goto LAB_0025bcac;
}
