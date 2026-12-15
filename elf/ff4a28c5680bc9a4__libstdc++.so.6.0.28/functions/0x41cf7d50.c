// 功能：实现 _M_extract_float：查询、读取或获取所需数据；调用 operator、DataMemoryBarrier、std::string::reserve、std::string::push_back、FUN_41cf0a28，操作全局量 LAB_41cf849e、LAB_41cf84b6，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_float
// 地址：0x41cf7d50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_float(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,undefined4 *param_8,string *param_9)

{
  int *piVar1;
  string *this;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint local_50;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  this = param_9;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  bVar12 = local_3c == 0xffffffff;
  if (local_40 != (int *)0x0 && bVar12) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar8 = (**(code **)(*local_40 + 0x24))(local_40), iVar8 != -1)) {
      bVar12 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar12 = true;
    }
  }
  bVar6 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar6) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar8 = (**(code **)(*param_5 + 0x24))(), iVar8 != -1)) {
      bVar6 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar6 = true;
    }
  }
  if (bVar12 == bVar6) {
    uVar14 = 0;
    cVar5 = *(char *)(iVar3 + 0x10);
    uVar17 = 0;
    uVar15 = 0;
    local_50 = 1;
  }
  else {
    uVar14 = local_3c;
    if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cf849e:
      uVar14 = uVar14 & 0xff;
    }
    else if ((byte *)local_40[2] < (byte *)local_40[3]) {
      uVar14 = (uint)*(byte *)local_40[2];
    }
    else {
      uVar14 = (**(code **)(*local_40 + 0x24))();
      if (uVar14 != 0xffffffff) goto LAB_41cf849e;
      uVar14 = 0xff;
      local_40 = (int *)0x0;
    }
    if ((*(byte *)(iVar3 + 0x4b) != uVar14) && (*(byte *)(iVar3 + 0x4a) != uVar14)) {
      cVar5 = *(char *)(iVar3 + 0x10);
LAB_41cf84b6:
      uVar17 = 0;
      uVar15 = 0;
      do {
        if ((cVar5 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar14)) {
          local_50 = 0;
          goto LAB_41cf8478;
        }
        if ((*(byte *)(iVar3 + 0x24) == uVar14) || (*(byte *)(iVar3 + 0x4e) != uVar14)) {
          local_50 = 0;
          goto LAB_41cf7dca;
        }
        if (uVar15 == 0) {
          iVar8 = *(int *)this;
          iVar19 = *(int *)(iVar8 + -0xc);
          uVar15 = iVar19 + 1;
          if ((*(uint *)(iVar8 + -8) < uVar15) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
            std::string::reserve(this,uVar15);
          }
          *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x30;
          iVar8 = *(int *)this;
          if ((undefined1 *)(iVar8 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            *(undefined4 *)(iVar8 + -4) = 0;
            *(uint *)(iVar8 + -0xc) = uVar15;
            ((undefined1 *)(iVar8 + -0xc))[iVar19 + 0xd] = 0;
          }
          uVar15 = local_40[2];
          if (uVar15 < (uint)local_40[3]) goto LAB_41cf8500;
LAB_41cf86f0:
          bVar12 = true;
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 != (int *)0x0) goto LAB_41cf850a;
        }
        else {
          uVar15 = local_40[2];
          if ((uint)local_40[3] <= uVar15) goto LAB_41cf86f0;
LAB_41cf8500:
          local_40[2] = uVar15 + 1;
LAB_41cf850a:
          local_3c = 0xffffffff;
          if (((uint)local_40[2] < (uint)local_40[3]) ||
             (iVar8 = (**(code **)(*local_40 + 0x24))(), iVar8 != -1)) {
            bVar12 = false;
          }
          else {
            local_40 = (int *)0x0;
            bVar12 = true;
          }
        }
        uVar17 = uVar17 + 1;
        bVar6 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar6) {
          if (((uint)param_5[2] < (uint)param_5[3]) ||
             (iVar8 = (**(code **)(*param_5 + 0x24))(), iVar8 != -1)) {
            bVar6 = false;
          }
          else {
            param_5 = (int *)0x0;
            bVar6 = true;
          }
        }
        if (bVar12 == bVar6) goto code_r0x41cf853a;
        uVar14 = local_3c & 0xff;
        if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar14 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar14 = (**(code **)(*local_40 + 0x24))();
            if (uVar14 == 0xffffffff) {
              local_40 = (int *)0x0;
              uVar14 = 0xff;
            }
            else {
              uVar14 = uVar14 & 0xff;
            }
          }
        }
        cVar5 = *(char *)(iVar3 + 0x10);
        uVar15 = 1;
      } while( true );
    }
    cVar5 = *(char *)(iVar3 + 0x10);
    if (((cVar5 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar14)) ||
       (*(byte *)(iVar3 + 0x24) == uVar14)) goto LAB_41cf84b6;
    if (*(byte *)(iVar3 + 0x4b) == uVar14) {
      cVar5 = '+';
    }
    else {
      cVar5 = '-';
    }
    std::string::push_back(this,cVar5);
    if ((uint)local_40[2] < (uint)local_40[3]) {
      local_40[2] = local_40[2] + 1;
    }
    else {
      FUN_41cf0a28();
    }
    local_3c = 0xffffffff;
    local_50 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                          (istreambuf_iterator *)&param_5);
    if (local_50 == 0) {
      bVar2 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_3c);
      cVar5 = *(char *)(iVar3 + 0x10);
      uVar14 = (uint)bVar2;
      goto LAB_41cf84b6;
    }
    uVar17 = 0;
    cVar5 = *(char *)(iVar3 + 0x10);
    uVar15 = 0;
  }
