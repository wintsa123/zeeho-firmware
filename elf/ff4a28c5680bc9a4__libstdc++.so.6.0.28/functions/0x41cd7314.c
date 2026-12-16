// 功能：实现 _M_extract_name：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、strlen，操作全局量 LAB_41cd7414、LAB_41cd75a8，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_name
// 地址：0x41cd7314
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_name(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

int * std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
      _M_extract_name(int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                     int param_6,int *param_7,undefined4 *param_8,int param_9,int param_10,
                     uint *param_11)

{
  byte bVar1;
  ctype *pcVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  int *piVar19;
  char *local_48;
  int *local_44;
  int *local_40;
  char *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  uint local_2c;

  pcVar17 = (char *)(uint)(param_4 == 0xffffffff);
  pcVar18 = pcVar17;
  if (param_3 == (int *)0x0) {
    pcVar18 = (char *)0x0;
  }
  local_40 = param_5;
  local_44 = param_1;
  local_38 = (int *)param_4;
  local_34 = (int *)(param_9 * 4);
  local_30 = param_3;
  local_2c = param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_10 + 0x6c));
  iVar4 = -(param_9 * 4 + 7U & 0xfffffff8);
  if (pcVar18 == (char *)0x0) {
    pcVar18 = pcVar17;
  }
  else if ((uint)param_3[2] < (uint)param_3[3]) {
    pcVar18 = (char *)0x0;
  }
  else {
    iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar12 == -1) {
      param_3 = (int *)0x0;
    }
    else {
      pcVar18 = (char *)0x0;
    }
  }
  local_3c = (char *)(uint)(param_6 == -1);
  pcVar7 = local_3c;
  if (local_40 == (int *)0x0) {
    pcVar7 = (char *)0x0;
  }
  if (pcVar7 == (char *)0x0) {
    pcVar7 = local_3c;
  }
  else if ((uint)local_40[2] < (uint)local_40[3]) {
    pcVar7 = (char *)0x0;
  }
  else {
    iVar12 = (**(code **)(*local_40 + 0x24))(local_40);
    if (iVar12 == -1) {
      local_40 = (int *)0x0;
    }
    else {
      pcVar7 = (char *)0x0;
    }
  }
  if (pcVar18 != pcVar7) {
    if (param_3 == (int *)0x0) {
      pcVar17 = (char *)0x0;
    }
    if (pcVar17 == (char *)0x0) {
      uVar5 = (uint)local_38 & 0xff;
    }
    else if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar5 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar5 == 0xffffffff) {
        uVar5 = 0xff;
        param_3 = (int *)0x0;
      }
      else {
        uVar5 = uVar5 & 0xff;
      }
    }
    if (param_9 != 0) {
      uVar9 = 0;
      puVar8 = (undefined4 *)((int)local_34 + (int)param_8);
      iVar12 = 0;
      puVar14 = param_8;
      local_34 = param_3;
      do {
        while ((puVar15 = puVar14 + 1, *(byte *)*puVar14 != uVar5 &&
               (uVar13 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2), uVar13 != uVar5))) {
          iVar12 = iVar12 + 1;
          puVar14 = puVar15;
          if (puVar8 == puVar15) goto LAB_41cd7414;
        }
        *(int *)((int)&local_48 + uVar9 * 4 + iVar4) = iVar12;
        uVar9 = uVar9 + 1;
        iVar12 = iVar12 + 1;
        puVar14 = puVar15;
      } while (puVar8 != puVar15);
