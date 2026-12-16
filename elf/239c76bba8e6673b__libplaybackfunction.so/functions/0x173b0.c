// 功能：PePlayer：设置 SubUrl。
// 名称：setSubUrl
// 地址：0x173b0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* playback::PePlayer::setSubUrl(char*) */

undefined4 __thiscall playback::PePlayer::setSubUrl(PePlayer *this,char *param_1)

{
  char *__s;
  char cVar1;
  int *******pppppppiVar2;
  size_t sVar3;
  char *pcVar4;
  DIR *__dirp;
  dirent64 *pdVar5;
  int iVar6;
  int ******ppppppiVar7;
  undefined4 uVar8;
  int *****pppppiVar9;
  int ******ppppppiVar10;
  int ******ppppppiVar11;
  int *****pppppiVar12;
  int ******ppppppiVar13;
  int ******extraout_r2;
  int *****pppppiVar14;
  int *******pppppppiVar15;
  int *piVar16;
  int *******pppppppiVar17;
  int *******pppppppiVar18;
  int *piVar19;
  int *******pppppppiVar20;
  int *******pppppppiVar21;
  uint uVar22;
  int *piVar23;
  int *******pppppppiVar24;
  int ******unaff_r10;
  undefined4 uVar25;
  int ******local_568;
  uint local_560;
  undefined1 *local_558;
  int *local_538;
  int *local_534;
  int *local_530;
  int *******local_52c;
  int *******local_528;
  int *******local_524;
  int *******local_520;
  size_t local_51c;
  int ******local_518 [4];
  undefined1 *local_508 [2];
  undefined1 auStack_500 [16];
  int *******local_4f0;
  size_t local_4ec;
  int ******local_4e8 [4];
  int ******local_4d8;
  size_t local_4d4;
  int *****apppppiStack_4d0 [4];
  char acStack_4c0 [127];
  char acStack_441 [257];
  int ******local_340 [4];
  int ******local_330;
  int ******ppppppiStack_32c;
  int ******local_328;
  int ******ppppppiStack_324;
  undefined1 local_240 [8];
  int aiStack_238 [133];

  __s = acStack_441 + 1;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSubUrl",0xf2,
           "PePlayer setSubUrl::%s\n",param_1);
  sVar3 = strlen(param_1);
  memcpy(__s,param_1,sVar3);
  pcVar4 = strrchr(__s,0x2f);
  *pcVar4 = '\0';
  memset(local_240,0,0x208);
  __dirp = opendir(__s);
  if (__dirp == (DIR *)0x0) {
    return 0xfffffffc;
  }
  sVar3 = strlen(__s);
  if ((__s[sVar3 - 1] == '/') && (acStack_441[sVar3 + 1] == '\0')) {
    __s[sVar3 - 1] = '\0';
  }
  pcVar4 = strrchr(*(char **)(this + 0x18),0x2f);
  __isoc99_sscanf(pcVar4 + 1,"%[^.]",acStack_4c0);
  local_538 = (int *)0x0;
  local_534 = (int *)0x0;
  local_530 = (int *)0x0;
  local_52c = (int *******)0x0;
  local_528 = (int *******)0x0;
  local_524 = (int *******)0x0;
