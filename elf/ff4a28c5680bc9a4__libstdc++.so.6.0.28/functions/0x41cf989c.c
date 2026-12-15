// 功能：实现 _M_extract_int<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<unsigned short>、std::char_traits<char>>>:: _M_extract_int<unsigned_short>、operator、FUN_41cf0a28、equal，操作全局量 LAB_41cf9936、LAB_41cf9a3e，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_short>
// 地址：0x41cf989c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,short *param_9)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  size_t sVar13;
  int iVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  bool bVar19;
  bool bVar20;
  uint local_68;
  uint local_60;
  size_t local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar14 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar16 = *(uint *)(iVar14 + 0xc) & 0x4a;
  if (uVar16 == 0x40) {
    sVar13 = 8;
  }
  else if (uVar16 == 8) {
    sVar13 = 0x10;
  }
  else {
    sVar13 = 10;
  }
  bVar10 = local_3c == 0xffffffff;
  if (local_40 != (int *)0x0 && bVar10) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar14 = (**(code **)(*local_40 + 0x24))(), iVar14 != -1)) {
      bVar10 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar10 = true;
    }
  }
  bVar19 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar19) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar14 = (**(code **)(*param_5 + 0x24))(), iVar14 != -1)) {
      bVar19 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar19 = true;
    }
  }
  if (bVar10 == bVar19) {
    uVar3 = 1;
    bVar10 = false;
    bVar19 = false;
    uVar11 = 0;
    cVar7 = *(char *)(iVar2 + 0x10);
    iVar14 = 0;
  }
  else {
    uVar11 = local_3c;
    if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cf9936:
      uVar11 = uVar11 & 0xff;
    }
    else if ((byte *)local_40[2] < (byte *)local_40[3]) {
      uVar11 = (uint)*(byte *)local_40[2];
    }
    else {
      uVar11 = (**(code **)(*local_40 + 0x24))();
      if (uVar11 != 0xffffffff) goto LAB_41cf9936;
      uVar11 = 0xff;
      local_40 = (int *)0x0;
    }
    bVar19 = *(byte *)(iVar2 + 0x4a) == uVar11;
    if ((bVar19) || (*(byte *)(iVar2 + 0x4b) == uVar11)) {
      cVar7 = *(char *)(iVar2 + 0x10);
      if (((cVar7 == '\0') || (*(byte *)(iVar2 + 0x25) != uVar11)) &&
         (*(byte *)(iVar2 + 0x24) != uVar11)) {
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
          iVar14 = 0;
          cVar7 = *(char *)(iVar2 + 0x10);
          bVar10 = false;
          goto LAB_41cf9a3e;
        }
        bVar6 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_3c)
        ;
        cVar7 = *(char *)(iVar2 + 0x10);
        uVar11 = (uint)bVar6;
      }
      iVar14 = 0;
      bVar10 = false;
    }
    else {
      iVar14 = 0;
      cVar7 = *(char *)(iVar2 + 0x10);
      bVar10 = false;
      bVar19 = false;
    }
    do {
      if (((cVar7 != '\0') && (*(byte *)(iVar2 + 0x25) == uVar11)) ||
         (*(byte *)(iVar2 + 0x24) == uVar11)) break;
      if (*(byte *)(iVar2 + 0x4e) == uVar11) {
        bVar10 = (bool)(bVar10 ^ 1);
        if (sVar13 == 10) {
          bVar10 = true;
        }
        if (!bVar10) goto LAB_41cf99c2;
        if (uVar16 == 0 || sVar13 == 8) {
          bVar10 = true;
          sVar13 = 8;
          goto LAB_41cf99f2;
        }
        iVar14 = iVar14 + 1;
        uVar3 = local_40[2];
        if (uVar3 < (uint)local_40[3]) goto LAB_41cf99fe;
LAB_41cf9c1a:
        bVar15 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = 0xffffffff;
        if (local_40 != (int *)0x0) goto LAB_41cf9a08;
      }
      else {
        if (!bVar10) break;
LAB_41cf99c2:
        if ((*(byte *)(iVar2 + 0x4c) != uVar11) && (*(byte *)(iVar2 + 0x4d) != uVar11)) {
          uVar3 = 0;
          bVar10 = true;
          goto LAB_41cf9a3e;
        }
        if (uVar16 != 0 && sVar13 != 0x10) {
          uVar3 = 0;
          bVar10 = true;
          local_58 = sVar13;
          goto LAB_41cf9a4e;
        }
        sVar13 = 0x10;
        bVar10 = false;
LAB_41cf99f2:
        iVar14 = 0;
        uVar3 = local_40[2];
        if ((uint)local_40[3] <= uVar3) goto LAB_41cf9c1a;
LAB_41cf99fe:
        local_40[2] = uVar3 + 1;
LAB_41cf9a08:
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar5 = (**(code **)(*local_40 + 0x24))(), iVar5 != -1)) {
          bVar15 = false;
        }
        else {
          bVar15 = true;
          local_40 = (int *)0x0;
        }
      }
      bVar20 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar20) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar20 = false;
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))();
          bVar20 = iVar5 == -1;
          if (bVar20) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar20 == bVar15) {
        cVar7 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        goto LAB_41cf9a3e;
      }
      uVar11 = local_3c & 0xff;
      if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar11 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar11 = (**(code **)(*local_40 + 0x24))();
          if (uVar11 == 0xffffffff) {
            uVar11 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar11 = uVar11 & 0xff;
          }
        }
      }
      cVar7 = *(char *)(iVar2 + 0x10);
    } while (bVar10);
    uVar3 = 0;
  }
