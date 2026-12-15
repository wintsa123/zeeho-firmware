// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，操作全局量 LAB_0024cf4e、LAB_0024cf70，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x24cef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*, wchar_t const*) const */

int * std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      get(int *param_1,int *param_2,int *param_3,int param_4,int *param_5,int param_6,int param_7,
         uint *param_8,undefined4 param_9,undefined4 *param_10,undefined4 *param_11)

{
  ctype *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ctype *pcVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *local_58;
  int iStack_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int iStack_44;
  int *local_40;
  int iStack_3c;
  undefined4 local_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;

  local_50 = param_3;
  local_4c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  if (param_10 == param_11) {
LAB_0024cf4e:
    *param_1 = (int)param_3;
    param_1[1] = param_4;
    return param_1;
  }
  do {
    if (param_3 == (int *)0x0) {
LAB_0024cf70:
      if (param_5 == (int *)0x0) {
        param_3 = param_5;
        goto LAB_0024cf48;
      }
      if (param_6 == -1) {
        bVar7 = true;
        param_3 = (int *)0x0;
        goto LAB_0024d1f4;
      }
      param_3 = (int *)0x0;
    }
    else {
      iVar2 = param_4;
      if (param_4 == -1) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar2 = *(int *)param_3[2];
        }
        else {
          iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar2 == -1) goto LAB_0024cf70;
      }
      param_4 = iVar2;
      if (param_5 != (int *)0x0) {
        if (param_6 == -1) {
          bVar7 = false;
LAB_0024d1f4:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            param_6 = *(int *)param_5[2];
          }
          else {
            param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (param_6 == -1) {
            param_5 = (int *)0x0;
          }
          if ((param_6 == -1) != bVar7) goto LAB_0024cf8a;
        }
LAB_0024cf48:
        *param_8 = 6;
        goto LAB_0024cf4e;
      }
    }
LAB_0024cf8a:
    iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,*param_10,0);
    if (iVar2 == 0x25) {
      puVar9 = param_10 + 1;
      if (param_11 == puVar9) {
LAB_0024d2e0:
        *param_8 = 4;
        goto LAB_0024cf4e;
      }
      iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,param_10[1],0);
      if (iVar2 == 0x45 || iVar2 == 0x4f) {
        puVar9 = param_10 + 2;
        if (param_11 == puVar9) goto LAB_0024d2e0;
        iVar4 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,param_10[2],0);
        iVar6 = iVar2;
        iVar2 = iVar4;
      }
      else {
        iVar6 = 0;
      }
      if (*(code **)(*param_2 + 0x20) == do_get) {
        pcVar5 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
        iVar4 = *(int *)pcVar5;
        *param_8 = 0;
        local_38 = (**(code **)(iVar4 + 0x28))(pcVar5,0x25);
        if (iVar6 == 0) {
          local_34 = iVar2;
          iStack_30 = 0;
        }
        else {
          local_2c = 0;
          local_34 = iVar6;
          iStack_30 = iVar2;
        }
        local_48 = param_3;
        iStack_44 = param_4;
        local_40 = param_5;
        iStack_3c = param_6;
        _M_extract_via_format
                  (&local_58,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   &local_38);
        param_4 = iStack_54;
        param_3 = local_58;
        local_48 = local_58;
        iStack_44 = iStack_54;
        if (local_58 == (int *)0x0) {
LAB_0024d1ba:
          param_3 = param_5;
          if (param_5 == (int *)0x0) goto LAB_0024d182;
          if (param_6 == -1) {
            bVar7 = true;
            param_3 = (int *)0x0;
            goto LAB_0024d1d4;
          }
          param_3 = (int *)0x0;
        }
        else {
          iVar2 = iStack_54;
          if (iStack_54 == -1) {
            if ((int *)local_58[2] < (int *)local_58[3]) {
              iVar2 = *(int *)local_58[2];
            }
            else {
              iVar2 = (**(code **)(*local_58 + 0x24))(local_58);
            }
            if (iVar2 == -1) goto LAB_0024d1ba;
          }
          param_4 = iVar2;
          if (param_5 != (int *)0x0) {
            if (param_6 == -1) {
              bVar7 = false;
LAB_0024d1d4:
              if ((int *)param_5[2] < (int *)param_5[3]) {
                iVar2 = *(int *)param_5[2];
              }
              else {
                iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
              }
              if ((iVar2 == -1) != bVar7) goto LAB_0024d18e;
            }
LAB_0024d182:
            *param_8 = *param_8 | 2;
          }
        }
      }
      else {
        local_50 = param_3;
        local_4c = param_4;
        (**(code **)(*param_2 + 0x20))
                  (&local_58,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar2,
                   iVar6);
        local_50 = local_58;
        local_4c = iStack_54;
        param_3 = local_58;
        param_4 = iStack_54;
      }
