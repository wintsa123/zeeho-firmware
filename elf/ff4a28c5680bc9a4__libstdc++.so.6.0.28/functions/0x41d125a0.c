// 功能：实现 _M_extract_float：查询、读取或获取所需数据；调用 operator、DataMemoryBarrier、std::string::reserve、std::string::push_back、FUN_41d0b7b0，操作全局量 LAB_41d12cfe、LAB_41d12cc2，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_float
// 地址：0x41d125a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_float(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,undefined4 *param_8,string *param_9)

{
  string *this;
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  wchar_t __c;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint local_54;
  uint local_50;
  int *local_40;
  wchar_t local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  this = param_9;
  local_40 = param_3;
  local_3c = param_4;
  iVar1 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  bVar17 = local_3c == L'\xffffffff';
  if (local_40 != (int *)0x0 && bVar17) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar13 = *(int *)local_40[2];
    }
    else {
      iVar13 = (**(code **)(*local_40 + 0x24))(local_40);
    }
    bVar17 = iVar13 == -1;
    if (bVar17) {
      local_40 = (int *)0x0;
    }
  }
  bVar16 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar16) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar13 = *(int *)param_5[2];
    }
    else {
      iVar13 = (**(code **)(*param_5 + 0x24))();
    }
    bVar16 = iVar13 == -1;
    if (bVar16) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar16 == bVar17) {
    __c = L'\0';
    cVar3 = *(char *)(iVar1 + 0x10);
    iVar13 = 0;
    uVar12 = 0;
    local_50 = 1;
  }
  else {
    __c = local_3c;
    if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
      if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
        __c = *(wchar_t *)local_40[2];
      }
      else {
        __c = (**(code **)(*local_40 + 0x24))();
      }
      if (__c == L'\xffffffff') {
        local_40 = (int *)0x0;
      }
    }
    if ((*(wchar_t *)(iVar1 + 0xc0) != __c) && (*(wchar_t *)(iVar1 + 0xbc) != __c)) {
      cVar3 = *(char *)(iVar1 + 0x10);
LAB_41d12cfe:
      iVar13 = 0;
      uVar12 = 0;
      do {
        if ((cVar3 != '\0') && (*(wchar_t *)(iVar1 + 0x28) == __c)) {
          local_50 = 0;
          goto LAB_41d12cc2;
        }
        if ((*(wchar_t *)(iVar1 + 0x24) == __c) || (*(wchar_t *)(iVar1 + 0xcc) != __c)) {
          local_50 = 0;
          goto LAB_41d12618;
        }
        if (uVar12 == 0) {
          iVar6 = *(int *)this;
          iVar15 = *(int *)(iVar6 + -0xc);
          uVar12 = iVar15 + 1;
          if ((*(uint *)(iVar6 + -8) < uVar12) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
            std::string::reserve(this,uVar12);
          }
          *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x30;
          iVar6 = *(int *)this;
          if ((undefined1 *)(iVar6 + -0xc) == std::string::_Rep::_S_empty_rep_storage)
          goto LAB_41d12d2e;
          *(uint *)(iVar6 + -0xc) = uVar12;
          *(undefined4 *)(iVar6 + -4) = 0;
          ((undefined1 *)(iVar6 + -0xc))[iVar15 + 0xd] = 0;
          uVar12 = local_40[2];
          if ((uint)local_40[3] <= uVar12) goto LAB_41d12f22;
LAB_41d12d3e:
          local_40[2] = uVar12 + 4;
LAB_41d12d48:
          local_3c = L'\xffffffff';
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar6 = *(int *)local_40[2];
          }
          else {
            iVar6 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar6 == -1) {
            bVar17 = true;
            local_40 = (int *)0x0;
          }
          else {
            bVar17 = false;
          }
        }
        else {
LAB_41d12d2e:
          uVar12 = local_40[2];
          if (uVar12 < (uint)local_40[3]) goto LAB_41d12d3e;
LAB_41d12f22:
          bVar17 = true;
          (**(code **)(*local_40 + 0x28))();
          local_3c = L'\xffffffff';
          if (local_40 != (int *)0x0) goto LAB_41d12d48;
        }
        iVar13 = iVar13 + 1;
        bVar16 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar16) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar6 = *(int *)param_5[2];
          }
          else {
            iVar6 = (**(code **)(*param_5 + 0x24))();
          }
          bVar16 = iVar6 == -1;
          if (bVar16) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar16 == bVar17) goto code_r0x41d12d82;
        __c = local_3c;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c == L'\xffffffff') {
            local_40 = (int *)0x0;
          }
        }
        cVar3 = *(char *)(iVar1 + 0x10);
        uVar12 = 1;
      } while( true );
    }
    cVar3 = *(char *)(iVar1 + 0x10);
    if (((cVar3 != '\0') && (*(wchar_t *)(iVar1 + 0x28) == __c)) ||
       (*(wchar_t *)(iVar1 + 0x24) == __c)) goto LAB_41d12cfe;
    if (*(wchar_t *)(iVar1 + 0xc0) == __c) {
      cVar3 = '+';
    }
    else {
      cVar3 = '-';
    }
    std::string::push_back(this,cVar3);
    if ((uint)local_40[2] < (uint)local_40[3]) {
      local_40[2] = local_40[2] + 4;
    }
    else {
      FUN_41d0b7b0();
    }
    local_3c = L'\xffffffff';
    local_50 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                          (istreambuf_iterator *)&param_5);
    if (local_50 == 0) {
      __c = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                         local_3c);
      cVar3 = *(char *)(iVar1 + 0x10);
      goto LAB_41d12cfe;
    }
    iVar13 = 0;
    cVar3 = *(char *)(iVar1 + 0x10);
    uVar12 = 0;
  }
