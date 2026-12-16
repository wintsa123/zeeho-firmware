// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned short>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_short>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____nump…
// 名称：_M_extract_int[abi:cxx11]<unsigned_short>
// 地址：0x255fbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,short *param_9)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  void *pvVar4;
  __numpunct_cache<char> *this;
  short sVar5;
  byte *pbVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar8 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar14 = *(int *)(iVar8 + uVar3 * 4);
  if (iVar14 == 0) {
    this = operator_new(0x68);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_00326540;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar3);
    iVar14 = *(int *)(iVar8 + uVar3 * 4);
  }
  uVar3 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    uVar15 = 8;
  }
  else if (uVar3 == 8) {
    uVar15 = 0x10;
  }
  else {
    uVar15 = 10;
  }
  if (param_3 == (int *)0x0) {
LAB_00256878:
    piVar13 = param_5;
    uVar18 = param_4;
    if (param_5 != (int *)0x0) {
      param_3 = (int *)0x0;
      iVar8 = 1;
      goto LAB_00256024;
    }
LAB_0025633e:
    bVar21 = false;
    uVar19 = 0;
    iVar8 = 0;
    bVar16 = false;
    local_74 = 1;
    cVar7 = *(char *)(iVar14 + 0x10);
    goto LAB_00256170;
  }
  uVar18 = param_4;
  if (param_4 == 0xffffffff) {
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar18 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar18 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar18 == 0xffffffff) goto LAB_00256878;
    }
  }
  iVar8 = 0;
  if (param_5 == (int *)0x0) {
LAB_00256040:
    uVar19 = uVar18 & 0xff;
    piVar13 = param_5;
  }
  else {
LAB_00256024:
    if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        param_6 = (uint)*(byte *)param_5[2];
        goto LAB_0025602c;
      }
      param_6 = (**(code **)(*param_5 + 0x24))(param_5);
      if (param_6 != 0xffffffff) goto LAB_0025602c;
      iVar9 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_0025602c:
      iVar9 = 0;
    }
    piVar13 = param_3;
    if (iVar9 == iVar8) goto LAB_0025633e;
    piVar13 = param_5;
    if (param_3 != (int *)0x0) {
      if (uVar18 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar18 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar18 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar18 == 0xffffffff) {
            uVar19 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_00256044;
          }
        }
      }
      goto LAB_00256040;
    }
    uVar19 = 0xff;
  }
LAB_00256044:
  cVar7 = *(char *)(iVar14 + 0x10);
  bVar21 = *(byte *)(iVar14 + 0x4a) == uVar19;
  param_5 = piVar13;
  if ((!bVar21) && (*(byte *)(iVar14 + 0x4b) != uVar19)) {
    bVar21 = false;
    goto LAB_002560d6;
  }
  if (((cVar7 != '\0') && (*(byte *)(iVar14 + 0x25) == uVar19)) ||
     (*(byte *)(iVar14 + 0x24) == uVar19)) goto LAB_002560d6;
  if (param_3 != (int *)0x0) {
    pbVar6 = (byte *)param_3[3];
    if ((byte *)param_3[2] < pbVar6) {
      pbVar10 = (byte *)param_3[2] + 1;
      param_3[2] = (int)pbVar10;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
      pbVar10 = (byte *)param_3[2];
      pbVar6 = (byte *)param_3[3];
    }
    if (pbVar10 < pbVar6) {
      uVar18 = (uint)*pbVar10;
    }
    else {
      uVar18 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar18 == 0xffffffff) goto LAB_00256768;
    }
    if (piVar13 != (int *)0x0) {
      iVar8 = 0;
      goto LAB_00256094;
    }
LAB_002560d0:
    uVar19 = uVar18 & 0xff;
LAB_002560d4:
    cVar7 = *(char *)(iVar14 + 0x10);
