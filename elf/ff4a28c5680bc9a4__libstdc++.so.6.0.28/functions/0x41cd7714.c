// 功能：实现 _M_extract_wday_or_month：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、strlen，操作全局量 LAB_41cd796e、LAB_41cd779c，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_wday_or_month
// 地址：0x41cd7714
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_wday_or_month
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,uint *param_7,undefined4 *param_8,uint param_9,int param_10,uint *param_11)

{
  ctype *pcVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  size_t *psVar13;
  size_t *psVar14;
  undefined4 *puVar15;
  uint auStack_54 [4];
  undefined4 *local_44;
  int *local_40;
  int *local_3c;
  uint local_38;
  undefined4 *local_34;
  int *local_30;
  uint local_2c;

  local_3c = (int *)(param_9 << 3);
  uVar8 = (uint)(param_4 == 0xffffffff);
  if (param_3 == (int *)0x0) {
    uVar8 = 0;
  }
  local_40 = param_5;
  local_44 = param_1;
  local_34 = (undefined4 *)param_4;
  local_30 = param_3;
  local_2c = param_4;
  pcVar1 = use_facet<std::ctype<char>>((locale *)(param_10 + 0x6c));
  puVar7 = auStack_54 + param_9 * -2 + 1;
  uVar6 = (uint)(param_4 == 0xffffffff);
  uVar4 = uVar8;
  if (uVar8 != 0) {
    if (((uint)param_3[2] < (uint)param_3[3]) ||
       (iVar2 = (**(code **)(*param_3 + 0x24))(param_3), iVar2 != -1)) {
      uVar6 = 0;
    }
    else {
      uVar4 = 0;
      param_3 = (int *)0x0;
      uVar6 = uVar8;
    }
  }
  piVar9 = local_40;
  local_38 = (uint)(param_6 == -1);
  uVar8 = local_38;
  if (local_40 == (int *)0x0) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
    uVar8 = local_38;
  }
  else if ((uint)local_40[2] < (uint)local_40[3]) {
    uVar8 = 0;
  }
  else {
    iVar2 = (**(code **)(*local_40 + 0x24))(local_40);
    if (iVar2 == -1) {
      piVar9 = (int *)0x0;
    }
    else {
      uVar8 = 0;
    }
    local_40 = piVar9;
  }
  if (uVar8 == uVar6) {
    puVar10 = (undefined4 *)0x0;
    local_3c = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0x0;
  }
  else {
    if (uVar4 == 0) {
      uVar8 = (uint)local_34 & 0xff;
    }
    else if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar8 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar8 == 0xffffffff) {
        uVar8 = 0xff;
        param_3 = (int *)0x0;
      }
      else {
        uVar8 = uVar8 & 0xff;
      }
    }
    piVar9 = local_3c;
    puVar10 = (undefined4 *)0x0;
    if ((param_9 & 0x7fffffff) != 0) {
      local_3c = param_3;
      puVar10 = (undefined4 *)0x0;
      uVar6 = 0;
      puVar12 = param_8;
      do {
        while ((puVar15 = puVar12 + 1, *(byte *)*puVar12 == uVar8 ||
               (uVar4 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1), uVar4 == uVar8))) {
          puVar7[(int)puVar10] = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          uVar6 = uVar6 + 1;
          puVar12 = puVar15;
          if ((undefined4 *)((int)piVar9 + (int)param_8) == puVar15) goto LAB_41cd796e;
        }
        uVar6 = uVar6 + 1;
        puVar12 = puVar15;
      } while ((undefined4 *)((int)piVar9 + (int)param_8) != puVar15);
LAB_41cd796e:
      param_3 = local_3c;
      if (puVar10 != (undefined4 *)0x0) {
        if ((uint)local_3c[2] < (uint)local_3c[3]) {
          local_3c[2] = local_3c[2] + 1;
        }
        else {
          (**(code **)(*local_3c + 0x28))(local_3c);
        }
        puVar11 = auStack_54 + param_9 * -2;
        iVar2 = -((int)puVar10 * 4 + 7U & 0xfffffff8);
        local_34 = (undefined4 *)((int)puVar7 + iVar2);
        psVar13 = (size_t *)((int)puVar7 + iVar2);
        do {
          puVar11 = puVar11 + 1;
          sVar3 = strlen((char *)param_8[*puVar11]);
          psVar14 = psVar13 + 1;
          *psVar13 = sVar3;
          puVar12 = local_34;
          psVar13 = psVar14;
        } while ((size_t *)((int)puVar7 + (int)puVar10 * 4 + iVar2) != psVar14);
        local_34 = (undefined4 *)0xffffffff;
        local_3c = puVar12;
        puVar12 = (undefined4 *)0x1;
        goto LAB_41cd779c;
      }
    }
    local_3c = puVar10;
    puVar12 = puVar10;
  }