LAB_41cf9a3e:
  if (sVar13 == 0x10) {
    local_58 = 0x16;
  }
  else {
    local_58 = sVar13;
  }
LAB_41cf9a4e:
  local_2c[0] = 0x41d6af20;
  if (cVar7 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar1 = __aeabi_idiv(0xffff,sVar13);
  uVar17 = (uint)*(byte *)(iVar2 + 100);
  uVar12 = uVar3;
  uVar16 = uVar3;
  local_68 = uVar3;
  if (uVar17 == 0) {
    if (uVar3 == 0) {
LAB_41cf9a92:
      if (10 < local_58) {
        uVar12 = uVar11 - 0x30;
        if (9 < (uVar12 & 0xff)) goto LAB_41cf9c92;
        goto LAB_41cf9aaa;
      }
      if (0x2f < uVar11) {
        while (uVar11 < local_58 + 0x30) {
          uVar12 = uVar11 - 0x30;
LAB_41cf9aaa:
          if (uVar1 < uVar16) {
            local_68 = 1;
          }
          else {
            iVar14 = iVar14 + 1;
            uVar16 = (int)(short)sVar13 * (int)(short)uVar16 & 0xffff;
            if ((int)(0xffff - uVar12) < (int)uVar16) {
              local_68 = local_68 | 1;
            }
            uVar16 = uVar16 + uVar12 & 0xffff;
            local_68 = local_68 & 0xff;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
LAB_41cf9af0:
            local_3c = 0xffffffff;
            if (((uint)local_40[2] < (uint)local_40[3]) ||
               (iVar5 = (**(code **)(*local_40 + 0x24))(), iVar5 != -1)) {
              bVar15 = false;
            }
            else {
              bVar15 = true;
              local_40 = (int *)0x0;
            }
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            bVar15 = true;
            local_3c = 0xffffffff;
            if (local_40 != (int *)0x0) goto LAB_41cf9af0;
          }
          bVar20 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar20) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar5 = (**(code **)(*param_5 + 0x24))(), iVar5 != -1)) {
              bVar20 = false;
            }
            else {
              param_5 = (int *)0x0;
              bVar20 = true;
            }
          }
          if (bVar15 == bVar20) {
            uVar12 = 1;
            uVar8 = uVar3;
            goto LAB_41cf9b24;
          }
          uVar11 = local_3c & 0xff;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) goto LAB_41cf9a92;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
            goto LAB_41cf9a92;
          }
          uVar11 = (**(code **)(*local_40 + 0x24))();
          if (uVar11 != 0xffffffff) {
            uVar11 = uVar11 & 0xff;
            goto LAB_41cf9a92;
          }
          local_40 = (int *)0x0;
          uVar11 = 0xff;
          if (10 < local_58) {
LAB_41cf9c92:
            if (uVar11 - 0x61 < 6) {
              uVar12 = uVar11 - 0x57;
            }
            else {
              if (5 < uVar11 - 0x41) break;
              uVar12 = uVar11 - 0x37;
            }
            goto LAB_41cf9aaa;
          }
        }
      }
      goto LAB_41cf9cf2;
    }
    uVar16 = 0;
    uVar8 = 0;
    local_68 = uVar17;
  }
  else if (uVar3 == 0) {
LAB_41cf9d10:
    uVar8 = (uint)*(byte *)(iVar2 + 0x10);
    if ((uVar8 != 0) && (*(byte *)(iVar2 + 0x25) == uVar11)) goto LAB_41cf9dda;
LAB_41cf9d1c:
    if ((*(byte *)(iVar2 + 0x24) != uVar11) &&
       (pvVar4 = memchr((void *)(iVar2 + 0x4e),uVar11,local_58), pvVar4 != (void *)0x0)) {
      iVar5 = (int)pvVar4 - (iVar2 + 0x4e);
      if (0xf < iVar5) {
        iVar5 = iVar5 + -6;
      }
      if (uVar1 < uVar16) {
        local_68 = uVar17;
      }
      else {
        bVar6 = (byte)local_68;
        iVar14 = iVar14 + 1;
        uVar16 = (int)(short)sVar13 * (int)(short)uVar16 & 0xffff;
        if (0xffff - iVar5 < (int)uVar16) {
          bVar6 = bVar6 | 1;
        }
        uVar16 = iVar5 + uVar16 & 0xffff;
        local_68 = (uint)bVar6;
      }
      uVar11 = local_40[2];
      if ((uint)local_40[3] <= uVar11) goto LAB_41cf9dfa;
LAB_41cf9d76:
      local_40[2] = uVar11 + 1;
      do {
        local_3c = 0xffffffff;
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_60 = 0;
        }
        else {
          iVar5 = (**(code **)(*local_40 + 0x24))();
          if (iVar5 == -1) {
            local_40 = (int *)0x0;
            local_60 = uVar17;
          }
          else {
            local_60 = 0;
          }
        }
        while( true ) {
          uVar11 = (uint)(param_6 == -1);
          if (param_5 == (int *)0x0) {
            uVar11 = 0;
          }
          uVar9 = (uint)(param_6 == -1);
          if (uVar11 != 0) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar5 = (**(code **)(*param_5 + 0x24))(), iVar5 != -1)) {
              uVar9 = 0;
            }
            else {
              param_5 = (int *)0x0;
              uVar9 = uVar11;
            }
          }
          uVar12 = uVar17;
          uVar8 = uVar3;
          if (local_60 == uVar9) goto LAB_41cf9b24;
          uVar11 = local_3c;
          if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar11 = (uint)*(byte *)local_40[2];
              goto LAB_41cf9d10;
            }
            uVar11 = (**(code **)(*local_40 + 0x24))();
            if (uVar11 == 0xffffffff) {
              uVar11 = 0xff;
              local_40 = (int *)0x0;
              goto LAB_41cf9d10;
            }
          }
          uVar8 = (uint)*(byte *)(iVar2 + 0x10);
          uVar11 = uVar11 & 0xff;
          if ((uVar8 == 0) || (*(byte *)(iVar2 + 0x25) != uVar11)) goto LAB_41cf9d1c;
