// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、wcslen、_M_extract_num、_M_extract_name，操作全局量 DAT_41d3c7ec、DAT_41d3ffe0，按多分支选择处理路径，包含循环遍历。
// 名称：_M_extract_via_format
// 地址：0x41ce1698
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

uint * std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
       _M_extract_via_format
                 (uint *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                 int param_6,int param_7,uint *param_8,uint *param_9,wchar_t *param_10)

{
  uint uVar1;
  __timepunct *p_Var2;
  ctype *pcVar3;
  size_t sVar4;
  int iVar5;
  wchar_t wVar6;
  wchar_t wVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  wchar_t wVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 local_80;
  int *local_70;
  wchar_t wStack_6c;
  int *local_68;
  wchar_t local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_68 = param_3;
  local_64 = param_4;
  p_Var2 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  pcVar3 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  local_90 = &DAT_41d3c7ec;
  sVar4 = wcslen(param_10);
  uVar16 = 0;
  local_60 = 0;
  local_88 = &DAT_41d3ffe0;
  local_84 = &DAT_41d3c7e0;
  piVar10 = (int *)(uint)(param_6 == -1);
  local_8c = 0x41d3c7f5;
  local_80 = 0x41d3c7e9;
  while( true ) {
    uVar17 = (uint)(param_4 == L'\xffffffff');
    uVar14 = uVar17;
    if (param_3 == (int *)0x0) {
      uVar14 = 0;
    }
    if (uVar14 == 0) {
      uVar14 = uVar17;
    }
    else {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar5 = *(int *)param_3[2];
      }
      else {
        iVar5 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar5 == -1) {
        param_3 = (int *)0x0;
      }
      else {
        uVar14 = 0;
      }
    }
    piVar11 = piVar10;
    if (param_5 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar10;
    }
    else {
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
        piVar11 = (int *)0x0;
      }
    }
    uVar1 = local_60;
    uVar14 = uVar14 ^ (uint)piVar11;
    if (sVar4 <= uVar16) {
      uVar14 = 0;
    }
    if (uVar14 == 0) break;
    if (local_60 != 0) goto LAB_41ce1898;
    iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,param_10[uVar16]);
    if (iVar5 != 0x25) {
      if (param_3 == (int *)0x0) {
        uVar17 = 0;
      }
      wVar12 = param_10[uVar16];
      wVar6 = param_4;
      if (uVar17 != 0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar6 = *(wchar_t *)param_3[2];
        }
        else {
          wVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar6 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      if (wVar12 == wVar6) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
LAB_41ce18c4:
        param_4 = L'\xffffffff';
      }
      else {
        local_60 = local_60 | 4;
      }
      goto LAB_41ce1856;
    }
    iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,param_10[uVar16 + 1]);
    local_5c = uVar1;
    uVar14 = uVar16 + 1;
    if (iVar5 == 0x4f || iVar5 == 0x45) {
      iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,param_10[uVar16 + 2]);
      uVar14 = uVar16 + 2;
    }
    uVar16 = uVar14;
    switch(iVar5) {
    case 0x41:
      iVar5 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar5 + 0x2c);
      local_54 = *(undefined4 *)(iVar5 + 0x30);
      local_50 = *(undefined4 *)(iVar5 + 0x34);
      local_4c = *(undefined4 *)(iVar5 + 0x38);
      local_48 = *(undefined4 *)(iVar5 + 0x3c);
      local_44 = *(undefined4 *)(iVar5 + 0x40);
      local_40 = *(undefined4 *)(iVar5 + 0x44);
      goto LAB_41ce1ad2;
    case 0x42:
      iVar5 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar5 + 100);
      local_54 = *(undefined4 *)(iVar5 + 0x68);
      local_50 = *(undefined4 *)(iVar5 + 0x6c);
      local_4c = *(undefined4 *)(iVar5 + 0x70);
      local_48 = *(undefined4 *)(iVar5 + 0x74);
      local_44 = *(undefined4 *)(iVar5 + 0x78);
      local_40 = *(undefined4 *)(iVar5 + 0x7c);
      local_3c = *(undefined4 *)(iVar5 + 0x80);
      local_38 = *(undefined4 *)(iVar5 + 0x84);
      local_34 = *(undefined4 *)(iVar5 + 0x88);
      local_30 = *(undefined4 *)(iVar5 + 0x8c);
      local_2c = *(undefined4 *)(iVar5 + 0x90);
      goto LAB_41ce19c4;
    case 0x43:
    case 0x59:
    case 0x79:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,0,9999,4,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        if ((int)local_5c < 0) {
          uVar14 = local_5c + 100;
        }
        else {
          uVar14 = local_5c - 0x76c;
        }
        param_9[5] = uVar14;
      }
      break;
    case 0x44:
      iVar5 = *(int *)pcVar3;
      puVar8 = local_84;
      uVar18 = local_80;
      goto LAB_41ce1b1c;
    default:
      goto switchD_41ce17c0_caseD_45;
    case 0x48:
      uVar18 = 0;
      uVar19 = 0x17;
      goto LAB_41ce1c62;
    case 0x49:
      uVar18 = 1;
      uVar19 = 0xc;
