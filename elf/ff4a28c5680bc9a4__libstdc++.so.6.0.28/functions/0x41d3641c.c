// 功能：实现 _M_split_cmpts：复制、移动或整理数据；调用 block、std::filesystem::path::_M_split_cmpts、_List::_Impl_deleter::operator、DataMemoryBarrier、ExclusiveAccess，使用字符串 "%s: __pos (which is %zu) > __size (which is %…"，并访问全局量 LAB_41d36854，根据条件分支处理。
// 名称：_M_split_cmpts
// 地址：0x41d3641c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d367b8) */
/* std::filesystem::path::_M_split_cmpts() */

void __thiscall std::filesystem::path::_M_split_cmpts(path *this)

{
  bool bVar1;
  uint uVar2;
  allocator *paVar3;
  void *pvVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  string *psVar10;
  int iVar11;
  uint *__s;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r7;
  uint *puVar15;
  undefined1 *unaff_r8;
  undefined1 *puVar16;
  char *pcVar17;
  uint uVar18;
  uint local_354;
  char *local_350;
  _List *local_348;
  allocator aaStack_32c [4];
  uint local_328;
  char *local_324;
  byte local_320;
  uint auStack_31c [189];
  uint uStack_28;

  piVar12 = (int *)(*(uint *)(this + 4) & 0xfffffffc);
  if (piVar12 != (int *)0x0) {
    piVar8 = piVar12 + 2;
    iVar11 = *piVar12;
    if (0 < iVar11) {
      unaff_r7 = &local_328;
      unaff_r8 = std::string::_Rep::_S_empty_rep_storage;
      do {
        if ((_Impl *)piVar8[1] != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()((_Impl_deleter *)(piVar8 + 1),(_Impl *)piVar8[1]);
        }
        paVar3 = (allocator *)(*piVar8 + -0xc);
        if (paVar3 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar3);
          }
        }
        iVar11 = iVar11 + -1;
        piVar8 = piVar8 + 3;
      } while (iVar11 != 0);
    }
    *piVar12 = 0;
  }
  local_350 = *(char **)this;
  uVar18 = *(uint *)(local_350 + -0xc);
  if (uVar18 == 0) {
    *(uint *)(this + 4) = *(uint *)(this + 4) | 3;
    return;
  }
  if (uVar18 == 1) {
    if (-1 < *(int *)(local_350 + -4)) {
      std::string::_M_leak_hard((string *)this);
      local_350 = *(char **)this;
    }
    if (*local_350 == '/') {
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffffc | 2;
      return;
    }
    uVar18 = *(uint *)(local_350 + -0xc);
  }
  __s = &local_328;
  memset(__s,0,0x300);
  if (*local_350 == '/') {
    local_328 = (uint)(uVar18 != 0);
    if (uVar18 < 2) {
LAB_41d36854:
      local_320 = 2;
      local_324 = local_350;
      puVar13 = auStack_31c;
      goto LAB_41d366e6;
    }
    uVar5 = 1;
    pcVar17 = local_350;
    do {
      pcVar17 = pcVar17 + 1;
      if (*pcVar17 != '/') {
        puVar13 = auStack_31c;
        local_324 = local_350;
        local_320 = 2;
        goto LAB_41d364aa;
      }
      uVar5 = uVar5 + 1;
    } while (uVar18 != uVar5);
    if (uVar18 == 0xffffffff) {
      unaff_r8 = (undefined1 *)0x1;
      unaff_r7 = (uint *)0xc;
    }
    local_324 = local_350;
    local_320 = 2;
    if (uVar18 != 0xffffffff) goto LAB_41d36854;
LAB_41d36804:
    piVar12 = (int *)(*(uint *)(this + 4) & 0xfffffffc);
    if ((piVar12 == (int *)0x0) || (iVar11 = *piVar12, iVar11 == 0)) {
      *(uint *)(this + 4) = (uint)piVar12 | (uint)local_320;
      return;
    }
    *(int **)(this + 4) = piVar12;
    puVar16 = unaff_r8;
  }
  else {
    uVar5 = 0;
    puVar13 = __s;
LAB_41d364aa:
    local_348 = (_List *)(this + 4);
    if (uVar5 < uVar18) {
      pcVar17 = local_350 + uVar5;
      uVar9 = uVar5;
      do {
        if (*pcVar17 != '/') {
          if (uVar9 < uVar18) {
            pvVar4 = memchr(pcVar17,0x2f,uVar18 - uVar9);
            uVar5 = (int)pvVar4 - (int)local_350;
            if (pvVar4 == (void *)0x0) goto LAB_41d3682c;
          }
          else {
LAB_41d3682c:
            uVar5 = 0xffffffff;
          }
          if (uVar18 < uVar9) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",uVar9,uVar18);
          }
          local_354 = uVar18 - uVar9;
          if (uVar5 - uVar9 <= uVar18 - uVar9) {
            local_354 = uVar5 - uVar9;
          }
          goto LAB_41d364fa;
        }
        uVar9 = uVar9 + 1;
        pcVar17 = pcVar17 + 1;
      } while (uVar9 < uVar18);
    }
    if (uVar18 != 0 && uVar5 == 0) {
      pcVar17 = local_350 + uVar18;
      uVar5 = 0xffffffff;
      local_354 = 0;
LAB_41d364fa:
      cVar6 = '\x03';
      do {
        puVar15 = puVar13;
        do {
          puVar13 = puVar15 + 3;
          *puVar15 = local_354;
          puVar15[1] = (uint)pcVar17;
          *(char *)(puVar15 + 2) = cVar6;
          if (uVar5 == 0xffffffff) {
LAB_41d366de:
            if (puVar13 != &uStack_28) goto LAB_41d366e6;
            uVar5 = 0xffffffff;
            pcVar17 = (char *)0x0;
            local_354 = 0;
            cVar6 = '\0';
            goto LAB_41d3657a;
          }
          if (uVar5 < uVar18) {
            pcVar17 = local_350 + uVar5;
            uVar9 = uVar5;
            do {
              if (*pcVar17 != '/') {
                if (uVar9 < uVar18) {
                  pvVar4 = memchr(pcVar17,0x2f,uVar18 - uVar9);
                  uVar5 = (int)pvVar4 - (int)local_350;
                  if (pvVar4 == (void *)0x0) goto LAB_41d367a8;
                }
                else {
LAB_41d367a8:
                  uVar5 = 0xffffffff;
                }
                if (uVar18 < uVar9) {
                    /* WARNING: Subroutine does not return */
                  __throw_out_of_range_fmt
                            ("%s: __pos (which is %zu) > __size (which is %zu)",
                             "basic_string_view::substr",uVar9,uVar18);
                }
                local_354 = uVar18 - uVar9;
                if (uVar5 - uVar9 <= uVar18 - uVar9) {
                  local_354 = uVar5 - uVar9;
                }
                goto LAB_41d3656e;
              }
              uVar9 = uVar9 + 1;
              pcVar17 = pcVar17 + 1;
            } while (uVar9 < uVar18);
          }
          if ((cVar6 != '\x03') && (uVar18 == 0 || uVar5 != 0)) goto LAB_41d366de;
          local_354 = 0;
          uVar5 = 0xffffffff;
          pcVar17 = local_350 + uVar18;
LAB_41d3656e:
          cVar6 = '\x03';
          puVar15 = puVar13;
        } while (puVar13 != &uStack_28);
        cVar6 = '\x03';
LAB_41d3657a:
        iVar11 = 0x40;
        piVar12 = (int *)(*(uint *)(this + 4) & 0xfffffffc);
        *(int **)(this + 4) = piVar12;
        if (piVar12 != (int *)0x0) {
          iVar11 = *piVar12 + 0x40;
        }
        _List::reserve(local_348,iVar11,false);
        puVar13 = auStack_31c;
        psVar10 = (string *)(*(int **)(this + 4) + **(int **)(this + 4) * 3 + 2);
        do {
          iVar11 = *(int *)this;
          uVar9 = puVar13[-2];
          if (-1 < *(int *)(iVar11 + -4)) {
            std::string::_M_leak_hard((string *)this);
            iVar11 = *(int *)this;
          }
          uVar2 = puVar13[-1];
          std::string::string(psVar10,(char *)puVar13[-2],puVar13[-3],aaStack_32c);
          _List::_List((_List *)(psVar10 + 4));
          puVar13 = puVar13 + 3;
          *(uint *)(psVar10 + 8) = uVar9 - iVar11;
          *(uint *)(psVar10 + 4) = *(uint *)(psVar10 + 4) & 0xfffffffc | (uint)(byte)uVar2;
          **(int **)(this + 4) = **(int **)(this + 4) + 1;
          psVar10 = psVar10 + 0xc;
        } while (auStack_31c + 0xc0 != puVar13);
        puVar13 = __s;
        if (cVar6 == '\0') {
          return;
        }
      } while( true );
    }
