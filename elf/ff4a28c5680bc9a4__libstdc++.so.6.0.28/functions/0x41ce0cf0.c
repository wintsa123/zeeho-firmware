// 功能：实现 _M_extract_name：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、wcslen，操作全局量 LAB_41ce0dee、LAB_41ce0f64，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_name
// 地址：0x41ce0cf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   int, std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_name(undefined4 *param_1,undefined4 param_2,ctype *param_3,wchar_t param_4,int *param_5,
               int param_6,int *param_7,undefined4 *param_8,int param_9,int param_10,uint *param_11)

{
  wchar_t wVar1;
  int iVar2;
  size_t sVar3;
  ctype *pcVar4;
  wchar_t wVar5;
  wchar_t wVar6;
  uint uVar7;
  int iVar8;
  wchar_t wVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  wchar_t *__s;
  wchar_t local_48;
  undefined4 *local_44;
  wchar_t local_40;
  int *local_3c;
  wchar_t local_38;
  ctype *local_34;
  int *local_30;
  wchar_t local_2c;

  wVar9 = (wchar_t)(param_4 == L'\xffffffff');
  wVar1 = wVar9;
  if (param_3 == (ctype *)0x0) {
    wVar1 = L'\0';
  }
  local_3c = param_5;
  local_44 = param_1;
  local_38 = param_4;
  local_30 = (int *)param_3;
  local_2c = param_4;
  local_34 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0x6c));
  iVar14 = -(param_9 * 4 + 7U & 0xfffffff8);
  if (wVar1 == L'\0') {
    wVar1 = wVar9;
  }
  else {
    if (*(int **)((int)param_3 + 8) < *(int **)((int)param_3 + 0xc)) {
      iVar8 = **(int **)((int)param_3 + 8);
    }
    else {
      iVar8 = (**(code **)(*(int *)param_3 + 0x24))(param_3);
    }
    if (iVar8 == -1) {
      param_3 = (ctype *)0x0;
    }
    else {
      wVar1 = L'\0';
    }
  }
  wVar5 = (wchar_t)(param_6 == -1);
  local_40 = wVar5;
  wVar6 = wVar5;
  if (local_3c == (int *)0x0) {
    wVar6 = L'\0';
  }
  if (wVar6 != L'\0') {
    if ((int *)local_3c[2] < (int *)local_3c[3]) {
      iVar8 = *(int *)local_3c[2];
      wVar5 = wVar6;
    }
    else {
      local_48 = wVar6;
      iVar8 = (**(code **)(*local_3c + 0x24))();
      wVar5 = local_48;
    }
    if (iVar8 == -1) {
      local_3c = (int *)0x0;
    }
    else {
      wVar5 = L'\0';
    }
  }
  if (wVar5 != wVar1) {
    if (param_3 == (ctype *)0x0) {
      wVar9 = L'\0';
    }
    pcVar4 = local_34;
    wVar1 = local_38;
    if (wVar9 != L'\0') {
      if (*(wchar_t **)((int)param_3 + 8) < *(wchar_t **)((int)param_3 + 0xc)) {
        wVar1 = **(wchar_t **)((int)param_3 + 8);
      }
      else {
        wVar1 = (**(code **)(*(int *)param_3 + 0x24))(param_3);
      }
      pcVar4 = local_34;
      if (wVar1 == L'\xffffffff') {
        param_3 = (ctype *)0x0;
      }
    }
    if (param_9 != 0) {
      uVar7 = 0;
      iVar8 = 0;
      puVar10 = param_8;
      local_34 = param_3;
      do {
        while ((puVar11 = puVar10 + 1, *(wchar_t *)*puVar10 == wVar1 ||
               (wVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4), wVar9 == wVar1))) {
          *(int *)((int)&local_48 + uVar7 * 4 + iVar14) = iVar8;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 1;
          puVar10 = puVar11;
          if (param_8 + param_9 == puVar11) goto LAB_41ce0dee;
        }
        iVar8 = iVar8 + 1;
        puVar10 = puVar11;
      } while (param_8 + param_9 != puVar11);
LAB_41ce0dee:
      param_3 = local_34;
      local_34 = (ctype *)0x0;
      if (1 < uVar7) {
        do {
          local_38 = *(int *)((int)&local_48 + iVar14);
          uVar12 = 1;
          wVar1 = wcslen((wchar_t *)param_8[local_38]);
          piVar15 = (int *)((int)&local_48 + iVar14);
          do {
            piVar15 = piVar15 + 1;
            uVar12 = uVar12 + 1;
            wVar9 = wcslen((wchar_t *)param_8[*piVar15]);
            if ((uint)wVar9 <= (uint)wVar1) {
              wVar1 = wVar9;
            }
          } while (uVar12 < uVar7);
          if (*(uint *)((int)param_3 + 8) < *(uint *)((int)param_3 + 0xc)) {
            *(uint *)((int)param_3 + 8) = *(uint *)((int)param_3 + 8) + 4;
          }
          else {
            (**(code **)(*(int *)param_3 + 0x28))(param_3);
          }
          local_34 = (ctype *)((int)local_34 + L'\x01');
          if ((uint)wVar1 <= local_34) goto LAB_41ce0f64;
          if (*(int **)((int)param_3 + 8) < *(int **)((int)param_3 + 0xc)) {
            iVar8 = **(int **)((int)param_3 + 8);
          }
          else {
            iVar8 = (**(code **)(*(int *)param_3 + 0x24))(param_3);
          }
          if (iVar8 == -1) {
            param_3 = (ctype *)0x0;
          }
          wVar1 = local_40;
          if (local_3c == (int *)0x0) {
            wVar1 = L'\0';
          }
          if (wVar1 == L'\0') {
            wVar1 = local_40;
          }
          else {
            if ((int *)local_3c[2] < (int *)local_3c[3]) {
              iVar2 = *(int *)local_3c[2];
            }
            else {
              local_48 = wVar1;
              iVar2 = (**(code **)(*local_3c + 0x24))();
              wVar1 = local_48;
            }
            if (iVar2 == -1) {
              local_3c = (int *)0x0;
            }
            else {
              wVar1 = L'\0';
            }
          }
          if (wVar1 == (uint)(iVar8 == -1)) goto LAB_41ce0f64;
          uVar12 = 0;
          iVar8 = (int)local_34 * 4;
          wVar1 = local_38;
          while( true ) {
            iVar2 = -1;
            iVar13 = *(int *)(param_8[wVar1] + iVar8);
            if (param_3 != (ctype *)0x0) {
              if (*(int **)((int)param_3 + 8) < *(int **)((int)param_3 + 0xc)) {
                iVar2 = **(int **)((int)param_3 + 8);
              }
              else {
                iVar2 = (**(code **)(*(int *)param_3 + 0x24))(param_3);
              }
              if (iVar2 == -1) {
                param_3 = (ctype *)0x0;
              }
            }
            if (iVar13 == iVar2) {
              uVar12 = uVar12 + 1;
            }
            else {
              uVar7 = uVar7 - 1;
              *(undefined4 *)((int)&local_48 + uVar12 * 4 + iVar14) =
                   *(undefined4 *)((int)&local_48 + uVar7 * 4 + iVar14);
            }
            if (uVar7 <= uVar12) break;
            wVar1 = *(int *)((int)&local_48 + uVar12 * 4 + iVar14);
          }
        } while (1 < uVar7);
        local_38 = L'\xffffffff';
      }
      if (uVar7 == 1) {
        if (*(uint *)((int)param_3 + 8) < *(uint *)((int)param_3 + 0xc)) {
          *(uint *)((int)param_3 + 8) = *(uint *)((int)param_3 + 8) + 4;
        }
        else {
          (**(code **)(*(int *)param_3 + 0x28))(param_3);
        }
        iVar14 = *(int *)((int)&local_48 + iVar14);
        __s = (wchar_t *)param_8[iVar14];
        uVar7 = (int)local_34 + L'\x01';
        sVar3 = wcslen(__s);
        wVar1 = local_40;
        if (uVar7 < sVar3) {
          piVar15 = local_3c;
          do {
            while( true ) {
              uVar12 = uVar7;
              if (*(int **)((int)param_3 + 8) < *(int **)((int)param_3 + 0xc)) {
                iVar8 = **(int **)((int)param_3 + 8);
              }
              else {
                iVar8 = (**(code **)(*(int *)param_3 + 0x24))(param_3);
              }
              if (iVar8 == -1) {
                param_3 = (ctype *)0x0;
              }
              wVar9 = (wchar_t)(iVar8 == -1);
              pcVar4 = (ctype *)wVar1;
              if (piVar15 == (int *)0x0) {
                pcVar4 = (ctype *)L'\0';
              }
              if (pcVar4 == (ctype *)0x0) {
                pcVar4 = (ctype *)wVar1;
              }
              else {
                if ((int *)piVar15[2] < (int *)piVar15[3]) {
                  iVar8 = *(int *)piVar15[2];
                }
                else {
                  local_38 = wVar9;
                  local_34 = pcVar4;
                  iVar8 = (**(code **)(*piVar15 + 0x24))(piVar15);
                  wVar9 = local_38;
                  pcVar4 = local_34;
                }
                if (iVar8 == -1) {
                  piVar15 = (int *)0x0;
                }
                else {
                  pcVar4 = (ctype *)0x0;
                }
              }
              if (pcVar4 == (ctype *)wVar9) goto LAB_41ce0f64;
              pcVar4 = (ctype *)__s[uVar12];
              if (param_3 == (ctype *)0x0) {
                if (pcVar4 != (ctype *)0xffffffff) goto LAB_41ce0f64;
              }
              else {
                if (*(wchar_t **)((int)param_3 + 8) < *(wchar_t **)((int)param_3 + 0xc)) {
                  wVar9 = **(wchar_t **)((int)param_3 + 8);
                }
                else {
                  local_34 = pcVar4;
                  wVar9 = (**(code **)(*(int *)param_3 + 0x24))(param_3);
                  pcVar4 = local_34;
                }
                if (wVar9 == L'\xffffffff') {
                  param_3 = (ctype *)0x0;
                }
                if (pcVar4 != (ctype *)wVar9) goto LAB_41ce0f64;
              }
              if (*(uint *)((int)param_3 + 0xc) <= *(uint *)((int)param_3 + 8)) break;
              *(uint *)((int)param_3 + 8) = *(uint *)((int)param_3 + 8) + 4;
              uVar7 = uVar12 + 1;
              if (sVar3 <= uVar12 + 1) goto LAB_41ce104c;
            }
            (**(code **)(*(int *)param_3 + 0x28))(param_3);
            uVar7 = uVar12 + 1;
          } while (uVar12 + 1 < sVar3);
LAB_41ce104c:
          uVar7 = uVar12 + 1;
        }
        if (sVar3 == uVar7) {
          *param_7 = iVar14;
          local_38 = L'\xffffffff';
          goto LAB_41ce0d7a;
        }
LAB_41ce0f64:
        local_38 = L'\xffffffff';
      }
    }
  }
  *param_11 = *param_11 | 4;
LAB_41ce0d7a:
  *local_44 = param_3;
  local_44[1] = local_38;
  return local_44;
}