LAB_002560d6:
    piVar13 = param_3;
    iVar8 = 0;
    bVar16 = false;
    do {
      if (((cVar7 != '\0') && (*(byte *)(iVar14 + 0x25) == uVar19)) ||
         (*(byte *)(iVar14 + 0x24) == uVar19)) {
        local_74 = 0;
        goto LAB_00256170;
      }
      if (*(byte *)(iVar14 + 0x4e) == uVar19) {
        bVar17 = (bool)(bVar16 ^ 1);
        if (uVar15 == 10) {
          bVar17 = true;
        }
        if (!bVar17) goto LAB_00256104;
        bVar16 = uVar3 == 0 || uVar15 == 8;
        if (uVar3 != 0 && uVar15 != 8) {
          iVar8 = iVar8 + 1;
          bVar16 = bVar17;
          goto LAB_00256130;
        }
        iVar8 = 0;
        uVar15 = 8;
        if (piVar13 != (int *)0x0) goto LAB_00256136;
LAB_002562da:
        if (param_5 == (int *)0x0) {
          local_74 = 1;
          piVar13 = param_5;
          goto LAB_00256170;
        }
LAB_002562e2:
        iVar9 = 1;
LAB_00256156:
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            param_6 = (uint)*(byte *)param_5[2];
            goto LAB_0025615e;
          }
          param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          if (param_6 != 0xffffffff) goto LAB_0025615e;
          iVar11 = 1;
          param_5 = (int *)0x0;
        }
        else {
LAB_0025615e:
          iVar11 = 0;
        }
        if (iVar11 == iVar9) {
          local_74 = 1;
          cVar7 = *(char *)(iVar14 + 0x10);
          goto LAB_00256170;
        }
        if (piVar13 != (int *)0x0) {
          if (uVar18 == 0xffffffff) {
            if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
              uVar18 = (uint)*(byte *)piVar13[2];
            }
            else {
              uVar18 = (**(code **)(*piVar13 + 0x24))(piVar13);
              if (uVar18 == 0xffffffff) {
                uVar19 = 0xff;
                piVar13 = (int *)0x0;
                goto LAB_00256300;
              }
            }
          }
          goto LAB_002562fc;
        }
        uVar19 = 0xff;
      }
      else {
        if (!bVar16) {
          local_74 = 0;
          goto LAB_00256170;
        }
LAB_00256104:
        if ((*(byte *)(iVar14 + 0x4c) != uVar19) && (*(byte *)(iVar14 + 0x4d) != uVar19)) {
          local_74 = 0;
          bVar16 = true;
          goto LAB_00256170;
        }
        if (uVar3 != 0 && uVar15 != 0x10) {
          local_74 = 0;
          bVar16 = true;
          goto LAB_00256174;
        }
        iVar8 = 0;
        uVar15 = 0x10;
        bVar16 = false;
LAB_00256130:
        if (piVar13 == (int *)0x0) goto LAB_002562da;
LAB_00256136:
        if ((byte *)piVar13[3] <= (byte *)piVar13[2]) {
          (**(code **)(*piVar13 + 0x28))(piVar13);
          pbVar6 = (byte *)piVar13[2];
          if (pbVar6 < (byte *)piVar13[3]) goto LAB_0025614a;
LAB_0025631c:
          uVar18 = (**(code **)(*piVar13 + 0x24))(piVar13);
          if (uVar18 != 0xffffffff) goto joined_r0x00256330;
          if (param_5 != (int *)0x0) {
            piVar13 = (int *)0x0;
            goto LAB_002562e2;
          }
          local_74 = 1;
          cVar7 = *(char *)(iVar14 + 0x10);
          piVar13 = param_5;
          goto LAB_00256170;
        }
        pbVar6 = (byte *)piVar13[2] + 1;
        piVar13[2] = (int)pbVar6;
        if ((byte *)piVar13[3] <= pbVar6) goto LAB_0025631c;
LAB_0025614a:
        uVar18 = (uint)*pbVar6;
joined_r0x00256330:
        if (param_5 != (int *)0x0) {
          iVar9 = 0;
          goto LAB_00256156;
        }
LAB_002562fc:
        uVar19 = uVar18 & 0xff;
      }
