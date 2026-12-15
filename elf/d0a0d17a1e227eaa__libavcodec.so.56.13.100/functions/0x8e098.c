// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、memset、move、pos、org，使用字符串 "\\%1[nN]"，并访问全局量 LAB_0008e21c，根据条件分支处理。
// 名称：FUN_0008e098
// 地址：0x8e098
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e098(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint *puVar4;
  char cVar5;
  code *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *local_114;
  int local_10c;
  char local_e8 [4];
  undefined1 local_e4 [4];
  char local_e0 [4];
  undefined1 auStack_dc [4];
  undefined2 local_d8 [2];
  undefined4 local_d4;
  int local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined1 auStack_a4 [128];

  if (param_3 == (char *)0x0) {
LAB_0008e21c:
    uVar2 = 0;
    if ((code *)param_1[0xb] != (code *)0x0) {
      (*(code *)param_1[0xb])(param_2);
      uVar2 = 0;
    }
  }
  else {
    local_10c = 0;
    local_114 = (char *)0x0;
LAB_0008e0d0:
    do {
      cVar5 = *param_3;
      while( true ) {
        if (cVar5 == '\0') {
          if ((local_114 != (char *)0x0) && ((code *)*param_1 != (code *)0x0)) {
            (*(code *)*param_1)(param_2,local_114,local_10c);
          }
          goto LAB_0008e21c;
        }
        if (((local_114 != (char *)0x0) && (*param_1 != 0)) &&
           ((iVar1 = __isoc99_sscanf(param_3,"\\%1[nN]",local_e8), iVar1 == 1 ||
            ((*param_3 == '{' && (param_3[1] == '\\')))))) {
          (*(code *)*param_1)(param_2,local_114,local_10c);
          local_114 = (char *)0x0;
        }
        iVar1 = __isoc99_sscanf(param_3,"\\%1[nN]",local_e8);
        if (iVar1 == 1) {
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_2,local_e8[0] == 'N');
          }
          param_3 = param_3 + 2;
          goto LAB_0008e0d0;
        }
        if ((*param_3 == '{') && (param_3[1] == '\\')) break;
        if (local_114 == (char *)0x0) {
          local_10c = 1;
          local_114 = param_3;
        }
        else {
          local_10c = local_10c + 1;
        }
        cVar5 = param_3[1];
        param_3 = param_3 + 1;
      }
      param_3 = param_3 + 1;
      do {
        while( true ) {
          local_a8 = 0;
          local_d8[0] = 0x30;
          memset(auStack_a4,0,0x7c);
          local_d4 = 0xffffffff;
          local_cc = 0xffffffff;
          local_c8 = 0xffffffff;
          local_c4 = 0xffffffff;
          local_b0 = 0xffffffff;
          local_ac = 0xffffffff;
          piVar7 = &local_d0;
          iVar1 = __isoc99_sscanf(param_3,"\\%1[bisu]%1[01\\}]%n",local_e4,local_e0,&local_d0);
          if (1 < iVar1) {
            if (local_e0[0] == '0') {
              iVar1 = 1;
            }
            else if (local_e0[0] == '1') {
              iVar1 = 1;
            }
            else {
              iVar1 = 0;
            }
            local_d0 = iVar1 + local_d0;
            iVar1 = local_d0;
            if ((code *)param_1[2] != (code *)0x0) {
              (*(code *)param_1[2])(param_2,local_e4[0]);
              iVar1 = local_d0;
            }
            goto LAB_0008e170;
          }
          iVar1 = __isoc99_sscanf(param_3,"\\c%1[\\}]%n",auStack_dc,&local_d0,piVar7);
          if (0 < iVar1) break;
          iVar1 = __isoc99_sscanf(param_3,"\\c&H%X&%1[\\}]%n",&local_d4,auStack_dc,&local_d0);
          if (1 < iVar1) break;
          iVar1 = __isoc99_sscanf(param_3,"\\%1[1234]c%1[\\}]%n",local_d8,auStack_dc,&local_d0);
          if (1 < iVar1) break;
          puVar8 = auStack_dc;
          piVar7 = &local_d0;
          iVar1 = __isoc99_sscanf(param_3,"\\%1[1234]c&H%X&%1[\\}]%n",local_d8,&local_d4,auStack_dc,
                                  &local_d0);
          if (2 < iVar1) break;
          iVar1 = __isoc99_sscanf(param_3,"\\alpha%1[\\}]%n",auStack_dc,&local_d0,puVar8,piVar7);
          if (0 < iVar1) {
LAB_0008e32c:
            if ((code *)param_1[4] != (code *)0x0) {
              (*(code *)param_1[4])(param_2,local_c4,(byte)local_d8[0] - 0x30);
              iVar1 = local_d0;
              goto LAB_0008e170;
            }
            goto LAB_0008e2c6;
          }
          iVar1 = __isoc99_sscanf(param_3,"\\alpha&H%2X&%1[\\}]%n",&local_c4,auStack_dc,&local_d0,
                                  piVar7);
          if ((1 < iVar1) ||
             (iVar1 = __isoc99_sscanf(param_3,"\\%1[1234]a%1[\\}]%n",local_d8,auStack_dc,&local_d0,
                                      piVar7), 1 < iVar1)) goto LAB_0008e32c;
          puVar8 = auStack_dc;
          piVar7 = &local_d0;
          iVar1 = __isoc99_sscanf(param_3,"\\%1[1234]a&H%2X&%1[\\}]%n",local_d8,&local_c4,auStack_dc
                                  ,&local_d0);
          if (2 < iVar1) goto LAB_0008e32c;
          iVar1 = __isoc99_sscanf(param_3,"\\fn%1[\\}]%n",auStack_dc,&local_d0,puVar8,piVar7);
          if (0 < iVar1) {
LAB_0008e2b4:
            pcVar6 = (code *)param_1[5];
            if (pcVar6 != (code *)0x0) {
              puVar4 = (uint *)0x0;
              if ((local_a8 & 0xff) != 0) {
                puVar4 = &local_a8;
              }
LAB_0008e2c2:
              (*pcVar6)(param_2,puVar4);
            }
            goto LAB_0008e2c6;
          }
          puVar4 = &local_a8;
          piVar9 = &local_d0;
          iVar1 = __isoc99_sscanf(param_3,"\\fn%127[^\\}]%1[\\}]%n",puVar4,auStack_dc,&local_d0,
                                  piVar7);
          if (1 < iVar1) goto LAB_0008e2b4;
          iVar1 = __isoc99_sscanf(param_3,"\\fs%1[\\}]%n",auStack_dc,&local_d0,piVar9,piVar7);
          if (iVar1 < 1) {
            piVar9 = &local_d0;
            iVar1 = __isoc99_sscanf(param_3,"\\fs%u%1[\\}]%n",&local_cc,auStack_dc,&local_d0,piVar7)
            ;
            if (1 < iVar1) goto LAB_0008e370;
            iVar1 = __isoc99_sscanf(param_3,"\\a%1[\\}]%n",auStack_dc,&local_d0,piVar9);
            if (0 < iVar1) {
LAB_0008e3aa:
              if ((local_c8 != 0xffffffff) && (param_3[2] != 'n')) {
                if ((int)(local_c8 << 0x1d) < 0) {
                  iVar1 = 6;
                }
                else {
                  iVar1 = 0;
                  if ((local_c8 & 8) != 0) {
                    iVar1 = 3;
                  }
                }
                local_c8 = iVar1 + (local_c8 & 3);
              }
              if ((code *)param_1[7] == (code *)0x0) goto LAB_0008e2c6;
              (*(code *)param_1[7])(param_2,local_c8);
              iVar1 = local_d0;
              goto LAB_0008e170;
            }
            piVar7 = &local_d0;
            iVar1 = __isoc99_sscanf(param_3,"\\a%2u%1[\\}]%n",&local_c8,auStack_dc,&local_d0);
            if ((1 < iVar1) ||
               (iVar1 = __isoc99_sscanf(param_3,"\\an%1[\\}]%n",auStack_dc,&local_d0,piVar7),
               0 < iVar1)) goto LAB_0008e3aa;
            piVar7 = &local_d0;
            iVar1 = __isoc99_sscanf(param_3,"\\an%1u%1[\\}]%n",&local_c8,auStack_dc,&local_d0);
            if (1 < iVar1) goto LAB_0008e3aa;
            iVar1 = __isoc99_sscanf(param_3,"\\r%1[\\}]%n",auStack_dc,&local_d0,piVar7);
            if ((iVar1 < 1) &&
               (iVar1 = __isoc99_sscanf(param_3,"\\r%127[^\\}]%1[\\}]%n",puVar4,auStack_dc,&local_d0
                                       ), iVar1 < 2)) {
              iVar1 = __isoc99_sscanf(param_3,"\\move(%d,%d,%d,%d)%1[\\}]%n",&local_c0,&local_bc,
                                      &uStack_b8,&local_b4,auStack_dc,&local_d0);
              if (4 < iVar1) {
LAB_0008e488:
                if ((code *)param_1[9] != (code *)0x0) {
                  (*(code *)param_1[9])
                            (param_2,local_c0,local_bc,uStack_b8,local_b4,local_b0,local_ac);
                  iVar1 = local_d0;
                  goto LAB_0008e170;
                }
                goto LAB_0008e2c6;
              }
              puVar11 = &local_ac;
              puVar10 = &local_b0;
              puVar8 = auStack_dc;
              piVar7 = &local_d0;
              iVar1 = __isoc99_sscanf(param_3,"\\move(%d,%d,%d,%d,%d,%d)%1[\\}]%n",&local_c0,
                                      &local_bc,&uStack_b8,&local_b4,puVar10,puVar11,auStack_dc,
                                      &local_d0);
              if (6 < iVar1) goto LAB_0008e488;
              iVar1 = __isoc99_sscanf(param_3,"\\pos(%d,%d)%1[\\}]%n",&local_c0,&local_bc,auStack_dc
                                      ,&local_d0,puVar10,puVar11,puVar8,piVar7);
              if (2 < iVar1) {
                if ((code *)param_1[9] != (code *)0x0) {
                  (*(code *)param_1[9])
                            (param_2,local_c0,local_bc,local_c0,local_bc,0xffffffff,0xffffffff);
                  iVar1 = local_d0;
                  goto LAB_0008e170;
                }
                goto LAB_0008e2c6;
              }
              iVar1 = __isoc99_sscanf(param_3,"\\org(%d,%d)%1[\\}]%n",&local_c0,&local_bc,auStack_dc
                                      ,&local_d0,puVar10,puVar11,puVar8,piVar7);
              if (2 < iVar1) {
                if ((code *)param_1[10] != (code *)0x0) {
                  (*(code *)param_1[10])(param_2,local_c0,local_bc);
                }
                goto LAB_0008e2c6;
              }
              sVar3 = strcspn(param_3 + 1,"\\}");
              iVar1 = sVar3 + 2;
              goto LAB_0008e170;
            }
            pcVar6 = (code *)param_1[8];
            if (pcVar6 == (code *)0x0) goto LAB_0008e2c6;
            goto LAB_0008e2c2;
          }
LAB_0008e370:
          if ((code *)param_1[6] == (code *)0x0) goto LAB_0008e2c6;
          (*(code *)param_1[6])(param_2,local_cc);
          iVar1 = local_d0;
LAB_0008e170:
          param_3 = param_3 + iVar1 + -1;
          cVar5 = *param_3;
          if (cVar5 != '\\') goto LAB_0008e1e4;
        }
        if ((code *)param_1[3] == (code *)0x0) {
LAB_0008e2c6:
          iVar1 = local_d0;
          goto LAB_0008e170;
        }
        (*(code *)param_1[3])(param_2,local_d4,(byte)local_d8[0] - 0x30);
        param_3 = param_3 + local_d0 + -1;
        cVar5 = *param_3;
      } while (cVar5 == '\\');
LAB_0008e1e4:
      param_3 = param_3 + 1;
    } while (cVar5 == '}');
    uVar2 = 0xbebbb1b7;
  }
  return uVar2;
}