LAB_41d12618:
  local_2c[0] = 0x41d6af20;
  if (cVar3 != '\0') {
LAB_41d12cc2:
    local_2c[0] = 0x41d6af20;
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar5 = (uint)*(byte *)(iVar1 + 0x124);
  local_54 = local_50;
  if (uVar5 == 0) {
    if (local_50 == 0) {
LAB_41d12644:
      if (9 < (uint)(__c + L'\xffffffd0')) goto LAB_41d12708;
      iVar6 = *(int *)this;
      iVar15 = *(int *)(iVar6 + -0xc);
      uVar12 = iVar15 + 1;
      if ((*(uint *)(iVar6 + -8) < uVar12) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
        std::string::reserve(this,uVar12);
      }
      *(char *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = (char)__c;
      iVar6 = *(int *)this;
      if ((undefined1 *)(iVar6 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
        uVar12 = 1;
      }
      else {
        *(uint *)(iVar6 + -0xc) = uVar12;
        uVar12 = 1;
        *(undefined4 *)(iVar6 + -4) = 0;
        ((undefined1 *)(iVar6 + -0xc))[iVar15 + 0xd] = 0;
      }
LAB_41d12688:
      uVar5 = local_40[2];
      if ((uint)local_40[3] <= uVar5) goto LAB_41d127d4;
LAB_41d12694:
      local_40[2] = uVar5 + 4;
      do {
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar6 = *(int *)local_40[2];
        }
        else {
          iVar6 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar6 == -1) {
          bVar17 = true;
          local_40 = (int *)0x0;
        }
        else {
          bVar17 = false;
        }
        do {
          bVar16 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar16) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar6 = *(int *)param_5[2];
            }
            else {
              iVar6 = (**(code **)(*param_5 + 0x24))();
            }
            bVar16 = iVar6 == -1;
            if (bVar16) {
              param_5 = (int *)0x0;
            }
          }
          if (bVar16 == bVar17) goto LAB_41d128c2;
          __c = local_3c;
          if (local_40 == (int *)0x0 || local_3c != L'\xffffffff') goto LAB_41d12644;
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c != L'\xffffffff') goto LAB_41d12644;
          local_40 = (int *)0x0;
LAB_41d12708:
          if ((*(wchar_t *)(iVar1 + 0x24) == __c) && (((local_50 | local_54) & 0xff) == 0)) {
            local_50 = 1;
            std::string::push_back(this,'.');
            local_54 = 0;
            goto LAB_41d12688;
          }
          if (((*(wchar_t *)(iVar1 + 0x104) != __c) && (*(wchar_t *)(iVar1 + 0x11c) != __c)) ||
             (uVar12 = uVar12 & (local_54 ^ 1), uVar12 == 0)) goto LAB_41d128c2;
          iVar6 = *(int *)this;
          iVar15 = *(int *)(iVar6 + -0xc);
          uVar5 = iVar15 + 1;
          if ((*(uint *)(iVar6 + -8) < uVar5) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))
             ) {
            std::string::reserve(this,uVar5);
          }
          *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x65;
          iVar6 = *(int *)this;
          if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            *(uint *)(iVar6 + -0xc) = uVar5;
            *(undefined4 *)(iVar6 + -4) = 0;
            ((undefined1 *)(iVar6 + -0xc))[iVar15 + 0xd] = 0;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            FUN_41d0b7b0();
          }
          local_3c = L'\xffffffff';
          iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                             (istreambuf_iterator *)&param_5);
          if (iVar6 != 0) goto LAB_41d12faa;
          __c = local_3c;
          if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
            if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
              __c = *(wchar_t *)local_40[2];
            }
            else {
              __c = (**(code **)(*local_40 + 0x24))();
            }
            if (__c == L'\xffffffff') {
              local_40 = (int *)0x0;
            }
          }
          local_54 = uVar12;
          if (*(wchar_t *)(iVar1 + 0xc0) == __c) {
            cVar3 = '+';
          }
          else {
            if (*(wchar_t *)(iVar1 + 0xbc) != __c) goto LAB_41d12644;
            cVar3 = '-';
          }
          std::string::push_back(this,cVar3);
          uVar5 = local_40[2];
          if (uVar5 < (uint)local_40[3]) goto LAB_41d12694;
