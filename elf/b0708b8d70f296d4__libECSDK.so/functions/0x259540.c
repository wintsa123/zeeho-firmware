// 功能：实现 _M_extract_name：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、strlen，操作全局量 LAB_002598b8、LAB_00259594，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_name
// 地址：0x259540
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_name(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

uint * std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
       _M_extract_name(uint *param_1,undefined4 param_2,ctype *param_3,int *param_4,int *param_5,
                      uint param_6,int *param_7,undefined4 *param_8,int param_9,int param_10,
                      uint *param_11)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  ctype *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar13;
  undefined4 *puVar12;
  char *__s;
  size_t sVar14;
  int iVar15;
  int iStack_48;
  uint *local_44;
  int *local_40;
  uint local_3c;
  int *local_38;
  ctype *local_34;
  int *local_30;
  int *local_2c;

  local_40 = param_5;
  local_3c = param_6;
  local_44 = param_1;
  local_30 = (int *)param_3;
  local_2c = param_4;
  local_34 = use_facet<std::ctype<char>>((locale *)(param_10 + 0x6c));
  iVar15 = -(param_9 * 4 + 0xeU & 0xfffffff8);
  if (param_3 == (ctype *)0x0) {
LAB_002598b8:
    if (local_40 != (int *)0x0) {
      param_3 = (ctype *)0x0;
      iVar11 = 1;
      goto LAB_00259594;
    }
    param_3 = (ctype *)0x0;
  }
  else {
    if (param_4 == (int *)0xffffffff) {
      if (*(byte **)((int)param_3 + 8) < *(byte **)((int)param_3 + 0xc)) {
        param_4 = (int *)(uint)**(byte **)((int)param_3 + 8);
      }
      else {
        piVar7 = (int *)(**(code **)(*(int *)param_3 + 0x24))(param_3);
        if (piVar7 == (int *)0xffffffff) goto LAB_002598b8;
        param_4 = piVar7;
      }
    }
    iVar11 = 0;
    if (local_40 == (int *)0x0) {
LAB_002595fa:
      uVar9 = (uint)param_4 & 0xff;
      pcVar6 = local_34;
    }
    else {
LAB_00259594:
      if (local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          local_3c = (uint)*(byte *)local_40[2];
          goto LAB_0025959a;
        }
        local_3c = (**(code **)(*local_40 + 0x24))();
        if (local_3c != 0xffffffff) goto LAB_0025959a;
        iVar8 = 1;
        local_40 = (int *)0x0;
      }
      else {
LAB_0025959a:
        iVar8 = 0;
      }
      if (iVar8 == iVar11) goto LAB_002595a0;
      if (param_3 != (ctype *)0x0) {
        if (param_4 == (int *)0xffffffff) {
          if (*(byte **)((int)param_3 + 8) < *(byte **)((int)param_3 + 0xc)) {
            param_4 = (int *)(uint)**(byte **)((int)param_3 + 8);
          }
          else {
            param_4 = (int *)(**(code **)(*(int *)param_3 + 0x24))(param_3);
            if (param_4 == (int *)0xffffffff) {
              param_3 = (ctype *)0x0;
              uVar9 = 0xff;
              pcVar6 = local_34;
              goto LAB_00259600;
            }
          }
        }
        goto LAB_002595fa;
      }
      uVar9 = 0xff;
      pcVar6 = local_34;
    }
LAB_00259600:
    if (param_9 != 0) {
      iVar11 = 0;
      local_38 = param_4;
      uVar10 = 0;
      puVar12 = param_8;
      local_34 = param_3;
      do {
        while( true ) {
          puVar13 = puVar12 + 1;
          if ((*(byte *)*puVar12 != uVar9) &&
             (uVar2 = (**(code **)(*(int *)pcVar6 + 8))(pcVar6,(uint)*(byte *)*puVar12),
             uVar9 != uVar2)) break;
          *(int *)((int)&iStack_48 + uVar10 * 4 + iVar15) = iVar11;
          uVar10 = uVar10 + 1;
          iVar11 = iVar11 + 1;
          puVar12 = puVar13;
          if (param_8 + param_9 == puVar13) goto LAB_00259654;
        }
        iVar11 = iVar11 + 1;
        puVar12 = puVar13;
      } while (param_8 + param_9 != puVar13);
LAB_00259654:
      param_3 = local_34;
      local_34 = (ctype *)0x0;
      param_4 = local_38;
      while (1 < uVar10) {
        uVar9 = 1;
        piVar3 = (int *)strlen((char *)param_8[*(int *)((int)&iStack_48 + iVar15)]);
        local_38 = (int *)param_3;
        piVar7 = (int *)((int)&iStack_48 + iVar15);
        do {
          piVar7 = piVar7 + 1;
          uVar9 = uVar9 + 1;
          piVar4 = (int *)strlen((char *)param_8[*piVar7]);
          param_3 = (ctype *)local_38;
          if (piVar4 <= piVar3) {
            piVar3 = piVar4;
          }
        } while (uVar9 < uVar10);
        local_34 = (ctype *)((int)local_34 + 1);
        if (local_38 == (int *)0x0) {
          if ((piVar3 <= local_34) || (local_40 == (int *)0x0)) goto LAB_002595a0;
LAB_002597fe:
          iVar11 = 1;
LAB_002596da:
          if (local_3c == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              local_3c = (uint)*(byte *)local_40[2];
              goto LAB_002596e0;
            }
            local_3c = (**(code **)(*local_40 + 0x24))();
            if (local_3c != 0xffffffff) goto LAB_002596e0;
            iVar8 = 1;
            local_40 = (int *)0x0;
          }
          else {
LAB_002596e0:
            iVar8 = 0;
          }
          if (iVar8 == iVar11) goto LAB_002595a0;
        }
        else {
          if ((uint)local_38[2] < (uint)local_38[3]) {
            local_38[2] = local_38[2] + 1;
          }
          else {
            (**(code **)(*local_38 + 0x28))(local_38);
          }
          if (piVar3 <= local_34) {
            param_4 = (int *)0xffffffff;
            goto LAB_002595a0;
          }
          if (*(byte **)((int)param_3 + 8) < *(byte **)((int)param_3 + 0xc)) {
            param_4 = (int *)(uint)**(byte **)((int)param_3 + 8);
          }
          else {
            param_4 = (int *)(**(code **)(*(int *)param_3 + 0x24))(param_3);
            if (param_4 == (int *)0xffffffff) {
              param_3 = (ctype *)0x0;
              if (local_40 != (int *)0x0) {
                param_3 = (ctype *)(int *)0x0;
                goto LAB_002597fe;
              }
              goto LAB_002595a0;
            }
          }
          if (local_40 != (int *)0x0) {
            iVar11 = 0;
            goto LAB_002596da;
          }
        }
        pcVar6 = local_34;
        uVar9 = 0;
        do {
          piVar7 = (int *)(uint)*(byte *)(param_8[*(int *)((int)&iStack_48 + uVar9 * 4 + iVar15)] +
                                         (int)pcVar6);
          if (param_3 == (ctype *)0x0) {
            piVar3 = (int *)0xff;
          }
          else {
            if (param_4 == (int *)0xffffffff) {
              if (*(byte **)((int)param_3 + 8) < *(byte **)((int)param_3 + 0xc)) {
                param_4 = (int *)(uint)**(byte **)((int)param_3 + 8);
              }
              else {
                local_38 = piVar7;
                param_4 = (int *)(**(code **)(*(int *)param_3 + 0x24))(param_3);
                piVar7 = local_38;
                if (param_4 == (int *)0xffffffff) {
                  piVar3 = (int *)0xff;
                  param_3 = (ctype *)0x0;
                  goto LAB_002596f8;
                }
              }
            }
            piVar3 = (int *)((uint)param_4 & 0xff);
          }
LAB_002596f8:
          if (piVar7 == piVar3) {
            uVar9 = uVar9 + 1;
          }
          else {
            uVar10 = uVar10 - 1;
            *(undefined4 *)((int)&iStack_48 + uVar9 * 4 + iVar15) =
                 *(undefined4 *)((int)&iStack_48 + uVar10 * 4 + iVar15);
          }
        } while (uVar9 < uVar10);
      }
      if (uVar10 == 1) {
        if (param_3 != (ctype *)0x0) {
          if (*(uint *)((int)param_3 + 8) < *(uint *)((int)param_3 + 0xc)) {
            *(uint *)((int)param_3 + 8) = *(uint *)((int)param_3 + 8) + 1;
          }
          else {
            (**(code **)(*(int *)param_3 + 0x28))(param_3);
          }
          param_4 = (int *)0xffffffff;
        }
        iVar15 = *(int *)((int)&iStack_48 + iVar15);
        sVar14 = (int)local_34 + 1;
        __s = (char *)param_8[iVar15];
        sVar5 = strlen(__s);
        if (sVar14 < sVar5) {
          piVar7 = local_40;
          uVar9 = local_3c;
          do {
            pcVar6 = (ctype *)param_4;
            if (param_3 == (ctype *)0x0) {
LAB_0025995a:
              param_4 = (int *)pcVar6;
              if (piVar7 != (int *)0x0) {
                param_3 = (ctype *)0x0;
                pcVar6 = (ctype *)0x1;
                goto LAB_00259790;
              }
LAB_0025997a:
              param_3 = (ctype *)0x0;
              goto LAB_002598f8;
            }
            if (param_4 == (int *)0xffffffff) {
              if (*(byte **)((int)param_3 + 8) < *(byte **)((int)param_3 + 0xc)) {
                param_4 = (int *)(uint)**(byte **)((int)param_3 + 8);
              }
              else {
                local_34 = (ctype *)param_4;
                param_4 = (int *)(**(code **)(*(int *)param_3 + 0x24))(param_3);
                pcVar6 = local_34;
                if (param_4 == (int *)0xffffffff) goto LAB_0025995a;
              }
            }
            pcVar6 = (ctype *)0x0;
            if (piVar7 == (int *)0x0) {
              pcVar6 = (ctype *)(uint)(byte)__s[sVar14];
              goto LAB_002597b0;
            }
LAB_00259790:
            if (uVar9 == 0xffffffff) {
              if ((byte *)piVar7[2] < (byte *)piVar7[3]) {
                uVar9 = (uint)*(byte *)piVar7[2];
                goto LAB_00259798;
              }
              local_38 = param_4;
              local_34 = pcVar6;
              uVar9 = (**(code **)(*piVar7 + 0x24))(piVar7);
              pcVar6 = local_34;
              param_4 = local_38;
              if (uVar9 != 0xffffffff) goto LAB_00259798;
              piVar3 = (int *)0x1;
              piVar7 = (int *)0x0;
            }
            else {
LAB_00259798:
              piVar3 = (int *)0x0;
            }
            if ((ctype *)piVar3 == pcVar6) goto LAB_002598f8;
            pcVar6 = (ctype *)(uint)(byte)__s[sVar14];
            if (param_3 == (ctype *)0x0) {
              if (pcVar6 != (ctype *)0xff) goto LAB_002598f8;
            }
            else {
              if (param_4 == (int *)0xffffffff) {
                if (*(byte **)((int)param_3 + 0xc) <= *(byte **)((int)param_3 + 8)) {
                  local_34 = pcVar6;
                  param_4 = (int *)(**(code **)(*(int *)param_3 + 0x24))(param_3);
                  pcVar6 = local_34;
                  if (param_4 == (int *)0xffffffff) {
                    if (local_34 != (ctype *)0xff) goto LAB_0025997a;
                    param_3 = (ctype *)0x0;
                    goto LAB_002597cc;
                  }
                  goto LAB_002597b0;
                }
                bVar1 = **(byte **)((int)param_3 + 8);
                param_4 = (int *)(uint)bVar1;
                if (pcVar6 != (ctype *)(uint)bVar1) goto LAB_002598f8;
              }
              else {
LAB_002597b0:
                if (pcVar6 != (ctype *)((uint)param_4 & 0xff)) goto LAB_002598f8;
              }
              if (*(uint *)((int)param_3 + 8) < *(uint *)((int)param_3 + 0xc)) {
                *(uint *)((int)param_3 + 8) = *(uint *)((int)param_3 + 8) + 1;
              }
              else {
                (**(code **)(*(int *)param_3 + 0x28))(param_3);
              }
              param_4 = (int *)0xffffffff;
            }
LAB_002597cc:
            sVar14 = sVar14 + 1;
          } while (sVar14 != sVar5);
        }
        else {
LAB_002598f8:
          if (sVar5 != sVar14) goto LAB_002595a0;
        }
        *param_7 = iVar15;
        goto LAB_002595ac;
      }
    }
  }
LAB_002595a0:
  *param_11 = *param_11 | 4;
LAB_002595ac:
  *local_44 = (uint)param_3;
  local_44[1] = (uint)param_4;
  return local_44;
}