LAB_41cd779c:
  do {
    uVar8 = (uint)(local_34 == (undefined4 *)0xffffffff);
    uVar6 = uVar8;
    if (param_3 == (int *)0x0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar6 = uVar8;
    }
    else if ((uint)param_3[2] < (uint)param_3[3]) {
      uVar6 = 0;
    }
    else {
      auStack_54[2] = uVar6;
      auStack_54[3] = uVar8;
      iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
      uVar8 = auStack_54[3];
      if (iVar2 == -1) {
        param_3 = (int *)0x0;
        uVar6 = auStack_54[2];
      }
      else {
        uVar6 = 0;
      }
    }
    piVar9 = local_40;
    uVar4 = local_38;
    if (local_40 == (int *)0x0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = local_38;
LAB_41cd77c8:
      if (uVar4 == uVar6) break;
    }
    else {
      if ((uint)local_40[2] < (uint)local_40[3]) {
        uVar4 = 0;
        goto LAB_41cd77c8;
      }
      auStack_54[1] = uVar6;
      auStack_54[2] = uVar8;
      auStack_54[3] = uVar4;
      iVar2 = (**(code **)(*local_40 + 0x24))(local_40);
      if (iVar2 == -1) {
        piVar9 = (int *)0x0;
      }
      local_40 = piVar9;
      uVar6 = auStack_54[3];
      if (iVar2 != -1) {
        uVar6 = 0;
      }
      uVar8 = auStack_54[2];
      if (uVar6 == auStack_54[1]) break;
    }
    if (param_3 == (int *)0x0) {
      uVar8 = 0;
    }
    if (uVar8 == 0) {
      uVar8 = (uint)local_34 & 0xff;
    }
    else if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar8 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar8 == 0xffffffff) {
        uVar8 = 0xff;
        param_3 = (int *)0x0;
      }
      else {
        uVar8 = uVar8 & 0xff;
      }
    }
    if (puVar10 == (undefined4 *)0x0) goto LAB_41cd7884;
    puVar5 = (undefined4 *)0x0;
    puVar15 = (undefined4 *)0x0;
    do {
      if (puVar12 < (undefined4 *)local_3c[(int)puVar5]) {
        if (*(byte *)(param_8[puVar7[(int)puVar5]] + (int)puVar12) == uVar8) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        else {
          puVar10 = (undefined4 *)((int)puVar10 + -1);
          puVar7[(int)puVar5] = puVar7[(int)puVar10];
          local_3c[(int)puVar5] = local_3c[(int)puVar10];
        }
      }
      else {
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    } while (puVar5 < puVar10);
    if (puVar15 == puVar10) break;
    if ((uint)param_3[2] < (uint)param_3[3]) {
      param_3[2] = param_3[2] + 1;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    local_34 = (undefined4 *)0xffffffff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  } while( true );
  if (puVar10 == (undefined4 *)0x1) {
    puVar10 = (undefined4 *)*local_3c;
joined_r0x41cd78f8:
    if (puVar10 == puVar12) {
LAB_41cd78fa:
      uVar8 = *puVar7;
      if (param_9 <= uVar8) {
        uVar8 = uVar8 - param_9;
      }
      *param_7 = uVar8;
      goto LAB_41cd7890;
    }
  }
  else if (puVar10 == (undefined4 *)0x2) {
    if ((undefined4 *)*local_3c != puVar12) {
      puVar10 = (undefined4 *)local_3c[1];
      goto joined_r0x41cd78f8;
    }
    goto LAB_41cd78fa;
  }
LAB_41cd7884:
  *param_11 = *param_11 | 4;
LAB_41cd7890:
  *local_44 = param_3;
  local_44[1] = local_34;
  return local_44;
}