LAB_0001747a:
  pdVar5 = readdir64(__dirp);
  if (pdVar5 == (dirent64 *)0x0) {
    pppppppiVar24 = (int *******)0x0;
    if (local_538 == local_534) {
      pppppppiVar18 = pppppppiVar24;
      goto LAB_000176ce;
    }
    pppppppiVar15 = (int *******)0x0;
    do {
      piVar23 = local_538;
      pppppppiVar17 = (int *******)((int)pppppppiVar15 * 0x18);
      pppppppiVar20 = (int *******)(local_538 + (int)pppppppiVar15 * 6);
      iVar6 = std::__cxx11::string::rfind((char)pppppppiVar20,0x2e);
      ppppppiVar7 = (int ******)(iVar6 + 1);
      if (pppppppiVar20[1] < ppppppiVar7) goto LAB_00017b64;
      ppppppiVar11 = pppppppiVar20[1];
      pppppppiVar20 = &local_4d8;
      unaff_r10 = apppppiStack_4d0;
      local_4d8 = unaff_r10;
      if (ppppppiVar11 < ppppppiVar7) goto LAB_00017b54;
      std::__cxx11::string::_M_construct<char_const*>
                (pppppppiVar20,piVar23[(int)pppppppiVar15 * 6] + (int)ppppppiVar7,
                 (int)ppppppiVar11 + piVar23[(int)pppppppiVar15 * 6],0);
      iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20);
      if (((iVar6 == 0) ||
          (iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20), iVar6 == 0)) ||
         (iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20), iVar6 == 0)) {
        if (local_528 == local_524) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_realloc_insert<std::__cxx11::string_const&>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_52c
                     ,local_528);
        }
        else {
          iVar6 = (local_538 + (int)pppppppiVar15 * 6)[1];
          *local_528 = (int ******)(local_528 + 2);
          std::__cxx11::string::_M_construct<char*>
                    (local_528,local_538[(int)pppppppiVar15 * 6],
                     iVar6 + local_538[(int)pppppppiVar15 * 6],0);
          local_528 = local_528 + 6;
        }
      }
      else {
        iVar6 = strcmp((char *)local_538[(int)pppppppiVar15 * 6],*(char **)(this + 0x18));
        if (iVar6 != 0) {
          local_340[1] = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_340[3] = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_568 = (int ******)local_340;
          local_340[0] = (int ******)0x0;
          local_340[2] = (int ******)0x1;
          local_330 = (int ******)0x0;
          local_328 = (int ******)0x0;
          ppppppiStack_32c = local_340[1];
          ppppppiStack_324 = local_340[1];
          iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20);
          if ((iVar6 == 0) ||
             (iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20), iVar6 == 0)) {
            local_340[0] = (int ******)0x0;
            pppppppiVar18 = pppppppiVar24;
            goto LAB_00017698;
          }
          iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20);
          if (iVar6 != 0) goto LAB_00017b0e;
          goto LAB_00017ae8;
        }
      }
      while( true ) {
        if (*pppppppiVar20 != unaff_r10) {
          operator_delete(*pppppppiVar20);
        }
        pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
        pppppppiVar18 = pppppppiVar24;
        if (pppppppiVar15 < (int *******)(((int)local_534 - (int)local_538 >> 3) * -0x55555555))
        break;
LAB_000176ce:
        pppppppiVar24 = pppppppiVar18;
        if (local_528 == local_52c) {
LAB_0001792c:
          LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSubUrl",0x16c,
                   "fileData num is %d\n",pppppppiVar24);
          local_240[0] = SUB41(pppppppiVar24,0);
          uVar8 = PE_FILE_SetSubtitleData(**(undefined4 **)(this + 0x14),local_240);
          closedir(__dirp);
          pppppppiVar24 = local_528;
          if (local_52c != local_528) {
            pppppppiVar15 = local_52c + 2;
            pppppppiVar18 = local_52c;
            do {
              if ((int *******)pppppppiVar15[-2] != pppppppiVar15) {
                operator_delete(pppppppiVar15[-2]);
              }
              pppppppiVar18 = pppppppiVar18 + 6;
              pppppppiVar15 = pppppppiVar15 + 6;
            } while (pppppppiVar24 != pppppppiVar18);
            pppppppiVar24 = local_52c;
          }
          if (pppppppiVar24 != (int *******)0x0) {
            operator_delete(pppppppiVar24);
          }
          piVar23 = local_534;
          if (local_538 != local_534) {
            piVar16 = local_538 + 2;
            piVar19 = local_538;
            do {
              if ((int *)piVar16[-2] != piVar16) {
                operator_delete((int *)piVar16[-2]);
              }
              piVar19 = piVar19 + 6;
              piVar16 = piVar16 + 6;
            } while (piVar23 != piVar19);
            piVar23 = local_538;
          }
          if (piVar23 == (int *)0x0) {
            return uVar8;
          }
          operator_delete(piVar23);
          return uVar8;
        }
        ppppppiVar7 = (int ******)0x0;
        ppppppiVar11 = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_558 = local_240 + (int)pppppppiVar18 * 0x20;
        pppppppiVar21 = (int *******)&local_520;
        local_560 = 0;
        while( true ) {
          pppppppiVar17 = local_52c;
          local_568 = (int ******)local_340;
          local_51c = 0;
          pppppppiVar15 = local_52c + local_560 * 6;
          local_518[0] = (int ******)((uint)local_518[0] & 0xffffff00);
          local_340[0] = ppppppiVar7;
          local_340[1] = ppppppiVar11;
          local_340[2] = (int ******)uVar8;
          local_340[3] = (int ******)uVar25;
          local_330 = ppppppiVar7;
          ppppppiStack_32c = ppppppiVar11;
          local_328 = ppppppiVar7;
          ppppppiStack_324 = ppppppiVar11;
          local_520 = local_518;
          iVar6 = std::__cxx11::string::rfind((char)pppppppiVar15,0x2e);
          ppppppiVar13 = pppppppiVar15[1];
          ppppppiVar10 = (int ******)(iVar6 + 1);
          if (ppppppiVar13 < ppppppiVar10) break;
          local_508[0] = auStack_500;
          std::__cxx11::string::_M_construct<char_const*>
                    (local_508,(int)ppppppiVar10 + (int)pppppppiVar17[local_560 * 6],
                     (int)ppppppiVar13 + (int)pppppppiVar17[local_560 * 6],0);
          iVar6 = std::__cxx11::string::compare((char *)local_508);
          if (local_508[0] != auStack_500) {
            operator_delete(local_508[0]);
          }
          pppppppiVar15 = local_52c;
          if (iVar6 == 0) {
            pppppppiVar24 = local_52c + local_560 * 6;
            ppppppiVar10 = (int ******)std::__cxx11::string::rfind((char)pppppppiVar24,0x2e);
            ppppppiVar13 = pppppppiVar24[1];
            if (ppppppiVar13 < ppppppiVar10) {
              ppppppiVar10 = ppppppiVar13;
            }
            local_4f0 = local_4e8;
            std::__cxx11::string::_M_construct<char_const*>
                      (&local_4f0,pppppppiVar15[local_560 * 6],
                       (int)pppppppiVar15[local_560 * 6] + (int)ppppppiVar10,0);
            pppppppiVar24 = local_520;
            if (local_4f0 == local_4e8) {
              if (local_4ec != 0) {
                if (local_4ec == 1) {
                  *(char *)local_520 = (char)local_4e8[0];
                }
                else {
                  memcpy(local_520,local_4e8,local_4ec);
                }
              }
              local_51c = local_4ec;
              *(char *)((int)local_520 + local_4ec) = '\0';
            }
            else {
              if (local_520 != local_518) {
                local_520 = local_4f0;
                local_51c = local_4ec;
                ppppppiVar10 = local_518[0];
                local_518[0] = local_4e8[0];
                if (pppppppiVar24 != (int *******)0x0) {
                  local_4f0 = pppppppiVar24;
                  local_4e8[0] = ppppppiVar10;
                  goto LAB_00017a60;
                }
              }
              local_518[0] = local_4e8[0];
              local_51c = local_4ec;
              local_520 = local_4f0;
              local_4f0 = local_4e8;
            }
LAB_00017a60:
            pppppppiVar24 = local_4e8;
            local_4ec = 0;
            *(char *)local_4f0 = '\0';
            if (local_4f0 != pppppppiVar24) {
              operator_delete(local_4f0);
            }
          }
          if (local_528 != local_52c) {
            uVar22 = 0;
            do {
              pppppppiVar20 = local_52c;
              local_568 = (int ******)local_340;
              pppppppiVar15 = (int *******)(uVar22 * 0x18);
              pppppppiVar17 = local_52c + uVar22 * 6;
              iVar6 = std::__cxx11::string::rfind((char)pppppppiVar17,0x2e);
              ppppppiVar10 = (int ******)(iVar6 + 1);
              if (pppppppiVar17[1] < ppppppiVar10) {
LAB_00017b00:
                std::__throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                           "basic_string::substr",ppppppiVar10);
LAB_00017b0e:
                local_568 = (int ******)local_340;
                iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20);
                if (iVar6 == 0) {
LAB_00017ae8:
                  local_568 = (int ******)local_340;
                  local_340[0] = (int ******)0x1;
                  pppppppiVar18 = pppppppiVar24;
                }
                else {
                  iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20);
                  pppppppiVar21 = pppppppiVar20;
                  if (iVar6 != 0) goto LAB_00017b72;
LAB_00017b28:
                  *local_568 = (int *****)0x2;
                  pppppppiVar18 = pppppppiVar24;
                }
                goto LAB_00017698;
              }
              ppppppiVar13 = pppppppiVar17[1];
              pppppppiVar17 = (int *******)&local_4f0;
              pppppppiVar24 = local_4e8;
              local_4f0 = pppppppiVar24;
              if (ppppppiVar13 < ppppppiVar10) {
                ppppppiVar10 = (int ******)
                               std::__throw_out_of_range_fmt
                                         ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                          "basic_string::basic_string",ppppppiVar10,ppppppiVar13);
                goto LAB_00017b00;
              }
              std::__cxx11::string::_M_construct<char_const*>
                        (pppppppiVar17,(int)pppppppiVar20[uVar22 * 6] + (int)ppppppiVar10,
                         (int)ppppppiVar13 + (int)pppppppiVar20[uVar22 * 6],0);
              iVar6 = std::__cxx11::string::compare((char *)pppppppiVar17);
              pppppppiVar2 = local_52c;
              if (iVar6 != 0) {
                pppppppiVar20 = local_52c + uVar22 * 6;
                iVar6 = std::__cxx11::string::rfind((char)pppppppiVar20,0x2e);
                ppppppiVar10 = (int ******)(iVar6 + 1);
                if (ppppppiVar10 <= pppppppiVar20[1]) {
                  ppppppiVar13 = pppppppiVar20[1];
                  pppppppiVar20 = &local_4d8;
                  unaff_r10 = apppppiStack_4d0;
                  local_4d8 = unaff_r10;
                  if (ppppppiVar10 <= ppppppiVar13) {
                    std::__cxx11::string::_M_construct<char_const*>
                              (pppppppiVar20,(int)pppppppiVar2[uVar22 * 6] + (int)ppppppiVar10,
                               (int)ppppppiVar13 + (int)pppppppiVar2[uVar22 * 6],0);
                    iVar6 = std::__cxx11::string::compare((char *)pppppppiVar20);
                    if (local_4d8 != unaff_r10) {
                      operator_delete(local_4d8);
                    }
                    if (local_4f0 != pppppppiVar24) {
                      operator_delete(local_4f0);
                    }
                    if (iVar6 == 0) goto LAB_000177a6;
                    goto LAB_00017804;
                  }
                  ppppppiVar10 = (int ******)
                                 std::__throw_out_of_range_fmt
                                           ("%s: __pos (which is %zu) > this->size() (which is %zu)"
                                            ,"basic_string::basic_string",ppppppiVar10,ppppppiVar13)
                  ;
                }
                ppppppiVar7 = (int ******)
                              std::__throw_out_of_range_fmt
                                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                         "basic_string::substr",ppppppiVar10);
                ppppppiVar11 = extraout_r2;
