// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract_int<long>、equal、operator，操作全局量 LAB_00244752、LAB_00244786，根据条件分支处理，包含循环遍历。
// 名称：do_get
// 地址：0x2446f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, bool&) const */

int * std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
                (int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,uint param_6
                ,int param_7,uint *param_8,byte *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  uint local_2c [2];

  local_38 = param_3;
  local_34 = param_4;
  if (-1 < *(int *)(param_7 + 0xc) << 0x1f) {
    local_2c[0] = 0xffffffff;
    _M_extract_int<long>(&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_2c)
    ;
    local_38 = local_40;
    local_34 = uStack_3c;
    if (local_2c[0] < 2) {
      *param_9 = (byte)local_2c[0] & 1;
    }
    else {
      *param_9 = 1;
      *param_8 = 4;
      iVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_38,
                         (istreambuf_iterator *)&param_5);
      if (iVar6 != 0) {
        *param_8 = *param_8 | 2;
      }
    }
LAB_00244752:
    *param_1 = (int)local_38;
    param_1[1] = local_34;
    return param_1;
  }
  iVar6 = __use_cache<std::__numpunct_cache<char>>::operator()
                    ((__use_cache<std::__numpunct_cache<char>> *)local_2c,(locale *)(param_7 + 0x6c)
                    );
  bVar4 = true;
  uVar10 = 0;
  bVar12 = true;
  bVar3 = *(int *)(iVar6 + 0x20) == 0;
  bVar2 = *(int *)(iVar6 + 0x18) == 0;
LAB_00244786:
  bVar1 = (bool)(bVar3 & bVar2);
  bVar13 = bVar4;
  do {
    if (bVar1) {
      iVar7 = 0;
      bVar13 = bVar4;
joined_r0x00244884:
      if ((bVar12) && (uVar10 != 0 && *(uint *)(iVar6 + 0x20) == uVar10)) {
        *param_9 = 0;
        if ((!bVar13) || (*(uint *)(iVar6 + 0x18) != uVar10)) {
          uVar10 = iVar7 << 1;
          goto LAB_002449d2;
        }
      }
      else {
        if ((bVar13) && (uVar10 != 0 && *(uint *)(iVar6 + 0x18) == uVar10)) {
          uVar9 = iVar7 << 1;
LAB_002449da:
          *param_9 = 1;
          *param_8 = uVar9;
          goto LAB_00244752;
        }
        *param_9 = 0;
        if (iVar7 != 0) {
          *param_8 = 6;
          goto LAB_00244752;
        }
      }
LAB_002448c0:
      *param_8 = 4;
      goto LAB_00244752;
    }
    piVar8 = (int *)0x0;
    if (local_38 == (int *)0x0) {
LAB_00244950:
      if (param_5 != (int *)0x0) {
        if (param_6 != 0xffffffff) goto LAB_00244812;
        piVar11 = (int *)0x1;
LAB_00244800:
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar9 = (uint)*(byte *)param_5[2];
LAB_0024480c:
          param_6 = uVar9;
        }
        else {
          uVar9 = (**(code **)(*param_5 + 0x24))();
          if (uVar9 != 0xffffffff) goto LAB_0024480c;
          piVar8 = (int *)0x1;
          param_5 = (int *)0x0;
        }
        if (piVar8 != piVar11) goto LAB_00244812;
      }
LAB_002447a8:
      iVar7 = 1;
      goto joined_r0x00244884;
    }
    if (local_34 == 0xffffffff) {
      if ((byte *)local_38[2] < (byte *)local_38[3]) {
        uVar9 = (uint)*(byte *)local_38[2];
      }
      else {
        uVar9 = (**(code **)(*local_38 + 0x24))();
        if (uVar9 == 0xffffffff) {
          local_38 = piVar8;
          goto LAB_00244950;
        }
      }
      local_34 = uVar9;
      if (param_5 != (int *)0x0) goto LAB_002447a2;
LAB_00244812:
      uVar9 = 0xff;
      if (local_38 != (int *)0x0) {
        if (local_34 != 0xffffffff) goto LAB_0024481e;
        if ((byte *)local_38[2] < (byte *)local_38[3]) {
          uVar5 = (uint)*(byte *)local_38[2];
        }
        else {
          uVar5 = (**(code **)(*local_38 + 0x24))();
          if (uVar5 == 0xffffffff) {
            uVar9 = 0xff;
            local_38 = (int *)0x0;
            goto LAB_00244820;
          }
        }
        uVar9 = uVar5 & 0xff;
        local_34 = uVar5;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
LAB_002447a2:
        if (param_6 == 0xffffffff) {
          piVar11 = (int *)0x0;
          goto LAB_00244800;
        }
        goto LAB_002447a8;
      }
LAB_0024481e:
      uVar9 = local_34 & 0xff;
    }
LAB_00244820:
    if (bVar3) {
      if (*(byte *)(*(int *)(iVar6 + 0x14) + uVar10) == uVar9) {
        bVar13 = true;
        goto LAB_00244844;
      }
      if (!bVar12) goto LAB_00244930;
      if (uVar10 == 0 || *(uint *)(iVar6 + 0x20) != uVar10) {
        *param_9 = 0;
        goto LAB_002448c0;
      }
      uVar10 = 0;
      *param_9 = 0;
LAB_002449d2:
      *param_8 = uVar10;
      goto LAB_00244752;
    }
    bVar12 = *(byte *)(*(int *)(iVar6 + 0x1c) + uVar10) == uVar9;
    bVar3 = bVar2;
    if (bVar12) {
      bVar3 = false;
    }
    if (bVar3) {
      if (!bVar13) goto LAB_00244930;
      uVar9 = 0;
      if (uVar10 == 0 || *(uint *)(iVar6 + 0x18) != uVar10) {
        *param_9 = 0;
        goto LAB_002448c0;
      }
      goto LAB_002449da;
    }
    if (!bVar2) {
      bVar13 = *(byte *)(*(int *)(iVar6 + 0x14) + uVar10) == uVar9;
    }
LAB_00244844:
    bVar4 = (bool)(bVar13 | bVar12);
    if (!bVar4) {
LAB_00244930:
      *param_9 = 0;
      *param_8 = 4;
      goto LAB_00244752;
    }
    uVar10 = uVar10 + 1;
    if (local_38 != (int *)0x0) {
      if ((uint)local_38[2] < (uint)local_38[3]) {
        local_38[2] = local_38[2] + 1;
      }
      else {
        (**(code **)(*local_38 + 0x28))();
      }
      local_34 = 0xffffffff;
    }
    bVar3 = bVar4;
    if ((!bVar12) || (bVar1 = *(uint *)(iVar6 + 0x20) <= uVar10, bVar3 = bVar1, bVar13)) break;
    bVar4 = false;
    bVar2 = true;
  } while( true );
  bVar2 = *(uint *)(iVar6 + 0x18) <= uVar10;
  goto LAB_00244786;
}
