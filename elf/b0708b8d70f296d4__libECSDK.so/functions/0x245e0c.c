// 功能：实现 _M_extract_int<long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<long long>、std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>、operator、equal、_M_get，操作全局量 LAB_00245e4e、LAB_00245e5e，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<long_long>
// 地址：0x245e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_74;
  uint local_70;
  uint uStack_6c;
  uint local_60;
  int local_5c;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar12 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar13 = *(uint *)(iVar12 + 0xc) & 0x4a;
  if (uVar13 == 0x40) {
    local_80 = 8;
LAB_00245e4e:
    uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar4 == 0) {
LAB_00245e5e:
      bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar9 = (uint)bVar2;
      bVar14 = *(byte *)(iVar3 + 0x4a) == uVar9;
      if (bVar14) {
        cVar7 = *(char *)(iVar3 + 0x10);
LAB_00245e86:
        if (((cVar7 == '\0') || (*(byte *)(iVar3 + 0x25) != uVar9)) &&
           (*(byte *)(iVar3 + 0x24) != uVar9)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)&param_5);
          if (uVar4 == 0) {
            iVar12 = 0;
            bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
            bVar16 = false;
            cVar7 = *(char *)(iVar3 + 0x10);
            uVar9 = (uint)bVar2;
            goto LAB_00246044;
          }
          cVar7 = *(char *)(iVar3 + 0x10);
          iVar12 = 0;
          bVar16 = false;
          goto joined_r0x002460e2;
        }
      }
      else {
        cVar7 = *(char *)(iVar3 + 0x10);
        if (*(byte *)(iVar3 + 0x4b) == uVar9) goto LAB_00245e86;
      }
      iVar12 = 0;
      bVar16 = false;
LAB_00246044:
      do {
        if (((cVar7 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar9)) ||
           (*(byte *)(iVar3 + 0x24) == uVar9)) {
LAB_00246338:
          uVar4 = 0;
          goto joined_r0x002460e2;
        }
        if (*(byte *)(iVar3 + 0x4e) == uVar9) {
          bVar16 = (bool)(bVar16 ^ 1);
          if (local_80 == 10) {
            bVar16 = true;
          }
          if (!bVar16) goto LAB_0024606a;
          if (uVar13 == 0 || local_80 == 8) {
            bVar16 = true;
            iVar12 = 0;
            local_80 = 8;
          }
          else {
            iVar12 = iVar12 + 1;
          }
        }
        else {
          if (!bVar16) goto LAB_00246338;
LAB_0024606a:
          if ((*(byte *)(iVar3 + 0x4c) != uVar9) && (*(byte *)(iVar3 + 0x4d) != uVar9)) {
            uVar4 = 0;
            bVar16 = true;
            goto joined_r0x002460e2;
          }
          if (uVar13 != 0 && local_80 != 0x10) {
            uVar4 = 0;
            bVar16 = true;
            goto LAB_00245eb8;
          }
          iVar12 = 0;
          local_80 = 0x10;
          bVar16 = false;
        }
        if (local_40 == (int *)0x0) {
LAB_00246322:
          if (param_5 != (int *)0x0) {
            if (param_6 == 0xffffffff) {
              iVar11 = 1;
              goto LAB_0024627e;
            }
            goto LAB_00246292;
          }
LAB_002460d8:
          cVar7 = *(char *)(iVar3 + 0x10);
          uVar4 = 1;
          goto joined_r0x002460e2;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_00246322;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar4 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar4 = (**(code **)(*local_40 + 0x24))();
          if (uVar4 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_00246322;
          }
        }
        local_3c = uVar4;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_002460d8;
          iVar11 = 0;
LAB_0024627e:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar4 = (uint)*(byte *)param_5[2];
LAB_00246288:
            iVar8 = 0;
            param_6 = uVar4;
          }
          else {
            uVar4 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar4 != 0xffffffff) goto LAB_00246288;
            iVar8 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar8 == iVar11) goto LAB_002460d8;
        }
