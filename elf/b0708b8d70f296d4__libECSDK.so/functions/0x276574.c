// 功能：实现 _M_extract_wday_or_month：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、equal、_M_get、wcslen，操作全局量 LAB_00276786、LAB_002765b6，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_wday_or_month
// 地址：0x276574
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   int, std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_wday_or_month
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          uint *param_7,undefined4 *param_8,uint param_9,int param_10,uint *param_11)

{
  ctype *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar14;
  undefined4 *puVar13;
  undefined4 *puVar15;
  int iVar16;
  size_t *psVar17;
  size_t *psVar18;
  int aiStack_44 [3];
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *local_38;
  undefined4 *local_34;
  int *local_30;
  int local_2c;

  uVar12 = param_9;
  puVar15 = param_8;
  iVar16 = param_9 * 8;
  local_38 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30;
  local_34 = param_1;
  local_30 = param_3;
  local_2c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0x6c));
  iVar16 = -(iVar16 + 8);
  iVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&param_5);
  if ((iVar2 == 0) &&
     (iVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get(local_38),
     (param_9 & 0x7fffffff) != 0)) {
    uVar10 = 0;
    iVar4 = 0;
    puVar13 = puVar15;
    param_8 = puVar15;
    do {
      while ((puVar14 = puVar13 + 1, *(int *)*puVar13 == iVar2 ||
             (iVar5 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1), iVar2 == iVar5))) {
        *(int *)((int)aiStack_44 + uVar10 * 4 + iVar16 + 4) = iVar4;
        uVar10 = uVar10 + 1;
        iVar4 = iVar4 + 1;
        puVar13 = puVar14;
        if (puVar15 + uVar12 * 2 == puVar14) goto LAB_00276786;
      }
      iVar4 = iVar4 + 1;
      puVar13 = puVar14;
    } while (puVar15 + uVar12 * 2 != puVar14);
LAB_00276786:
    puVar15 = param_8;
    if (uVar10 == 0) goto LAB_002765b6;
    piVar3 = (int *)((int)aiStack_44 + iVar16);
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++(local_38);
    iVar2 = -(uVar10 * 4 + 0xe & 0xfffffff8);
    puVar11 = (uint *)((int)aiStack_44 + iVar2 + iVar16 + 4);
    psVar17 = (size_t *)((int)aiStack_44 + iVar2 + iVar16 + 4);
    do {
      piVar3 = piVar3 + 1;
      sVar6 = wcslen((wchar_t *)puVar15[*piVar3]);
      psVar18 = psVar17 + 1;
      *psVar17 = sVar6;
      psVar17 = psVar18;
    } while ((size_t *)((int)aiStack_44 + uVar10 * 4 + iVar2 + iVar16 + 4) != psVar18);
    uVar12 = 1;
  }
  else {
LAB_002765b6:
    uVar12 = 0;
    puVar11 = (uint *)0x0;
    uVar10 = 0;
  }
  iVar2 = uVar12 << 2;
  if (local_30 == (int *)0x0) goto LAB_002766be;
LAB_002765ca:
  if (local_2c == -1) {
    if ((int *)local_30[2] < (int *)local_30[3]) {
      iVar4 = *(int *)local_30[2];
    }
    else {
      iVar4 = (**(code **)(*local_30 + 0x24))(local_30);
    }
    if (iVar4 == -1) {
      local_30 = (int *)0x0;
      goto LAB_002766be;
    }
    local_2c = iVar4;
    if (param_5 == (int *)0x0) goto LAB_0027662e;
  }
  else {
    iVar4 = local_2c;
    if (param_5 == (int *)0x0) goto LAB_00276652;
  }
  if (param_6 == -1) {
    piVar3 = (int *)param_5[2];
    uVar8 = 0;
    if ((int *)param_5[3] <= piVar3) goto LAB_002766d4;
    do {
      iVar4 = *piVar3;
      while( true ) {
        if (iVar4 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar4;
        }
        if (uVar8 == (iVar4 == -1)) goto LAB_002765de;
LAB_0027662e:
        do {
          iVar4 = -1;
          if ((local_30 != (int *)0x0) && (iVar4 = local_2c, local_2c == -1)) {
            if ((int *)local_30[2] < (int *)local_30[3]) {
              iVar4 = *(int *)local_30[2];
            }
            else {
              iVar4 = (**(code **)(*local_30 + 0x24))(local_30);
            }
            if (iVar4 == -1) {
              local_30 = (int *)0x0;
            }
            else {
              local_2c = iVar4;
            }
          }
LAB_00276652:
          if (uVar10 == 0) goto LAB_002765ec;
          uVar9 = 0;
          uVar8 = 0;
          do {
            if (uVar12 < puVar11[uVar9]) {
              if (*(int *)(puVar15[*(int *)((int)aiStack_44 + uVar9 * 4 + iVar16 + 4)] + iVar2) ==
                  iVar4) {
                uVar9 = uVar9 + 1;
              }
              else {
                uVar10 = uVar10 - 1;
                *(undefined4 *)((int)aiStack_44 + uVar9 * 4 + iVar16 + 4) =
                     *(undefined4 *)((int)aiStack_44 + uVar10 * 4 + iVar16 + 4);
                puVar11[uVar9] = puVar11[uVar10];
              }
            }
            else {
              uVar8 = uVar8 + 1;
              uVar9 = uVar9 + 1;
            }
          } while (uVar9 < uVar10);
          if (uVar8 == uVar10) goto LAB_002765de;
          if (local_30 != (int *)0x0) {
            if ((uint)local_30[2] < (uint)local_30[3]) {
              local_30[2] = local_30[2] + 4;
            }
            else {
              (**(code **)(*local_30 + 0x28))(local_30);
            }
            local_2c = -1;
          }
          uVar12 = uVar12 + 1;
          iVar2 = iVar2 + 4;
          if (local_30 != (int *)0x0) goto LAB_002765ca;
LAB_002766be:
          if (param_5 == (int *)0x0) goto LAB_002765de;
        } while (param_6 != -1);
        uVar8 = 1;
        piVar3 = (int *)param_5[2];
        if (piVar3 < (int *)param_5[3]) break;
LAB_002766d4:
        aiStack_44[2] = uVar8;
        iVar4 = (**(code **)(*param_5 + 0x24))(param_5);
        uVar8 = aiStack_44[2];
      }
    } while( true );
  }
LAB_002765de:
  if (uVar10 == 1) {
    uVar10 = *puVar11;
joined_r0x0027670c:
    if (uVar10 == uVar12) {
LAB_00276710:
      uVar12 = *(uint *)((int)aiStack_44 + iVar16 + 4);
      if (param_9 <= uVar12) {
        uVar12 = uVar12 - param_9;
      }
      *param_7 = uVar12;
      goto LAB_002765f8;
    }
  }
  else if (uVar10 == 2) {
    if (*puVar11 != uVar12) {
      uVar10 = puVar11[1];
      goto joined_r0x0027670c;
    }
    goto LAB_00276710;
  }
LAB_002765ec:
  *param_11 = *param_11 | 4;
LAB_002765f8:
  uVar7 = *(undefined4 *)(local_38 + 4);
  *local_34 = *(undefined4 *)local_38;
  local_34[1] = uVar7;
  return local_34;
}