LAB_41cf9dda:
          if (iVar14 == 0) {
            iVar14 = 0;
            uVar12 = 0;
            goto LAB_41cf9b24;
          }
          std::string::push_back((string *)local_2c,(char)iVar14);
          iVar14 = 0;
          uVar11 = local_40[2];
          if (uVar11 < (uint)local_40[3]) goto LAB_41cf9d76;
LAB_41cf9dfa:
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 != (int *)0x0) break;
          local_60 = uVar17;
        }
      } while( true );
    }
LAB_41cf9cf2:
    uVar12 = 0;
    uVar8 = uVar3;
  }
  else {
    uVar16 = 0;
    local_68 = 0;
    uVar8 = 0;
  }
LAB_41cf9b24:
  sVar18 = (short)uVar16;
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar10 = (bool)(bVar10 ^ 1);
    if (iVar14 != 0) {
      bVar10 = false;
    }
    if (!bVar10) goto LAB_41cf9b42;
LAB_41cf9bce:
    sVar18 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar14);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar10 = (bool)(bVar10 ^ 1);
    if (iVar14 != 0) {
      bVar10 = false;
    }
    if ((bVar10) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_41cf9bce;
LAB_41cf9b42:
    if (uVar8 != 0) goto LAB_41cf9bce;
    if (local_68 == 0) {
      if (bVar19) {
        sVar18 = -sVar18;
      }
      *param_9 = sVar18;
      goto LAB_41cf9b62;
    }
    sVar18 = -1;
  }
  *param_9 = sVar18;
  *param_8 = 4;
LAB_41cf9b62:
  if (uVar12 != 0) {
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