LAB_41cf7dca:
  local_2c[0] = 0x41d6af20;
  if (cVar5 != '\0') {
LAB_41cf8478:
    local_2c[0] = 0x41d6af20;
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar7 = (uint)*(byte *)(iVar3 + 100);
  uVar16 = local_50;
  if (uVar7 == 0) {
    if (local_50 == 0) {
LAB_41cf7df0:
      piVar1 = (int *)0x0;
      if (9 < uVar14 - 0x30) goto LAB_41cf7ea8;
LAB_41cf7df8:
      iVar8 = *(int *)this;
      iVar19 = *(int *)(iVar8 + -0xc);
      uVar15 = iVar19 + 1;
      if ((*(uint *)(iVar8 + -8) < uVar15) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
        std::string::reserve(this,uVar15);
      }
      *(char *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = (char)uVar14;
      iVar8 = *(int *)this;
      if ((undefined1 *)(iVar8 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
        uVar15 = 1;
      }
      else {
        *(uint *)(iVar8 + -0xc) = uVar15;
        *(undefined4 *)(iVar8 + -4) = 0;
        uVar15 = 1;
        ((undefined1 *)(iVar8 + -0xc))[iVar19 + 0xd] = 0;
      }
LAB_41cf7e34:
      uVar14 = local_40[2];
      if ((uint)local_40[3] <= uVar14) goto LAB_41cf7f86;
LAB_41cf7e40:
      local_40[2] = uVar14 + 1;
      do {
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar8 = (**(code **)(*local_40 + 0x24))(), iVar8 != -1)) {
          bVar12 = false;
        }
        else {
          bVar12 = true;
          local_40 = piVar1;
        }
        do {
          bVar6 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar6) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar8 = (**(code **)(*param_5 + 0x24))(), iVar8 != -1)) {
              bVar6 = false;
            }
            else {
              param_5 = (int *)0x0;
              bVar6 = true;
            }
          }
          if (bVar6 == bVar12) goto LAB_41cf8066;
          uVar14 = local_3c & 0xff;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) goto LAB_41cf7df0;
          if ((byte *)local_40[3] <= (byte *)local_40[2]) {
            uVar14 = (**(code **)(*local_40 + 0x24))();
            if (uVar14 == 0xffffffff) {
              uVar14 = 0xff;
              local_40 = piVar1;
            }
            else {
              uVar14 = uVar14 & 0xff;
            }
            goto LAB_41cf7df0;
          }
          uVar14 = (uint)*(byte *)local_40[2];
          if (uVar14 - 0x30 < 10) goto LAB_41cf7df8;