LAB_00017b54:
                ppppppiVar7 = (int ******)
                              std::__throw_out_of_range_fmt
                                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                         "basic_string::basic_string",ppppppiVar7,ppppppiVar11);
LAB_00017b64:
                std::__throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                           "basic_string::substr",ppppppiVar7);
                pppppppiVar21 = pppppppiVar20;
LAB_00017b72:
                iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21);
                pppppppiVar20 = pppppppiVar21;
                if (iVar6 == 0) goto LAB_00017b28;
                iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21);
                if (iVar6 != 0) goto LAB_00017ba4;
                goto LAB_00017b8c;
              }
              if (local_4f0 != pppppppiVar24) {
                operator_delete(local_4f0);
              }
LAB_000177a6:
              pppppppiVar24 = local_52c;
              pppppppiVar15 = local_52c + uVar22 * 6;
              ppppppiVar10 = (int ******)std::__cxx11::string::rfind((char)pppppppiVar15,0x2e);
              ppppppiVar13 = pppppppiVar15[1];
              if (ppppppiVar13 < ppppppiVar10) {
                ppppppiVar10 = ppppppiVar13;
              }
              local_4d8 = apppppiStack_4d0;
              std::__cxx11::string::_M_construct<char_const*>
                        (&local_4d8,pppppppiVar24[uVar22 * 6],
                         (int)pppppppiVar24[uVar22 * 6] + (int)ppppppiVar10,0);
              ppppppiVar10 = local_4d8;
              if ((local_4d4 == local_51c) &&
                 ((local_4d4 == 0 || (iVar6 = memcmp(local_4d8,local_520,local_4d4), iVar6 == 0))))
              {
                if (ppppppiVar10 != apppppiStack_4d0) {
                  operator_delete(ppppppiVar10);
                }
                local_340[2] = (int ******)0x2;
                local_340[0] = (int ******)0x8;
                local_328 = local_52c[uVar22 * 6];
                ppppppiStack_324 = local_52c[local_560 * 6];
              }
              else {
                if (ppppppiVar10 != apppppiStack_4d0) {
                  operator_delete(ppppppiVar10);
                }
                local_340[2] = (int ******)0x1;
                local_340[0] = (int ******)0x6;
                local_328 = local_52c[uVar22 * 6];
              }
