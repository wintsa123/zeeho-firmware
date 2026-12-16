// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format、_M_get，操作全局量 LAB_0027aad2、LAB_0027aafe，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x27aa80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*, wchar_t const*) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,uint *param_8,undefined4 param_9,undefined4 *param_10,undefined4 *param_11)

{
  ctype *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ctype *pcVar6;
  locale *plVar7;
  code *pcVar8;
  int *piVar9;
  bool bVar10;
  uint uVar11;
  undefined4 *puVar12;
  int local_78;
  int *local_74;
  int *local_58;
  int iStack_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int iStack_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;

  plVar7 = (locale *)(param_7 + 0x6c);
  local_50 = param_3;
  local_4c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>(plVar7);
  *param_8 = 0;
  if (param_10 == param_11) {
LAB_0027aad2:
    *param_1 = local_50;
    param_1[1] = local_4c;
    return param_1;
  }
  do {
    if (local_50 == (int *)0x0) {
LAB_0027aafe:
      if (param_5 == (int *)0x0) goto LAB_0027aacc;
      if (param_6 == -1) {
        bVar10 = true;
        goto LAB_0027ad98;
      }
    }
    else {
      if (local_4c == -1) {
        if ((int *)local_50[2] < (int *)local_50[3]) {
          iVar2 = *(int *)local_50[2];
        }
        else {
          iVar2 = (**(code **)(*local_50 + 0x24))();
        }
        if (iVar2 == -1) {
          local_50 = (int *)0x0;
          goto LAB_0027aafe;
        }
        local_4c = iVar2;
      }
      if (param_5 != (int *)0x0) {
        if (param_6 == -1) {
          bVar10 = false;
LAB_0027ad98:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            param_6 = *(int *)param_5[2];
          }
          else {
            param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (param_6 == -1) {
            param_5 = (int *)0x0;
          }
          if ((param_6 == -1) != bVar10) goto LAB_0027ab0e;
        }
LAB_0027aacc:
        *param_8 = 6;
        goto LAB_0027aad2;
      }
    }
LAB_0027ab0e:
    iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,*param_10,0);
    if (iVar2 == 0x25) {
      puVar12 = param_10 + 1;
      if (param_11 == puVar12) {
LAB_0027ae66:
        *param_8 = 4;
        goto LAB_0027aad2;
      }
      iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,param_10[1],0);
      uVar3 = (uint)(iVar2 != 0x45 && iVar2 != 0x4f);
      if (iVar2 != 0x45 && iVar2 != 0x4f) {
        local_74 = local_50;
        local_78 = local_4c;
        pcVar6 = use_facet<std::ctype<wchar_t>>(plVar7);
        pcVar8 = *(code **)(*(int *)pcVar6 + 0x28);
        *param_8 = 0;
        local_38 = (*pcVar8)(pcVar6,0x25);
LAB_0027add8:
        local_30 = 0;
        local_34 = iVar2;
      }
      else {
        puVar12 = param_10 + 2;
        if (param_11 == puVar12) goto LAB_0027ae66;
        iVar4 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,param_10[2]);
        local_48 = local_50;
        local_44 = local_4c;
        local_74 = local_50;
        local_78 = local_4c;
        pcVar6 = use_facet<std::ctype<wchar_t>>(plVar7);
        pcVar8 = *(code **)(*(int *)pcVar6 + 0x28);
        *param_8 = uVar3;
        local_38 = (*pcVar8)(pcVar6,0x25);
        if (iVar2 == 0) {
          iVar2 = iVar4;
          goto LAB_0027add8;
        }
        local_34 = iVar2;
        local_30 = iVar4;
        local_2c = uVar3;
      }
      local_48 = local_74;
      local_44 = local_78;
      local_40 = param_5;
      iStack_3c = param_6;
      _M_extract_via_format
                (&local_58,param_2,local_74,local_78,param_5,param_6,param_7,param_8,param_9,
                 &local_38);
      iVar2 = iStack_54;
      piVar9 = local_58;
      local_48 = local_58;
      local_44 = iStack_54;
      if (local_58 == (int *)0x0) {
LAB_0027ad7e:
        piVar9 = (int *)0x0;
        if (param_5 == (int *)0x0) goto LAB_0027ad54;
        if (param_6 == -1) {
          bVar10 = true;
          piVar9 = (int *)0x0;
          goto LAB_0027adf0;
        }
        piVar9 = (int *)0x0;
      }
      else {
        iVar4 = iStack_54;
        if (iStack_54 == -1) {
          if ((int *)local_58[2] < (int *)local_58[3]) {
            iVar4 = *(int *)local_58[2];
          }
          else {
            iVar4 = (**(code **)(*local_58 + 0x24))(local_58);
          }
          if (iVar4 == -1) goto LAB_0027ad7e;
        }
        iVar2 = iVar4;
        if (param_5 != (int *)0x0) {
          if (param_6 == -1) {
            bVar10 = false;
LAB_0027adf0:
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar4 = *(int *)param_5[2];
            }
            else {
              iVar4 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if ((iVar4 == -1) != bVar10) goto LAB_0027ad60;
          }
LAB_0027ad54:
          *param_8 = *param_8 | 2;
        }
      }
