// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、memset、memcpy、x、FUN_000b40f0，使用字符串 "WPS: * Credential"，并访问全局量 LAB_00078b14，根据条件分支处理。
// 名称：FUN_00078ae4
// 地址：0x78ae4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00078ae4(int *param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  undefined2 uVar13;
  int *piVar14;
  int iVar15;
  size_t __n;
  undefined4 *puVar16;
  int *__s;
  undefined4 local_60;
  undefined4 local_5c [17];

  iVar15 = *(int *)(*param_1 + 4);
  if (*(int *)(iVar15 + 0x40) == 0) {
    FUN_000204c8(2,"WPS:  * Credential");
    __s = param_1 + 0x60;
    if ((void *)param_1[0xab] == (void *)0x0) {
      memset(__s,0,0x80);
      if (((char)param_1[0xa3] == -0x80) && (*(int *)(iVar15 + 0xe4) != 0)) {
        FUN_000204c8(2,"WPS: Use backhaul STA credentials");
        memcpy(__s,(void *)(iVar15 + 0xc4),*(size_t *)(iVar15 + 0xe4));
        param_1[0x68] = *(int *)(iVar15 + 0xe4);
        param_1[0x69] = 0x80020;
        param_1[0x7c] = param_1[0xc];
        *(short *)(param_1 + 0x7d) = (short)param_1[0xd];
        if (*(void **)(iVar15 + 0xe8) == (void *)0x0) goto LAB_00078b14;
        memcpy((void *)((int)param_1 + 0x1a9),*(void **)(iVar15 + 0xe8),*(size_t *)(iVar15 + 0xec));
        iVar15 = *(int *)(iVar15 + 0xec);
LAB_00078b94:
        param_1[0x7b] = iVar15;
        goto LAB_00078b14;
      }
      iVar3 = *param_1;
      memcpy(__s,(void *)(iVar3 + 0x20),*(size_t *)(iVar3 + 0x40));
      uVar13 = *(undefined2 *)(iVar3 + 0xe8);
      param_1[0x68] = *(int *)(iVar3 + 0x40);
      FUN_000204c8(2,"WPS: Own auth types 0x%x - masked Enrollee auth types 0x%x",uVar13,
                   (short)param_1[0x5c]);
      uVar11 = (uint)*(ushort *)(param_1 + 0x5c);
      if ((int)(uVar11 << 0x1a) < 0) {
        uVar13 = 0x20;
LAB_00078bce:
        iVar3 = *param_1;
        uVar11 = (uint)*(ushort *)((int)param_1 + 0x16e);
        *(undefined2 *)(param_1 + 0x5c) = uVar13;
        uVar13 = *(undefined2 *)(iVar3 + 0xe2);
        *(short *)(param_1 + 0x69) = (short)param_1[0x5c];
        uVar6 = (uint)*(ushort *)(iVar3 + 0xe6);
        FUN_000204c8(2,
                     "WPS: Own encr types 0x%x (rsn: 0x%x, wpa: 0x%x) - masked Enrollee encr types 0x%x"
                     ,uVar13,*(undefined2 *)(iVar3 + 0xe4),uVar6,uVar11);
        piVar14 = (int *)*param_1;
        sVar1 = (short)param_1[0x5c];
        if (*piVar14 != 0) {
          if (sVar1 == 0x20) {
            uVar2 = *(ushort *)(piVar14 + 0x39);
          }
          else {
            if (sVar1 != 2) goto LAB_00078c14;
            uVar2 = *(ushort *)((int)piVar14 + 0xe6);
          }
          *(ushort *)((int)param_1 + 0x16e) = *(ushort *)((int)param_1 + 0x16e) & uVar2;
        }
LAB_00078c14:
        uVar12 = (uint)*(ushort *)((int)param_1 + 0x16e);
        if ((sVar1 == 0x20) || (sVar1 == 2)) {
          if ((int)(uVar12 << 0x1c) < 0) {
            uVar13 = 8;
          }
          else {
            if (-1 < (int)(uVar12 << 0x1d)) {
              pcVar7 = "WPS: No suitable encryption type for WPA/WPA2";
              goto LAB_00078c9a;
            }
            uVar13 = 4;
          }
LAB_00078c26:
          *(undefined2 *)((int)param_1 + 0x16e) = uVar13;
          *(undefined2 *)((int)param_1 + 0x1a6) = *(undefined2 *)((int)param_1 + 0x16e);
          param_1[0x7c] = param_1[0xc];
          *(short *)(param_1 + 0x7d) = (short)param_1[0xd];
          if (((piVar14[2] == 1) && (*piVar14 != 0)) && (*(int *)(piVar14[1] + 0x48) == 0)) {
            iVar15 = FUN_000b40f0();
            if ((iVar15 != 1) || (iVar15 = FUN_000b3ec4(local_5c,0x10), iVar15 < 0)) {
              pcVar7 = "WPS: Could not generate random PSK";
              uVar4 = 3;
              goto LAB_00078c9c;
            }
            free((void *)param_1[0x5d]);
            iVar15 = FUN_000c0726(local_5c,0x10,param_1 + 0x5e);
            param_1[0x5d] = iVar15;
            if (iVar15 == 0) goto LAB_00078c7c;
            param_1[0x5e] = param_1[0x5e] + -1;
            while ((param_1[0x5e] != 0 &&
                   (iVar3 = param_1[0x5e] + -1, *(char *)(iVar15 + iVar3) == '='))) {
              param_1[0x5e] = iVar3;
            }
            FUN_000208e8(2,"WPS: Generated passphrase");
            __n = param_1[0x5e];
            puVar8 = (undefined4 *)param_1[0x5d];
LAB_00078d02:
            memcpy((void *)((int)param_1 + 0x1a9),puVar8,__n);
            param_1[0x7b] = __n;
            goto LAB_00078b14;
          }
          if ((*(code **)(iVar15 + 0x24) != (code *)0x0) &&
             (iVar15 = (**(code **)(iVar15 + 0x24))
                                 (*(undefined4 *)(iVar15 + 0x28),param_1 + 0xc,&local_60),
             iVar15 != 0)) {
            FUN_000208a8(2,"WPS: Use PSK from wpa_psk_file",local_60,0x20);
            FUN_0001faa0(local_5c,0x41,local_60,0x20);
            puVar8 = local_5c;
            puVar16 = (undefined4 *)((int)param_1 + 0x1a9);
            do {
              uVar4 = *puVar8;
              uVar9 = puVar8[1];
              puVar8 = puVar8 + 2;
              *puVar16 = uVar4;
              puVar16[1] = uVar9;
              puVar16 = puVar16 + 2;
            } while (puVar8 != local_5c + 0x10);
LAB_00078d58:
            iVar15 = 0x40;
            goto LAB_00078b94;
          }
          iVar15 = *param_1;
          if (*(int *)(*(int *)(iVar15 + 4) + 0x5c) == 0) {
            cVar10 = '\0';
            if (param_1[0xac] != 0) {
              cVar10 = '\0';
              if (*(int *)(iVar15 + 0x118) != 0) {
                FUN_000204c8(2,"WPS: Use PSK format for Network Key",*(int *)(iVar15 + 0x118),iVar15
                             ,uVar6,uVar11);
                FUN_0001faa0(local_5c,0x41,*param_1 + 0xf8,0x20);
                puVar8 = local_5c;
                puVar16 = (undefined4 *)((int)param_1 + 0x1a9);
                do {
                  uVar4 = *puVar8;
                  uVar9 = puVar8[1];
                  puVar8 = puVar8 + 2;
                  *puVar16 = uVar4;
                  puVar16[1] = uVar9;
                  puVar16 = puVar16 + 2;
                } while (puVar8 != local_5c + 0x10);
                goto LAB_00078d58;
              }
            }
LAB_00078dac:
            if (*(int *)(iVar15 + 0xf0) != 0) {
              FUN_000204c8(2,"WPS: Use passphrase format for Network key",cVar10,
                           *(int *)(iVar15 + 0xf0),uVar6,uVar11);
              iVar15 = *param_1;
              memcpy((void *)((int)param_1 + 0x1a9),*(void **)(iVar15 + 0xf0),
                     *(size_t *)(iVar15 + 0xf4));
              iVar15 = *(int *)(iVar15 + 0xf4);
              goto LAB_00078b94;
            }
          }
          else {
            cVar10 = *(char *)(iVar15 + 0x160);
            if (cVar10 != '\0') goto LAB_00078dac;
          }
          if ((*(ushort *)(param_1 + 0x5c) & 0x22) == 0) goto LAB_00078b14;
          free((void *)param_1[0x5d]);
          param_1[0x5e] = 0x20;
          pvVar5 = malloc(0x20);
          param_1[0x5d] = (int)pvVar5;
          if (pvVar5 != (void *)0x0) {
            iVar15 = FUN_000b40f0();
            if ((iVar15 == 1) && (iVar15 = FUN_000b3ec4(param_1[0x5d],param_1[0x5e]), -1 < iVar15))
            {
              FUN_000208a8(2,"WPS: Generated per-device PSK",param_1[0x5d],param_1[0x5e]);
              FUN_0001faa0(local_5c,0x41,param_1[0x5d],param_1[0x5e]);
              puVar8 = local_5c;
              __n = param_1[0x5e] << 1;
              goto LAB_00078d02;
            }
            FUN_000204c8(3,"WPS: Could not generate random PSK");
            free((void *)param_1[0x5d]);
            param_1[0x5d] = 0;
          }
        }
        else {
          if ((int)(uVar12 << 0x1f) < 0) {
            uVar13 = 1;
            goto LAB_00078c26;
          }
          pcVar7 = "WPS: No suitable encryption type for non-WPA/WPA2 mode";
LAB_00078c9a:
          uVar4 = 2;
LAB_00078c9c:
          FUN_000204c8(uVar4,pcVar7);
        }
      }
      else {
        if ((int)(uVar11 << 0x1e) < 0) {
          uVar13 = 2;
          goto LAB_00078bce;
        }
        if ((int)(uVar11 << 0x1f) < 0) {
          uVar13 = 1;
          goto LAB_00078bce;
        }
        FUN_000204c8(2,"WPS: Unsupported auth_type 0x%x");
      }
    }
    else {
      memcpy(__s,(void *)param_1[0xab],0x80);
LAB_00078b14:
      iVar15 = FUN_00020e90(200);
      if (iVar15 != 0) {
        iVar3 = FUN_00078070(iVar15,__s);
        if (iVar3 == 0) {
          FUN_00077bbc(param_2,0x100e);
          FUN_00077bbc(param_2,*(undefined2 *)(iVar15 + 4));
          FUN_00077fc0(param_2,*(undefined4 *)(iVar15 + 8),*(undefined4 *)(iVar15 + 4));
          FUN_00020f5e(iVar15);
          goto LAB_00078ea0;
        }
        FUN_00020f5e(iVar15);
      }
    }
LAB_00078c7c:
    uVar4 = 0xffffffff;
  }
  else {
LAB_00078ea0:
    uVar4 = 0;
    if (*(int *)(*(int *)(*param_1 + 4) + 0x44) != 0) {
      FUN_000204c8(2,"WPS:  * Credential (pre-configured)");
      iVar15 = *(int *)(*(int *)(*param_1 + 4) + 0x44);
      FUN_00077fc0(param_2,*(undefined4 *)(iVar15 + 8),*(undefined4 *)(iVar15 + 4));
      uVar4 = 0;
    }
  }
  return uVar4;
}