LAB_41cf7ea8:
          if ((*(byte *)(iVar3 + 0x24) == uVar14) && (((uVar16 | local_50) & 0xff) == 0)) {
            std::string::push_back(this,'.');
            uVar16 = 0;
            local_50 = 1;
            goto LAB_41cf7e34;
          }
          if (((*(byte *)(iVar3 + 0x5c) != uVar14) && (*(byte *)(iVar3 + 0x62) != uVar14)) ||
             (uVar15 = uVar15 & (uVar16 ^ 1), uVar15 == 0)) goto LAB_41cf8066;
          iVar8 = *(int *)this;
          iVar19 = *(int *)(iVar8 + -0xc);
          uVar14 = iVar19 + 1;
          if ((*(uint *)(iVar8 + -8) < uVar14) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
            std::string::reserve(this,uVar14);
          }
          *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x65;
          iVar8 = *(int *)this;
          if ((undefined1 *)(iVar8 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            *(undefined4 *)(iVar8 + -4) = 0;
            *(uint *)(iVar8 + -0xc) = uVar14;
            ((undefined1 *)(iVar8 + -0xc))[iVar19 + 0xd] = 0;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            FUN_41cf0a28();
          }
          local_3c = 0xffffffff;
          iVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                             (istreambuf_iterator *)&param_5);
          if (iVar8 != 0) goto LAB_41cf8760;
          uVar14 = local_3c;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cf7f58:
            uVar14 = uVar14 & 0xff;
          }
          else if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar14 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar14 = (**(code **)(*local_40 + 0x24))();
            if (uVar14 != 0xffffffff) goto LAB_41cf7f58;
            uVar14 = 0xff;
            local_40 = piVar1;
          }
          uVar16 = uVar15;
          if (*(byte *)(iVar3 + 0x4b) == uVar14) {
            cVar5 = '+';
          }
          else {
            if (*(byte *)(iVar3 + 0x4a) != uVar14) {
              goto LAB_41cf7df0;
            }
            cVar5 = '-';
          }
          std::string::push_back(this,cVar5);
          uVar14 = local_40[2];
          if (uVar14 < (uint)local_40[3]) goto LAB_41cf7e40;