LAB_0027ad60:
      param_10 = puVar12 + 1;
      local_50 = piVar9;
      local_4c = iVar2;
    }
    else {
      uVar3 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,*param_10);
      if (uVar3 == 0) {
        iVar2 = -1;
        if (local_50 != (int *)0x0) {
          iVar2 = local_4c;
          if (local_4c == -1) {
            if ((int *)local_50[2] < (int *)local_50[3]) {
              iVar2 = *(int *)local_50[2];
            }
            else {
              iVar2 = (**(code **)(*local_50 + 0x24))();
            }
            if (iVar2 == -1) {
              local_50 = (int *)0x0;
            }
            else {
              local_4c = iVar2;
            }
          }
        }
        iVar2 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,iVar2);
        iVar4 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,*param_10);
        if (iVar4 != iVar2) {
          uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_50);
          iVar2 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,uVar5);
          iVar4 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,*param_10);
          if (iVar4 != iVar2) goto LAB_0027ae66;
        }
        if (local_50 != (int *)0x0) {
          if ((uint)local_50[2] < (uint)local_50[3]) {
            local_50[2] = local_50[2] + 4;
          }
          else {
            (**(code **)(*local_50 + 0x28))();
          }
          local_4c = -1;
        }
        param_10 = param_10 + 1;
      }
      else {
        param_10 = param_10 + 1;
        if (param_11 == param_10) {
LAB_0027ab60:
        }
        else {
          do {
            puVar12 = param_10 + 1;
            iVar2 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,*param_10);
            if (iVar2 == 0) goto LAB_0027ab60;
            param_10 = puVar12;
          } while (param_11 != puVar12);
          param_10 = param_11;
        }
        if (local_50 == (int *)0x0) goto LAB_0027abcc;
LAB_0027ab6a:
        if (local_4c == -1) {
          if ((int *)local_50[2] < (int *)local_50[3]) {
            iVar2 = *(int *)local_50[2];
          }
          else {
            iVar2 = (**(code **)(*local_50 + 0x24))();
          }
          if (iVar2 == -1) {
            local_50 = (int *)0x0;
            goto LAB_0027abcc;
          }
          local_4c = iVar2;
          if (param_5 == (int *)0x0) goto LAB_0027ab94;
        }
        else {
          iVar2 = local_4c;
          if (param_5 == (int *)0x0) goto LAB_0027aba2;
        }
        if (param_6 == -1) {
          uVar11 = 0;
          while( true ) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              param_6 = *(int *)param_5[2];
            }
            else {
              param_6 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (param_6 == -1) {
              param_5 = (int *)0x0;
            }
            if ((param_6 == -1) == uVar11) break;
LAB_0027ab94:
            do {
              iVar2 = -1;
              if (local_50 != (int *)0x0) {
                iVar2 = local_4c;
                if (local_4c == -1) {
                  if ((int *)local_50[2] < (int *)local_50[3]) {
                    iVar2 = *(int *)local_50[2];
                  }
                  else {
                    iVar2 = (**(code **)(*local_50 + 0x24))();
                  }
                  if (iVar2 == -1) {
                    local_50 = (int *)0x0;
                  }
                  else {
                    local_4c = iVar2;
                  }
                }
              }
LAB_0027aba2:
              iVar2 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,iVar2);
              if (iVar2 == 0) goto LAB_0027ac3e;
              if (local_50 != (int *)0x0) {
                if ((uint)local_50[2] < (uint)local_50[3]) {
                  local_50[2] = local_50[2] + 4;
                }
                else {
                  (**(code **)(*local_50 + 0x28))();
                }
                local_4c = -1;
                if (local_50 != (int *)0x0) goto LAB_0027ab6a;
              }
LAB_0027abcc:
              if (param_5 == (int *)0x0) goto LAB_0027ac3e;
              uVar11 = uVar3;
            } while (param_6 != -1);
          }
        }
      }
    }
LAB_0027ac3e:
    if ((param_10 == param_11) || (*param_8 != 0)) goto LAB_0027aad2;
  } while( true );
}