LAB_41d127d4:
          (**(code **)(*local_40 + 0x28))();
          bVar17 = true;
          local_3c = L'\xffffffff';
        } while (local_40 == (int *)0x0);
      } while( true );
    }
  }
  else if (local_50 == 0) {
    uVar7 = (uint)*(byte *)(iVar1 + 0x10);
    do {
      while( true ) {
        uVar4 = (undefined1)iVar13;
        uVar14 = uVar5;
        if ((uVar7 == 0) || (*(wchar_t *)(iVar1 + 0x28) != __c)) break;
        if (((local_50 | local_54) & 0xff) != 0) goto LAB_41d12faa;
        if (iVar13 == 0) {
          DataMemoryBarrier(0x1b);
          iVar13 = 0;
          if (*(int *)(*(int *)this + -4) < 1) {
            puVar10 = *(undefined1 **)this;
            if (puVar10 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
              *(undefined4 *)(puVar10 + -4) = 0;
              *(undefined4 *)(puVar10 + -0xc) = 0;
              *puVar10 = 0;
            }
          }
          else {
            if ((undefined1 *)(*(int *)this + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
              FUN_41d0b7f4((undefined1 *)(*(int *)this + -0xc),auStack_30);
            }
            *(undefined4 *)this = 0x41d6af20;
          }
          goto LAB_41d12eae;
        }
        iVar6 = *(int *)(local_2c[0] + -0xc);
        uVar7 = iVar6 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar7) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar7);
        }
        *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = uVar4;
        local_50 = 0;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          iVar13 = 0;
          local_54 = 0;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar7;
          iVar13 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          local_54 = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar6 + 0xd] = 0;
        }
