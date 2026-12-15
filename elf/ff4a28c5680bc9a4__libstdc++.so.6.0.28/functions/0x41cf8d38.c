// 功能：实现 _M_extract_int<long>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<long>、std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long>、operator、FUN_41cf0a28、equal，操作全局量 LAB_41cf8dd2、LAB_41cf8eda，…
// 名称：_M_extract_int<long>
// 地址：0x41cf8d38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_int<long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  size_t sVar14;
  int iVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  uint local_6c;
  uint local_64;
  size_t local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar15 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar17 = *(uint *)(iVar15 + 0xc) & 0x4a;
  if (uVar17 == 0x40) {
    sVar14 = 8;
  }
  else if (uVar17 == 8) {
    sVar14 = 0x10;
  }
  else {
    sVar14 = 10;
  }
  bVar11 = local_3c == 0xffffffff;
  if (local_40 != (int *)0x0 && bVar11) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar15 = (**(code **)(*local_40 + 0x24))(), iVar15 != -1)) {
      bVar11 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar11 = true;
    }
  }
  bVar19 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar19) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar15 = (**(code **)(*param_5 + 0x24))(), iVar15 != -1)) {
      bVar19 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar19 = true;
    }
  }
  if (bVar11 == bVar19) {
    uVar3 = 1;
    bVar11 = false;
    bVar19 = false;
    uVar12 = 0;
    cVar7 = *(char *)(iVar2 + 0x10);
    iVar15 = 0;
  }
  else {
    uVar12 = local_3c;
    if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cf8dd2:
      uVar12 = uVar12 & 0xff;
    }
    else if ((byte *)local_40[2] < (byte *)local_40[3]) {
      uVar12 = (uint)*(byte *)local_40[2];
    }
    else {
      uVar12 = (**(code **)(*local_40 + 0x24))();
      if (uVar12 != 0xffffffff) goto LAB_41cf8dd2;
      uVar12 = 0xff;
      local_40 = (int *)0x0;
    }
    bVar19 = *(byte *)(iVar2 + 0x4a) == uVar12;
    if ((bVar19) || (*(byte *)(iVar2 + 0x4b) == uVar12)) {
      cVar7 = *(char *)(iVar2 + 0x10);
      if (((cVar7 == '\0') || (*(byte *)(iVar2 + 0x25) != uVar12)) &&
         (*(byte *)(iVar2 + 0x24) != uVar12)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          FUN_41cf0a28();
        }
        local_3c = 0xffffffff;
        uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (uVar3 != 0) {
          iVar15 = 0;
          cVar7 = *(char *)(iVar2 + 0x10);
          bVar11 = false;
          goto LAB_41cf8eda;
        }
        bVar1 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_3c)
        ;
        cVar7 = *(char *)(iVar2 + 0x10);
        uVar12 = (uint)bVar1;
      }
      iVar15 = 0;
      bVar11 = false;
    }
    else {
      iVar15 = 0;
      cVar7 = *(char *)(iVar2 + 0x10);
      bVar11 = false;
      bVar19 = false;
    }
    do {
      if (((cVar7 != '\0') && (*(byte *)(iVar2 + 0x25) == uVar12)) ||
         (*(byte *)(iVar2 + 0x24) == uVar12)) break;
      if (*(byte *)(iVar2 + 0x4e) == uVar12) {
        bVar11 = (bool)(bVar11 ^ 1);
        if (sVar14 == 10) {
          bVar11 = true;
        }
        if (!bVar11) goto LAB_41cf8e5e;
        if (uVar17 == 0 || sVar14 == 8) {
          bVar11 = true;
          sVar14 = 8;
          goto LAB_41cf8e8e;
        }
        iVar15 = iVar15 + 1;
        uVar3 = local_40[2];
        if (uVar3 < (uint)local_40[3]) goto LAB_41cf8e9a;
LAB_41cf90ba:
        bVar16 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = 0xffffffff;
        if (local_40 != (int *)0x0) goto LAB_41cf8ea4;
      }
      else {
        if (!bVar11) break;
LAB_41cf8e5e:
        if ((*(byte *)(iVar2 + 0x4c) != uVar12) && (*(byte *)(iVar2 + 0x4d) != uVar12)) {
          uVar3 = 0;
          bVar11 = true;
          goto LAB_41cf8eda;
        }
        if (uVar17 != 0 && sVar14 != 0x10) {
          uVar3 = 0;
          bVar11 = true;
          local_58 = sVar14;
          goto LAB_41cf8eea;
        }
        sVar14 = 0x10;
        bVar11 = false;
LAB_41cf8e8e:
        iVar15 = 0;
        uVar3 = local_40[2];
        if ((uint)local_40[3] <= uVar3) goto LAB_41cf90ba;
LAB_41cf8e9a:
        local_40[2] = uVar3 + 1;
LAB_41cf8ea4:
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar8 = (**(code **)(*local_40 + 0x24))(), iVar8 != -1)) {
          bVar16 = false;
        }
        else {
          bVar16 = true;
          local_40 = (int *)0x0;
        }
      }
      bVar20 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar20) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar20 = false;
        }
        else {
          iVar8 = (**(code **)(*param_5 + 0x24))();
          bVar20 = iVar8 == -1;
          if (bVar20) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar16 == bVar20) {
        cVar7 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        goto LAB_41cf8eda;
      }
      uVar12 = local_3c & 0xff;
      if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar12 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar12 = (**(code **)(*local_40 + 0x24))();
          if (uVar12 == 0xffffffff) {
            uVar12 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar12 = uVar12 & 0xff;
          }
        }
      }
      cVar7 = *(char *)(iVar2 + 0x10);
    } while (bVar11);
    uVar3 = 0;
  }
