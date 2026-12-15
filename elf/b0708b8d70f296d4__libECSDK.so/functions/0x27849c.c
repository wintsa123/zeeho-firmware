// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract_int<long>、equal、operator，操作全局量 LAB_002784f6、LAB_0027852a，根据条件分支处理，包含循环遍历。
// 名称：do_get
// 地址：0x27849c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, bool&) const */

int * std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
                (int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
                int param_7,uint *param_8,byte *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  uint local_2c [2];

  local_38 = param_3;
  local_34 = param_4;
  if (-1 < *(int *)(param_7 + 0xc) << 0x1f) {
    local_2c[0] = 0xffffffff;
    _M_extract_int<long>(&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_2c)
    ;
    local_38 = local_40;
    local_34 = iStack_3c;
    if (local_2c[0] < 2) {
      *param_9 = (byte)local_2c[0] & 1;
    }
    else {
      *param_9 = 1;
      *param_8 = 4;
      iVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_38,
                         (istreambuf_iterator *)&param_5);
      if (iVar4 != 0) {
        *param_8 = *param_8 | 2;
      }
    }
LAB_002784f6:
    *param_1 = (int)local_38;
    param_1[1] = local_34;
    return param_1;
  }
  iVar4 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    ((__use_cache<std::__numpunct_cache<wchar_t>> *)local_2c,
                     (locale *)(param_7 + 0x6c));
  bVar9 = true;
  uVar8 = 0;
  bVar10 = true;
  bVar3 = *(int *)(iVar4 + 0x20) == 0;
  bVar2 = *(int *)(iVar4 + 0x18) == 0;
LAB_0027852a:
  bVar1 = (bool)(bVar3 & bVar2);
  bVar11 = bVar9;
  do {
    if (bVar1) {
      iVar5 = 0;
      bVar11 = bVar9;
joined_r0x00278652:
      if ((bVar10) && (uVar8 != 0 && *(uint *)(iVar4 + 0x20) == uVar8)) {
        *param_9 = 0;
        if ((!bVar11) || (*(uint *)(iVar4 + 0x18) != uVar8)) {
          uVar8 = iVar5 << 1;
LAB_0027878c:
          *param_8 = uVar8;
          goto LAB_002784f6;
        }
      }
      else {
        if ((bVar11) && (uVar8 != 0 && *(uint *)(iVar4 + 0x18) == uVar8)) {
          uVar7 = iVar5 << 1;
LAB_00278794:
          *param_9 = 1;
          *param_8 = uVar7;
          goto LAB_002784f6;
        }
        *param_9 = 0;
        if (iVar5 != 0) {
          *param_8 = 6;
          goto LAB_002784f6;
        }
      }
LAB_00278692:
      *param_8 = 4;
      goto LAB_002784f6;
    }
    if (local_38 == (int *)0x0) {
LAB_002786c8:
      if (param_5 == (int *)0x0) {
LAB_0027854e:
        iVar5 = 1;
        goto joined_r0x00278652;
      }
      if (param_6 == -1) {
        bVar9 = true;
        piVar6 = (int *)param_5[2];
        if (piVar6 < (int *)param_5[3]) goto LAB_002785b0;
LAB_002786e6:
        iVar5 = (**(code **)(*param_5 + 0x24))();
LAB_002785b2:
        if (iVar5 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar5;
        }
        if (bVar9 == (iVar5 == -1)) goto LAB_0027854e;
      }
LAB_002785c2:
      iVar5 = -1;
      if ((local_38 != (int *)0x0) && (iVar5 = local_34, local_34 == -1)) {
        if ((int *)local_38[2] < (int *)local_38[3]) {
          iVar5 = *(int *)local_38[2];
        }
        else {
          iVar5 = (**(code **)(*local_38 + 0x24))();
        }
        if (iVar5 == -1) {
          local_38 = (int *)0x0;
        }
        else {
          local_34 = iVar5;
        }
      }
    }
    else {
      if (local_34 == -1) {
        if ((int *)local_38[2] < (int *)local_38[3]) {
          iVar5 = *(int *)local_38[2];
        }
        else {
          iVar5 = (**(code **)(*local_38 + 0x24))();
        }
        if (iVar5 == -1) {
          local_38 = (int *)0x0;
          goto LAB_002786c8;
        }
        local_34 = iVar5;
        if (param_5 != (int *)0x0) goto LAB_00278548;
        goto LAB_002785c2;
      }
      iVar5 = local_34;
      if (param_5 != (int *)0x0) {
LAB_00278548:
        if (param_6 == -1) {
          piVar6 = (int *)param_5[2];
          bVar9 = false;
          if ((int *)param_5[3] <= piVar6) goto LAB_002786e6;
LAB_002785b0:
          iVar5 = *piVar6;
          goto LAB_002785b2;
        }
        goto LAB_0027854e;
      }
    }
    if (!bVar3) {
      bVar10 = *(int *)(*(int *)(iVar4 + 0x1c) + uVar8 * 4) == iVar5;
      bVar3 = bVar2;
      if (bVar10) {
        bVar3 = false;
      }
      if (!bVar3) {
        if (!bVar2) {
          bVar11 = *(int *)(*(int *)(iVar4 + 0x14) + uVar8 * 4) == iVar5;
        }
        goto LAB_0027860e;
      }
      if (bVar11) {
        uVar7 = 0;
        if (uVar8 != 0 && *(uint *)(iVar4 + 0x18) == uVar8) goto LAB_00278794;
        *param_9 = 0;
        goto LAB_00278692;
      }
LAB_0027872c:
      *param_9 = 0;
      *param_8 = 4;
      goto LAB_002784f6;
    }
    if (*(int *)(*(int *)(iVar4 + 0x14) + uVar8 * 4) != iVar5) {
      if (!bVar10) goto LAB_0027872c;
      if (uVar8 != 0 && *(uint *)(iVar4 + 0x20) == uVar8) {
        uVar8 = 0;
        *param_9 = 0;
        goto LAB_0027878c;
      }
      *param_9 = 0;
      goto LAB_00278692;
    }
    bVar11 = true;
LAB_0027860e:
    bVar9 = (bool)(bVar11 | bVar10);
    if (!bVar9) goto LAB_0027872c;
    uVar8 = uVar8 + 1;
    if (local_38 != (int *)0x0) {
      if ((uint)local_38[2] < (uint)local_38[3]) {
        local_38[2] = local_38[2] + 4;
      }
      else {
        (**(code **)(*local_38 + 0x28))();
      }
      local_34 = -1;
    }
    bVar3 = bVar9;
    if ((!bVar10) || (bVar1 = *(uint *)(iVar4 + 0x20) <= uVar8, bVar3 = bVar1, bVar11)) break;
    bVar9 = false;
    bVar2 = true;
  } while( true );
  bVar2 = *(uint *)(iVar4 + 0x18) <= uVar8;
  goto LAB_0027852a;
}