LAB_00256300:
      if (!bVar16) goto LAB_00256744;
      cVar7 = *(char *)(iVar14 + 0x10);
    } while( true );
  }
LAB_00256768:
  if (piVar13 == (int *)0x0) {
    local_74 = 1;
    cVar7 = *(char *)(iVar14 + 0x10);
    iVar8 = 0;
    bVar16 = false;
    goto LAB_00256170;
  }
  param_3 = (int *)0x0;
  iVar8 = 1;
LAB_00256094:
  if (param_6 == 0xffffffff) {
    if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
      param_6 = (uint)*(byte *)piVar13[2];
      goto LAB_0025609c;
    }
    param_6 = (**(code **)(*piVar13 + 0x24))(piVar13);
    if (param_6 != 0xffffffff) goto LAB_0025609c;
    iVar9 = 1;
    param_5 = (int *)0x0;
  }
  else {
LAB_0025609c:
    iVar9 = 0;
  }
  if (iVar9 != iVar8) {
    if (param_3 != (int *)0x0) {
      if (uVar18 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar18 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar18 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar18 == 0xffffffff) {
            uVar19 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_002560d4;
          }
        }
      }
      goto LAB_002560d0;
    }
    uVar19 = 0xff;
    goto LAB_002560d4;
  }
  iVar8 = 0;
  local_74 = 1;
  bVar16 = false;
  cVar7 = *(char *)(iVar14 + 0x10);
  piVar13 = param_3;
  if (uVar15 != 0x10) goto LAB_00256174;
LAB_002560b4:
  local_6c = 0x16;
LAB_00256176:
  local_60 = local_74;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar7 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar2 = __aeabi_idiv(0xffff,uVar15);
  uVar3 = (uint)*(byte *)(iVar14 + 100);
  if (uVar3 == 0) {
    if (local_74 == 0) {
      local_78 = local_74;
      local_7c = local_74;
LAB_002561be:
      if (local_6c < 0xb) {
        if ((uVar19 < 0x30) || (local_6c + 0x30 <= uVar19)) goto LAB_00256602;
        uVar3 = uVar19 - 0x30;
      }
      else {
        uVar3 = uVar19 - 0x30;
        if (9 < (uVar3 & 0xff)) {
          if (uVar19 - 0x61 < 6) {
            uVar3 = uVar19 - 0x57;
          }
          else {
            if (5 < uVar19 - 0x41) goto LAB_00256602;
            uVar3 = uVar19 - 0x37;
          }
        }
      }
      if (uVar2 < local_7c) {
        local_78 = 1;
      }
      else {
        iVar8 = iVar8 + 1;
        uVar19 = (int)(short)uVar15 * (int)(short)local_7c & 0xffff;
        if ((int)(0xffff - uVar3) < (int)uVar19) {
          local_78 = 1;
        }
        local_7c = uVar19 + uVar3 & 0xffff;
      }
      if (piVar13 == (int *)0x0) {
        if (param_5 == (int *)0x0) goto LAB_00256246;
        iVar9 = 1;
      }
      else {
        if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
          pbVar6 = (byte *)piVar13[2] + 1;
          piVar13[2] = (int)pbVar6;
          if ((byte *)piVar13[3] <= pbVar6) goto LAB_00256634;
LAB_00256228:
          uVar18 = (uint)*pbVar6;
          if (param_5 != (int *)0x0) goto LAB_00256232;
          goto LAB_0025652c;
        }
        (**(code **)(*piVar13 + 0x28))(piVar13);
        pbVar6 = (byte *)piVar13[2];
        if (pbVar6 < (byte *)piVar13[3]) goto LAB_00256228;
LAB_00256634:
        uVar18 = (**(code **)(*piVar13 + 0x24))(piVar13);
        if (uVar18 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_0025652c;
LAB_00256232:
          iVar9 = 0;
          goto LAB_00256236;
        }
        if (param_5 == (int *)0x0) {
          local_60 = 1;
          piVar13 = (int *)0x0;
          goto LAB_00256250;
        }
        piVar13 = (int *)0x0;
        iVar9 = 1;
      }
LAB_00256236:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_0025623e;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_0025623e;
        iVar11 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_0025623e:
        iVar11 = 0;
      }
      if (iVar11 == iVar9) goto LAB_00256246;
      if (piVar13 == (int *)0x0) {
        uVar19 = 0xff;
        goto LAB_002561be;
      }
      if (uVar18 != 0xffffffff) goto LAB_0025652c;
      if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
        uVar18 = (uint)*(byte *)piVar13[2];
      }
      else {
        uVar18 = (**(code **)(*piVar13 + 0x24))(piVar13);
        if (uVar18 == 0xffffffff) {
          uVar19 = 0xff;
          piVar13 = (int *)0x0;
          goto LAB_002561be;
        }
      }
