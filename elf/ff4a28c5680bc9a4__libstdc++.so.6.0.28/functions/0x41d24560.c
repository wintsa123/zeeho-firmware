// 功能：实现 _M_split_cmpts：复制、移动或整理数据；调用 std::filesystem::__cxx11::path::_M_split_cmpts、_List::_Impl_deleter::operator、operator_delete、memset、memchr，使用字符串 "%s: __pos (which is %zu) > __size (which is %…"，并访问全局量 LAB_41d248b8，根据条件分支处理。
// 名称：_M_split_cmpts
// 地址：0x41d24560
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_M_split_cmpts() */

void __thiscall std::filesystem::__cxx11::path::_M_split_cmpts(path *this)

{
  void *pvVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  char *local_344;
  uint *local_340;
  _List *local_33c;
  uint local_328;
  char *local_324;
  byte local_320;
  uint auStack_31c [189];
  uint uStack_28;

  piVar11 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc);
  if (piVar11 != (int *)0x0) {
    piVar5 = piVar11 + 2;
    iVar6 = *piVar11;
    if (0 < iVar6) {
      do {
        if ((_Impl *)piVar5[6] != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()((_Impl_deleter *)(piVar5 + 6),(_Impl *)piVar5[6]);
        }
        if ((int *)*piVar5 != piVar5 + 2) {
          operator_delete((int *)*piVar5);
        }
        iVar6 = iVar6 + -1;
        piVar5 = piVar5 + 8;
      } while (iVar6 != 0);
    }
    *piVar11 = 0;
  }
  uVar15 = *(uint *)(this + 4);
  if (uVar15 == 0) {
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 3;
    return;
  }
  if (uVar15 == 1) {
    local_344 = *(char **)this;
    if (*local_344 == '/') {
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) & 0xfffffffc | 2;
      return;
    }
    memset(&local_328,0,0x300);
    if (*local_344 == '/') {
      local_324 = local_344;
      goto LAB_41d248b8;
    }
LAB_41d245dc:
    local_340 = &local_328;
    uVar16 = 0;
    puVar8 = local_340;
LAB_41d245e8:
    local_33c = (_List *)(this + 0x18);
    local_340 = &local_328;
    pcVar14 = local_344 + uVar16;
    uVar7 = uVar16;
    do {
      if (*pcVar14 != '/') {
        if ((uVar7 < uVar15) &&
           (pvVar1 = memchr(pcVar14,0x2f,uVar15 - uVar7), pvVar1 != (void *)0x0)) {
          uVar16 = (int)pvVar1 - (int)local_344;
        }
        else {
          uVar16 = 0xffffffff;
        }
        if (uVar15 < uVar7) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                     uVar7,uVar15);
        }
        uVar9 = uVar15 - uVar7;
        if (uVar16 - uVar7 <= uVar15 - uVar7) {
          uVar9 = uVar16 - uVar7;
        }
        goto LAB_41d24634;
      }
      uVar7 = uVar7 + 1;
      pcVar14 = pcVar14 + 1;
    } while (uVar7 < uVar15);
    if (uVar16 == 0) {
      uVar16 = 0xffffffff;
      pcVar14 = local_344 + uVar15;
      uVar9 = 0;
LAB_41d24634:
      cVar3 = '\x03';
      do {
        puVar12 = puVar8;
        do {
          puVar8 = puVar12 + 3;
          *puVar12 = uVar9;
          puVar12[1] = (uint)pcVar14;
          *(char *)(puVar12 + 2) = cVar3;
          if (uVar16 == 0xffffffff) {
LAB_41d247de:
            if (puVar8 != &uStack_28) goto LAB_41d247e6;
            pcVar14 = (char *)0x0;
            uVar16 = 0xffffffff;
            cVar3 = '\0';
            uVar9 = 0;
            goto LAB_41d246b8;
          }
          if (uVar16 < uVar15) {
            pcVar14 = local_344 + uVar16;
            uVar7 = uVar16;
            do {
              if (*pcVar14 != '/') {
                if (uVar7 < uVar15) {
                  pvVar1 = memchr(pcVar14,0x2f,uVar15 - uVar7);
                  uVar16 = (int)pvVar1 - (int)local_344;
                  if (pvVar1 == (void *)0x0) goto LAB_41d247d8;
                }
                else {
LAB_41d247d8:
                  uVar16 = 0xffffffff;
                }
                if (uVar15 < uVar7) {
                    /* WARNING: Subroutine does not return */
                  __throw_out_of_range_fmt
                            ("%s: __pos (which is %zu) > __size (which is %zu)",
                             "basic_string_view::substr",uVar7,uVar15);
                }
                uVar9 = uVar15 - uVar7;
                if (uVar16 - uVar7 <= uVar15 - uVar7) {
                  uVar9 = uVar16 - uVar7;
                }
                goto LAB_41d246aa;
              }
              uVar7 = uVar7 + 1;
              pcVar14 = pcVar14 + 1;
            } while (uVar7 < uVar15);
          }
          if (uVar16 != 0 && cVar3 != '\x03') goto LAB_41d247de;
          uVar9 = 0;
          uVar16 = 0xffffffff;
          pcVar14 = local_344 + uVar15;
LAB_41d246aa:
          cVar3 = '\x03';
          puVar12 = puVar8;
        } while (puVar8 != &uStack_28);
        cVar3 = '\x03';
LAB_41d246b8:
        iVar6 = 0x40;
        piVar11 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc);
        *(int **)(this + 0x18) = piVar11;
        if (piVar11 != (int *)0x0) {
          iVar6 = *piVar11 + 0x40;
        }
        _List::reserve(local_33c,iVar6,false);
        puVar8 = auStack_31c;
        piVar11 = *(int **)(this + 0x18) + **(int **)(this + 0x18) * 8 + 2;
        do {
          uVar2 = puVar8[-2];
          uVar4 = puVar8[-3];
          iVar6 = *(int *)this;
          uVar7 = puVar8[-1];
          *piVar11 = (int)(piVar11 + 2);
          std::__cxx11::string::_M_construct<char_const*>(piVar11,uVar2,uVar4 + uVar2,0);
          _List::_List((_List *)(piVar11 + 6));
          puVar8 = puVar8 + 3;
          piVar11[7] = uVar2 - iVar6;
          piVar11[6] = piVar11[6] & 0xfffffffcU | (uint)(byte)uVar7;
          **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
          piVar11 = piVar11 + 8;
        } while (puVar8 != auStack_31c + 0xc0);
        puVar8 = local_340;
        if (cVar3 == '\0') {
          return;
        }
      } while( true );
    }