LAB_41cf8eda:
  if (sVar14 == 0x10) {
    local_58 = 0x16;
  }
  else {
    local_58 = sVar14;
  }
LAB_41cf8eea:
  local_2c[0] = 0x41d6af20;
  if (cVar7 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  if (bVar19) {
    iVar8 = -0x80000000;
  }
  else {
    iVar8 = 0x7fffffff;
  }
  uVar4 = __aeabi_uidiv(iVar8,sVar14);
  uVar18 = (uint)*(byte *)(iVar2 + 100);
  uVar13 = uVar3;
  uVar17 = uVar3;
  local_6c = uVar3;
  if (uVar18 == 0) {
    if (uVar3 == 0) {
LAB_41cf8f3a:
      if (10 < local_58) {
        uVar13 = uVar12 - 0x30;
        if (9 < (uVar13 & 0xff)) goto LAB_41cf9132;
        goto LAB_41cf8f52;
      }
      if (0x2f < uVar12) {
        while (uVar12 < local_58 + 0x30) {
          uVar13 = uVar12 - 0x30;
LAB_41cf8f52:
          if (uVar4 < uVar17) {
            local_6c = 1;
          }
          else {
            iVar15 = iVar15 + 1;
            if (iVar8 - uVar13 < uVar17 * sVar14) {
              local_6c = local_6c | 1;
            }
            uVar17 = uVar13 + uVar17 * sVar14;
            local_6c = local_6c & 0xff;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
LAB_41cf8f92:
            local_3c = 0xffffffff;
            if (((uint)local_40[2] < (uint)local_40[3]) ||
               (iVar6 = (**(code **)(*local_40 + 0x24))(), iVar6 != -1)) {
              bVar16 = false;
            }
            else {
              bVar16 = true;
              local_40 = (int *)0x0;
            }
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            bVar16 = true;
            local_3c = 0xffffffff;
            if (local_40 != (int *)0x0) goto LAB_41cf8f92;
          }
          bVar20 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar20) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar6 = (**(code **)(*param_5 + 0x24))(), iVar6 != -1)) {
              bVar20 = false;
            }
            else {
              param_5 = (int *)0x0;
              bVar20 = true;
            }
          }
          if (bVar20 == bVar16) {
            uVar13 = 1;
            uVar9 = uVar3;
            goto LAB_41cf8fc6;
          }
          uVar12 = local_3c & 0xff;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) goto LAB_41cf8f3a;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar12 = (uint)*(byte *)local_40[2];
            goto LAB_41cf8f3a;
          }
          uVar12 = (**(code **)(*local_40 + 0x24))();
          if (uVar12 != 0xffffffff) {
            uVar12 = uVar12 & 0xff;
            goto LAB_41cf8f3a;
          }
          local_40 = (int *)0x0;
          uVar12 = 0xff;
          if (10 < local_58) {
LAB_41cf9132:
            if (uVar12 - 0x61 < 6) {
              uVar13 = uVar12 - 0x57;
            }
            else {
              if (5 < uVar12 - 0x41) break;
              uVar13 = uVar12 - 0x37;
            }
            goto LAB_41cf8f52;
          }
        }
      }
      goto LAB_41cf9194;
    }
    uVar17 = 0;
    uVar9 = 0;
    local_6c = uVar18;
  }
  else if (uVar3 == 0) {
LAB_41cf91b2:
    uVar9 = (uint)*(byte *)(iVar2 + 0x10);
    if ((uVar9 != 0) && (*(byte *)(iVar2 + 0x25) == uVar12)) goto LAB_41cf9278;
LAB_41cf91be:
    if ((*(byte *)(iVar2 + 0x24) != uVar12) &&
       (pvVar5 = memchr((void *)(iVar2 + 0x4e),uVar12,local_58), pvVar5 != (void *)0x0)) {
      iVar6 = (int)pvVar5 - (iVar2 + 0x4e);
      if (0xf < iVar6) {
        iVar6 = iVar6 + -6;
      }
      if (uVar4 < uVar17) {
        local_6c = uVar18;
      }
      else {
        iVar15 = iVar15 + 1;
        if ((uint)(iVar8 - iVar6) < uVar17 * sVar14) {
          local_6c = local_6c | 1;
        }
        uVar17 = iVar6 + uVar17 * sVar14;
        local_6c = local_6c & 0xff;
      }
      uVar12 = local_40[2];
      if ((uint)local_40[3] <= uVar12) goto LAB_41cf9298;
LAB_41cf9212:
      local_40[2] = uVar12 + 1;
      do {
        local_3c = 0xffffffff;
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_64 = 0;
        }
        else {
          iVar6 = (**(code **)(*local_40 + 0x24))();
          if (iVar6 == -1) {
            local_40 = (int *)0x0;
            local_64 = uVar18;
          }
          else {
            local_64 = 0;
          }
        }
        while( true ) {
          uVar12 = (uint)(param_6 == -1);
          if (param_5 == (int *)0x0) {
            uVar12 = 0;
          }
          uVar10 = (uint)(param_6 == -1);
          if (uVar12 != 0) {
            if ((uint)param_5[2] < (uint)param_5[3]) {
              uVar10 = 0;
            }
            else {
              iVar6 = (**(code **)(*param_5 + 0x24))();
              uVar10 = 0;
              if (iVar6 == -1) {
                param_5 = (int *)0x0;
                uVar10 = uVar12;
              }
            }
          }
          uVar13 = uVar18;
          uVar9 = uVar3;
          if (uVar10 == local_64) goto LAB_41cf8fc6;
          uVar12 = local_3c;
          if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar12 = (uint)*(byte *)local_40[2];
              goto LAB_41cf91b2;
            }
            uVar12 = (**(code **)(*local_40 + 0x24))();
            if (uVar12 == 0xffffffff) {
              uVar12 = 0xff;
              local_40 = (int *)0x0;
              goto LAB_41cf91b2;
            }
          }
          uVar9 = (uint)*(byte *)(iVar2 + 0x10);
          uVar12 = uVar12 & 0xff;
          if ((uVar9 == 0) || (*(byte *)(iVar2 + 0x25) != uVar12)) goto LAB_41cf91be;
LAB_41cf9278:
          if (iVar15 == 0) {
            iVar15 = 0;
            uVar13 = 0;
            goto LAB_41cf8fc6;
          }
          std::string::push_back((string *)local_2c,(char)iVar15);
          iVar15 = 0;
          uVar12 = local_40[2];
          if (uVar12 < (uint)local_40[3]) goto LAB_41cf9212;
LAB_41cf9298:
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 != (int *)0x0) break;
          local_64 = uVar18;
        }
      } while( true );
    }
LAB_41cf9194:
    uVar13 = 0;
    uVar9 = uVar3;
  }
  else {
    uVar17 = 0;
    local_6c = 0;
    uVar9 = 0;
  }
LAB_41cf8fc6:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar15 != 0) {
      bVar11 = false;
    }
    if (!bVar11) goto LAB_41cf8fe4;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar15);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar15 != 0) {
      bVar11 = false;
    }
    if ((!bVar11) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_41cf8fe4:
      if (uVar9 == 0) {
        if (local_6c == 0) {
          if (bVar19) {
            uVar17 = -uVar17;
          }
          *param_9 = uVar17;
        }
        else {
          if (bVar19) {
            uVar17 = 0x80000000;
          }
          else {
            uVar17 = 0x7fffffff;
          }
          *param_9 = uVar17;
          *param_8 = 4;
        }
        goto LAB_41cf9002;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41cf9002:
  if (uVar13 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41cf09d4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