LAB_00017804:
              unaff_r10 = apppppiStack_4d0;
              uVar22 = uVar22 + 1;
            } while (uVar22 < (uint)(((int)local_528 - (int)local_52c >> 3) * -0x55555555));
          }
          pppppppiVar24 = (int *******)((int)pppppppiVar18 + local_560 + 1);
          *(int *******)(local_558 + 8) = local_340[0];
          *(int *******)(local_558 + 0xc) = local_340[1];
          *(int *******)(local_558 + 0x10) = local_340[2];
          *(int *******)(local_558 + 0x14) = local_340[3];
          pppppppiVar15 = local_520;
          *(int *******)(local_558 + 0x18) = local_330;
          *(int *******)(local_558 + 0x1c) = ppppppiStack_32c;
          *(int *******)(local_558 + 0x20) = local_328;
          *(int *******)(local_558 + 0x24) = ppppppiStack_324;
          if (pppppppiVar15 != local_518) {
            operator_delete(pppppppiVar15);
          }
          local_560 = local_560 + 1;
          local_558 = local_558 + 0x20;
          if ((uint)(((int)local_528 - (int)local_52c >> 3) * -0x55555555) <= local_560)
          goto LAB_0001792c;
        }
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   ppppppiVar10,ppppppiVar13);
LAB_00017ba4:
        iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21);
        if (iVar6 == 0) {
LAB_00017b8c:
          *local_568 = (int *****)0x4;
          pppppppiVar20 = pppppppiVar21;
          pppppppiVar18 = pppppppiVar24;
LAB_00017698:
          pppppiVar9 = local_568[1];
          pppppiVar12 = local_568[2];
          pppppiVar14 = local_568[3];
          local_568[6] = *(int ******)((int)local_538 + (int)pppppppiVar17);
          pppppppiVar24 = (int *******)((int)pppppppiVar18 + 1);
          aiStack_238[(int)pppppppiVar18 * 8] = (int)*local_568;
          aiStack_238[(int)pppppppiVar18 * 8 + 1] = (int)pppppiVar9;
          aiStack_238[(int)pppppppiVar18 * 8 + 2] = (int)pppppiVar12;
          aiStack_238[(int)pppppppiVar18 * 8 + 3] = (int)pppppiVar14;
          pppppiVar9 = local_568[5];
          pppppiVar12 = local_568[6];
          pppppiVar14 = local_568[7];
          aiStack_238[(int)pppppppiVar18 * 8 + 4] = (int)local_568[4];
          aiStack_238[(int)pppppppiVar18 * 8 + 5] = (int)pppppiVar9;
          aiStack_238[(int)pppppppiVar18 * 8 + 6] = (int)pppppiVar12;
          aiStack_238[(int)pppppppiVar18 * 8 + 7] = (int)pppppiVar14;
        }
        else {
          iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21);
          pppppppiVar20 = pppppppiVar21;
          pppppppiVar18 = pppppppiVar24;
          if ((iVar6 == 0) ||
             (iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21), iVar6 == 0)) {
            *local_568 = (int *****)0x3;
            goto LAB_00017698;
          }
          iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21);
          if ((iVar6 == 0) ||
             (iVar6 = std::__cxx11::string::compare((char *)pppppppiVar21), iVar6 == 0)) {
            *local_568 = (int *****)0x5;
            goto LAB_00017698;
          }
          LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSubUrl",0x13e,
                   "not a subtitle file\n");
        }
      }
    } while( true );
  }
  pcVar4 = pdVar5->d_name;
  if (pdVar5->d_name[0] == '.') goto LAB_00017546;
  cVar1 = pdVar5->d_name[0];
  goto joined_r0x00017550;