LAB_00246292:
        bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar9 = (uint)bVar2;
        if (!bVar16) goto LAB_00246484;
        cVar7 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    uVar9 = 0;
    cVar7 = *(char *)(iVar3 + 0x10);
    iVar12 = 0;
    bVar16 = false;
    bVar14 = false;
    goto LAB_00245eb8;
  }
  if (uVar13 != 8) {
    local_80 = 10;
    goto LAB_00245e4e;
  }
  uVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar6 == 0) {
    local_80 = 0x10;
    goto LAB_00245e5e;
  }
  uVar4 = (uint)*(byte *)(iVar3 + 0x10);
  local_2c[0] = 0x375b94;
  if (uVar4 != 0) {
    uVar9 = 0;
    local_80 = 0x10;
    iVar12 = 0;
    bVar16 = false;
    local_74 = 0x16;
    bVar14 = false;
    goto LAB_002463c2;
  }
  if (*(byte *)(iVar3 + 100) == 0) {
    local_88 = 0;
    local_84 = 0;
    bVar16 = false;
    iVar12 = 0;
    bVar14 = false;
    bVar1 = false;
    cVar7 = '\0';
    goto LAB_00245fc2;
  }
  local_74 = 0x16;
  uVar17 = 0x7ffffffffffffff;
  local_60 = 0xffffffff;
  local_5c = 0x7fffffff;
  local_80 = 0x10;
  uVar9 = 0;
  bVar16 = false;
  bVar14 = false;
  iVar12 = 0;
  uVar6 = (uint)*(byte *)(iVar3 + 100);
LAB_00246198:
  uStack_6c = (uint)((ulonglong)uVar17 >> 0x20);
  local_70 = (uint)uVar17;
  if (uVar6 == 0) {
    local_88 = 0;
    local_84 = 0;
    bVar1 = false;
    do {
      cVar7 = *(char *)(iVar3 + 0x10);
      if ((cVar7 == '\0') || (*(byte *)(iVar3 + 0x25) != uVar9)) {
        if ((*(byte *)(iVar3 + 0x24) == uVar9) ||
           (pvVar5 = memchr((void *)(iVar3 + 0x4e),uVar9,local_74), pvVar5 == (void *)0x0))
        goto LAB_0024636e;
        uVar13 = (int)pvVar5 - (iVar3 + 0x4e);
        if (0xf < (int)uVar13) {
          uVar13 = uVar13 - 6;
        }
        bVar15 = local_84 <= uStack_6c;
        if (uStack_6c == local_84) {
          bVar15 = local_88 <= local_70;
        }
        if (bVar15) {
          iVar12 = iVar12 + 1;
          uVar6 = (local_5c - ((int)uVar13 >> 0x1f)) - (uint)(local_60 < uVar13);
          uVar4 = (uint)((ulonglong)local_88 * (ulonglong)local_80);
          uVar9 = (int)((ulonglong)local_88 * (ulonglong)local_80 >> 0x20) + local_80 * local_84;
          bVar15 = uVar9 <= uVar6;
          if (uVar6 == uVar9) {
            bVar15 = uVar4 <= local_60 - uVar13;
          }
          if (!bVar15) {
            bVar1 = true;
          }
          local_88 = uVar13 + uVar4;
          local_84 = ((int)uVar13 >> 0x1f) + uVar9 + CARRY4(uVar13,uVar4);
        }
        else {
          bVar1 = true;
        }
      }
      else {
        if (iVar12 == 0) {
          uVar6 = 0;
          goto LAB_00245fc2;
        }
        std::string::push_back((string *)local_2c,(char)iVar12);
        iVar12 = 0;
      }
      if (local_40 == (int *)0x0) {
LAB_002463e0:
        if (param_5 == (int *)0x0) goto LAB_00246276;
        if (param_6 == 0xffffffff) {
          iVar11 = 1;
          goto LAB_00246340;
        }
      }
      else {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_002463e0;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar13 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar13 = (**(code **)(*local_40 + 0x24))();
          if (uVar13 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_002463e0;
          }
        }
        local_3c = uVar13;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_00246276;
          iVar11 = 0;
LAB_00246340:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar13 = (uint)*(byte *)param_5[2];
LAB_0024634a:
            iVar8 = 0;
            param_6 = uVar13;
          }
          else {
            uVar13 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar13 != 0xffffffff) goto LAB_0024634a;
            iVar8 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar8 == iVar11) goto LAB_00246276;
        }
      }
      bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar9 = (uint)bVar2;
    } while( true );
  }
  cVar7 = '\0';
  bVar1 = false;
  local_88 = 0;
  local_84 = 0;
  goto LAB_00245fc2;