LAB_41ce1c62:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,uVar18,uVar19,2,
                     param_7,&local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        param_9[2] = local_5c;
      }
      break;
    case 0x4d:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        param_9[1] = local_5c;
      }
      break;
    case 0x52:
      iVar5 = *(int *)pcVar3;
      uVar18 = 0x41d3ffe6;
      puVar8 = local_88;
      goto LAB_41ce1b1c;
    case 0x53:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        *param_9 = local_5c;
      }
      break;
    case 0x54:
      iVar5 = *(int *)pcVar3;
      puVar8 = local_90;
      uVar18 = local_8c;
LAB_41ce1b1c:
      piVar11 = &local_58;
      (**(code **)(iVar5 + 0x2c))(pcVar3,puVar8,uVar18,piVar11);
      goto LAB_41ce1a3c;
    case 0x58:
      piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 0x10);
      goto LAB_41ce1a3c;
    case 0x5a:
      if (param_3 == (int *)0x0) {
        uVar17 = 0;
      }
      wVar6 = param_4;
      if (uVar17 != 0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar6 = *(wchar_t *)param_3[2];
        }
        else {
          wVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar6 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      iVar5 = (**(code **)(*(int *)pcVar3 + 8))(pcVar3,0x100,wVar6);
      if (iVar5 == 0) goto switchD_41ce17c0_caseD_45;
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_name(&local_70,param_2,param_3,param_4,param_5,param_6,&local_58,
                      &__timepunct_cache<wchar_t>::_S_timezones,0xe,param_7,&local_60);
      param_4 = wStack_6c;
      param_3 = local_70;
      local_68 = local_70;
      local_64 = wStack_6c;
      piVar15 = (int *)(uint)(wStack_6c == L'\xffffffff');
      piVar11 = piVar15;
      if (local_70 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      piVar9 = piVar15;
      piVar13 = piVar11;
      if (piVar11 != (int *)0x0) {
        if ((int *)local_70[2] < (int *)local_70[3]) {
          iVar5 = *(int *)local_70[2];
        }
        else {
          iVar5 = (**(code **)(*local_70 + 0x24))(local_70);
        }
        if (iVar5 == -1) {
          piVar13 = (int *)0x0;
          piVar9 = piVar11;
          param_3 = piVar13;
        }
        else {
          piVar9 = (int *)0x0;
        }
      }
      piVar11 = piVar10;
      if (param_5 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar10;
      }
      else {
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
          piVar11 = (int *)0x0;
        }
      }
      if (piVar9 != piVar11) {
        if (!(local_58 != 0 || local_60 != 0)) {
          wVar6 = param_4;
          wVar12 = param_4;
          if (piVar13 == (int *)0x0) {
LAB_41ce1f1c:
            wVar7 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3,0x2d);
            if (wVar7 != wVar6) {
              if (param_3 == (int *)0x0) {
                piVar15 = (int *)0x0;
              }
              if (piVar15 != (int *)0x0) {
                if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
                  wVar12 = *(wchar_t *)param_3[2];
                }
                else {
                  wVar12 = (**(code **)(*param_3 + 0x24))(param_3);
                }
                if (wVar12 == L'\xffffffff') {
                  param_3 = (int *)0x0;
                }
              }
LAB_41ce1f3a:
              wVar6 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3,0x2b);
              if (wVar6 != wVar12) break;
            }
          }
          else {
            if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
              wVar6 = *(wchar_t *)param_3[2];
            }
            else {
              wVar6 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (wVar6 != L'\xffffffff') goto LAB_41ce1f1c;
            iVar5 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3,0x2d);
            if (iVar5 != -1) {
              param_3 = (int *)0x0;
              goto LAB_41ce1f3a;
            }
            param_3 = (int *)0x0;
          }
          local_68 = param_3;
          _M_extract_num(&local_70,param_2,param_3,local_64,param_5,param_6,&local_58,0,0x17,2,
                         param_7,&local_60);
          _M_extract_num(&local_70,param_2,local_70,wStack_6c,param_5,param_6,&local_58,0,0x3b,2,
                         param_7,&local_60);
          local_68 = local_70;
          local_64 = wStack_6c;
          param_3 = local_70;
          param_4 = wStack_6c;
        }
      }
      break;
    case 0x61:
      iVar5 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar5 + 0x48);
      local_54 = *(undefined4 *)(iVar5 + 0x4c);
      local_50 = *(undefined4 *)(iVar5 + 0x50);
      local_4c = *(undefined4 *)(iVar5 + 0x54);
      local_48 = *(undefined4 *)(iVar5 + 0x58);
      local_44 = *(undefined4 *)(iVar5 + 0x5c);
      local_40 = *(undefined4 *)(iVar5 + 0x60);