LAB_41d1286e:
        uVar7 = local_40[2];
        if (uVar7 < (uint)local_40[3]) {
LAB_41d1287a:
          local_40[2] = uVar7 + 4;
LAB_41d12884:
          local_3c = L'\xffffffff';
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar6 = *(int *)local_40[2];
          }
          else {
            iVar6 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar6 == -1) {
            local_40 = (int *)0x0;
          }
          else {
            uVar14 = 0;
          }
        }
        else {
LAB_41d129d8:
          (**(code **)(*local_40 + 0x28))();
          local_3c = L'\xffffffff';
          if (local_40 != (int *)0x0) goto LAB_41d12884;
        }
        uVar7 = (uint)(param_6 == -1);
        if (param_5 == (int *)0x0) {
          uVar7 = 0;
        }
        uVar8 = (uint)(param_6 == -1);
        if (uVar7 != 0) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar6 = *(int *)param_5[2];
          }
          else {
            iVar6 = (**(code **)(*param_5 + 0x24))();
          }
          uVar8 = 0;
          if (iVar6 == -1) {
            param_5 = (int *)0x0;
            uVar8 = uVar7;
          }
        }
        if (uVar14 == uVar8) goto LAB_41d128c2;
        __c = local_3c;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c == L'\xffffffff') {
            local_40 = (int *)0x0;
          }
        }
        uVar7 = (uint)*(byte *)(iVar1 + 0x10);
      }
      if (*(wchar_t *)(iVar1 + 0x24) == __c) {
        if (((local_50 | local_54) & 0xff) == 0) {
          iVar6 = *(int *)(local_2c[0] + -0xc);
          if (iVar6 != 0) {
            uVar7 = iVar6 + 1;
            if ((*(uint *)(local_2c[0] + -8) < uVar7) ||
               (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
              std::string::reserve((string *)local_2c,uVar7);
            }
            *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = uVar4;
            if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
              *(uint *)(local_2c[0] + -0xc) = uVar7;
              *(undefined4 *)(local_2c[0] + -4) = 0;
              ((undefined1 *)(local_2c[0] + -0xc))[iVar6 + 0xd] = 0;
            }
          }
          iVar6 = *(int *)this;
          iVar15 = *(int *)(iVar6 + -0xc);
          uVar7 = iVar15 + 1;
          if ((*(uint *)(iVar6 + -8) < uVar7) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))
             ) {
            std::string::reserve(this,uVar7);
          }
          *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x2e;
          iVar6 = *(int *)this;
          local_54 = 0;
          local_50 = uVar5;
          if ((undefined1 *)(iVar6 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
            goto LAB_41d1286e;
          }
          *(undefined4 *)(iVar6 + -4) = 0;
          *(uint *)(iVar6 + -0xc) = uVar7;
          ((undefined1 *)(iVar6 + -0xc))[iVar15 + 0xd] = 0;
          uVar7 = local_40[2];
          if ((uint)local_40[3] <= uVar7) goto LAB_41d129d8;
          goto LAB_41d1287a;
        }
        goto LAB_41d12faa;
      }
      pwVar2 = wmemchr((wchar_t *)(iVar1 + 0xcc),__c,10);
      if (pwVar2 != (wchar_t *)0x0) {
        iVar6 = *(int *)this;
        iVar15 = *(int *)(iVar6 + -0xc);
        uVar12 = iVar15 + 1;
        if ((*(uint *)(iVar6 + -8) < uVar12) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4)))
        {
          std::string::reserve(this,uVar12);
        }
        *(char *)(*(int *)this + *(int *)(*(int *)this + -0xc)) =
             (char)((int)pwVar2 - (iVar1 + 0xcc) >> 2) + '0';
        iVar6 = *(int *)this;
        if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          *(uint *)(iVar6 + -0xc) = uVar12;
          *(undefined4 *)(iVar6 + -4) = 0;
          ((undefined1 *)(iVar6 + -0xc))[iVar15 + 0xd] = 0;
        }
        iVar13 = iVar13 + 1;
        uVar12 = uVar5;
        goto LAB_41d1286e;
      }
      if (((*(wchar_t *)(iVar1 + 0x104) != __c) && (*(wchar_t *)(iVar1 + 0x11c) != __c)) ||
         (uVar12 = uVar12 & (local_54 ^ 1), uVar12 == 0)) goto LAB_41d128c2;
      iVar6 = *(int *)(local_2c[0] + -0xc);
      uVar7 = local_50;
      if (iVar6 == 0) {
        uVar7 = local_50 | 1;
      }
      if (uVar7 == 0) {
        uVar7 = iVar6 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar7) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar7);
        }
        *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = uVar4;
        if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          *(uint *)(local_2c[0] + -0xc) = uVar7;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar6 + 0xd] = 0;
        }
      }
      iVar6 = *(int *)this;
      iVar15 = *(int *)(iVar6 + -0xc);
      uVar7 = iVar15 + 1;
      if ((*(uint *)(iVar6 + -8) < uVar7) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
        std::string::reserve(this,uVar7);
      }
      *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x65;
      iVar6 = *(int *)this;
      if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        *(uint *)(iVar6 + -0xc) = uVar7;
        *(undefined4 *)(iVar6 + -4) = 0;
        ((undefined1 *)(iVar6 + -0xc))[iVar15 + 0xd] = 0;
      }
      uVar7 = uVar12;
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
LAB_41d12a96:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar6 = *(int *)local_40[2];
        }
        else {
          iVar6 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar6 == -1) {
          local_40 = (int *)0x0;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d12a96;
      }
      uVar8 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar8 = 0;
      }
      uVar9 = (uint)(param_6 == -1);
      if (uVar8 != 0) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar6 = *(int *)param_5[2];
        }
        else {
          iVar6 = (**(code **)(*param_5 + 0x24))();
        }
        uVar9 = 0;
        if (iVar6 == -1) {
          param_5 = (int *)0x0;
          uVar9 = uVar8;
        }
      }
      if (uVar9 == uVar7) goto LAB_41d12faa;
      __c = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          __c = *(wchar_t *)local_40[2];
        }
        else {
          __c = (**(code **)(*local_40 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      local_54 = uVar12;
      if ((*(wchar_t *)(iVar1 + 0xc0) == __c) || (*(wchar_t *)(iVar1 + 0xbc) == __c)) {
        uVar7 = (uint)*(byte *)(iVar1 + 0x10);
        if ((uVar7 == 0) || (*(wchar_t *)(iVar1 + 0x28) != __c)) {
          if (*(wchar_t *)(iVar1 + 0x24) != __c) {
            iVar6 = *(int *)this;
            if (*(wchar_t *)(iVar1 + 0xc0) == __c) {
              uVar4 = 0x2b;
            }
            else {
              uVar4 = 0x2d;
            }
            iVar15 = *(int *)(iVar6 + -0xc);
            uVar7 = iVar15 + 1;
            if ((*(uint *)(iVar6 + -8) < uVar7) ||
               (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
              std::string::reserve(this,uVar7);
            }
            *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = uVar4;
            iVar6 = *(int *)this;
            puVar10 = (undefined1 *)(iVar6 + -0xc);
            if (puVar10 != std::string::_Rep::_S_empty_rep_storage) {
              *(uint *)(iVar6 + -0xc) = uVar7;
              puVar11 = puVar10 + iVar15;
              *(undefined4 *)(iVar6 + -4) = 0;
              iVar6 = 0;
            }
            else {
              puVar11 = std::string::_Rep::_S_empty_rep_storage;
            }
            if (puVar10 != std::string::_Rep::_S_empty_rep_storage) {
              puVar11[0xd] = (char)iVar6;
            }
            goto LAB_41d1286e;
          }
        }
        else {
          uVar12 = uVar7;
          local_54 = uVar7;
        }
      }
      else {
        uVar7 = (uint)*(byte *)(iVar1 + 0x10);
      }
    } while( true );
  }
LAB_41d12eae:
  cVar3 = (char)iVar13;
  iVar13 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) != 0) {
LAB_41d12eba:
    std::string::push_back((string *)local_2c,cVar3);
LAB_41d128da:
    iVar13 = local_2c[0];
    iVar1 = __verify_grouping(*(char **)(iVar1 + 8),*(uint *)(iVar1 + 0xc),(string *)local_2c);
    if (iVar1 == 0) {
      *param_8 = 4;
    }
  }
LAB_41d128ec:
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(iVar13 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4((undefined1 *)(iVar13 + -0xc),auStack_30);
  return param_1;
code_r0x41d12d82:
  uVar12 = 1;
  cVar3 = *(char *)(iVar1 + 0x10);
  local_50 = 1;
  goto LAB_41d12618;
LAB_41d12faa:
  iVar13 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_41d128ec;
  goto LAB_41d128da;
LAB_41d128c2:
  cVar3 = (char)iVar13;
  iVar13 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_41d128ec;
  if (((local_50 | local_54) & 0xff) != 0) goto LAB_41d128da;
  goto LAB_41d12eba;
}