LAB_00017546:
  if (pdVar5->d_name[1] != '\0') {
    cVar1 = pdVar5->d_name[0];
joined_r0x00017550:
    if ((((cVar1 != '.') || (pdVar5->d_name[1] != '.')) || (pdVar5->d_name[2] != '\0')) &&
       (pdVar5->d_type == '\b')) {
      unaff_r10 = (int ******)strlen(acStack_4c0);
      iVar6 = strncmp(pcVar4,acStack_4c0,(size_t)unaff_r10);
      if ((iVar6 == 0) && (pcVar4[(int)unaff_r10] == '.')) {
        local_568 = (int ******)local_340;
        sprintf((char *)local_568,"%s/%s",__s,pcVar4);
        unaff_r10 = apppppiStack_4d0;
        local_4d8 = unaff_r10;
        sVar3 = strlen((char *)local_568);
        std::__cxx11::string::_M_construct<char_const*>
                  (&local_4d8,local_568,(char *)((int)local_568 + sVar3),0);
        if (local_534 == local_530) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_realloc_insert<std::__cxx11::string_const&>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_538
                     ,local_534,&local_4d8);
        }
        else {
          *local_534 = (int)(local_534 + 2);
          std::__cxx11::string::_M_construct<char*>
                    (local_534,local_4d8,(int)local_4d8 + local_4d4,0);
          local_534 = local_534 + 6;
        }
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSubUrl",0x117,
                 "file name : %s\n",local_4d8);
        if (local_4d8 != unaff_r10) {
          operator_delete(local_4d8);
        }
      }
    }
  }
  goto LAB_0001747a;
}
