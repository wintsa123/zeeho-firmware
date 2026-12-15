// 功能：实现 _M_extract_float：查询、读取或获取所需数据；调用 operator、equal、_M_get、std::string::push_back、std::string::reserve，操作全局量 LAB_00243ace、LAB_00243b90，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_float
// 地址：0x24376c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_float(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,undefined4 *param_8,string *param_9)

{
  string *this;
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  istreambuf_iterator<char,std::char_traits<char>> *piVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  this = param_9;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar3 == 0) {
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
    uVar12 = (uint)bVar1;
    if (*(byte *)(iVar2 + 0x4b) == uVar12) {
      cVar7 = *(char *)(iVar2 + 0x10);
    }
    else {
      cVar7 = *(char *)(iVar2 + 0x10);
      if (*(byte *)(iVar2 + 0x4a) != uVar12) goto LAB_00243ace;
    }
    if (((cVar7 != '\0') && (*(byte *)(iVar2 + 0x25) == uVar12)) ||
       (*(byte *)(iVar2 + 0x24) == uVar12)) {
LAB_00243ace:
      uVar14 = 0;
      iVar16 = 0;
      do {
        if ((cVar7 != '\0') && (*(byte *)(iVar2 + 0x25) == uVar12)) goto LAB_00243b90;
        if ((*(byte *)(iVar2 + 0x24) == uVar12) ||
           (uVar13 = (uint)*(byte *)(iVar2 + 0x4e), uVar13 != uVar12)) {
          uVar13 = uVar3;
          goto LAB_002437aa;
        }
        if (uVar14 == 0) {
          std::string::push_back(this,'0');
        }
        iVar16 = iVar16 + 1;
        uVar12 = uVar13;
        if (local_40 == (int *)0x0) {
LAB_00243b6e:
          if (param_5 == (int *)0x0) {
            cVar7 = *(char *)(iVar2 + 0x10);
            uVar14 = 1;
            uVar13 = 1;
            goto LAB_002437aa;
          }
          if (param_6 == 0xffffffff) {
            iVar4 = 1;
            goto LAB_00243b2e;
          }
        }
        else {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 == (int *)0x0) goto LAB_00243b6e;
          }
          local_3c = 0xffffffff;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              local_40 = (int *)0x0;
              goto LAB_00243b6e;
            }
          }
          local_3c = uVar13;
          if (param_5 != (int *)0x0) {
            if (param_6 != 0xffffffff) goto LAB_00243b24;
            iVar4 = 0;
LAB_00243b2e:
            if ((byte *)param_5[2] < (byte *)param_5[3]) {
              uVar13 = (uint)*(byte *)param_5[2];
LAB_00243b38:
              iVar10 = 0;
              param_6 = uVar13;
            }
            else {
              uVar13 = (**(code **)(*param_5 + 0x24))(param_5);
              if (uVar13 != 0xffffffff) goto LAB_00243b38;
              iVar10 = 1;
              param_5 = (int *)0x0;
            }
            if (iVar10 == iVar4) goto LAB_00243b24;
          }
        }
        uVar14 = 1;
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        cVar7 = *(char *)(iVar2 + 0x10);
        uVar12 = (uint)bVar1;
      } while( true );
    }
    if (*(byte *)(iVar2 + 0x4b) == uVar12) {
      cVar7 = '+';
    }
    else {
      cVar7 = '-';
    }
    std::string::push_back(this,cVar7);
    piVar6 = (istreambuf_iterator<char,std::char_traits<char>> *)
             istreambuf_iterator<char,std::char_traits<char>>::operator++
                       ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
    uVar13 = istreambuf_iterator<char,std::char_traits<char>>::equal
                       (piVar6,(istreambuf_iterator *)&param_5);
    if (uVar13 == 0) {
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      cVar7 = *(char *)(iVar2 + 0x10);
      uVar12 = (uint)bVar1;
      goto LAB_00243ace;
    }
    uVar14 = 0;
    iVar16 = 0;
    cVar7 = *(char *)(iVar2 + 0x10);
  }
  else {
    cVar7 = *(char *)(iVar2 + 0x10);
    iVar16 = 0;
    uVar14 = 0;
    uVar12 = 0;
    uVar13 = uVar3;
  }
  goto LAB_002437aa;