LAB_41d366e6:
    if (puVar13 == __s) {
      return;
    }
    unaff_r7 = (uint *)((int)puVar13 - (int)__s);
    unaff_r8 = (undefined1 *)(((int)unaff_r7 >> 2) * -0x55555555);
    if (unaff_r7 == (uint *)0xc) goto LAB_41d36804;
    piVar12 = (int *)(*(uint *)(this + 4) & 0xfffffffc);
    *(int **)(this + 4) = piVar12;
    puVar16 = unaff_r8;
    if (piVar12 == (int *)0x0) goto LAB_41d3671a;
    iVar11 = *piVar12;
  }
  unaff_r8 = puVar16 + iVar11;
LAB_41d3671a:
  local_348 = (_List *)(this + 4);
  _List::reserve(local_348,(int)unaff_r8,true);
  if ((int)unaff_r7 < 1) {
    return;
  }
  iVar11 = 0;
  psVar10 = (string *)(*(int **)(this + 4) + **(int **)(this + 4) * 3 + 2);
  do {
    iVar14 = *(int *)this;
    uVar5 = *__s;
    pcVar17 = (char *)__s[1];
    uVar18 = __s[2];
    if (-1 < *(int *)(iVar14 + -4)) {
      std::string::_M_leak_hard((string *)this);
      iVar14 = *(int *)this;
    }
    std::string::string(psVar10,pcVar17,uVar5,aaStack_32c);
    _List::_List((_List *)(psVar10 + 4));
    iVar11 = iVar11 + 1;
    *(int *)(psVar10 + 8) = (int)pcVar17 - iVar14;
    __s = __s + 3;
    *(uint *)(psVar10 + 4) = *(uint *)(psVar10 + 4) & 0xfffffffc | (uint)(byte)uVar18;
    **(int **)(this + 4) = **(int **)(this + 4) + 1;
    psVar10 = psVar10 + 0xc;
  } while (iVar11 < (int)puVar16);
  return;
}