LAB_41cd7414:
      param_3 = local_34;
      local_34 = (int *)0x0;
      if (1 < uVar9) {
        do {
          local_38 = *(int **)((int)&local_48 + iVar4);
          uVar13 = 1;
          uVar5 = strlen((char *)param_8[(int)local_38]);
          piVar11 = (int *)((int)&local_48 + iVar4);
          do {
            piVar11 = piVar11 + 1;
            uVar13 = uVar13 + 1;
            sVar3 = strlen((char *)param_8[*piVar11]);
            if (sVar3 <= uVar5) {
              uVar5 = sVar3;
            }
          } while (uVar13 < uVar9);
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          local_34 = (int *)((int)local_34 + 1);
          if (uVar5 <= local_34) goto LAB_41cd75a8;
          if ((uint)param_3[2] < (uint)param_3[3]) {
            pcVar18 = (char *)0x0;
          }
          else {
            iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
            if (iVar12 == -1) {
              param_3 = (int *)0x0;
            }
            pcVar18 = (char *)(uint)(iVar12 == -1);
          }
          piVar11 = local_40;
          pcVar17 = local_3c;
          if (local_40 == (int *)0x0) {
            pcVar17 = (char *)0x0;
          }
          if (pcVar17 == (char *)0x0) {
            pcVar17 = local_3c;
          }
          else if ((uint)local_40[2] < (uint)local_40[3]) {
            pcVar17 = (char *)0x0;
          }
          else {
            local_48 = pcVar17;
            iVar12 = (**(code **)(*local_40 + 0x24))(local_40);
            if (iVar12 == -1) {
              piVar11 = (int *)0x0;
              pcVar17 = local_48;
            }
            else {
              pcVar17 = (char *)0x0;
            }
            local_40 = piVar11;
          }
          piVar11 = local_34;
          if (pcVar18 == pcVar17) goto LAB_41cd75a8;
          uVar5 = 0;
          while( true ) {
            bVar1 = *(byte *)(param_8[(int)local_38] + (int)piVar11);
            uVar13 = 0xff;
            if (param_3 != (int *)0x0) {
              if ((byte *)param_3[2] < (byte *)param_3[3]) {
                uVar13 = (uint)*(byte *)param_3[2];
              }
              else {
                local_38 = param_3;
                uVar13 = (**(code **)(*param_3 + 0x24))(param_3);
                if (uVar13 == 0xffffffff) {
                  uVar13 = 0xff;
                  param_3 = (int *)0x0;
                }
                else {
                  uVar13 = uVar13 & 0xff;
                  param_3 = local_38;
                }
              }
            }
            if (bVar1 == uVar13) {
              uVar5 = uVar5 + 1;
            }
            else {
              uVar9 = uVar9 - 1;
              *(undefined4 *)((int)&local_48 + uVar5 * 4 + iVar4) =
                   *(undefined4 *)((int)&local_48 + uVar9 * 4 + iVar4);
            }
            if (uVar9 <= uVar5) break;
            local_38 = *(int **)((int)&local_48 + uVar5 * 4 + iVar4);
          }
        } while (1 < uVar9);
        local_38 = (int *)0xffffffff;
      }
      if (uVar9 == 1) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 1;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        piVar19 = local_34;
        local_38 = *(int **)((int)&local_48 + iVar4);
        piVar11 = (int *)param_8[(int)local_38];
        pcVar18 = (char *)((int)local_34 + 1);
        local_48 = (char *)strlen((char *)piVar11);
        pcVar17 = local_3c;
        if (pcVar18 < local_48) {
          pcVar16 = (char *)((int)piVar11 + (int)(local_48 + -1));
          pcVar7 = (char *)((int)piVar11 + (int)piVar19);
          piVar19 = local_40;
          do {
            local_34 = piVar11;
            if ((uint)param_3[2] < (uint)param_3[3]) {
              pcVar18 = (char *)0x0;
            }
            else {
              iVar4 = (**(code **)(*param_3 + 0x24))(param_3);
              if (iVar4 == -1) {
                param_3 = (int *)0x0;
              }
              pcVar18 = (char *)(uint)(iVar4 == -1);
            }
            pcVar10 = pcVar17;
            if (piVar19 == (int *)0x0) {
              pcVar10 = (char *)0x0;
            }
            if (pcVar10 == (char *)0x0) {
              pcVar10 = pcVar17;
            }
            else if ((uint)piVar19[2] < (uint)piVar19[3]) {
              pcVar10 = (char *)0x0;
            }
            else {
              iVar4 = (**(code **)(*piVar19 + 0x24))(piVar19);
              if (iVar4 == -1) {
                piVar19 = (int *)0x0;
              }
              else {
                pcVar10 = (char *)0x0;
              }
            }
            if (pcVar18 == pcVar10) goto LAB_41cd75a8;
            bVar1 = pcVar7[1];
            uVar5 = 0xff;
            if (param_3 == (int *)0x0) {
LAB_41cd753e:
              if (bVar1 != uVar5) goto LAB_41cd75a8;
              pbVar6 = (byte *)param_3[2];
              if (pbVar6 < (byte *)param_3[3]) goto LAB_41cd754c;
              (**(code **)(*param_3 + 0x28))(param_3);
              piVar11 = local_34;
            }
            else {
              pbVar6 = (byte *)param_3[2];
              if ((byte *)param_3[3] <= pbVar6) {
                uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
                if (uVar5 == 0xffffffff) {
                  uVar5 = 0xff;
                  param_3 = (int *)0x0;
                }
                else {
                  uVar5 = uVar5 & 0xff;
                }
                goto LAB_41cd753e;
              }
              if ((uint)*pbVar6 != (uint)bVar1) goto LAB_41cd75a8;
LAB_41cd754c:
              param_3[2] = (int)(pbVar6 + 1);
              piVar11 = local_34;
            }
            pcVar18 = pcVar7 + (2 - (int)piVar11);
            if (pcVar7 + 1 == pcVar16) break;
            pcVar7 = pcVar7 + 1;
          } while( true );
        }
        if (local_48 == pcVar18) {
          *param_7 = (int)local_38;
          local_38 = (int *)0xffffffff;
          goto LAB_41cd73a2;
        }
LAB_41cd75a8:
        local_38 = (int *)0xffffffff;
      }
    }
  }
  *param_11 = *param_11 | 4;
LAB_41cd73a2:
  *local_44 = (int)param_3;
  local_44[1] = (int)local_38;
  return local_44;
}