LAB_0025652c:
      uVar19 = uVar18 & 0xff;
      goto LAB_002561be;
    }
    local_7c._0_2_ = 0;
    local_78 = uVar3;
    local_74 = 0;
  }
  else {
    if (local_74 == 0) {
      local_7c = local_74;
      local_78 = local_74;
LAB_00256362:
      uVar1 = local_3c;
      local_60 = uVar3;
      uVar20 = uVar3;
      if ((*(byte *)(iVar14 + 0x10) == 0) || (*(byte *)(iVar14 + 0x25) != uVar19)) {
        if (*(byte *)(iVar14 + 0x24) == uVar19) goto LAB_00256602;
        pvVar4 = memchr((void *)(iVar14 + 0x4e),uVar19,local_6c);
        if (pvVar4 == (void *)0x0) {
          local_60 = 0;
          goto LAB_00256250;
        }
        iVar9 = (int)pvVar4 - (iVar14 + 0x4e);
        if (0xf < iVar9) {
          iVar9 = iVar9 + -6;
        }
        if (local_7c <= uVar2) {
          iVar8 = iVar8 + 1;
          uVar19 = (int)(short)uVar15 * (int)(short)local_7c & 0xffff;
          if (0xffff - iVar9 < (int)uVar19) {
            local_78 = local_78 | 1;
          }
          local_7c = iVar9 + uVar19 & 0xffff;
          goto LAB_002563c2;
        }
        local_78 = uVar3;
        if (piVar13 != (int *)0x0) goto LAB_002563c6;
LAB_0025649e:
        if (param_5 == (int *)0x0) goto LAB_002563f4;
      }
      else {
        if (iVar8 == 0) {
          local_60 = 0;
          local_74 = (uint)*(byte *)(iVar14 + 0x10);
          goto LAB_00256250;
        }
        uVar19 = local_3c + 1;
        if (local_40 == local_38) {
          uVar12 = 0xf;
        }
        else {
          uVar12 = local_38[0];
        }
        if (uVar12 < uVar19) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(char *)((int)local_40 + uVar1) = (char)iVar8;
        iVar8 = 0;
        *(undefined1 *)((int)local_40 + uVar19) = 0;
        local_3c = uVar19;
LAB_002563c2:
        if (piVar13 == (int *)0x0) goto LAB_0025649e;
LAB_002563c6:
        if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
          pbVar6 = (byte *)piVar13[2] + 1;
          piVar13[2] = (int)pbVar6;
          if ((byte *)piVar13[3] <= pbVar6) goto LAB_002565da;
LAB_002563da:
          uVar18 = (uint)*pbVar6;
          if (param_5 != (int *)0x0) goto LAB_002563e4;
          goto LAB_00256500;
        }
        (**(code **)(*piVar13 + 0x28))(piVar13);
        pbVar6 = (byte *)piVar13[2];
        if (pbVar6 < (byte *)piVar13[3]) goto LAB_002563da;
LAB_002565da:
        uVar18 = (**(code **)(*piVar13 + 0x24))(piVar13);
        if (uVar18 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00256500;
LAB_002563e4:
          uVar20 = 0;
          goto LAB_002563e8;
        }
        if (param_5 == (int *)0x0) {
          piVar13 = (int *)0x0;
          goto LAB_00256250;
        }
        piVar13 = (int *)0x0;
      }
LAB_002563e8:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_002563ee;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_002563ee;
        param_5 = (int *)0x0;
        uVar19 = uVar3;
      }
      else {
LAB_002563ee:
        uVar19 = 0;
      }
      if (uVar19 == uVar20) goto LAB_002563f4;
      if (piVar13 == (int *)0x0) {
        uVar19 = 0xff;
        goto LAB_00256362;
      }
      if (uVar18 != 0xffffffff) goto LAB_00256500;
      if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
        uVar18 = (uint)*(byte *)piVar13[2];
      }
      else {
        uVar18 = (**(code **)(*piVar13 + 0x24))(piVar13);
        if (uVar18 == 0xffffffff) {
          uVar19 = 0xff;
          piVar13 = (int *)0x0;
          goto LAB_00256362;
        }
      }
