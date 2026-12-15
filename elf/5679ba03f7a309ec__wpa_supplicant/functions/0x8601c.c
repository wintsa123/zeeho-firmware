// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00085f74、FUN_0001fc60、FUN_000204c8、AP、memset，使用字符串 "No SSID configured for AP mode"，并访问全局量 LAB_00086032，根据条件分支处理。
// 名称：FUN_0008601c
// 地址：0x8601c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008601c(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined1 local_131;
  undefined1 auStack_130 [8];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_11c;
  undefined1 auStack_f8 [28];
  undefined4 local_dc;
  int local_d8;
  int iStack_d4;
  int local_cc;
  undefined4 local_c4;
  int local_84;
  int local_80;

  if ((*(int *)(param_2 + 0x10) == 0) || (*(int *)(param_2 + 0x14) == 0)) {
    pcVar7 = "No SSID configured for AP mode";
    uVar2 = 5;
    goto LAB_00086032;
  }
  FUN_00085f74();
  uVar2 = FUN_0001fc60(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  FUN_000204c8(2,"Setting up AP (SSID=\'%s\')",uVar2);
  memset(auStack_130,0,0x108);
  local_128 = *(undefined4 *)(param_2 + 0x10);
  local_124 = *(undefined4 *)(param_2 + 0x14);
  uVar13 = *(int *)(param_2 + 0x230) - 2;
  if (2 < uVar13) {
    return 0xffffffff;
  }
  local_c4 = 2;
  if (*(int *)(param_2 + 0x248) == 0) {
    *(undefined4 *)(param_2 + 0x248) = 0x99e;
  }
  local_11c = *(undefined4 *)(param_2 + 0x248);
  if ((uVar13 == 2) || (*(int *)(param_2 + 0x24c) == 0)) {
LAB_000860bc:
    local_dc = *(undefined4 *)(param_2 + 0x98);
    if (*(int *)(param_2 + 0x90) << 0x1e < 0) {
      iVar3 = 2;
    }
    else if (*(int *)(param_2 + 0x90) << 0x15 < 0) {
      iVar3 = 0x400;
    }
    else {
      iVar3 = 4;
    }
    param_1[0x47] = iVar3;
    local_cc = param_1[0x47];
    local_d8 = FUN_000470aa(*(undefined4 *)(param_2 + 0x84),1);
    param_1[0x44] = local_d8;
    if (-1 < local_d8) {
      if (*(int *)(param_2 + 0x230) - 3U < 2) {
        local_84 = 1;
      }
      if (*(int *)(param_1[5] + 0x380) == 0) {
        if ((local_84 == 0) || ((param_1[0xb8] & 0x400000U) == 0)) {
          local_80 = -1;
        }
        else {
          local_80 = 1;
        }
      }
      else {
        local_80 = *(int *)(param_1[5] + 900);
      }
      iStack_d4 = local_d8;
      iVar3 = FUN_000c421c(local_11c,param_1[0x352],(short)param_1[0x353]);
      if (iVar3 != 0) {
        local_11c = 0;
      }
      if (local_84 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
      }
      FUN_00085948(param_1,uVar2);
      if ((*(code **)(param_1[0x6a] + 0x28) == (code *)0x0) ||
         (iVar3 = (**(code **)(param_1[0x6a] + 0x28))(param_1[0x4a],auStack_130), iVar3 < 0)) {
        FUN_00020a34(param_1,3,"Failed to start AP functionality");
        return 0xffffffff;
      }
      iVar3 = FUN_00087fcc();
      param_1[0x29d] = iVar3;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      *(int **)(iVar3 + 4) = param_1;
      iVar8 = param_1[0xb9];
      *(int *)(iVar3 + 0x438) = param_1[0xb8];
      *(int *)(iVar3 + 0x43c) = iVar8;
      *(int *)(iVar3 + 0x448) = param_1[0xbe];
      *(int *)(iVar3 + 0x44c) = param_1[0xbf];
      *(int *)(iVar3 + 0x450) = param_1[0xc0];
      *(int *)(iVar3 + 0x454) = param_1[0xc1];
      piVar4 = (int *)FUN_0008a498();
      *(int **)(param_1[0x29d] + 0xc) = piVar4;
      if (piVar4 == (int *)0x0) goto LAB_000861c4;
      memcpy(piVar4 + 0x32,(void *)(param_1[0x33] + 0x1c8),0x50);
      iVar8 = param_1[0x33];
      puVar5 = (undefined4 *)(iVar8 + 0x218);
      puVar11 = (undefined4 *)(*(int *)(param_1[0x29d] + 0xc) + 0x88);
      do {
        puVar9 = puVar5 + 1;
        puVar12 = puVar11 + 1;
        *puVar11 = *puVar5;
        puVar5 = puVar9;
        puVar11 = puVar12;
      } while (puVar9 != (undefined4 *)(iVar8 + 600));
      if (0 < local_80) {
        puVar9 = (undefined4 *)0x1;
        puVar12 = *(undefined4 **)*piVar4;
      }
      iVar15 = *(int *)*piVar4;
      iVar8 = param_1[0x6a];
      if (0 < local_80) {
        puVar12[0xa5] = puVar9;
        puVar12[0xa6] = puVar9;
      }
      piVar4[0x17] = iVar8;
      FUN_000252c2(iVar15,param_1 + 0x14,0x11);
      iVar8 = FUN_00085c30(param_1,param_2,piVar4);
      if (iVar8 == 0) {
        if (1 < *(int *)(param_2 + 0x234)) {
          FUN_000204c8(5,"Invalid pbss value(%d) for AP mode");
          goto LAB_0008623e;
        }
        *(int *)(iVar15 + 0x5a4) = *(int *)(param_2 + 0x234);
        iVar8 = FUN_000c421c(*(undefined4 *)(param_2 + 0x248),param_1[0x352],(short)param_1[0x353]);
        if (iVar8 != 0) {
          iVar8 = param_1[0x33];
          cVar1 = *(char *)(iVar8 + 0x98);
          if (cVar1 != '\0') {
            *(char *)(piVar4 + 0x1d) = cVar1;
            piVar4[0x1e] = 1;
            piVar4[0x1f] = 1;
            *(undefined1 *)((int)piVar4 + 0x75) = *(undefined1 *)(iVar8 + 0x99);
            *(undefined1 *)((int)piVar4 + 0x76) = 0x20;
          }
        }
        if ((piVar4[0x10] == 1) && (*(int *)(param_2 + 0x230) - 3U < 2)) {
          puVar5 = malloc(0x10);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0x3c;
            puVar5[1] = 0x78;
            puVar5[2] = 0xf0;
            puVar5[3] = 0xffffffff;
          }
          piVar4[0x14] = (int)puVar5;
          puVar5 = malloc(0x24);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0x3c;
            puVar5[1] = 0x5a;
            puVar5[2] = 0x78;
            puVar5[3] = 0xb4;
            puVar5[4] = 0xf0;
            puVar5[5] = 0x168;
            puVar5[6] = 0x1e0;
            puVar5[7] = 0x21c;
            puVar5[8] = 0xffffffff;
          }
          piVar4[0x13] = (int)puVar5;
        }
        iVar8 = param_1[0x33];
        *(uint *)(iVar15 + 0x16c) = (uint)(*(int *)(iVar8 + 0xec) == 0);
        *(undefined4 *)(iVar15 + 0x17c) = *(undefined4 *)(iVar8 + 0x34c);
        *(uint *)(iVar15 + 0x30c) = *(byte *)(*param_1 + 0xb4) & 1;
        *(undefined4 *)(iVar15 + 0x1bc) = *(undefined4 *)(param_2 + 0x290);
        if (*(int *)(param_2 + 0x2b8) != 0) {
          *(undefined4 *)(iVar15 + 0x3d8) = *(undefined4 *)(*(int *)(param_1[5] + 0xcc) + 0x2b0);
          *(undefined4 *)(iVar15 + 0x3dc) = *(undefined4 *)(*(int *)(param_1[5] + 0xcc) + 0x2b4);
          *(undefined4 *)(iVar15 + 0x3e0) = *(undefined4 *)(*(int *)(param_1[5] + 0xcc) + 0x2b8);
          *(undefined4 *)(iVar15 + 0x3e4) = *(undefined4 *)(*(int *)(param_1[5] + 0xcc) + 700);
        }
        if (*(size_t *)(param_2 + 0x14) == 0) {
          FUN_000204c8(5,"No SSID configured for AP mode");
          goto LAB_0008623e;
        }
        memcpy((void *)(iVar15 + 0xe0),*(void **)(param_2 + 0x10),*(size_t *)(param_2 + 0x14));
        *(undefined4 *)(iVar15 + 0x100) = *(undefined4 *)(param_2 + 0x14);
        *(byte *)(iVar15 + 0x108) = *(byte *)(iVar15 + 0x108) | 1;
        *(undefined4 *)(iVar15 + 0x28c) = *(undefined4 *)(param_2 + 0x2a0);
        if (*(int *)(param_2 + 0x9c) != 0) {
          *(int *)(iVar15 + 0x174) = *(int *)(param_2 + 0x9c);
        }
        uVar13 = *(uint *)(param_2 + 0x90);
        if ((uVar13 & 0xd42) != 0) {
          *(undefined4 *)(iVar15 + 0x178) = *(undefined4 *)(param_2 + 0x98);
        }
        uVar2 = *(undefined4 *)(param_2 + 0x84);
        if (uVar13 == 3) {
          uVar13 = 2;
        }
        *(uint *)(iVar15 + 0x180) = uVar13;
        *(undefined4 *)(iVar15 + 0x19c) = uVar2;
        if (((uVar13 & 0xc00) == 0) || (pcVar7 = *(char **)(param_2 + 0x6c), pcVar7 == (char *)0x0))
        {
          if (*(int *)(param_2 + 0x68) == 0) {
            pcVar7 = *(char **)(param_2 + 0x6c);
            if (pcVar7 != (char *)0x0) goto LAB_000863de;
          }
          else {
            FUN_000202fa(*(undefined4 *)(iVar15 + 0x120),0x5c);
            iVar8 = FUN_000252ba(0x5c);
            *(int *)(iVar15 + 0x120) = iVar8;
            if (iVar8 == 0) goto LAB_0008623e;
            puVar5 = (undefined4 *)(iVar8 + 0x2c);
            puVar11 = (undefined4 *)(param_2 + 0x46);
            do {
              puVar9 = puVar11 + 1;
              *puVar5 = *puVar11;
              puVar5 = puVar5 + 1;
              puVar11 = puVar9;
            } while (puVar9 != (undefined4 *)(param_2 + 0x66));
            *(undefined4 *)(*(int *)(iVar15 + 0x120) + 4) = 1;
            *(byte *)(iVar15 + 0x108) = *(byte *)(iVar15 + 0x108) | 8;
          }
        }
        else {
LAB_000863de:
          pcVar7 = strdup(pcVar7);
          *(char **)(iVar15 + 0x124) = pcVar7;
        }
        if (*(int *)(param_2 + 0x70) != 0) {
          puVar5 = (undefined4 *)FUN_000252ba(0x20);
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[3] = 0xffffffff;
            *(undefined2 *)(puVar5 + 4) = 0xffff;
            pcVar7 = strdup(*(char **)(param_2 + 0x70));
            puVar5[1] = pcVar7;
            if (pcVar7 != (char *)0x0) {
              if (*(char **)(param_2 + 0x74) != (char *)0x0) {
                pcVar6 = strdup(*(char **)(param_2 + 0x74));
                puVar5[2] = pcVar6;
                if (pcVar6 == (char *)0x0) {
                  FUN_000202dc(pcVar7);
                  goto LAB_00086458;
                }
              }
              *puVar5 = *(undefined4 *)(iVar15 + 0x57c);
              *(undefined4 **)(iVar15 + 0x57c) = puVar5;
              goto LAB_0008648a;
            }
LAB_00086458:
            free(puVar5);
          }
          goto LAB_0008623e;
        }
LAB_0008648a:
        iVar8 = *(int *)(param_2 + 0x3bc);
        iVar14 = param_1[0x33];
        if (iVar8 == 4) {
          iVar8 = *(int *)(iVar14 + 0x288);
        }
        *(int *)(iVar15 + 0x574) = iVar8;
        if (*(int *)(iVar14 + 0x184) != 0) {
          FUN_000204c8(2,"P2P: Enable Interworking with access_network_type: %d",
                       *(undefined4 *)(iVar14 + 0x188));
          iVar8 = param_1[0x33];
          *(undefined4 *)(iVar15 + 0x40c) = *(undefined4 *)(iVar8 + 0x184);
          *(undefined4 *)(iVar15 + 0x410) = *(undefined4 *)(iVar8 + 0x188);
          *(undefined4 *)(iVar15 + 0x414) = *(undefined4 *)(iVar8 + 0x18c);
          if (*(int *)(iVar8 + 400) != 0) {
            FUN_000204c8(2,"P2P: Venue group: %d  Venue type: %d",*(int *)(iVar8 + 400),
                         *(undefined4 *)(iVar8 + 0x194));
            iVar8 = param_1[0x33];
            *(char *)(iVar15 + 0x428) = (char)*(undefined4 *)(iVar8 + 400);
            *(char *)(iVar15 + 0x429) = (char)*(undefined4 *)(iVar8 + 0x194);
            *(undefined4 *)(iVar15 + 0x424) = 1;
          }
        }
        if (*(int *)(param_2 + 0x2c8) != 0) {
          *(int *)(iVar15 + 0x288) = *(int *)(param_2 + 0x2c8);
        }
        iVar8 = *(int *)(param_2 + 0x2cc);
        if ((iVar8 != 0) || (iVar8 = *(int *)(param_1[0x33] + 0x290), iVar8 != 0)) {
          *(int *)(iVar15 + 0x58) = iVar8;
        }
        iVar8 = *(int *)(param_2 + 0x2d0);
        if ((iVar8 != 0) || (iVar8 = *(int *)(param_1[0x33] + 0x294), iVar8 != 0)) {
          *(short *)(piVar4 + 3) = (short)iVar8;
        }
        if (*(int *)(param_2 + 0x230) - 3U < 2) {
          if ((int)(uint)*(ushort *)(piVar4 + 3) < *(int *)(param_1[0x33] + 0x26c)) {
            FUN_000204c8(3,
                         "CTWindow (%d) is bigger than beacon interval (%d) - avoid configuring it")
            ;
            *(undefined1 *)((int)piVar4 + 0x145) = 0;
          }
          else {
            *(char *)((int)piVar4 + 0x145) = (char)*(int *)(param_1[0x33] + 0x26c);
          }
        }
        if ((*(int *)(iVar15 + 0x178) << 0x1e < 0) && (*(int *)(iVar15 + 0x1cc) == 0)) {
          *(undefined4 *)(iVar15 + 0x1cc) = *(undefined4 *)(iVar15 + 0x19c);
        }
        uVar2 = FUN_00047428(*(int *)(iVar15 + 0x178),*(undefined4 *)(iVar15 + 0x19c),
                             *(undefined4 *)(iVar15 + 0x1cc));
        iVar8 = *(int *)(iVar15 + 0x178);
        *(undefined4 *)(iVar15 + 0x1a4) = uVar2;
        if (iVar8 == 0) {
          *(undefined4 *)(iVar15 + 0x11c) = 0;
          *(undefined4 *)(iVar15 + 0x1a4) = 1;
          *(undefined4 *)(iVar15 + 0x19c) = 1;
          *(undefined4 *)(iVar15 + 0x1cc) = 1;
        }
        else {
          if (*(int *)(iVar15 + 100) == 0) {
            uVar2 = 3;
          }
          else {
            uVar2 = 4;
          }
          *(undefined4 *)(iVar15 + 0x11c) = uVar2;
        }
        if (((*(int *)(iVar15 + 0x1a8) < 0x15180) && (iVar8 << 0x1e < 0)) &&
           ((iVar14 = *(int *)(iVar15 + 0x1a4), iVar14 == 0x10 ||
            (((iVar14 == 0x40 || (iVar14 == 0x200)) || (iVar14 == 0x100)))))) {
          *(char **)(iVar15 + 0x1a8) = "_certificate_chain_file";
        }
        if (*(int *)(param_2 + 0x244) != 3) {
          *(int *)(iVar15 + 0x184) = *(int *)(param_2 + 0x244);
        }
        if (*(int *)(iVar15 + 0x11c) == 3) {
          if (((*(uint *)(iVar15 + 0x1cc) & 0x50) != 0) && (iVar8 << 0x1e < 0)) goto LAB_000866aa;
        }
        else if (*(int *)(iVar15 + 0x11c) == 0) {
LAB_000866aa:
          if (*(int *)(param_2 + 0x364) == 0) {
            iVar8 = *(int *)(param_2 + 0x2a0);
            *(undefined4 *)(iVar15 + 0x6c) = 1;
            if (iVar8 == 0) {
              *(undefined4 *)(iVar15 + 0x2b0) = 2;
            }
            iVar8 = param_1[0x33];
            *(undefined4 *)(iVar15 + 0x2b8) = 2;
            if (*(char **)(iVar8 + 0x90) != (char *)0x0) {
              pcVar7 = strdup(*(char **)(iVar8 + 0x90));
              *(char **)(iVar15 + 0x2ec) = pcVar7;
            }
            *(undefined4 *)(iVar15 + 0x2e4) = *(undefined4 *)(iVar8 + 0x88);
            *(undefined4 *)(iVar15 + 0x2e8) = *(undefined4 *)(iVar8 + 0x8c);
            iVar8 = param_1[0x33];
            pcVar7 = *(char **)(iVar8 + 0x74);
            if (pcVar7 != (char *)0x0) {
              pcVar6 = strdup(pcVar7);
              *(char **)(iVar15 + 0x2d0) = pcVar6;
              pcVar7 = strdup(pcVar7);
              *(char **)(iVar15 + 0x378) = pcVar7;
            }
            if (*(char **)(iVar8 + 0x78) != (char *)0x0) {
              pcVar7 = strdup(*(char **)(iVar8 + 0x78));
              *(char **)(iVar15 + 0x2d4) = pcVar7;
            }
            if (*(char **)(iVar8 + 0x7c) != (char *)0x0) {
              pcVar7 = strdup(*(char **)(iVar8 + 0x7c));
              *(char **)(iVar15 + 0x2d8) = pcVar7;
            }
            if (*(char **)(iVar8 + 0x80) != (char *)0x0) {
              pcVar7 = strdup(*(char **)(iVar8 + 0x80));
              *(char **)(iVar15 + 0x2dc) = pcVar7;
            }
            if (*(char **)(iVar8 + 0x84) != (char *)0x0) {
              pcVar7 = strdup(*(char **)(iVar8 + 0x84));
              *(char **)(iVar15 + 0x2e0) = pcVar7;
            }
            iVar8 = FUN_00073278(iVar8 + 0x60);
            if (iVar8 == 0) {
              iVar8 = param_1[0x33];
              puVar5 = (undefined4 *)(iVar8 + 0x60);
              puVar11 = (undefined4 *)(iVar15 + 700);
              do {
                puVar9 = puVar5 + 1;
                *puVar11 = *puVar5;
                puVar5 = puVar9;
                puVar11 = puVar11 + 1;
              } while (puVar9 != (undefined4 *)(iVar8 + 0x70));
            }
            else {
              iVar8 = param_1[0xce];
              puVar5 = (undefined4 *)(iVar8 + 0x10);
              puVar11 = (undefined4 *)(iVar15 + 700);
              do {
                puVar9 = puVar5 + 1;
                *puVar11 = *puVar5;
                puVar5 = puVar9;
                puVar11 = puVar11 + 1;
              } while (puVar9 != (undefined4 *)(iVar8 + 0x20));
            }
            *(undefined4 *)(iVar15 + 0x2f0) = *(undefined4 *)(param_1[0x33] + 0x94);
            *(undefined4 *)(iVar15 + 0x3cc) = *(undefined4 *)(param_1[0x33] + 0x1a4);
            if (*(int *)(param_2 + 0x1fc) != 0x576) {
              *(int *)(iVar15 + 0x26c) = *(int *)(param_2 + 0x1fc);
            }
          }
        }
        iVar8 = param_1[0x33];
        uVar10 = param_1[0xca];
        uVar13 = *(uint *)(iVar8 + 0x15c);
        if ((uVar10 != 0) && (uVar10 < uVar13)) {
          uVar13 = uVar10;
        }
        *(uint *)(iVar15 + 0x54) = uVar13;
        if (*(int *)(iVar15 + 0x16c) == 0) {
          *(undefined4 *)(iVar15 + 0x16c) = *(undefined4 *)(iVar8 + 0x160);
        }
        iVar14 = *(int *)(iVar8 + 0x298);
        *(undefined4 *)(iVar15 + 1000) = *(undefined4 *)(iVar8 + 0x178);
        if (iVar14 != 0) {
          uVar2 = FUN_00020fc0();
          *(undefined4 *)(iVar15 + 0x55c) = uVar2;
        }
        if (*(int *)(param_1[0x33] + 0x29c) != 0) {
          uVar2 = FUN_00020fc0();
          *(undefined4 *)(iVar15 + 0x560) = uVar2;
        }
        uVar2 = *(undefined4 *)(param_1[0x33] + 0x31c);
        *(undefined4 *)(iVar15 + 0x5a8) = *(undefined4 *)(param_1[0x33] + 0x318);
        *(undefined4 *)(iVar15 + 0x5ac) = uVar2;
        *(undefined1 *)(iVar15 + 0x5e5) = *(undefined1 *)(param_2 + 0x3b0);
        if (*(int *)(param_2 + 0x230) == 3) {
          *(undefined4 *)(*(int *)*piVar4 + 0x3d4) = 3;
        }
        else if (*(int *)(param_2 + 0x230) == 4) {
          *(undefined4 *)(*(int *)*piVar4 + 0x3d4) = 7;
        }
        uVar13 = piVar4[2];
        *(uint *)(iVar3 + 0x24) = uVar13;
        if (uVar13 >> 0x1e != 0) {
          *(undefined4 *)(iVar3 + 0x28) = 0;
          goto LAB_000861c4;
        }
        uVar10 = 0;
        iVar8 = FUN_000252ba(uVar13 << 2);
        *(int *)(iVar3 + 0x28) = iVar8;
        if (iVar8 == 0) goto LAB_000861c4;
        for (; piVar16 = *(int **)(iVar3 + 0x28), uVar10 < (uint)piVar4[2]; uVar10 = uVar10 + 1) {
          iVar8 = FUN_00087f1c(iVar3,piVar4,*(undefined4 *)(*piVar4 + uVar10 * 4));
          iVar15 = *(int *)(iVar3 + 0x28);
          piVar16[uVar10] = iVar8;
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          if (iVar8 == 0) goto LAB_000861c4;
          iVar14 = param_1[5];
          *(int **)(iVar8 + 0x528) = param_1;
          *(int *)(*(int *)(iVar15 + uVar10 * 4) + 0x52c) = iVar14;
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          *(undefined1 **)(iVar8 + 0x5dc) = &LAB_00085bbc_1;
          *(int **)(iVar8 + 0x5e0) = param_1;
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          *(int **)(iVar8 + 0x5f0) = param_1;
          *(undefined1 **)(iVar8 + 0x5ec) = &LAB_00085b4a_1;
          FUN_0008a1e0(*(undefined4 *)(iVar15 + uVar10 * 4),0x85b27,param_1);
          iVar15 = *(int *)(iVar3 + 0x28);
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          *(int **)(iVar8 + 0x5f8) = param_1;
          *(undefined1 **)(iVar8 + 0x5f4) = &LAB_00085b20_1;
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          *(int **)(iVar8 + 0x600) = param_1;
          *(undefined1 **)(iVar8 + 0x5fc) = &LAB_00085b7c_1;
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          *(int **)(iVar8 + 0x608) = param_1;
          *(undefined1 **)(iVar8 + 0x604) = &LAB_00085b1c_1;
          iVar8 = *(int *)(iVar15 + uVar10 * 4);
          *(int **)(iVar8 + 0x618) = param_1;
          *(undefined1 **)(iVar8 + 0x614) = &LAB_00085b04_1;
          iVar15 = *(int *)(iVar15 + uVar10 * 4);
          *(undefined4 *)(iVar15 + 0x668) = *(undefined4 *)(*param_1 + 0x60);
          uVar2 = FUN_0004e21e(param_1,param_2);
          iVar8 = *(int *)(*(int *)(iVar3 + 0x28) + uVar10 * 4);
          *(undefined4 *)(iVar15 + 0x66c) = uVar2;
          *(undefined1 **)(iVar8 + 0x60c) = &LAB_0008692c_1;
          *(int **)(iVar8 + 0x610) = param_1;
        }
        iVar8 = *piVar16;
        *(int *)(iVar8 + 0x11) = param_1[0x11];
        *(short *)(iVar8 + 0x15) = (short)param_1[0x12];
        iVar8 = param_1[0x6e];
        iVar3 = **(int **)(iVar3 + 0x28);
        *(int *)(iVar3 + 0x51c) = param_1[0x6a];
        *(int *)(iVar3 + 0x520) = param_1[0x4a];
        param_1[0x3d] = param_2;
        FUN_00083b80(iVar8,0);
        param_1[0x37] = param_1[0x11];
        *(short *)(param_1 + 0x38) = (short)param_1[0x12];
        uVar2 = *(undefined4 *)(param_2 + 0x24c);
        param_1[0x41] = *(int *)(param_2 + 0x248);
        iVar3 = *(int *)(param_1[0x29d] + 0xc);
        *(undefined4 *)(iVar3 + 0x1c) = uVar2;
        *(undefined1 *)(iVar3 + 0x20) = *(undefined1 *)(param_2 + 0x250);
        iVar3 = FUN_00088814();
        if (iVar3 == 0) {
          return 0;
        }
        pcVar7 = "Failed to initialize AP interface";
      }
      else {
LAB_0008623e:
        pcVar7 = "Failed to create AP configuration";
      }
      FUN_000204c8(5,pcVar7);
LAB_000861c4:
      FUN_00085f74(param_1);
      return 0xffffffff;
    }
    pcVar7 = "WPA: Failed to select pairwise cipher.";
  }
  else {
    iVar3 = FUN_000c3ec8(local_11c,&local_131);
    if (iVar3 != 5) {
      FUN_000c4a28(*(undefined4 *)(param_2 + 0x24c),*(undefined1 *)(param_2 + 0x250),local_131,
                   auStack_f8);
      goto LAB_000860bc;
    }
    pcVar7 = "EDMG: Failed to get the primary channel";
  }
  uVar2 = 4;
LAB_00086032:
  FUN_000204c8(uVar2,pcVar7);
  return 0xffffffff;
}