LAB_00246484:
  cVar7 = *(char *)(iVar3 + 0x10);
  uVar4 = 0;
joined_r0x002460e2:
  if (local_80 == 0x10) {
    local_74 = 0x16;
  }
  else {
LAB_00245eb8:
    local_74 = local_80;
  }
  local_2c[0] = 0x375b94;
  uVar6 = uVar4;
  if (cVar7 != '\0') {
LAB_002463c2:
    local_2c[0] = 0x375b94;
    std::string::reserve((string *)local_2c,0x20);
    uVar6 = uVar4;
  }
  if (bVar14) {
    local_60 = 0;
    local_5c = -0x80000000;
  }
  else {
    local_60 = 0xffffffff;
    local_5c = 0x7fffffff;
  }
  uVar17 = __aeabi_uldivmod(local_60,local_5c);
  uVar13 = (uint)((ulonglong)uVar17 >> 0x20);
  if (*(char *)(iVar3 + 100) != '\0') goto LAB_00246198;
  if (uVar6 == 0) {
    local_88 = 0;
    local_84 = 0;
    bVar1 = false;
    while( true ) {
      if (local_74 < 0xb) {
        if ((uVar9 < 0x30) || (local_74 + 0x30 <= uVar9)) goto LAB_0024636e;
        uVar4 = uVar9 - 0x30;
      }
      else {
        uVar4 = uVar9 - 0x30;
        if (9 < (uVar4 & 0xff)) {
          if (uVar9 - 0x61 < 6) {
            uVar4 = uVar9 - 0x57;
          }
          else {
            if (5 < uVar9 - 0x41) goto LAB_0024636e;
            uVar4 = uVar9 - 0x37;
          }
        }
      }
      bVar15 = local_84 <= uVar13;
      if (uVar13 == local_84) {
        bVar15 = local_88 <= (uint)uVar17;
      }
      if (bVar15) {
        iVar12 = iVar12 + 1;
        uVar9 = (uint)((ulonglong)local_80 * (ulonglong)local_88);
        uVar10 = (local_5c - ((int)uVar4 >> 0x1f)) - (uint)(local_60 < uVar4);
        uVar6 = (int)((ulonglong)local_80 * (ulonglong)local_88 >> 0x20) + local_80 * local_84;
        bVar15 = uVar6 <= uVar10;
        if (uVar10 == uVar6) {
          bVar15 = uVar9 <= local_60 - uVar4;
        }
        if (!bVar15) {
          bVar1 = true;
        }
        local_88 = uVar4 + uVar9;
        local_84 = ((int)uVar4 >> 0x1f) + uVar6 + (uint)CARRY4(uVar4,uVar9);
      }
      else {
        bVar1 = true;
      }
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
        }
        local_3c = 0xffffffff;
      }
      uVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                         (istreambuf_iterator *)&param_5);
      cVar7 = '\0';
      if (uVar6 != 0) break;
      bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar9 = (uint)bVar2;
    }
  }
  else {
    local_88 = 0;
    local_84 = 0;
    bVar1 = false;
    cVar7 = '\0';
  }
  goto LAB_00245fc2;
LAB_0024636e:
  uVar6 = 0;
  cVar7 = '\0';
  goto LAB_00245fc2;
LAB_00246276:
  uVar6 = 1;
  cVar7 = '\0';
LAB_00245fc2:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar16 = (bool)(bVar16 ^ 1);
    if (iVar12 != 0) {
      bVar16 = false;
    }
    if (!bVar16) goto LAB_00245fe2;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar12);
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
    bVar16 = (bool)(bVar16 ^ 1);
    if (iVar12 != 0) {
      bVar16 = false;
    }
    if ((!bVar16) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_00245fe2:
      if (cVar7 == '\0') {
        if (bVar1) {
          if (bVar14) {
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
          if (bVar14) {
            bVar16 = local_88 != 0;
            local_88 = -local_88;
            local_84 = -local_84 - (uint)bVar16;
          }
          *param_9 = local_88;
          param_9[1] = local_84;
        }
        goto LAB_0024600c;
      }
    }
  }
  *param_9 = 0;
  param_9[1] = 0;
  *param_8 = 4;
LAB_0024600c:
  if (uVar6 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
