// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 payload、drand48、FUN_000337a0、number、algorithm，使用字符串 "handle_auth - too short payload (len=%lu)"，并访问全局量 LAB_0007af04，根据条件分支处理。
// 名称：FUN_0007aeec
// 地址：0x7aeec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007aeec(int *param_1,ushort *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  short sVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  void *__src;
  void *__dest;
  char *pcVar18;
  int iVar19;
  undefined1 uVar20;
  char *pcVar21;
  undefined *puVar22;
  uint *puVar23;
  undefined1 uVar24;
  byte bVar25;
  uint uVar26;
  ushort *puVar27;
  int iVar28;
  int *piVar29;
  undefined2 *puVar30;
  uint uVar31;
  void *__s2;
  uint uVar32;
  int *piVar33;
  uint uVar34;
  int iVar35;
  short *psVar36;
  void *__ptr;
  uint uVar37;
  int iVar38;
  int *piVar39;
  ushort *puVar40;
  ushort *puVar41;
  undefined1 uVar42;
  undefined4 *puVar43;
  size_t sVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint *puVar48;
  uint *puVar49;
  char *pcVar50;
  double dVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint local_30c;
  int local_308;
  int local_2e4;
  uint local_2e0;
  undefined1 local_2dc;
  int local_2d8;
  ushort local_2d4;
  byte local_2d2;
  byte *local_2d0;
  undefined4 local_2cc;
  uint local_2c8;
  uint local_2b8;
  int local_2b0;
  undefined4 local_2ac;
  uint local_2a4 [6];
  undefined4 local_28c;
  undefined4 uStack_288;
  undefined4 local_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 local_274;
  undefined4 uStack_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined1 local_264 [156];
  undefined2 local_1c8;
  undefined2 uStack_1c6;
  undefined2 uStack_1c4;
  undefined2 uStack_1c2;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined1 local_1bb;
  undefined1 local_1ba;
  int local_1ac;
  undefined4 local_1a8;
  void *local_130;
  int local_b8;
  byte local_af;
  undefined1 local_ae;
  byte local_98;
  char local_80;

  if (param_3 < 0x1e) {
    pcVar18 = "handle_auth - too short payload (len=%lu)";
    uVar9 = 3;
    local_30c = param_3;
    goto LAB_0007af04;
  }
  if ((0.0 < *(double *)(param_1[1] + 0x150)) &&
     (dVar51 = drand48(), dVar51 < *(double *)(param_1[1] + 0x150))) {
    uVar42 = *(undefined1 *)((int)param_2 + 0xf);
    uVar9 = 3;
    pcVar18 = "TESTING: ignoring auth frame from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar54 = (undefined1)param_2[7];
    uVar53 = *(undefined1 *)((int)param_2 + 0xd);
    uVar52 = (undefined1)param_2[6];
    uVar24 = *(undefined1 *)((int)param_2 + 0xb);
    uVar20 = (undefined1)param_2[5];
    goto LAB_0007af46;
  }
  uVar1 = param_2[0xc];
  uVar2 = *param_2;
  uVar34 = (uint)uVar1;
  local_30c = (uint)param_2[0xd];
  uVar3 = param_2[0xb];
  uVar46 = (uint)param_2[0xe];
  uVar26 = (uint)uVar3;
  if (((param_3 < 0xa0) || ((char)param_2[0xf] != '\x10')) ||
     (*(char *)((int)param_2 + 0x1f) != -0x80)) {
    puVar27 = (ushort *)0x0;
  }
  else {
    puVar27 = param_2 + 0x10;
  }
  pcVar18 = "";
  uVar47 = (uVar2 & 0x7fff) >> 0xe;
  pcVar50 = " challenge";
  uVar10 = (uint)(byte)param_2[7];
  uVar45 = (uint)(byte)param_2[6];
  if (puVar27 == (ushort *)0x0) {
    pcVar50 = "";
  }
  uVar37 = (uint)*(byte *)((int)param_2 + 0xd);
  uVar32 = (uint)*(byte *)((int)param_2 + 0xf);
  pcVar21 = " retry";
  if ((uVar2 & 0x800) == 0) {
    pcVar21 = "";
  }
  if (param_5 != 0) {
    pcVar18 = " (from queue)";
  }
  uVar55 = uVar34;
  uVar56 = local_30c;
  uVar57 = uVar46;
  uVar58 = uVar26;
  FUN_000337a0(2,
               "authentication: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d status_code=%d wep=%d%s seq_ctrl=0x%x%s%s"
               ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),uVar45,uVar37,uVar10,uVar32,
               uVar34,local_30c,uVar46,uVar47,pcVar50,uVar26,pcVar21,pcVar18);
  if (param_1[0x15a] == 0) {
    iVar38 = param_1[2];
    iVar28 = *(int *)(iVar38 + 0x174);
    if ((iVar28 << 0x1f < 0) && (uVar34 == 0)) {
      uVar31 = local_30c;
LAB_0007c84a:
      if (uVar31 != 1) {
        uVar9 = 0;
        FUN_000337a0(3,"Unknown authentication transaction number (%d)",local_30c,uVar31,uVar45,
                     uVar37,uVar10,uVar32,uVar55,uVar56,uVar57,uVar47,pcVar50,uVar58,pcVar21,pcVar18
                    );
        iVar28 = 0;
        iVar38 = 0xe;
        goto LAB_0007b052;
      }
    }
    else {
      if (*(int *)(iVar38 + 0x178) == 0) {
LAB_0007b034:
        if ((-1 < iVar28 << 0x1e) || (uVar34 != 1)) {
          uVar9 = 0;
          FUN_000337a0(3,"Unsupported authentication algorithm (%d)",uVar34,iVar28,uVar45,uVar37,
                       uVar10,uVar32,uVar55,uVar56,uVar57,uVar47,pcVar50,uVar58,pcVar21,pcVar18);
          iVar28 = 0;
          iVar38 = 0xd;
          goto LAB_0007b052;
        }
LAB_0007c892:
        uVar31 = local_30c & 0xfffd;
        goto LAB_0007c84a;
      }
      if (((*(uint *)(iVar38 + 0x180) & 0xc00) == 0) || (uVar34 != 3)) {
        if ((-1 < (int)(*(uint *)(iVar38 + 0x180) << 6)) || (uVar34 != 7)) goto LAB_0007b034;
        goto LAB_0007c892;
      }
    }
    puVar27 = param_2 + 5;
    __s2 = (void *)((int)param_1 + 0x11);
    iVar28 = memcmp(puVar27,__s2,6);
    if (iVar28 != 0) {
      if ((*(int *)(iVar38 + 0x4d8) != 0) && (iVar28 = FUN_000303f0(*param_1,puVar27), iVar28 != 0))
      {
        FUN_000337a0(2,
                     "%s: Reject authentication from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                     ,param_1[2],(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),
                     (char)param_2[6],*(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((int)param_2 + 0xf),*(undefined4 *)(param_1[2] + 0x4d8),uVar57,
                     uVar47,pcVar50,uVar58,pcVar21,pcVar18);
        local_1c8 = 0xd34;
        uStack_1c6 = (undefined2)*(undefined4 *)(iVar28 + 0x11);
        uStack_1c4 = (undefined2)((uint)*(undefined4 *)(iVar28 + 0x11) >> 0x10);
        uStack_1c2 = *(undefined2 *)(iVar28 + 0x15);
        local_1c0 = 0;
        iVar11 = *(int *)(iVar28 + 4);
        iVar38 = *(int *)(iVar11 + 0x40);
        if (iVar38 == 3) {
          uVar42 = 8;
        }
        else if (*(int *)(iVar11 + 0x138) == 0) {
          if (*(int *)(iVar11 + 0x120) == 0) {
            if (iVar38 == 2) {
              uVar42 = 4;
            }
            else if (iVar38 == 1) {
              uVar42 = 6;
            }
            else {
              uVar42 = 5;
            }
          }
          else {
            uVar42 = 7;
          }
        }
        else {
          uVar42 = 9;
        }
        uVar9 = FUN_0007fb04(iVar28,*(undefined1 *)(iVar11 + 0x19));
        iVar38 = FUN_00035054(uVar9,*(undefined4 *)(*(int *)(iVar28 + 4) + 0x124),
                              *(undefined4 *)(*(int *)(iVar28 + 4) + 0x138),local_2a4,local_264);
        if (iVar38 == 5) {
          local_2a4[0] = local_2a4[0] & 0xffffff00;
          local_264[0] = *(undefined1 *)(*(int *)(iVar28 + 4) + 0x19);
        }
        uVar9 = 0xf;
        iVar28 = 0;
        local_1bc = (byte)local_2a4[0];
        iVar38 = 0x52;
        local_1bb = local_264[0];
        local_1ba = uVar42;
        goto LAB_0007b052;
      }
      iVar38 = FUN_0007a4a4(param_1,puVar27,param_2,param_3,local_264);
      if (iVar38 == 0) {
        FUN_000338a0(param_1[0x14a],2,
                     "Ignore Authentication frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject"
                     ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                     *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((int)param_2 + 0xf));
        goto LAB_0007aff6;
      }
      if (iVar38 == 2) {
        return;
      }
      if ((uVar34 == 3) && (param_5 == 0)) {
        if (local_30c != 1) {
          if (local_30c == 2) {
            for (piVar33 = (int *)param_1[0x218]; piVar33 != param_1 + 0x218;
                piVar33 = (int *)*piVar33) {
              iVar28 = memcmp(puVar27,(void *)((int)piVar33 + 0x1a),6);
              if (iVar28 == 0) goto LAB_0007b2b4;
            }
          }
          goto LAB_0007b240;
        }
LAB_0007b2b4:
        for (piVar33 = (int *)param_1[0x218]; param_1 + 0x218 != piVar33; piVar33 = (int *)*piVar33)
        {
          param_5 = param_5 + 1;
        }
        uVar20 = (undefined1)param_2[5];
        uVar24 = *(undefined1 *)((int)param_2 + 0xb);
        uVar52 = (undefined1)param_2[6];
        uVar53 = *(undefined1 *)((int)param_2 + 0xd);
        uVar54 = (undefined1)param_2[7];
        uVar42 = *(undefined1 *)((int)param_2 + 0xf);
        if (param_5 < 0xf) {
          FUN_000337a0(2,
                       "SAE: Queue Authentication message from %02x:%02x:%02x:%02x:%02x:%02x for processing (queue_len %u)"
                       ,uVar20,uVar24,uVar52,uVar53,uVar54,uVar42,param_5);
          piVar33 = (int *)FUN_000342d6(param_3 + 0x10);
          if (piVar33 == (int *)0x0) {
            return;
          }
          piVar33[2] = param_4;
          piVar33[3] = param_3;
          memcpy(piVar33 + 4,param_2,param_3);
          piVar39 = (int *)param_1[0x218];
          do {
            if (param_1 + 0x218 == piVar39) {
              piVar39 = (int *)param_1[0x219];
              iVar28 = *piVar39;
              *piVar33 = iVar28;
              piVar33[1] = (int)piVar39;
              *(int **)(iVar28 + 4) = piVar33;
              *piVar39 = (int)piVar33;
LAB_0007b37e:
              iVar28 = FUN_000325f0(&LAB_0007c8a0_1,param_1,0);
              if (iVar28 == 0) {
                FUN_0003247e(0,param_5 * 10000,&LAB_0007c8a0_1,param_1,0);
                return;
              }
              return;
            }
            iVar28 = memcmp(puVar27,(void *)((int)piVar39 + 0x1a),6);
            if ((iVar28 == 0) && (param_2[0xd] == *(ushort *)((int)piVar39 + 0x2a))) {
              FUN_000337a0(2,
                           "SAE: Replace queued message from same STA with same transaction number")
              ;
              iVar28 = *piVar39;
              *piVar33 = iVar28;
              piVar33[1] = (int)piVar39;
              *(int **)(iVar28 + 4) = piVar33;
              piVar29 = (int *)piVar39[1];
              piVar33[1] = (int)piVar29;
              *piVar29 = (int)piVar33;
              free(piVar39);
              goto LAB_0007b37e;
            }
            piVar39 = (int *)*piVar39;
          } while( true );
        }
        pcVar18 =
        "SAE: No more room in message queue - drop the new frame from %02x:%02x:%02x:%02x:%02x:%02x"
        ;
LAB_0007b2e2:
        uVar9 = 2;
LAB_0007af46:
        FUN_000337a0(uVar9,pcVar18,uVar20,uVar24,uVar52,uVar53,uVar54,uVar42);
        return;
      }
LAB_0007b240:
      iVar28 = FUN_00027d9a(param_1,puVar27);
      if (iVar28 == 0) {
        iVar28 = FUN_000288a4(param_1,puVar27);
        if (iVar28 != 0) goto LAB_0007b3e4;
        FUN_000337a0(2,"ap_sta_add() failed");
LAB_0007b3de:
        uVar9 = 0;
        iVar38 = 0x11;
        goto LAB_0007b052;
      }
      uVar10 = *(uint *)(iVar28 + 0x20);
      *(uint *)(iVar28 + 0x20) = uVar10 & 0xffbfffff;
      *(byte *)(iVar28 + 0x4f) = *(byte *)(iVar28 + 0x4f) & 0xf7;
      if (((((uVar2 & 0x800) != 0) && (*(ushort *)(iVar28 + 0x134) != 0xffff)) &&
          (*(ushort *)(iVar28 + 0x134) == uVar26)) && (*(char *)(iVar28 + 0x136) == '\v')) {
        FUN_00033bd0(param_1,iVar28 + 8,1,1,"Drop repeated authentication frame seq_ctrl=0x%x",
                     uVar26);
        return;
      }
      if ((uVar34 == 7) && ((int)(uVar10 << 0x1e) < 0)) {
        uVar42 = *(undefined1 *)(iVar28 + 0xd);
        uVar24 = *(undefined1 *)(iVar28 + 9);
        uVar20 = *(undefined1 *)(iVar28 + 8);
        uVar54 = *(undefined1 *)(iVar28 + 0xc);
        uVar53 = *(undefined1 *)(iVar28 + 0xb);
        uVar52 = *(undefined1 *)(iVar28 + 10);
        pcVar18 = "PASN: auth: Existing station: %02x:%02x:%02x:%02x:%02x:%02x";
        goto LAB_0007b2e2;
      }
LAB_0007b3e4:
      *(ushort *)(iVar28 + 0x134) = uVar3;
      *(undefined1 *)(iVar28 + 0x136) = 0xb;
      iVar38 = FUN_00079a66(param_1,iVar28,iVar38,local_264);
      if (iVar38 != 0) {
        FUN_000337a0(2,"ieee802_11_set_radius_info() failed");
        goto LAB_0007aff8;
      }
      *(uint *)(iVar28 + 0x20) = *(uint *)(iVar28 + 0x20) & 0xfffffeff;
      FUN_00026132(*(undefined4 *)(iVar28 + 0x5c),0);
      if (((((*(uint *)(*param_1 + 0x43c) & 0x100) == 0) ||
           ((*(int *)(iVar28 + 0x20) << 0x15 < 0 && (*(int *)(iVar28 + 0x20) << 0x1a < 0)))) ||
          ((*(uint *)(param_1[2] + 0x4bc) & 1) != 0)) ||
         ((int)((uint)*(byte *)(iVar28 + 0x4e) << 0x19) < 0)) {
        if (uVar34 == 3) goto LAB_0007b4a0;
        if (uVar34 != 7) {
LAB_0007b43c:
          if (uVar34 == 0) {
            FUN_00033bd0(param_1,iVar28 + 8,1,1,"authentication OK (open system)");
            *(uint *)(iVar28 + 0x20) = *(uint *)(iVar28 + 0x20) | 1;
            FUN_0002d1f8(*(undefined4 *)(iVar28 + 0x9c),0);
            *(ushort *)(iVar28 + 0x50) = uVar1;
            FUN_0002d928(param_1,iVar28);
            iVar38 = 0;
            uVar9 = 0;
          }
          else {
            uVar9 = 0;
            iVar38 = 0;
          }
          goto LAB_0007b052;
        }
      }
      else if (uVar34 != 7) {
        iVar38 = FUN_00029650(param_1,iVar28);
        if (iVar38 < 0) goto LAB_0007b3de;
        if (uVar34 != 3) goto LAB_0007b43c;
LAB_0007b4a0:
        iVar11 = param_1[2];
        iVar38 = 0;
        local_2a4[0] = 0x13;
        local_2a4[1] = 0;
        puVar23 = *(uint **)(iVar11 + 0x450);
        if (*(uint **)(iVar11 + 0x450) == (uint *)0x0) {
          puVar23 = local_2a4;
        }
        local_2e4 = 0;
        if ((*(int *)(iVar11 + 0x468) == 0) || (local_30c != 1)) {
          if ((*(int *)(iVar11 + 0x478) == 0) || (local_30c != 1)) {
            if (*(int *)(iVar28 + 0x124) == 0) {
              if ((local_30c == 1) && (iVar38 = FUN_0007a07a(iVar11,uVar46), iVar38 != 0)) {
                iVar38 = FUN_000342d6(0x50);
                *(int *)(iVar28 + 0x124) = iVar38;
                if (iVar38 == 0) {
                  uVar26 = 0xffffffff;
                  iVar38 = 0;
                  goto LAB_0007b4fe;
                }
                FUN_0007985c(iVar28,0,&DAT_000b8b52);
                *(undefined4 *)(*(int *)(iVar28 + 0x124) + 0x44) = 0;
                goto LAB_0007b606;
              }
              FUN_000337a0(2,"SAE: Unexpected Status Code %u",uVar46);
              goto LAB_0007b5d2;
            }
LAB_0007b606:
            iVar38 = iVar28 + 8;
            if ((int)((uint)*(byte *)(iVar28 + 0x128) << 0x1f) < 0) {
              FUN_000337a0(2,
                           "SAE: Cancel use of mesh PMKSA caching because peer starts SAE authentication"
                          );
              FUN_0002bee8(param_1[0x153],iVar38);
              *(byte *)(iVar28 + 0x128) = *(byte *)(iVar28 + 0x128) & 0xfe;
            }
            if (local_30c == 1) {
              local_2e0 = 0;
              local_2cc = 0;
              uVar9 = FUN_00035870(uVar46);
              FUN_00033bd0(param_1,iVar38,1,1,"start SAE authentication (RX commit, status=%u (%s))"
                           ,uVar46,uVar9);
              if (-1 < *(int *)(param_1[2] + 0x4bc) << 0x1f) {
LAB_0007b86e:
                iVar11 = FUN_0007a07a(param_1[2],uVar46);
                uVar26 = 0;
                if (iVar11 != 0) {
                  cVar7 = '\0';
                  if ((-1 < *(int *)(param_1[2] + 0x4bc) << 0x1f) &&
                     (**(int **)(iVar28 + 0x124) == 1)) {
                    if (((int)(param_3 - 0x1e) < 2) ||
                       (iVar11 = FUN_000456c8(*(int **)(iVar28 + 0x124),puVar23,param_2[0xf]),
                       iVar11 != 0)) {
                      FUN_0007985c(iVar28,0,"Clear existing state to allow restart");
                      FUN_000447b4(*(undefined4 *)(iVar28 + 0x124));
                    }
                    else {
                      FUN_0007985c(iVar28,0,"Allow previous PWE to be reused");
                      cVar7 = '\x01';
                    }
                  }
                  uVar34 = uVar46 - 0x7e & 0xffff;
                  uVar26 = FUN_00045754(*(undefined4 *)(iVar28 + 0x124),param_2 + 0xf,param_3 - 0x1e
                                        ,&local_2e0,&local_2cc,puVar23,uVar34 < 2);
                  if (uVar26 == 0xffff) {
                    FUN_000337a0(2,
                                 "SAE: Drop commit message from %02x:%02x:%02x:%02x:%02x:%02x due to reflection attack"
                                 ,*(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                                 *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                                 *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd));
                  }
                  else if (uVar26 == 0x7b) {
                    FUN_000338a0(param_1[0x14a],3,
                                 "CTRL-EVENT-SAE-UNKNOWN-PASSWORD-IDENTIFIER %02x:%02x:%02x:%02x:%02x:%02x"
                                 ,*(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                                 *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                                 *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd));
                    FUN_0007aab0(param_1,iVar28);
                    FUN_0007985c(iVar28,0,"Unknown Password Identifier");
                  }
                  else {
                    if ((local_2e0 == 0) ||
                       (iVar11 = FUN_0007a6dc(param_1,iVar38,local_2e0,local_2cc), -1 < iVar11)) {
                      if (uVar26 == 0) {
                        iVar11 = *(int *)(*(int *)(iVar28 + 0x124) + 0x4c);
                        if ((iVar11 == 0) || (iVar11 = *(int *)(iVar11 + 0x9c), iVar11 == 0)) {
LAB_0007b9ac:
                          if (((local_2e0 == 0) && (iVar11 = FUN_0007a684(param_1), iVar11 != 0)) &&
                             (cVar7 == '\0')) {
                            FUN_000337a0(2,
                                         "SAE: Request anti-clogging token from %02x:%02x:%02x:%02x:%02x:%02x"
                                         ,*(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                                         *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                                         *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd)
                                        );
                            iVar11 = *(int *)(iVar28 + 0x124);
                            bVar25 = 0;
                            if (*(int *)(iVar11 + 0x4c) != 0) {
                              bVar25 = *(byte *)(iVar11 + 0x4a) & 1;
                            }
                            if (uVar34 < 2) {
                              bVar25 = 1;
                            }
                            iVar38 = FUN_0007a53c(param_1,*(undefined4 *)(iVar11 + 0x40),iVar38,
                                                  bVar25);
                            if (*(int *)(param_1[2] + 0x4bc) << 0x1f < 0) {
                              FUN_0007985c(iVar28,0,"Request anti-clogging token case in mesh");
                            }
                            uVar26 = 0x4c;
                            goto LAB_0007b6b6;
                          }
                          uVar26 = FUN_0007abec(param_1,iVar28,param_2 + 8,1,uVar46,cVar7,&local_2e4
                                               );
                        }
                        else {
                          uVar10 = *(uint *)(iVar11 + 4);
                          puVar40 = *(ushort **)(iVar11 + 8);
                          puVar41 = puVar40;
                          do {
                            if (puVar41 == (ushort *)((int)puVar40 + (uVar10 & 0xfffffffe)))
                            goto LAB_0007b9ac;
                            local_1c8 = 0x13;
                            uStack_1c6 = 0;
                            uStack_1c4 = 0;
                            uStack_1c2 = 0;
                            puVar30 = *(undefined2 **)(param_1[2] + 0x450);
                            if (*(undefined2 **)(param_1[2] + 0x450) == (undefined2 *)0x0) {
                              puVar30 = &local_1c8;
                            }
                            puVar23 = (uint *)(puVar30 + -2);
                            do {
                              puVar23 = puVar23 + 1;
                              if ((int)*puVar23 < 1) {
                                pcVar18 = "disabled";
                                uVar26 = 0;
                                goto LAB_0007ba70;
                              }
                            } while ((uint)*puVar41 != *puVar23);
                            pcVar18 = "enabled";
                            uVar26 = 1;
LAB_0007ba70:
                            FUN_000337a0(2,"SAE: Rejected group %u is %s",(uint)*puVar41,pcVar18);
                            puVar41 = puVar41 + 1;
                          } while (uVar26 == 0);
                        }
                      }
                      goto LAB_0007b6b4;
                    }
                    FUN_000337a0(2,
                                 "SAE: Drop commit message with incorrect token from %02x:%02x:%02x:%02x:%02x:%02x"
                                 ,*(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                                 *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                                 *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd));
LAB_0007b75c:
                    uVar26 = 1;
                  }
                }
LAB_0007b780:
                iVar38 = 0;
                goto LAB_0007b4fe;
              }
              if (uVar46 != 0x4c) {
                if ((uVar46 == 0x4d) && (*(int *)(*(int *)(iVar28 + 0x124) + 0x4c) != 0)) {
                  FUN_000337a0(2,"SAE: Peer did not accept our SAE group");
                  piVar33 = *(int **)(iVar28 + 0x124);
                  local_1c8 = 0x13;
                  uStack_1c6 = 0;
                  uStack_1c4 = 0;
                  uStack_1c2 = 0;
                  if (*piVar33 == 1) {
                    puVar30 = *(undefined2 **)(param_1[2] + 0x450);
                    if (*(undefined2 **)(param_1[2] + 0x450) == (undefined2 *)0x0) {
                      puVar30 = &local_1c8;
                    }
                    FUN_000337a0(2,"SAE: Previously selected group: %d",piVar33[0x10]);
                    iVar38 = 0;
                    do {
                      iVar11 = iVar38 * 2;
                      if (*(int *)(puVar30 + iVar11) < 1) {
                        pcVar18 =
                        "SAE: Previously selected group not found from the current configuration";
                        goto LAB_0007b84c;
                      }
                      iVar38 = iVar38 + 1;
                    } while (piVar33[0x10] != *(int *)(puVar30 + iVar11));
                    piVar39 = (int *)(puVar30 + iVar38 * 2);
LAB_0007b840:
                    piVar29 = piVar39;
                    if (0 < *piVar29) goto LAB_0007b854;
                    pcVar18 = "SAE: No alternative group enabled";
LAB_0007b84c:
                    FUN_000337a0(2,pcVar18);
                  }
                  goto LAB_0007b868;
                }
                goto LAB_0007b86e;
              }
              if (*(int *)(*(int *)(iVar28 + 0x124) + 0x4c) == 0) goto LAB_0007b86e;
              puVar41 = param_2 + 0x10;
              if ((ushort *)((int)param_2 + param_3) < puVar41) {
                FUN_000337a0(5,"SAE: Too short anti-clogging token request");
                goto LAB_0007b5d2;
              }
              uVar26 = FUN_000456c8(*(int *)(iVar28 + 0x124),puVar23,param_2[0xf]);
              if (uVar26 == 0) {
                FUN_00033dac(*(undefined4 *)(*(int *)(*(int *)(iVar28 + 0x124) + 0x4c) + 0x84));
                iVar11 = *(int *)(*(int *)(iVar28 + 0x124) + 0x4c);
                uVar9 = FUN_00033e54(puVar41,(int)((int)param_2 + param_3) - (int)puVar41);
                iVar38 = *(int *)(*(int *)(iVar28 + 0x124) + 0x4c);
                *(undefined4 *)(iVar11 + 0x84) = uVar9;
                if (*(int *)(iVar38 + 0x84) != 0) {
                  uVar26 = FUN_0007a1ae(param_1,iVar28,param_2 + 8,0,0x4c);
                  if (uVar26 == 0) {
                    FUN_0007985c(iVar28,1,"Sent Commit (anti-clogging token case in mesh)");
                    *(undefined4 *)(*(int *)(iVar28 + 0x124) + 0x44) = 0;
                    FUN_0007a0f4(param_1,iVar28);
                    return;
                  }
                  FUN_000337a0(5,"SAE: Failed to send commit message");
                  goto LAB_0007b780;
                }
                FUN_000337a0(5,"SAE: Failed to alloc for anti-clogging token");
                goto LAB_0007b75c;
              }
              FUN_000337a0(5,"SAE: Invalid group in anti-clogging token request");
LAB_0007b6b4:
              iVar38 = 0;
LAB_0007b6b6:
              if ((local_2e4 == 0) && (uVar26 != 0)) {
                if ((uVar26 == 0x4d) && ((iVar38 == 0 && (1 < (int)(param_3 - 0x1e))))) {
                  iVar38 = FUN_00033e54(param_2 + 0xf,2);
                }
                FUN_00079a18(param_1,iVar28,uVar26 & 0xffff);
                if (iVar38 == 0) {
                  puVar22 = &DAT_0009d9c4;
                  uVar9 = 0;
                }
                else {
                  uVar9 = *(undefined4 *)(iVar38 + 4);
                  puVar22 = *(undefined **)(iVar38 + 8);
                }
                FUN_000798ac(param_1,iVar28,puVar27,param_2 + 8,3,local_30c,uVar26 & 0xffff,puVar22,
                             uVar9,"auth-sae");
              }
              if (local_30c == 1) goto LAB_0007b4fe;
            }
            else {
              if (local_30c != 2) {
                uVar9 = FUN_00035870(uVar46);
                FUN_00033bd0(param_1,iVar38,1,1,
                             "unexpected SAE authentication transaction %u (status=%u (%s))",
                             local_30c,uVar46,uVar9);
                if (uVar46 != 0) goto LAB_0007bbd6;
                uVar26 = 0xe;
                iVar38 = 0;
                goto LAB_0007b6b6;
              }
              uVar9 = FUN_00035870(uVar46);
              FUN_00033bd0(param_1,iVar38,1,1,"SAE authentication (RX confirm, status=%u (%s))",
                           uVar46,uVar9);
              if (uVar46 == 0) {
                puVar23 = *(uint **)(iVar28 + 0x124);
                if ((*puVar23 < 2) && (*(int *)(param_1[2] + 0x4bc) << 0x1f < 0)) {
LAB_0007bb84:
                  iVar38 = 0;
                  uVar26 = FUN_0007abec(param_1,iVar28,param_2 + 8,2,0,0,&local_2e4);
                }
                else {
                  if (1 < param_3 - 0x1e) {
                    uVar1 = param_2[0xf];
                    if ((*puVar23 == 3) && ((uVar1 <= (ushort)puVar23[0x12] || (uVar1 == 0xffff))))
                    {
                      FUN_000337a0(2,
                                   "SAE: Silently ignore unexpected Confirm from peer %02x:%02x:%02x:%02x:%02x:%02x (peer-send-confirm=%u Rc=%u)"
                                   ,*(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                                   *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                                   *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd),uVar1
                                   ,(ushort)puVar23[0x12]);
                      return;
                    }
                    iVar38 = FUN_00045cca(puVar23,param_2 + 0xf);
                    if (-1 < iVar38) {
                      *(ushort *)(*(int *)(iVar28 + 0x124) + 0x48) = uVar1;
                      goto LAB_0007bb84;
                    }
                  }
LAB_0007b5d2:
                  iVar38 = 0;
                  uVar26 = 1;
                }
                goto LAB_0007b6b6;
              }
LAB_0007bbd6:
              uVar26 = 0;
              iVar38 = 0;
            }
            bVar4 = uVar46 == 0;
            goto LAB_0007b50c;
          }
          FUN_000337a0(2,"SAE: TESTING - commit override");
          iVar38 = 0;
          uVar26 = 0;
          FUN_000798ac(param_1,iVar28,puVar27,param_2 + 8,3,1,0,
                       *(undefined4 *)(*(int *)(param_1[2] + 0x478) + 8),
                       *(undefined4 *)(*(int *)(param_1[2] + 0x478) + 4),"sae-commit-override");
        }
        else {
          FUN_000337a0(2,"SAE: TESTING - reflection attack");
          FUN_000798ac(param_1,iVar28,puVar27,param_2 + 8,3,1,uVar46,param_2 + 0xf,param_3 - 0x1e,
                       "auth-sae-reflection-attack");
          uVar26 = uVar46;
        }
LAB_0007b4fe:
        iVar11 = FUN_0007a07a(param_1[2],uVar46);
        bVar4 = false;
        if (iVar11 != 0) {
          bVar4 = true;
        }
LAB_0007b50c:
        if (((local_2e4 == 0) && ((int)((uint)*(byte *)(iVar28 + 0x4e) << 0x19) < 0)) &&
           ((uVar26 != 0 || (!bVar4)))) {
          FUN_00079844(param_1,iVar28 + 8);
          *(byte *)(iVar28 + 0x4e) = *(byte *)(iVar28 + 0x4e) & 0xbf;
        }
        FUN_00033dac(iVar38);
        return;
      }
      if (*(int *)(param_1[2] + 0x178) != 2) {
        pcVar18 = "PASN: RSN is not configured";
        uVar9 = 3;
        goto LAB_0007bbec;
      }
      FUN_000337a0(3,"PASN authentication: sta=%02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                   *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                   *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd));
      if (local_30c != 1) {
        if (local_30c != 3) {
          pcVar18 = "PASN: Invalid transaction %u - ignore";
          uVar9 = 2;
LAB_0007af04:
          FUN_000337a0(uVar9,pcVar18,local_30c);
          return;
        }
        if (*(int *)(iVar28 + 0x184) == 0) {
          pcVar18 = "PASN: Not expecting transaction == 3";
          goto LAB_0007bc24;
        }
        if (uVar46 != 0) {
          FUN_000337a0(2,"PASN: Failure status in transaction == 3");
          FUN_00027dd0(param_1,iVar28);
          return;
        }
        iVar38 = FUN_00034542(param_2 + 0xf,param_3 - 0x1e,&local_1c8,0);
        if (iVar38 == -1) {
          pcVar18 = "PASN: Failed parsing Authentication frame";
        }
        else {
          sVar44 = FUN_00036298(**(undefined4 **)(iVar28 + 0x184),
                                (*(undefined4 **)(iVar28 + 0x184))[1]);
          if ((local_130 == (void *)0x0) || (local_98 != sVar44)) {
            FUN_000337a0(2,"PASN: Invalid MIC. Expecting len=%u");
            goto LAB_0007bf4a;
          }
          memcpy(&local_2cc,local_130,sVar44);
          memset(local_130,0,sVar44);
          if ((local_b8 == 0) || (local_80 == '\0')) {
            pcVar18 = "PASN: No PASN Parameters element found";
          }
          else {
            iVar38 = FUN_000384f0(local_b8 + -3,local_80 + '\x03',0,&local_2e0);
            if (iVar38 == 0) {
              if ((local_2d0 == (byte *)0x0) && (local_2d2 == 0)) {
                iVar11 = iVar28 + 8;
                puVar43 = *(undefined4 **)(iVar28 + 0x184);
                iVar38 = FUN_000362a8(puVar43 + 0x10,*puVar43,puVar43[1],iVar11,__s2,puVar43 + 4,
                                      (int)(short)sVar44 << 1,param_2 + 0xc,param_3 - 0x18,local_2a4
                                     );
                FUN_0003380c(2,"PASN: Frame MIC",&local_2cc,sVar44);
                if ((iVar38 == 0) && (iVar38 = memcmp(&local_2cc,local_2a4,sVar44), iVar38 == 0)) {
                  if ((local_2e0 & 0xff) != 0) {
                    iVar38 = FUN_00035f70(&local_1c8,0xff,8);
                    if (iVar38 == 0) {
                      pcVar18 = "PASN: Missing wrapped data";
                      goto LAB_0007c630;
                    }
                    piVar33 = *(int **)(iVar28 + 0x184);
                    if (*piVar33 == 0x400) {
                      uVar26 = *(uint *)(iVar38 + 4);
                      psVar36 = *(short **)(iVar38 + 8);
                      if (uVar26 < 6) {
                        FUN_000337a0(2,"PASN: SAE buffer too short. len=%zu",uVar26);
                      }
                      else {
                        sVar8 = *psVar36;
                        sVar5 = psVar36[1];
                        sVar6 = psVar36[2];
                        FUN_000337a0(2,"PASN: SAE confirm: alg=%u, seq=%u, status=%u",sVar8,sVar5,
                                     sVar6);
                        if (((sVar8 == 3) && (sVar5 == 2)) && (sVar6 == 0)) {
                          sVar8 = FUN_00045cca(piVar33 + 0x59,psVar36 + 3,uVar26 - 6);
                          if (sVar8 == 0) {
                            iVar35 = param_1[0x153];
                            piVar33[0x59] = 3;
                            FUN_0002be0c(iVar35,iVar11,(int)piVar33 + 0x16a,(int)piVar33 + 0x18a);
                            goto LAB_0007c7b6;
                          }
                          pcVar18 = "PASN: SAE failed checking confirm";
                        }
                        else {
                          pcVar18 = "PASN: Dropping peer SAE confirm";
                        }
                        FUN_000337a0(2,pcVar18);
                      }
                      pcVar18 = "PASN: Failed processing SAE confirm";
LAB_0007beea:
                      uVar9 = 2;
LAB_0007bf40:
                      FUN_000337a0(uVar9,pcVar18);
LAB_0007bf44:
                      FUN_00033dac(iVar38);
                      goto LAB_0007bf4a;
                    }
LAB_0007c7b6:
                    FUN_00033dac(iVar38);
                  }
                  FUN_000337a0(3,"PASN: Success handling transaction == 3. Store PTK");
                  FUN_0006daf0(param_1[0x242],iVar11,*(undefined4 *)(*(int *)(iVar28 + 0x184) + 4),
                               0xa8c0,*(int *)(iVar28 + 0x184) + 0x40);
                  goto LAB_0007bf4a;
                }
                pcVar18 = "PASN: Failed MIC verification";
              }
              else {
                pcVar18 = "PASN: Public key should not be included";
              }
            }
            else {
              pcVar18 = "PASN: Failed validation of PASN Parameters IE";
            }
          }
        }
LAB_0007c630:
        FUN_000337a0(2,pcVar18);
        goto LAB_0007bf4a;
      }
      if (*(int *)(iVar28 + 0x184) == 0) {
        if (uVar46 == 0) {
          iVar38 = FUN_000342d6(0x1b4);
          *(int *)(iVar28 + 0x184) = iVar38;
          if (iVar38 != 0) {
            puVar43 = *(undefined4 **)(param_1[2] + 0x52c);
            if (puVar43 == (undefined4 *)0x0) {
              puVar43 = &DAT_000bacb8;
            }
            iVar38 = FUN_00034542(param_2 + 0xf,param_3 - 0x1e,&local_1c8,0);
            if (iVar38 == -1) {
              pcVar18 = "PASN: Failed parsing Authentication frame";
              iVar38 = 0;
LAB_0007bc6a:
              FUN_000337a0(2,pcVar18);
LAB_0007be3e:
              local_30c = iVar38;
LAB_0007be42:
              iVar11 = 1;
              iVar35 = 0;
            }
            else {
              iVar38 = FUN_0003736e(local_1ac + -2,local_af + 2,&local_2cc);
              if (iVar38 == 0) {
                iVar38 = FUN_00038464(&local_2cc);
                if (iVar38 == 0) {
                  iVar38 = param_1[2];
                  if (((local_2b8 & *(uint *)(iVar38 + 0x180)) != 0) &&
                     ((local_2c8 & *(uint *)(iVar38 + 0x1cc)) != 0)) {
                    puVar23 = *(uint **)(iVar28 + 0x184);
                    iVar38 = *(int *)(iVar38 + 0x524);
                    *puVar23 = local_2b8;
                    puVar23[1] = local_2c8;
                    if ((iVar38 == 0) &&
                       (((*(uint *)(*param_1 + 0x440) & 4) == 0 ||
                        (iVar38 = FUN_00035dec(local_1a8,local_ae,8), iVar38 == 0)))) {
                      iVar38 = *(int *)(iVar28 + 0x184);
                      uVar9 = 0;
                    }
                    else {
                      iVar38 = *(int *)(iVar28 + 0x184);
                      uVar9 = 0x20;
                    }
                    *(undefined4 *)(iVar38 + 0xc) = uVar9;
                    FUN_000337a0(2,"PASN: kdk_len=%zu",
                                 *(undefined4 *)(*(int *)(iVar28 + 0x184) + 0xc));
                    if ((local_b8 == 0) || (local_80 == '\0')) {
                      pcVar18 = "PASN: No PASN Parameters element found";
                    }
                    else {
                      iVar38 = FUN_000384f0(local_b8 + -3,local_80 + '\x03',0,&local_2e0);
                      if (iVar38 == 0) {
                        puVar23 = puVar43 + -1;
                        do {
                          puVar23 = puVar23 + 1;
                          if ((int)*puVar23 < 1) {
                            iVar38 = 0;
                            iVar35 = 0;
                            FUN_000337a0(2,"PASN: Requested group=%hu not allowed");
                            iVar11 = 0x4d;
                            local_30c = 0;
                            goto LAB_0007bca0;
                          }
                        } while (*puVar23 != (uint)local_2d4);
                        if ((local_2d0 == (byte *)0x0) || (local_2d2 == 0)) {
                          pcVar18 = "PASN: Invalid public key";
LAB_0007be30:
                          FUN_000337a0(2,pcVar18);
LAB_0007be36:
                          iVar38 = 0;
                          goto LAB_0007be3e;
                        }
                        if (local_2d8 == 0) {
                          iVar38 = FUN_0007a684(param_1);
                          if (iVar38 != 0) {
                            FUN_000337a0(2,"PASN: Respond with comeback");
                            FUN_000337a0(2,"PASN: Building comeback frame 2. Comeback after=%u",
                                         *(undefined2 *)(param_1[2] + 0x530));
                            iVar38 = FUN_00033cfc(0x5dc);
                            if (iVar38 == 0) goto LAB_0007bf4a;
                            FUN_00038134(iVar38,__s2,__s2,iVar28 + 8,2,0x1e);
                            iVar11 = FUN_0007a53c(param_1,0,iVar28 + 8,0);
                            if (iVar11 == 0) {
                              pcVar18 = "PASN: Failed sending auth with comeback";
                              goto LAB_0007beea;
                            }
                            FUN_000382ac(iVar38,local_2d4,0,0,0,iVar11,
                                         *(undefined2 *)(param_1[2] + 0x530));
                            FUN_00033dac(iVar11);
                            FUN_000337a0(2,"PASN: comeback: STA=%02x:%02x:%02x:%02x:%02x:%02x",
                                         *(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                                         *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                                         *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd)
                                        );
                            iVar11 = FUN_000238ee(param_1,*(undefined4 *)(iVar38 + 8),
                                                  *(undefined4 *)(iVar38 + 4),0,0,0,0);
                            if (iVar11 != 0) {
                              pcVar18 = "PASN: Failed to send comeback frame 2";
                              uVar9 = 3;
                              goto LAB_0007bf40;
                            }
                            goto LAB_0007bf44;
                          }
                        }
                        else {
                          FUN_000337a0(2,"PASN: Checking peer comeback token");
                          iVar38 = FUN_0007a6dc(param_1,iVar28 + 8,local_2d8,local_2dc);
                          if (iVar38 != 0) {
                            pcVar18 = "PASN: Invalid comeback token";
                            goto LAB_0007be30;
                          }
                        }
                        iVar11 = *(int *)(iVar28 + 0x184);
                        uVar9 = FUN_00075e22(local_2d4);
                        iVar38 = *(int *)(iVar28 + 0x184);
                        *(undefined4 *)(iVar11 + 0x15c) = uVar9;
                        iVar11 = *(int *)(iVar38 + 0x15c);
                        if (iVar11 != 0) {
                          *(ushort *)(iVar38 + 8) = local_2d4;
                          if (*local_2d0 == 4) {
                            uVar9 = 1;
                          }
                          else {
                            uVar9 = 0;
                            if (1 < *local_2d0 - 2) {
                              FUN_000337a0(2,"PASN: Invalid first octet in pubkey=0x%x");
                              goto LAB_0007be36;
                            }
                          }
                          iVar38 = FUN_00075bfc(iVar11,uVar9,local_2d0 + 1,local_2d2 - 1);
                          if (iVar38 == 0) {
                            pcVar18 = "PASN: Failed to derive shared secret";
                            goto LAB_0007bc6a;
                          }
                          if ((local_2e0 & 0xff) == 0) {
                            local_30c = 0;
LAB_0007c13e:
                            puVar43 = *(undefined4 **)(iVar28 + 0x184);
                            *(undefined1 *)((int)puVar43 + 0xb) = (undefined1)local_2e0;
                            iVar11 = FUN_00036420(*puVar43,puVar43[1],param_2 + 0xc,param_3 - 0x18,
                                                  puVar43 + 4);
                            if (iVar11 == 0) {
                              if (local_2b0 == 0) {
                                FUN_000337a0(2,"PASN: No PMKID specified");
                                pvVar16 = (void *)0x0;
                                iVar35 = 0;
                                sVar44 = 0;
LAB_0007c1b6:
                                local_2a4[1] = *(uint *)((undefined1  [16])0x0 +
                                                        (undefined1  [16])0x4);
                                local_2a4[2] = *(uint *)((undefined1  [16])0x0 +
                                                        (undefined1  [16])0x8);
                                local_2a4[3] = *(uint *)((undefined1  [16])0x0 +
                                                        (undefined1  [16])0xc);
                                local_2a4[0] = 0;
                                local_2a4[4] = 0;
                                local_28c = 0;
                                local_284 = 0;
                                local_27c = 0;
                                local_274 = 0;
                                local_26c = 0;
                                local_2a4[5] = local_2a4[1];
                                uStack_288 = local_2a4[1];
                                uStack_280 = local_2a4[1];
                                uStack_278 = local_2a4[1];
                                uStack_270 = local_2a4[1];
                                uStack_268 = local_2a4[1];
                                if ((pvVar16 == (void *)0x0) || (sVar44 == 0)) {
                                  FUN_000337a0(2,"PASN: No valid PMKSA entry");
                                }
                                piVar33 = *(int **)(iVar28 + 0x184);
                                if (*piVar33 == 0x2000000) {
                                  FUN_000337a0(2,"PASN: Using default PMK");
                                  local_2a4[0] = 0x7a4b4d50;
LAB_0007c204:
                                  uVar26 = 0x20;
LAB_0007c23e:
                                  puVar43 = *(undefined4 **)(iVar28 + 0x184);
                                  iVar11 = FUN_000370ac(local_2a4,uVar26,iVar28 + 8,__s2,
                                                        *(undefined4 *)(iVar38 + 8),
                                                        *(undefined4 *)(iVar38 + 4),puVar43 + 0x10,
                                                        *puVar43,puVar43[1],puVar43[3]);
                                  if (iVar11 == 0) {
                                    FUN_000337a0(2,"PASN: PTK successfully derived");
                                    puVar43 = *(undefined4 **)(iVar28 + 0x184);
                                    iVar12 = FUN_00036420(*puVar43,puVar43[1],param_2 + 0xc,
                                                          param_3 - 0x18,puVar43 + 4);
                                    iVar11 = 0;
                                    if (iVar12 == 0) goto LAB_0007bca0;
                                    pcVar18 = "PASN: Failed to compute hash";
                                    goto LAB_0007c188;
                                  }
                                  pcVar18 = "PASN: Failed to derive PTK";
                                }
                                else {
                                  if ((pvVar16 != (void *)0x0) && (sVar44 != 0)) {
                                    FUN_000337a0(2,"PASN: Using PMKSA entry");
                                    uVar26 = sVar44 & 0xff;
                                    memcpy(local_2a4,pvVar16,sVar44);
                                    goto LAB_0007c23e;
                                  }
                                  if ((*piVar33 == 0x400) && (piVar33[0x59] == 1)) {
                                    puVar23 = local_2a4;
                                    puVar48 = (uint *)((int)piVar33 + 0x16a);
                                    do {
                                      puVar49 = puVar48 + 2;
                                      uVar26 = puVar48[1];
                                      *puVar23 = *puVar48;
                                      puVar23[1] = uVar26;
                                      puVar23 = puVar23 + 2;
                                      puVar48 = puVar49;
                                    } while (puVar49 != (uint *)((int)piVar33 + 0x18a));
                                    goto LAB_0007c204;
                                  }
                                  pcVar18 = "PASN: Missing PMK derivation";
                                }
                                FUN_000337a0(2,pcVar18);
                                pcVar18 = "PASN: Failed to derive keys";
                              }
                              else {
                                if ((**(uint **)(iVar28 + 0x184) & 0x1300860) == 0) {
                                  FUN_000337a0(2,"PASN: Try to find PMKSA entry");
                                  iVar35 = FUN_0002bf52(param_1[0x153],iVar28 + 8,local_2ac);
                                  if (iVar35 == 0) {
                                    sVar44 = 0;
                                    pvVar16 = (void *)0x0;
                                  }
                                  else {
                                    sVar44 = *(size_t *)(iVar35 + 0x58);
                                    pvVar16 = (void *)(iVar35 + 0x18);
                                  }
                                  goto LAB_0007c1b6;
                                }
                                pcVar18 = "PASN: FT: Not supported";
                                iVar35 = 0;
                              }
LAB_0007c188:
                              iVar11 = 1;
                              FUN_000337a0(2,pcVar18);
                              goto LAB_0007bca0;
                            }
                            pcVar18 = "PASN: Failed to compute hash";
                          }
                          else {
                            local_30c = FUN_00035f70(&local_1c8,0xff,8);
                            if (local_30c == 0) {
                              pcVar18 = "PASN: Missing wrapped data";
                            }
                            else {
                              piVar33 = *(int **)(iVar28 + 0x184);
                              if (*piVar33 != 0x400) goto LAB_0007c13e;
                              local_2a4[0] = (uint)*(ushort *)(piVar33 + 2);
                              local_2a4[1] = 0;
                              local_2e4 = 0;
                              uVar26 = *(uint *)(local_30c + 4);
                              psVar36 = *(short **)(local_30c + 8);
                              if (uVar26 < 6) {
                                FUN_000337a0(2,"PASN: SAE buffer too short. len=%zu",uVar26);
                              }
                              else {
                                sVar8 = *psVar36;
                                sVar5 = psVar36[1];
                                sVar6 = psVar36[2];
                                FUN_000337a0(2,"PASN: SAE commit: alg=%u, seq=%u, status=%u",sVar8,
                                             sVar5,sVar6);
                                if (((sVar8 == 3) && (sVar5 == 1)) && (sVar6 == 0x7e)) {
                                  piVar39 = piVar33 + 0x59;
                                  FUN_000447b4(piVar39);
                                  piVar33[0x59] = 0;
                                  iVar11 = FUN_000447de(piVar39,(short)piVar33[2]);
                                  if (iVar11 == 0) {
                                    iVar11 = FUN_0007a12c(param_1[2],iVar28,0,0,&local_2e4,0);
                                    if ((iVar11 == 0) || (local_2e4 == 0)) {
                                      pcVar18 = "PASN: No SAE PT found";
                                    }
                                    else {
                                      iVar11 = FUN_00045098(piVar39,local_2e4,__s2,iVar28 + 8,0,0);
                                      if (iVar11 == 0) {
                                        iVar11 = FUN_00045754(piVar39,psVar36 + 3,uVar26 - 6,0,0,
                                                              local_2a4,0);
                                        if (iVar11 == 0) {
                                          iVar11 = FUN_00045194(piVar39);
                                          if (iVar11 == 0) {
                                            piVar33[0x59] = 1;
                                            goto LAB_0007c13e;
                                          }
                                          pcVar18 = "SAE: Failed to process peer commit";
                                        }
                                        else {
                                          pcVar18 = "PASN: Failed parsing SAE commit";
                                        }
                                      }
                                      else {
                                        pcVar18 = "PASN: Failed to prepare SAE commit";
                                      }
                                    }
                                  }
                                  else {
                                    pcVar18 = "PASN: Failed to set SAE group";
                                  }
                                }
                                else {
                                  pcVar18 = "PASN: Dropping peer SAE commit";
                                }
                                FUN_000337a0(2,pcVar18);
                              }
                              pcVar18 = "PASN: Failed processing SAE commit";
                            }
                          }
                          FUN_000337a0(2,pcVar18);
                          goto LAB_0007be42;
                        }
                        FUN_000337a0(2,"PASN: Failed to init ECDH");
                        iVar11 = 1;
                        iVar35 = 0;
                        iVar38 = 0;
                        local_30c = 0;
                        goto LAB_0007bca0;
                      }
                      pcVar18 = "PASN: Failed validation of PASN Parameters IE";
                    }
                    iVar38 = 0;
                    FUN_000337a0(2,pcVar18);
                    iVar35 = 0;
                    iVar11 = 0x26;
                    local_30c = 0;
                    goto LAB_0007bca0;
                  }
                  pcVar18 = "PASN: Mismatch in AKMP/cipher";
                }
                else {
                  pcVar18 = "PASN: Failed validating RSNE";
                }
              }
              else {
                pcVar18 = "PASN: Failed parsing RNSE";
              }
              iVar38 = 0;
              iVar35 = 0;
              iVar11 = 0x48;
              FUN_000337a0(2,pcVar18);
              local_30c = 0;
            }
LAB_0007bca0:
            FUN_000337a0(2,"PASN: Building frame 2: status=%u",iVar11);
            iVar12 = FUN_00033cfc(0x5dc);
            if (iVar12 == 0) {
LAB_0007c554:
              iVar35 = 0;
              iVar19 = 0;
LAB_0007c340:
              FUN_00033dac(iVar35);
              FUN_00033dac(iVar19);
              FUN_00033dac(iVar12);
LAB_0007c5c0:
              FUN_000337a0(2,"PASN: Failed to send response");
              iVar11 = 1;
            }
            else {
              FUN_00038134(iVar12,__s2,__s2,iVar28 + 8,2,iVar11);
              if (iVar11 == 0) {
                if (iVar35 == 0) {
                  if (**(int **)(iVar28 + 0x184) == 0x400) {
                    FUN_000337a0(2,"PASN: Use SAE PMKID");
                    iVar19 = *(int *)(iVar28 + 0x184) + 0x18a;
                  }
                  else {
                    iVar19 = 0;
                  }
                }
                else {
                  iVar19 = iVar35 + 8;
                }
                iVar19 = FUN_00038198(iVar12,iVar19,**(undefined4 **)(iVar28 + 0x184),
                                      (*(undefined4 **)(iVar28 + 0x184))[1]);
                if (iVar19 < 0) goto LAB_0007c554;
                piVar33 = *(int **)(iVar28 + 0x184);
                if (iVar35 == 0) {
                  if (*piVar33 == 0x400) {
                    iVar35 = FUN_00033cfc(0x753);
                    if (iVar35 == 0) {
                      FUN_000337a0(2,"PASN: Failed to allocate SAE buffer");
                    }
                    else {
                      puVar14 = (undefined1 *)FUN_00033de6(iVar35,2);
                      FUN_00079bb0(iVar35,3);
                      FUN_00079bb0(iVar35,1);
                      FUN_00079bb0(iVar35,0x7e);
                      FUN_0004550e(piVar33 + 0x59,iVar35,0);
                      uVar1 = *(ushort *)(iVar35 + 4);
                      iVar19 = uVar1 - 2;
                      *puVar14 = (char)iVar19;
                      puVar14[1] = (char)((uint)iVar19 >> 8);
                      puVar14 = (undefined1 *)FUN_00033de6(iVar35,2);
                      FUN_00079bb0(iVar35,3);
                      FUN_00079bb0(iVar35,2);
                      FUN_00079bb0(iVar35,0);
                      FUN_00045c34(piVar33 + 0x59,iVar35);
                      iVar19 = (*(int *)(iVar35 + 4) + -2) - (uint)uVar1;
                      *puVar14 = (char)iVar19;
                      puVar14[1] = (char)((uint)iVar19 >> 8);
                      piVar33[0x59] = 2;
                    }
                  }
                  else {
                    iVar35 = 0;
                    if (*piVar33 != 0x2000000) {
                      FUN_000337a0(5,"PASN: TODO: Wrapped data for akmp=0x%x");
                    }
                  }
                }
                else {
                  iVar35 = 0;
                  *(undefined1 *)((int)piVar33 + 0xb) = 0;
                }
                uVar9 = FUN_00075b10(*(undefined4 *)(*(int *)(iVar28 + 0x184) + 0x15c),0);
                uVar13 = FUN_00075f44(*(undefined4 *)(*(int *)(iVar28 + 0x184) + 0x15c));
                iVar19 = FUN_00033eb0(uVar9,uVar13);
                if (iVar19 == 0) {
                  FUN_000337a0(2,"PASN: Failed to get pubkey");
                }
                else {
                  FUN_000382ac(iVar12,*(undefined2 *)(*(int *)(iVar28 + 0x184) + 8),
                               *(undefined1 *)(*(int *)(iVar28 + 0x184) + 0xb),iVar19,1,0,0);
                  iVar15 = FUN_000383b0(iVar12,iVar35);
                  if (-1 < iVar15) {
                    FUN_00033dac(iVar35);
                    FUN_00033dac(iVar19);
                    pvVar16 = (void *)FUN_0002ff68(param_1,0xf4);
                    if (pvVar16 != (void *)0x0) {
                      sVar44 = *(byte *)((int)pvVar16 + 1) + 2;
                      pvVar17 = (void *)FUN_00033de6(iVar12,sVar44);
                      memcpy(pvVar17,pvVar16,sVar44);
                    }
                    sVar44 = FUN_00036298(**(undefined4 **)(iVar28 + 0x184),
                                          (*(undefined4 **)(iVar28 + 0x184))[1]);
                    FUN_00079bc2(iVar12,0x8c);
                    FUN_00079bc2(iVar12,sVar44);
                    pvVar17 = (void *)FUN_00033de6(iVar12,sVar44);
                    memset(pvVar17,0,sVar44);
                    iVar35 = *(int *)(iVar12 + 8);
                    iVar19 = *(int *)(iVar12 + 4);
                    __src = (void *)FUN_0002bd1a(param_1[0x153],&local_2e4);
                    if ((__src != (void *)0x0) && (local_2e4 != 0)) {
                      local_308 = *(byte *)((int)__src + 1) + 2;
                      __dest = __src;
                      __ptr = (void *)0x0;
                      if (pvVar16 != (void *)0x0) {
                        __dest = (void *)FUN_000342d6((uint)*(byte *)((int)pvVar16 + 1) + local_308
                                                      + 2);
                        if (__dest == (void *)0x0) goto LAB_0007c554;
                        memcpy(__dest,__src,*(byte *)((int)__src + 1) + 2);
                        memcpy((void *)(*(byte *)((int)__src + 1) + 2 + (int)__dest),pvVar16,
                               *(byte *)((int)pvVar16 + 1) + 2);
                        local_308 = local_308 + *(byte *)((int)pvVar16 + 1) + 2;
                        __ptr = __dest;
                      }
                      puVar43 = *(undefined4 **)(iVar28 + 0x184);
                      iVar35 = FUN_000362a8(puVar43 + 0x10,*puVar43,puVar43[1],__s2,iVar28 + 8,
                                            __dest,local_308,iVar35 + 0x18,iVar19 + -0x18,local_2a4)
                      ;
                      free(__ptr);
                      if (iVar35 == 0) {
                        if (*(int *)(param_1[2] + 0x528) != 0) {
                          FUN_000337a0(2,"PASN: frame 2: Corrupt MIC");
                          local_2a4[0] = CONCAT31(local_2a4[0]._1_3_,~(byte)local_2a4[0]);
                        }
                        memcpy(pvVar17,local_2a4,sVar44);
                        goto LAB_0007c57e;
                      }
                      FUN_000337a0(2,"PASN: Frame 3: Failed MIC calculation");
                    }
                    goto LAB_0007c554;
                  }
                }
                goto LAB_0007c340;
              }
LAB_0007c57e:
              FUN_000337a0(2,
                           "PASN: Building frame 2: success; resp STA=%02x:%02x:%02x:%02x:%02x:%02x"
                           ,*(undefined1 *)(iVar28 + 8),*(undefined1 *)(iVar28 + 9),
                           *(undefined1 *)(iVar28 + 10),*(undefined1 *)(iVar28 + 0xb),
                           *(undefined1 *)(iVar28 + 0xc),*(undefined1 *)(iVar28 + 0xd));
              iVar35 = FUN_000238ee(param_1,*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 4),
                                    0,0,0,0);
              if (iVar35 != 0) {
                FUN_000337a0(3,"send_auth_reply: Send failed");
              }
              FUN_00033dac(iVar12);
              if (iVar35 != 0) goto LAB_0007c5c0;
              FUN_000337a0(2,"PASN: Success handling transaction == 1");
            }
            FUN_00033dac(iVar38);
            FUN_00033dac(local_30c);
            if (iVar11 == 0) {
              return;
            }
LAB_0007bf4a:
            FUN_00028bbc(param_1,iVar28);
            return;
          }
          pcVar18 = "PASN: Failed to allocate PASN context";
        }
        else {
          pcVar18 = "PASN: Failure status in transaction == 1";
        }
      }
      else {
        pcVar18 = "PASN: Not expecting transaction == 1";
      }
LAB_0007bc24:
      uVar9 = 2;
LAB_0007bbec:
      FUN_000337a0(uVar9,pcVar18);
      return;
    }
    FUN_000337a0(3,"Station %02x:%02x:%02x:%02x:%02x:%02x not allowed to authenticate",
                 (char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((int)param_2 + 0xf),uVar55,uVar56,uVar57,uVar47,pcVar50,uVar58,
                 pcVar21,pcVar18);
    iVar28 = 0;
  }
  else {
    FUN_000337a0(2,"Ongoing TKIP countermeasures (Michael MIC failure) - reject authentication");
LAB_0007aff6:
    iVar28 = 0;
  }
LAB_0007aff8:
  uVar9 = 0;
  iVar38 = 1;
LAB_0007b052:
  if (uVar34 != 3) {
    local_30c = local_30c + 1 & 0xffff;
  }
  iVar11 = FUN_000798ac(param_1,iVar28,param_2 + 5,param_2 + 8,uVar34,local_30c,iVar38,&local_1c8,
                        uVar9,"handle-auth");
  if (((iVar28 != 0) && ((int)((uint)*(byte *)(iVar28 + 0x4e) << 0x19) < 0)) &&
     ((iVar38 != 0 || (iVar11 != 0)))) {
    FUN_00079844(param_1,iVar28 + 8);
    *(byte *)(iVar28 + 0x4e) = *(byte *)(iVar28 + 0x4e) & 0xbf;
  }
  return;
LAB_0007b854:
  iVar38 = FUN_000447de(piVar33);
  piVar39 = piVar29 + 1;
  if (-1 < iVar38) goto code_r0x0007b85e;
  goto LAB_0007b840;
code_r0x0007b85e:
  FUN_000337a0(2,"SAE: Selected new group: %d",*piVar29);
LAB_0007b868:
  uVar26 = 0;
  goto LAB_0007b780;
}