LAB_00256500:
      uVar19 = uVar18 & 0xff;
      goto LAB_00256362;
    }
    local_7c._0_2_ = 0;
    local_78 = 0;
    local_74 = 0;
  }
LAB_00256250:
  uVar3 = local_3c;
joined_r0x002563fc:
  if (uVar3 == 0) {
    bVar16 = (bool)(bVar16 ^ 1);
    if (iVar8 != 0) {
      bVar16 = false;
    }
    local_3c = 0;
    if (!bVar16) goto LAB_00256270;
LAB_00256456:
    sVar5 = 0;
  }
  else {
    uVar15 = uVar3 + 1;
    if (local_40 == local_38) {
      uVar19 = 0xf;
    }
    else {
      uVar19 = local_38[0];
    }
    if (uVar19 < uVar15) {
      local_3c = uVar3;
      __cxx11::string::_M_mutate((string *)&local_40,uVar3,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar3) = (char)iVar8;
    *(undefined1 *)((int)local_40 + uVar15) = 0;
    local_3c = uVar15;
    iVar14 = __verify_grouping(*(char **)(iVar14 + 8),*(uint *)(iVar14 + 0xc),(string *)&local_40);
    if (iVar14 == 0) {
      *param_8 = 4;
    }
    bVar16 = (bool)(bVar16 ^ 1);
    if (iVar8 != 0) {
      bVar16 = false;
    }
    if ((bVar16) && (local_3c == 0)) goto LAB_00256456;
LAB_00256270:
    if (local_74 != 0) goto LAB_00256456;
    if (local_78 == 0) {
      if (bVar21) {
        local_7c._0_2_ = -(short)local_7c;
      }
      *param_9 = (short)local_7c;
      goto LAB_00256462;
    }
    sVar5 = -1;
  }
  *param_9 = sVar5;
  *param_8 = 4;
LAB_00256462:
  if (local_60 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar13;
  param_1[1] = uVar18;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_00256744:
  cVar7 = *(char *)(iVar14 + 0x10);
  local_74 = 0;
LAB_00256170:
  if (uVar15 == 0x10) goto LAB_002560b4;
LAB_00256174:
  local_6c = uVar15;
  goto LAB_00256176;
LAB_00256246:
  local_60 = 1;
  goto LAB_00256250;
LAB_00256602:
  local_60 = 0;
  goto LAB_00256250;
LAB_002563f4:
  uVar3 = local_3c;
  goto joined_r0x002563fc;
}