LAB_41ce1ad2:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_name(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,&local_58,7,
                      param_7,&local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        param_9[6] = local_5c;
      }
      break;
    case 0x62:
    case 0x68:
      iVar5 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar5 + 0x94);
      local_54 = *(undefined4 *)(iVar5 + 0x98);
      local_50 = *(undefined4 *)(iVar5 + 0x9c);
      local_4c = *(undefined4 *)(iVar5 + 0xa0);
      local_48 = *(undefined4 *)(iVar5 + 0xa4);
      local_44 = *(undefined4 *)(iVar5 + 0xa8);
      local_40 = *(undefined4 *)(iVar5 + 0xac);
      local_3c = *(undefined4 *)(iVar5 + 0xb0);
      local_38 = *(undefined4 *)(iVar5 + 0xb4);
      local_34 = *(undefined4 *)(iVar5 + 0xb8);
      local_30 = *(undefined4 *)(iVar5 + 0xbc);
      local_2c = *(undefined4 *)(iVar5 + 0xc0);
LAB_41ce19c4:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_name(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,&local_58,0xc,
                      param_7,&local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        param_9[4] = local_5c;
      }
      break;
    case 99:
      piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 0x18);
      goto LAB_41ce1a3c;
    case 100:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                     &local_60);
      goto joined_r0x41ce1bd0;
    case 0x65:
      if (param_3 == (int *)0x0) {
        uVar17 = 0;
      }
      wVar6 = param_4;
      if (uVar17 != 0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar6 = *(wchar_t *)param_3[2];
        }
        else {
          wVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar6 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      iVar5 = (**(code **)(*(int *)pcVar3 + 8))(pcVar3,0x2000,wVar6);
      if (iVar5 == 0) {
        uVar20 = 2;
        uVar18 = 10;
        uVar19 = 0x1f;
        local_64 = param_4;
      }
      else {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        local_64 = L'\xffffffff';
        uVar20 = 1;
        uVar18 = 1;
        uVar19 = 9;
      }
      local_68 = param_3;
      _M_extract_num(&local_70,param_2,param_3,local_64,param_5,param_6,&local_5c,uVar18,uVar19,
                     uVar20,param_7,&local_60);
joined_r0x41ce1bd0:
      param_3 = local_70;
      param_4 = wStack_6c;
      local_68 = local_70;
      local_64 = wStack_6c;
      if (local_60 == 0) {
        param_9[3] = local_5c;
      }
      break;
    case 0x6d:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,1,0xc,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      param_3 = local_70;
      param_4 = wStack_6c;
      if (local_60 == 0) {
        param_9[4] = local_5c - 1;
      }
      break;
    case 0x6e:
      if (param_3 == (int *)0x0) {
        uVar17 = 0;
      }
      wVar6 = param_4;
      if (uVar17 != 0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar6 = *(wchar_t *)param_3[2];
        }
        else {
          wVar6 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
        }
        if (wVar6 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,wVar6,0);
      if (iVar5 == 10) {
LAB_41ce1a72:
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        goto LAB_41ce18c4;
      }
      goto switchD_41ce17c0_caseD_45;
    case 0x74:
      if (param_3 == (int *)0x0) {
        uVar17 = 0;
      }
      wVar6 = param_4;
      if (uVar17 != 0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar6 = *(wchar_t *)param_3[2];
        }
        else {
          wVar6 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
        }
        if (wVar6 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,wVar6,0);
      if (iVar5 == 9) goto LAB_41ce1a72;
switchD_41ce17c0_caseD_45:
      local_60 = local_60 | 4;
      break;
    case 0x78:
      piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 8);
LAB_41ce1a3c:
      local_68 = param_3;
      local_64 = param_4;
      _M_extract_via_format
                (&local_70,param_2,param_3,param_4,param_5,param_6,param_7,&local_60,param_9,piVar11
                );
      param_3 = local_68;
      param_4 = local_64;
    }
LAB_41ce1856:
    uVar16 = uVar16 + 1;
  }
  if (uVar16 == sVar4 && local_60 == 0) goto LAB_41ce18a4;
LAB_41ce1898:
  *param_8 = *param_8 | 4;
LAB_41ce18a4:
  *param_1 = (uint)param_3;
  param_1[1] = param_4;
  return param_1;
}