LAB_41cf7f86:
          (**(code **)(*local_40 + 0x28))();
          bVar12 = true;
          local_3c = 0xffffffff;
        } while (local_40 == (int *)0x0);
      } while( true );
    }
  }
  else if (local_50 == 0) {
    uVar9 = (uint)*(byte *)(iVar3 + 0x10);
LAB_41cf7fb2:
    do {
      uVar13 = (undefined1)uVar17;
      uVar18 = uVar7;
      if ((uVar9 == 0) || (*(byte *)(iVar3 + 0x25) != uVar14)) {
        if (*(byte *)(iVar3 + 0x24) != uVar14) {
          pvVar4 = memchr((void *)(iVar3 + 0x4e),uVar14,10);
          if (pvVar4 != (void *)0x0) {
            iVar8 = *(int *)this;
            iVar19 = *(int *)(iVar8 + -0xc);
            uVar14 = iVar19 + 1;
            if ((*(uint *)(iVar8 + -8) < uVar14) ||
               (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
              std::string::reserve(this,uVar14);
            }
            *(char *)(*(int *)this + *(int *)(*(int *)this + -0xc)) =
                 ((char)pvVar4 - (char)(void *)(iVar3 + 0x4e)) + '0';
            iVar8 = *(int *)this;
            if ((undefined1 *)(iVar8 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
              *(uint *)(iVar8 + -0xc) = uVar14;
              *(undefined4 *)(iVar8 + -4) = 0;
              ((undefined1 *)(iVar8 + -0xc))[iVar19 + 0xd] = 0;
            }
            uVar17 = uVar17 + 1;
            uVar15 = uVar7;
            goto LAB_41cf8020;
          }
          if (((*(byte *)(iVar3 + 0x5c) != uVar14) && (*(byte *)(iVar3 + 0x62) != uVar14)) ||
             (uVar15 = uVar15 & (uVar16 ^ 1), uVar15 == 0)) goto LAB_41cf8066;
          iVar8 = *(int *)(local_2c[0] + -0xc);
          uVar14 = local_50;
          if (iVar8 == 0) {
            uVar14 = local_50 | 1;
          }
          if (uVar14 == 0) {
            uVar14 = iVar8 + 1;
            if ((*(uint *)(local_2c[0] + -8) < uVar14) ||
               (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
              std::string::reserve((string *)local_2c,uVar14);
            }
            *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = uVar13;
            if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
              *(uint *)(local_2c[0] + -0xc) = uVar14;
              *(undefined4 *)(local_2c[0] + -4) = 0;
              ((undefined1 *)(local_2c[0] + -0xc))[iVar8 + 0xd] = 0;
            }
          }
          iVar8 = *(int *)this;
          iVar19 = *(int *)(iVar8 + -0xc);
          uVar14 = iVar19 + 1;
          if ((*(uint *)(iVar8 + -8) < uVar14) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
            std::string::reserve(this,uVar14);
          }
          *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x65;
          iVar8 = *(int *)this;
          if ((undefined1 *)(iVar8 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            *(uint *)(iVar8 + -0xc) = uVar14;
            *(undefined4 *)(iVar8 + -4) = 0;
            ((undefined1 *)(iVar8 + -0xc))[iVar19 + 0xd] = 0;
          }
          uVar14 = uVar15;
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
LAB_41cf8236:
            local_3c = 0xffffffff;
            if (((uint)local_40[2] < (uint)local_40[3]) ||
               (iVar8 = (**(code **)(*local_40 + 0x24))(), iVar8 != -1)) {
              uVar14 = 0;
            }
            else {
              local_40 = (int *)0x0;
            }
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            if (local_40 != (int *)0x0) goto LAB_41cf8236;
          }
          uVar16 = (uint)(param_6 == -1);
          if (param_5 == (int *)0x0) {
            uVar16 = 0;
          }
          uVar9 = (uint)(param_6 == -1);
          if (uVar16 != 0) {
            if ((uint)param_5[2] < (uint)param_5[3]) {
              uVar9 = 0;
            }
            else {
              iVar8 = (**(code **)(*param_5 + 0x24))();
              uVar9 = 0;
              if (iVar8 == -1) {
                param_5 = (int *)0x0;
                uVar9 = uVar16;
              }
            }
          }
          if (uVar14 == uVar9) goto LAB_41cf8760;
          uVar14 = local_3c & 0xff;
          if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar14 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar14 = (**(code **)(*local_40 + 0x24))();
              if (uVar14 == 0xffffffff) {
                uVar14 = 0xff;
                local_40 = (int *)0x0;
              }
              else {
                uVar14 = uVar14 & 0xff;
              }
            }
          }
          uVar16 = uVar15;
          if ((*(byte *)(iVar3 + 0x4b) == uVar14) || (*(byte *)(iVar3 + 0x4a) == uVar14)) {
            uVar9 = (uint)*(byte *)(iVar3 + 0x10);
            if ((uVar9 == 0) || (*(byte *)(iVar3 + 0x25) != uVar14)) {
              if (*(byte *)(iVar3 + 0x24) != uVar14) {
                iVar8 = *(int *)this;
                if (*(byte *)(iVar3 + 0x4b) == uVar14) {
                  uVar13 = 0x2b;
                }
                else {
                  uVar13 = 0x2d;
                }
                iVar19 = *(int *)(iVar8 + -0xc);
                uVar14 = iVar19 + 1;
                if ((*(uint *)(iVar8 + -8) < uVar14) ||
                   (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
                  std::string::reserve(this,uVar14);
                }
                *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = uVar13;
                iVar8 = *(int *)this;
                puVar10 = (undefined1 *)(iVar8 + -0xc);
                if (puVar10 != std::string::_Rep::_S_empty_rep_storage) {
                  *(uint *)(iVar8 + -0xc) = uVar14;
                  puVar11 = puVar10 + iVar19;
                  *(undefined4 *)(iVar8 + -4) = 0;
                  iVar8 = 0;
                }
                else {
                  puVar11 = std::string::_Rep::_S_empty_rep_storage;
                }
                if (puVar10 != std::string::_Rep::_S_empty_rep_storage) {
                  puVar11[0xd] = (char)iVar8;
                }
                goto LAB_41cf8020;
              }
            }
            else {
              uVar15 = uVar9;
              uVar16 = uVar9;
            }
          }
          else {
            uVar9 = (uint)*(byte *)(iVar3 + 0x10);
          }
          goto LAB_41cf7fb2;
        }
        if (((uVar16 | local_50) & 0xff) != 0) goto LAB_41cf8760;
        iVar8 = *(int *)(local_2c[0] + -0xc);
        if (iVar8 != 0) {
          uVar14 = iVar8 + 1;
          if ((*(uint *)(local_2c[0] + -8) < uVar14) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
            std::string::reserve((string *)local_2c,uVar14);
          }
          *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = uVar13;
          if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
            *(uint *)(local_2c[0] + -0xc) = uVar14;
            *(undefined4 *)(local_2c[0] + -4) = 0;
            ((undefined1 *)(local_2c[0] + -0xc))[iVar8 + 0xd] = 0;
          }
        }
        iVar8 = *(int *)this;
        iVar19 = *(int *)(iVar8 + -0xc);
        uVar14 = iVar19 + 1;
        if ((*(uint *)(iVar8 + -8) < uVar14) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4)))
        {
          std::string::reserve(this,uVar14);
        }
        *(undefined1 *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = 0x2e;
        iVar8 = *(int *)this;
        uVar16 = 0;
        local_50 = uVar7;
        if ((undefined1 *)(iVar8 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          goto LAB_41cf8020;
        }
        *(undefined4 *)(iVar8 + -4) = 0;
        *(uint *)(iVar8 + -0xc) = uVar14;
        ((undefined1 *)(iVar8 + -0xc))[iVar19 + 0xd] = 0;
        uVar14 = local_40[2];
        if (uVar14 < (uint)local_40[3]) goto LAB_41cf802c;
LAB_41cf8174:
        (**(code **)(*local_40 + 0x28))();
        local_3c = 0xffffffff;
        if (local_40 != (int *)0x0) goto LAB_41cf8036;
      }
      else {
        if (((uVar16 | local_50) & 0xff) != 0) goto LAB_41cf8760;
        if (uVar17 == 0) {
          DataMemoryBarrier(0x1b);
          uVar17 = 0;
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
              FUN_41cf09d4((undefined1 *)(*(int *)this + -0xc),auStack_30);
            }
            *(undefined4 *)this = 0x41d6af20;
          }
          break;
        }
        iVar8 = *(int *)(local_2c[0] + -0xc);
        uVar14 = iVar8 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar14) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar14);
        }
        *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = uVar13;
        local_50 = 0;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          uVar17 = 0;
          uVar16 = uVar17;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar14;
          uVar17 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar8 + 0xd] = 0;
          uVar16 = 0;
        }