code_r0x0024383e:
  uVar13 = uVar8;
  if (*(byte *)(iVar2 + 0x4a) == uVar12) {
    cVar7 = '-';
LAB_002438c8:
    std::string::push_back(this,cVar7);
LAB_00243860:
    if (local_40 != (int *)0x0) {
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 1;
      }
      else {
        (**(code **)(*local_40 + 0x28))();
      }
      local_3c = 0xffffffff;
    }
    iVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    uVar13 = uVar8;
    if (iVar4 != 0) goto LAB_00243882;
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
    uVar12 = (uint)bVar1;
  }
  goto joined_r0x002437da;
LAB_00243bc2:
  iVar4 = *(int *)(local_2c[0] + -0xc);
LAB_00243bc8:
  iVar16 = local_2c[0];
  if (iVar4 == 0) goto LAB_002438aa;
  goto LAB_00243898;
LAB_00243b24:
  uVar14 = 1;
  cVar7 = *(char *)(iVar2 + 0x10);
  uVar13 = 1;
LAB_002437aa:
  local_2c[0] = 0x375b94;
  uVar3 = uVar13;
  if (cVar7 != '\0') {
LAB_00243b90:
    local_2c[0] = 0x375b94;
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar8 = (uint)*(byte *)(iVar2 + 100);
  uVar13 = uVar3;
  if (uVar8 == 0) {
    if (uVar3 == 0) {
joined_r0x002437da:
      if ((uVar12 - 0x30 & 0xff) < 10) {
        std::string::push_back(this,(char)uVar12);
        uVar8 = uVar13;
        uVar14 = 1;
        goto LAB_00243860;
      }
      if ((*(byte *)(iVar2 + 0x24) == uVar12) && (((uVar3 | uVar13) & 0xff) == 0)) {
        std::string::push_back(this,'.');
        uVar8 = 0;
        uVar3 = 1;
        goto LAB_00243860;
      }
      if (*(byte *)(iVar2 + 0x5c) != uVar12) {
        if (*(byte *)(iVar2 + 0x62) != uVar12) goto LAB_00243882;
      }
      uVar8 = uVar14 & (uVar13 ^ 1);
      if (uVar8 != 0) {
        std::string::push_back(this,'e');
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        iVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (iVar4 == 0) {
          bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar12 = (uint)bVar1;
          uVar14 = uVar8;
          if (*(byte *)(iVar2 + 0x4b) != uVar12) goto code_r0x0024383e;
          cVar7 = '+';
          goto LAB_002438c8;
        }
        goto LAB_00243bc2;
      }
      goto LAB_00243882;
    }
LAB_00243c6a:
    cVar7 = (char)iVar16;
    iVar16 = local_2c[0];
    if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_002438aa;
LAB_00243c76:
    std::string::push_back((string *)local_2c,cVar7);
  }
  else {
    if (uVar3 != 0) goto LAB_00243c6a;
    uVar9 = (uint)*(byte *)(iVar2 + 0x10);
LAB_00243906:
    while ((cVar7 = (char)iVar16, uVar9 != 0 && (*(byte *)(iVar2 + 0x25) == uVar12))) {
      if (((uVar3 | uVar13) & 0xff) != 0) goto LAB_00243bc2;
      if (iVar16 == 0) {
        DataMemoryBarrier(0x1b);
        iVar16 = 0;
        if (*(int *)(*(int *)this + -4) < 1) {
          puVar11 = *(undefined1 **)this;
          if (puVar11 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
            *(undefined4 *)(puVar11 + -4) = 0;
            *(undefined4 *)(puVar11 + -0xc) = 0;
            *puVar11 = 0;
          }
        }
        else {
          if ((undefined1 *)(*(int *)this + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            FUN_0023d44c((undefined1 *)(*(int *)this + -0xc),auStack_30);
          }
          *(undefined4 *)this = 0x375b94;
        }
        goto LAB_00243c6a;
      }
      std::string::push_back((string *)local_2c,cVar7);
      uVar15 = 0;
      iVar16 = 0;
      uVar3 = 0;
LAB_0024393c:
      uVar13 = uVar15;
      if (local_40 == (int *)0x0) {
LAB_00243a8c:
        if (param_5 == (int *)0x0) goto LAB_00243882;
        if (param_6 == 0xffffffff) {
          uVar12 = uVar8;
          goto LAB_00243974;
        }
      }
      else {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_00243a8c;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar12 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar12 = (**(code **)(*local_40 + 0x24))();
          if (uVar12 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_00243a8c;
          }
        }
        local_3c = uVar12;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_00243882;
          uVar12 = 0;
LAB_00243974:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar9 = (uint)*(byte *)param_5[2];
LAB_00243980:
            uVar15 = 0;
            param_6 = uVar9;
          }
          else {
            uVar9 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar9 != 0xffffffff) goto LAB_00243980;
            param_5 = (int *)0x0;
            uVar15 = uVar8;
          }
          if (uVar12 == uVar15) goto LAB_00243882;
        }
      }
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar12 = (uint)bVar1;
      uVar9 = (uint)*(byte *)(iVar2 + 0x10);
    }
    if (*(byte *)(iVar2 + 0x24) == uVar12) {
      iVar4 = *(int *)(local_2c[0] + -0xc);
      if (((uVar3 | uVar13) & 0xff) == 0) {
        if (iVar4 != 0) {
          std::string::push_back((string *)local_2c,cVar7);
        }
        std::string::push_back(this,'.');
        uVar15 = 0;
        uVar3 = uVar8;
        goto LAB_0024393c;
      }
      goto LAB_00243bc8;
    }
    pvVar5 = memchr((void *)(iVar2 + 0x4e),uVar12,10);
    if (pvVar5 != (void *)0x0) {
      std::string::push_back(this,((char)pvVar5 - (char)(void *)(iVar2 + 0x4e)) + '0');
      iVar16 = iVar16 + 1;
      uVar15 = uVar13;
      uVar14 = uVar8;
      goto LAB_0024393c;
    }
    if ((*(byte *)(iVar2 + 0x5c) == uVar12) || (*(byte *)(iVar2 + 0x62) == uVar12)) {
      uVar15 = uVar14 & (uVar13 ^ 1);
      iVar4 = *(int *)(local_2c[0] + -0xc);
      if (uVar15 == 0) goto LAB_00243888;
      uVar12 = uVar3;
      if (iVar4 == 0) {
        uVar12 = uVar3 | 1;
      }
      if (uVar12 == 0) {
        std::string::push_back((string *)local_2c,cVar7);
      }
      std::string::push_back(this,'e');
      piVar6 = (istreambuf_iterator<char,std::char_traits<char>> *)
               istreambuf_iterator<char,std::char_traits<char>>::operator++
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      iVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        (piVar6,(istreambuf_iterator *)&param_5);
      if (iVar4 != 0) goto LAB_00243bc2;
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar12 = (uint)bVar1;
      uVar9 = (uint)*(byte *)(iVar2 + 0x10);
      uVar14 = uVar15;
      if ((*(byte *)(iVar2 + 0x4b) == uVar12) || (*(byte *)(iVar2 + 0x4a) == uVar12)) {
        if ((uVar9 == 0) || (*(byte *)(iVar2 + 0x25) != uVar12)) {
          if (*(byte *)(iVar2 + 0x24) != uVar12) {
            if (*(byte *)(iVar2 + 0x4b) == uVar12) {
              cVar7 = '+';
            }
            else {
              cVar7 = '-';
            }
            std::string::push_back(this,cVar7);
            goto LAB_0024393c;
          }
          goto LAB_00243a50;
        }
        uVar13 = uVar9;
        uVar14 = uVar9;
      }
      else {
LAB_00243a50:
        uVar13 = uVar15;
      }
      goto LAB_00243906;
    }
LAB_00243882:
    iVar4 = *(int *)(local_2c[0] + -0xc);
LAB_00243888:
    cVar7 = (char)iVar16;
    iVar16 = local_2c[0];
    if (iVar4 == 0) goto LAB_002438aa;
    if (((uVar3 | uVar13) & 0xff) == 0) goto LAB_00243c76;
  }
LAB_00243898:
  iVar16 = local_2c[0];
  iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
  if (iVar2 == 0) {
    *param_8 = 4;
  }
LAB_002438aa:
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(iVar16 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c((undefined1 *)(iVar16 + -0xc),auStack_30);
  return param_1;
}