LAB_41d247e6:
    if (puVar8 == local_340) {
      return;
    }
    iVar13 = (int)puVar8 - (int)local_340;
    iVar6 = (iVar13 >> 2) * -0x55555555;
    if (iVar13 != 0xc) {
      piVar11 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc);
      *(int **)(this + 0x18) = piVar11;
      iVar10 = iVar6;
      if (piVar11 != (int *)0x0) {
        iVar10 = iVar6 + *piVar11;
      }
      goto LAB_41d24814;
    }
  }
  else {
    local_344 = *(char **)this;
    memset(&local_328,0,0x300);
    if (*local_344 != '/') goto LAB_41d245dc;
    uVar16 = 1;
    pcVar14 = local_344;
    do {
      pcVar14 = pcVar14 + 1;
      local_324 = local_344;
      if (*pcVar14 != '/') goto LAB_41d247a6;
      uVar16 = uVar16 + 1;
    } while (uVar15 != uVar16);
    uVar16 = uVar15;
    if (uVar15 != 0xffffffff) {
LAB_41d247a6:
      local_320 = 2;
      local_328 = 1;
      if (uVar15 <= uVar16) goto LAB_41d248b8;
      puVar8 = auStack_31c;
      goto LAB_41d245e8;
    }
LAB_41d248b8:
    local_320 = 2;
    local_328 = 1;
    iVar6 = 1;
    iVar13 = 0xc;
  }
  piVar11 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc);
  if ((piVar11 == (int *)0x0) || (iVar10 = *piVar11, iVar10 == 0)) {
    *(uint *)(this + 0x18) = (uint)piVar11 | (uint)local_320;
    return;
  }
  *(int **)(this + 0x18) = piVar11;
  iVar10 = iVar6 + iVar10;
LAB_41d24814:
  local_33c = (_List *)(this + 0x18);
  local_340 = &local_328;
  _List::reserve(local_33c,iVar10,true);
  if (iVar13 < 1) {
    return;
  }
  iVar13 = 0;
  piVar11 = *(int **)(this + 0x18) + **(int **)(this + 0x18) * 8 + 2;
  do {
    uVar16 = local_340[1];
    uVar7 = *local_340;
    iVar10 = *(int *)this;
    uVar15 = local_340[2];
    *piVar11 = (int)(piVar11 + 2);
    std::__cxx11::string::_M_construct<char_const*>(piVar11,uVar16,uVar7 + uVar16,0,piVar11);
    _List::_List((_List *)(piVar11 + 6));
    iVar13 = iVar13 + 1;
    piVar11[7] = uVar16 - iVar10;
    local_340 = local_340 + 3;
    piVar11[6] = piVar11[6] & 0xfffffffcU | (uint)(byte)uVar15;
    **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
    piVar11 = piVar11 + 8;
  } while (iVar13 < iVar6);
  return;
}