LAB_0024d18e:
      param_10 = puVar9 + 1;
    }
    else {
      uVar3 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,*param_10);
      if (uVar3 != 0) {
        param_10 = param_10 + 1;
        if (param_11 == param_10) {
LAB_0024cfe4:
        }
        else {
          do {
            puVar9 = param_10 + 1;
            iVar2 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,*param_10);
            if (iVar2 == 0) goto LAB_0024cfe4;
            param_10 = puVar9;
          } while (param_11 != puVar9);
          param_10 = param_11;
        }
        if (param_3 == (int *)0x0) goto LAB_0024d042;
LAB_0024cfec:
        if (param_4 == -1) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            param_4 = *(int *)param_3[2];
          }
          else {
            param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (param_4 == -1) {
            param_3 = param_5;
            if (param_5 != (int *)0x0) goto LAB_0024d046;
LAB_0024d07c:
            param_5 = param_3;
            goto LAB_0024d192;
          }
        }
        uVar8 = 0;
        if (param_5 == (int *)0x0) goto LAB_0024d014;
        do {
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              param_6 = *(int *)param_5[2];
            }
            else {
              param_6 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (param_6 == -1) {
              param_5 = (int *)0x0;
            }
          }
          if ((param_6 == -1) == uVar8) goto LAB_0024d192;
          if (param_3 == (int *)0x0) {
LAB_0024d096:
            iVar2 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,0xffffffff);
            if (iVar2 == 0) {
              param_3 = (int *)0x0;
              goto LAB_0024d192;
            }
          }
          else {
            if (param_4 == -1) {
              if ((int *)param_3[2] < (int *)param_3[3]) {
                param_4 = *(int *)param_3[2];
              }
              else {
                param_4 = (**(code **)(*param_3 + 0x24))(param_3);
              }
              if (param_4 == -1) goto LAB_0024d096;
            }
LAB_0024d014:
            iVar2 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,param_4);
            if (iVar2 == 0) goto LAB_0024d192;
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            param_4 = -1;
            if (param_3 != (int *)0x0) goto LAB_0024cfec;
          }
LAB_0024d042:
          param_3 = param_5;
          if (param_5 == (int *)0x0) goto LAB_0024d07c;
LAB_0024d046:
          param_3 = (int *)0x0;
          uVar8 = uVar3;
        } while( true );
      }
      if (param_3 == (int *)0x0) {
LAB_0024d2a4:
        iVar2 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,0xffffffff);
        iVar6 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,*param_10);
        if (iVar6 == iVar2) {
          param_3 = (int *)0x0;
        }
        else {
          iVar2 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0xffffffff);
          iVar6 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,*param_10);
          param_3 = (int *)0x0;
          if (iVar2 != iVar6) goto LAB_0024d2e0;
        }
      }
      else {
        if (param_4 == -1) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            param_4 = *(int *)param_3[2];
          }
          else {
            param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (param_4 == -1) goto LAB_0024d2a4;
        }
        iVar2 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,param_4);
        iVar6 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,*param_10);
        if (iVar2 != iVar6) {
          iVar2 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,param_4);
          iVar6 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,*param_10);
          if (iVar2 != iVar6) goto LAB_0024d2e0;
        }
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = -1;
      }
      param_10 = param_10 + 1;
    }
LAB_0024d192:
    if ((param_10 == param_11) || (*param_8 != 0)) goto LAB_0024cf4e;
  } while( true );
}