LAB_41cf8020:
        uVar14 = local_40[2];
        if ((uint)local_40[3] <= uVar14) goto LAB_41cf8174;
LAB_41cf802c:
        local_40[2] = uVar14 + 1;
LAB_41cf8036:
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar8 = (**(code **)(*local_40 + 0x24))(), iVar8 != -1)) {
          uVar18 = 0;
        }
        else {
          local_40 = (int *)0x0;
        }
      }
      uVar14 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar14 = 0;
      }
      uVar9 = (uint)(param_6 == -1);
      if (uVar14 != 0) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar9 = 0;
        }
        else {
          iVar8 = (**(code **)(*param_5 + 0x24))();
          uVar9 = 0;
          if (iVar8 == -1) {
            param_5 = (int *)0x0;
            uVar9 = uVar14;
          }
        }
      }
      if (uVar18 == uVar9) goto LAB_41cf8066;
      uVar14 = local_3c & 0xff;
      if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar14 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar14 = (**(code **)(*local_40 + 0x24))();
          if (uVar14 == 0xffffffff) {
            uVar14 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar14 = uVar14 & 0xff;
          }
        }
      }
      uVar9 = (uint)*(byte *)(iVar3 + 0x10);
    } while( true );
  }
  cVar5 = (char)uVar17;
  iVar8 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) != 0) {
LAB_41cf866a:
    std::string::push_back((string *)local_2c,cVar5);
LAB_41cf807e:
    iVar8 = local_2c[0];
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
  }
LAB_41cf8090:
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(iVar8 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41cf09d4((undefined1 *)(iVar8 + -0xc),auStack_30);
  return param_1;
code_r0x41cf853a:
  uVar15 = 1;
  cVar5 = *(char *)(iVar3 + 0x10);
  local_50 = 1;
  goto LAB_41cf7dca;
LAB_41cf8066:
  cVar5 = (char)uVar17;
  iVar8 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_41cf8090;
  if (((local_50 | uVar16) & 0xff) != 0) goto LAB_41cf807e;
  goto LAB_41cf866a;
LAB_41cf8760:
  iVar8 = local_2c[0];
  if (*(int *)(local_2c[0] + -0xc) == 0) goto LAB_41cf8090;
  goto LAB_41cf807e;
}
