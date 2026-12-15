// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0009d136、FUN_000986b4、FUN_0009d232、FUN_0008a9a8，使用字符串 "Unknown error"，并访问全局量 LAB_00014c38，按多分支选择处理路径。
// 名称：FUN_00014c18
// 地址：0x14c18
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001528c) */
/* WARNING: Removing unreachable block (ram,0x00015294) */
/* WARNING: Type propagation algorithm not settling */

byte ******
FUN_00014c18(int param_1,byte *******param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *******pppppppbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *******pppppppbVar11;
  uint extraout_r2;
  uint *puVar12;
  byte bVar13;
  undefined1 uVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  byte *pbVar20;
  undefined *puVar21;
  char *pcVar22;
  uint *puVar23;
  char *pcVar24;
  byte *pbVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  uint in_fpscr;
  undefined8 uVar32;
  double dVar33;
  double dVar34;
  uint *local_2e0;
  byte *local_2d8;
  byte ******local_2d4;
  int local_2cc;
  int local_2c8;
  char *local_2c4;
  uint local_2c0;
  uint *local_2b4;
  undefined1 *local_2a8;
  byte *******local_29c;
  undefined1 auStack_298 [4];
  uint local_294;
  byte *******local_290;
  uint uStack_28c;
  byte *******local_284;
  undefined4 local_280;
  byte local_271;
  byte abStack_270 [8];
  byte local_268;
  byte abStack_267 [54];
  undefined1 local_231 [2];
  byte ******appppppbStack_22f [71];
  uint local_110 [55];

  pbVar25 = (byte *)0x0;
  local_2d4 = (byte ******)0x0;
  local_2cc = 0;
  local_29c = param_2;
LAB_00014c38:
  do {
    do {
      pcVar22 = (char *)local_29c;
      local_2d4 = (byte ******)((int)local_2d4 + (int)pbVar25);
      if (*(byte *)local_29c == 0) {
        if (param_1 != 0) {
          return local_2d4;
        }
        if (local_2cc == 0) {
          return (byte ******)0x0;
        }
        while (iVar6 = *(int *)(param_5 + local_2cc * 4), iVar6 != 0) {
          FUN_0009d136(param_4 + local_2cc * 8,iVar6,param_3);
          local_2cc = local_2cc + 1;
          if (local_2cc == 10) {
            return (byte ******)0x1;
          }
        }
        piVar15 = (int *)(param_5 + local_2cc * 4);
        do {
          if ((int *)(param_5 + 0x28) == piVar15) {
            return (byte ******)0x1;
          }
          iVar6 = *piVar15;
          piVar15 = piVar15 + 1;
        } while (iVar6 == 0);
LAB_00014dec:
        puVar1 = (undefined4 *)FUN_000986b4();
        uVar16 = 0x16;
        goto LAB_00014df2;
      }
      while( true ) {
        pppppppbVar7 = local_29c;
        if ((*(byte *)local_29c == 0) || (*(byte *)local_29c == 0x25)) break;
        local_29c = (byte *******)((int)local_29c + 1);
      }
      for (; (*(byte *)local_29c == 0x25 && (*(byte *)((int)local_29c + 1) == 0x25));
          local_29c = (byte *******)((int)local_29c + 2)) {
        pppppppbVar7 = (byte *******)((int)pppppppbVar7 + 1);
      }
      pbVar25 = (byte *)((int)pppppppbVar7 - (int)pcVar22);
      iVar6 = 0x7fffffff - (int)local_2d4;
      if (iVar6 < (int)pbVar25) goto LAB_000151ee;
      if (param_1 != 0) {
        FUN_0009d232(param_1,pcVar22,pbVar25);
      }
    } while (pbVar25 != (byte *)0x0);
    uVar27 = *(byte *)((int)local_29c + 1) - 0x30;
    if ((uVar27 < 10) && (*(byte *)((int)local_29c + 2) == 0x24)) {
      local_29c = (byte *******)((int)local_29c + 3);
      local_2cc = 1;
    }
    else {
      local_29c = (byte *******)((int)local_29c + 1);
      uVar27 = 0xffffffff;
    }
    uVar29 = 0;
    while( true ) {
      uVar10 = *(byte *)local_29c - 0x20;
      if ((0x1f < uVar10) || (-1 < (int)((0x12889U >> (uVar10 & 0xff)) << 0x1f))) break;
      local_29c = (byte *******)((int)local_29c + 1);
      uVar29 = uVar29 | 1 << (uVar10 & 0xff);
    }
    if (*(byte *)local_29c == 0x2a) {
      if ((*(byte *)((int)local_29c + 1) - 0x30 < 10) && (*(byte *)((int)local_29c + 2) == 0x24)) {
        *(undefined4 *)(param_5 + (*(byte *)((int)local_29c + 1) + 0x3fffffd0) * 4) = 10;
        local_2cc = 1;
        local_2d8 = *(byte **)(param_4 + (*(byte *)((int)local_29c + 1) + 0x1fffffd0) * 8);
        local_29c = (byte *******)((int)local_29c + 3);
      }
      else {
        if (local_2cc != 0) goto LAB_00014dec;
        if (param_1 == 0) {
          local_2d8 = (byte *)0x0;
        }
        else {
          local_2d8 = *(byte **)*param_3;
          *param_3 = (undefined4 *)*param_3 + 1;
        }
        local_29c = (byte *******)((int)local_29c + 1);
      }
      if ((int)local_2d8 < 0) {
        local_2d8 = (byte *)-(int)local_2d8;
        uVar29 = uVar29 | 0x2000;
      }
    }
    else {
      local_2d8 = (byte *)FUN_0008a9a8(&local_29c);
      if ((int)local_2d8 < 0) goto LAB_000151ee;
    }
    if (*(byte *)local_29c == 0x2e) {
      if (*(byte *)((int)local_29c + 1) == 0x2a) {
        if ((*(byte *)((int)local_29c + 2) - 0x30 < 10) && (*(byte *)((int)local_29c + 3) == 0x24))
        {
          pppppppbVar7 = local_29c + 1;
          *(undefined4 *)(param_5 + (*(byte *)((int)local_29c + 2) + 0x3fffffd0) * 4) = 10;
          pbVar20 = *(byte **)(param_4 + (*(byte *)((int)local_29c + 2) + 0x1fffffd0) * 8);
        }
        else {
          if (local_2cc != 0) goto LAB_00014dec;
          if (param_1 == 0) {
            pbVar20 = (byte *)0x0;
          }
          else {
            pbVar20 = *(byte **)*param_3;
            *param_3 = (undefined4 *)*param_3 + 1;
          }
          pppppppbVar7 = (byte *******)((int)local_29c + 2);
        }
        uVar10 = ~(uint)pbVar20 >> 0x1f;
        local_29c = pppppppbVar7;
      }
      else {
        local_29c = (byte *******)((int)local_29c + 1);
        pbVar20 = (byte *)FUN_0008a9a8(&local_29c);
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 0;
      pbVar20 = (byte *)0xffffffff;
    }
    uVar17 = 0;
    while( true ) {
      if (0x39 < *(byte *)local_29c - 0x41) goto LAB_00014dec;
      pppppppbVar7 = (byte *******)((int)local_29c + 1);
      uVar8 = (uint)(byte)"Unknown error"[uVar17 * 0x3a + (uint)*(byte *)local_29c + 5];
      local_29c = pppppppbVar7;
      if (7 < uVar8 - 1) break;
      uVar17 = uVar8;
    }
    if (uVar8 == 0) goto LAB_00014dec;
    if (uVar8 == 0x1b) {
      if (-1 < (int)uVar27) goto LAB_00014dec;
LAB_00014dc4:
      if (param_1 == 0) goto LAB_00014c38;
    }
    else {
      if (-1 < (int)uVar27) {
        *(uint *)(param_5 + uVar27 * 4) = uVar8;
        puVar1 = (undefined4 *)(param_4 + uVar27 * 8);
        local_290 = (byte *******)*puVar1;
        uStack_28c = puVar1[1];
        goto LAB_00014dc4;
      }
      if (param_1 == 0) {
        return (byte ******)0x0;
      }
      FUN_0009d136(&local_290,uVar8,param_3);
    }
    uVar27 = (uint)*(byte *)((int)local_29c + -1);
    if ((uVar17 != 0) && ((uVar27 & 0xf) == 3)) {
      uVar27 = uVar27 & 0xffffffdf;
    }
    if ((uVar29 & 0x2000) != 0) {
      uVar29 = uVar29 & 0xfffeffff;
    }
    iVar26 = 0;
    switch(uVar27) {
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
      if ((uVar10 != 0) && ((int)pbVar20 < 0)) goto LAB_000151ee;
      dVar33 = (double)CONCAT44(uStack_28c,local_290);
      local_294 = 0;
      local_2c8 = -((int)uStack_28c >> 0x1f);
      if (local_2c8 == 0) {
        if ((uVar29 & 0x800) == 0) {
          local_2c4 = "0X+0X 0X-0x+0x 0x";
          if ((uVar29 & 1) != 0) {
            local_2c4 = " 0X-0x+0x 0x";
            local_2c8 = 1;
          }
        }
        else {
          local_2c8 = 1;
          local_2c4 = "+0X 0X-0x+0x 0x";
        }
      }
      else {
        dVar33 = -dVar33;
        local_2c4 = "-0X+0X 0X-0x+0x 0x";
      }
      uVar10 = (uint)((ulonglong)dVar33 >> 0x20);
      if ((uVar10 & 0x7fffffff) < 0x7ff00000) {
        dVar33 = (double)thunk_FUN_000176d0(SUB84(dVar33,0),uVar10,&local_294);
        dVar33 = dVar33 + dVar33;
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar33 != 0.0) {
          local_294 = local_294 - 1;
        }
        uVar10 = uVar27 | 0x20;
        if (uVar10 == 0x61) {
          if ((uVar27 & 0x20) != 0) {
            local_2c4 = local_2c4 + 9;
          }
          local_2c8 = local_2c8 + 2;
          if (pbVar20 < (byte *)0xc) {
            dVar34 = 16.0;
            iVar26 = 0xc - (int)pbVar20;
            while (bVar31 = iVar26 != 0, iVar26 = iVar26 + -1, bVar31) {
              dVar34 = dVar34 * 16.0;
            }
            if (*local_2c4 == '-') {
              dVar33 = -(dVar34 + (-dVar33 - dVar34));
            }
            else {
              dVar33 = (dVar33 + dVar34) - dVar34;
            }
          }
          uVar10 = local_294;
          if ((int)local_294 < 0) {
            uVar10 = -local_294;
          }
          pbVar25 = (byte *)FUN_0009d1d8(uVar10,(int)uVar10 >> 0x1f,abStack_270);
          if (pbVar25 == abStack_270) {
            local_271 = 0x30;
            pbVar25 = &local_271;
          }
          if ((int)local_294 < 0) {
            bVar13 = 0x2d;
          }
          else {
            bVar13 = 0x2b;
          }
          pbVar25[-1] = bVar13;
          pbVar25[-2] = (byte)uVar27 + 0xf;
          pbVar2 = abStack_270;
          do {
            dVar34 = (double)VectorSignedToFloat((int)(longlong)dVar33,(byte)(in_fpscr >> 0x16) & 3)
            ;
            pbVar28 = pbVar2 + 1;
            *pbVar2 = "0123456789ABCDEFTZ"[(int)(longlong)dVar33] | (byte)uVar27 & 0x20;
            dVar33 = (dVar33 - dVar34) * 16.0;
            if ((int)pbVar28 - (int)abStack_270 == 1) {
              in_fpscr = in_fpscr & 0xfffffff;
              if (((dVar33 == 0.0) && ((int)pbVar20 < 1)) && ((uVar29 & 8) == 0)) break;
              pbVar2[1] = 0x2e;
              pbVar28 = pbVar2 + 2;
            }
            pbVar2 = pbVar28;
            in_fpscr = in_fpscr & 0xfffffff;
            pbVar28 = pbVar2;
          } while (dVar33 != 0.0);
          iVar26 = (int)abStack_270 - (int)(pbVar25 + -2);
          if ((0x7ffffffd - iVar26) - local_2c8 < (int)pbVar20) goto LAB_000151ee;
          pbVar28 = pbVar28 + -(int)abStack_270;
          if ((pbVar20 == (byte *)0x0) || ((int)pbVar20 < (int)(pbVar28 + -1))) {
            pbVar20 = pbVar28;
          }
          else {
            pbVar20 = pbVar20 + 2;
          }
          pbVar2 = pbVar20 + local_2c8 + iVar26;
          FUN_0009d246(param_1,0x20,local_2d8,pbVar2,uVar29);
          FUN_0009d232(param_1,local_2c4,local_2c8);
          FUN_0009d246(param_1,0x30,local_2d8,pbVar2,uVar29 ^ 0x10000);
          FUN_0009d232(param_1,abStack_270,pbVar28);
          FUN_0009d246(param_1,0x30,pbVar20 + -(int)pbVar28,0,0);
          FUN_0009d232(param_1,pbVar25 + -2,iVar26);
          FUN_0009d246(param_1,0x20,local_2d8,pbVar2,uVar29 ^ 0x2000);
          pbVar25 = local_2d8;
          if ((int)local_2d8 < (int)pbVar2) {
            pbVar25 = pbVar2;
          }
        }
        else {
          if ((int)pbVar20 < 0) {
            pbVar20 = (byte *)0x6;
          }
          if (dVar33 != 0.0) {
            dVar33 = dVar33 * 268435456.0;
            local_294 = local_294 - 0x1c;
          }
          local_2c0 = local_294;
          puVar18 = local_110;
          if ((int)local_294 < 0) {
            puVar18 = (uint *)(local_231 + 1);
          }
          local_2e0 = puVar18;
          do {
            uVar17 = (uint)(0.0 < dVar33) * (int)(longlong)dVar33;
            dVar34 = (double)VectorUnsignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
            *local_2e0 = uVar17;
            local_2e0 = local_2e0 + 1;
            dVar33 = (dVar33 - dVar34) * 1000000000.0;
          } while (dVar33 != 0.0);
          bVar31 = false;
          puVar23 = puVar18;
          for (; 0 < (int)local_2c0; local_2c0 = local_2c0 - uVar17) {
            uVar8 = 0;
            local_2b4 = local_2e0;
            uVar17 = local_2c0;
            if (0x1c < (int)local_2c0) {
              uVar17 = 0x1d;
            }
            while (local_2b4 = local_2b4 + -1, puVar23 <= local_2b4) {
              uVar30 = *local_2b4;
              uVar3 = uVar30 << (uVar17 & 0xff);
              iVar26 = uVar3 + uVar8;
              iVar19 = (0 << (uVar17 & 0xff) | uVar30 << (uVar17 - 0x20 & 0xff) |
                       uVar30 >> (0x20 - uVar17 & 0xff)) + (uint)CARRY4(uVar3,uVar8);
              FUN_0008f66c(iVar26,iVar19,1000000000,0);
              *local_2b4 = extraout_r2;
              uVar8 = FUN_0008f66c(iVar26,iVar19,1000000000,0);
            }
            if (uVar8 != 0) {
              puVar23[-1] = uVar8;
              puVar23 = puVar23 + -1;
            }
            puVar4 = local_2e0;
            do {
              local_2e0 = puVar4;
              if (local_2e0 <= puVar23) break;
              puVar4 = local_2e0 + -1;
            } while (local_2e0[-1] == 0);
            bVar31 = true;
          }
          if (bVar31) {
            local_294 = local_2c0;
          }
          bVar31 = false;
          iVar26 = (uint)(pbVar20 + 0x19) / 9 + 1;
          uVar17 = local_294;
          while ((int)uVar17 < 0) {
            if ((int)uVar17 < -9) {
              uVar8 = 9;
            }
            else {
              uVar8 = -uVar17;
            }
            uVar3 = 0;
            for (puVar4 = puVar23; puVar4 < local_2e0; puVar4 = puVar4 + 1) {
              uVar30 = *puVar4;
              *puVar4 = uVar3 + (uVar30 >> (uVar8 & 0xff));
              uVar3 = (1000000000 >> (uVar8 & 0xff)) * ((1 << (uVar8 & 0xff)) - 1U & uVar30);
            }
            if (*puVar23 == 0) {
              puVar23 = puVar23 + 1;
            }
            if (uVar3 != 0) {
              *local_2e0 = uVar3;
              local_2e0 = local_2e0 + 1;
            }
            uVar17 = uVar17 + uVar8;
            bVar31 = true;
            puVar4 = puVar18;
            if (uVar10 != 0x66) {
              puVar4 = puVar23;
            }
            if (iVar26 < (int)local_2e0 - (int)puVar4 >> 2) {
              local_2e0 = puVar4 + iVar26;
            }
          }
          if (bVar31) {
            local_294 = uVar17;
          }
          if (puVar23 < local_2e0) {
            uVar17 = ((int)puVar18 - (int)puVar23 >> 2) * 9;
            for (uVar8 = 10; uVar8 <= *puVar23; uVar8 = uVar8 * 10) {
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0;
          }
          if (uVar10 == 0x67) {
            iVar26 = 0;
            if (pbVar20 != (byte *)0x0) {
              iVar26 = 1;
            }
          }
          else {
            iVar26 = 0;
          }
          pbVar25 = pbVar20 + (-iVar26 - uVar17 * (uVar10 != 0x66));
          if ((int)pbVar25 < (((int)local_2e0 - (int)puVar18 >> 2) + -1) * 9) {
            iVar26 = (int)(pbVar25 + 0x2400) % 9;
            uVar8 = 10;
            puVar4 = puVar18 + (int)(pbVar25 + 0x2400) / 9 + 0x3ffffc01;
            while (iVar26 = iVar26 + 1, iVar26 != 9) {
              uVar8 = uVar8 * 10;
            }
            uVar3 = *puVar4;
            uVar30 = uVar3 - uVar8 * (uVar3 / uVar8);
            if ((uVar30 != 0) || (local_2e0 != puVar4 + 1)) {
              if ((int)(uVar3 / uVar8 << 0x1f) < 0) {
                dVar33 = 9007199254740994.0;
              }
              else if ((uVar8 == 1000000000) && (puVar23 < puVar4)) {
                dVar33 = 9007199254740992.0;
                if ((puVar4[-1] & 1) != 0) {
                  dVar33 = 9007199254740994.0;
                }
              }
              else {
                dVar33 = 9007199254740992.0;
              }
              if (uVar30 < (uint)((int)uVar8 >> 1)) {
                dVar34 = 0.5;
              }
              else if (uVar30 == (int)uVar8 >> 1) {
                dVar34 = 1.0;
                if (local_2e0 != puVar4 + 1) {
                  dVar34 = 1.5;
                }
              }
              else {
                dVar34 = 1.5;
              }
              if ((local_2c8 != 0) && (*local_2c4 == '-')) {
                dVar33 = -dVar33;
                dVar34 = -dVar34;
              }
              in_fpscr = in_fpscr & 0xfffffff;
              if (dVar33 == dVar33 + dVar34) {
                *puVar4 = uVar3 - uVar30;
              }
              else {
                *puVar4 = uVar8 + (uVar3 - uVar30);
                while (puVar12 = puVar4 + -1, 999999999 < *puVar4) {
                  *puVar4 = 0;
                  if (puVar12 < puVar23) {
                    puVar23[-1] = 0;
                    puVar23 = puVar23 + -1;
                  }
                  *puVar12 = *puVar12 + 1;
                  puVar4 = puVar12;
                }
                uVar17 = ((int)puVar18 - (int)puVar23 >> 2) * 9;
                for (uVar8 = 10; uVar8 <= *puVar23; uVar8 = uVar8 * 10) {
                  uVar17 = uVar17 + 1;
                }
              }
            }
            if (puVar4 + 1 <= local_2e0) {
              local_2e0 = puVar4 + 1;
            }
          }
          puVar4 = local_2e0;
          do {
            local_2e0 = puVar4;
            if (local_2e0 <= puVar23) break;
            puVar4 = local_2e0 + -1;
          } while (local_2e0[-1] == 0);
          if (uVar10 == 0x67) {
            if (pbVar20 == (byte *)0x0) {
              pbVar20 = (byte *)0x1;
            }
            if (((int)uVar17 < (int)pbVar20) && (-5 < (int)uVar17)) {
              uVar27 = uVar27 - 1;
              pbVar20 = pbVar20 + -(uVar17 + 1);
            }
            else {
              uVar27 = uVar27 - 2;
              pbVar20 = pbVar20 + -1;
            }
            if ((uVar29 & 8) == 0) {
              if ((puVar23 < local_2e0) && (uVar10 = local_2e0[-1], uVar10 != 0)) {
                iVar26 = 0;
                for (uVar8 = 10; uVar10 == uVar8 * (uVar10 / uVar8); uVar8 = uVar8 * 10) {
                  iVar26 = iVar26 + 1;
                }
              }
              else {
                iVar26 = 9;
              }
              iVar19 = (((int)local_2e0 - (int)puVar18 >> 2) + -1) * 9;
              if ((uVar27 | 0x20) != 0x66) {
                iVar19 = iVar19 + uVar17;
              }
              pbVar25 = (byte *)(iVar19 - iVar26 & ~(iVar19 - iVar26 >> 0x1f));
              if ((int)pbVar25 <= (int)pbVar20) {
                pbVar20 = pbVar25;
              }
            }
          }
          if (0x7ffffffd < (int)pbVar20) goto LAB_000151ee;
          uVar10 = uVar29 & 8;
          pbVar2 = pbVar20 + (uVar10 != 0 || pbVar20 != (byte *)0x0) + 1;
          if ((uVar27 | 0x20) == 0x66) {
            if (0x7fffffff - (int)pbVar2 < (int)uVar17) goto LAB_000151ee;
            if (0 < (int)uVar17) {
              pbVar2 = pbVar2 + uVar17;
            }
          }
          else {
            iVar26 = (uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f);
            puVar5 = (undefined1 *)FUN_0009d1d8(iVar26,iVar26 >> 0x1f,abStack_270);
            while ((int)(abStack_270 + -(int)puVar5) < 2) {
              puVar5 = puVar5 + -1;
              *puVar5 = 0x30;
            }
            puVar5[-2] = (char)uVar27;
            if ((int)uVar17 < 0) {
              uVar14 = 0x2d;
            }
            else {
              uVar14 = 0x2b;
            }
            puVar5[-1] = uVar14;
            local_2a8 = puVar5 + -2;
            if (0x7fffffff - (int)pbVar2 < (int)(abStack_270 + -(int)local_2a8)) goto LAB_000151ee;
            pbVar2 = pbVar2 + (int)(abStack_270 + -(int)local_2a8);
          }
          iVar26 = 0x7ffffffe;
          if (local_2c8 == 0) {
            iVar26 = 0x7fffffff;
          }
          if (iVar26 < (int)pbVar2) goto LAB_000151ee;
          pbVar2 = pbVar2 + local_2c8;
          FUN_0009d246(param_1,0x20,local_2d8,pbVar2,uVar29);
          FUN_0009d232(param_1,local_2c4,local_2c8);
          FUN_0009d246(param_1,0x30,local_2d8,pbVar2,uVar29 ^ 0x10000);
          if ((uVar27 | 0x20) == 0x66) {
            if (puVar18 <= puVar23) {
              puVar23 = puVar18;
            }
            for (puVar4 = puVar23; puVar4 <= puVar18; puVar4 = puVar4 + 1) {
              pbVar25 = (byte *)FUN_0009d1d8(*puVar4,0,abStack_267);
              if (puVar23 == puVar4) {
                if (pbVar25 == abStack_267) {
                  local_268 = 0x30;
                  pbVar25 = &local_268;
                }
              }
              else {
                pbVar28 = pbVar25;
                while (abStack_270 < pbVar28) {
                  pbVar28 = pbVar28 + -1;
                  *pbVar28 = 0x30;
                }
                if (abStack_270 <= pbVar25) {
                  pbVar25 = abStack_270;
                }
              }
              FUN_0009d232(param_1,pbVar25,abStack_267 + -(int)pbVar25);
            }
            iVar26 = (int)puVar18 + (4 - (int)puVar23);
            if ((int)puVar18 + 1U < (int)puVar23 - 3U) {
              iVar26 = 0;
            }
            puVar23 = (uint *)((int)puVar23 + iVar26);
            pbVar25 = (byte *)0x0;
            if (uVar10 != 0 || pbVar20 != (byte *)0x0) {
              FUN_0009d232(param_1,&LAB_000ac7e8_1,1);
              pbVar25 = pbVar20;
            }
            while ((puVar23 < local_2e0 && (0 < (int)pbVar25))) {
              uVar27 = *puVar23;
              puVar23 = puVar23 + 1;
              pbVar28 = (byte *)FUN_0009d1d8(uVar27,0,abStack_267);
              pbVar20 = pbVar28;
              while (abStack_270 < pbVar20) {
                pbVar20 = pbVar20 + -1;
                *pbVar20 = 0x30;
              }
              pbVar20 = pbVar25 + -9;
              if (8 < (int)pbVar25) {
                pbVar25 = (byte *)0x9;
              }
              pbVar9 = abStack_270;
              if (pbVar28 <= abStack_270) {
                pbVar9 = pbVar28;
              }
              FUN_0009d232(param_1,pbVar9,pbVar25);
              pbVar25 = pbVar20;
            }
            FUN_0009d246(param_1,0x30,pbVar25 + 9,9,0);
          }
          else {
            puVar18 = puVar23;
            if (local_2e0 <= puVar23) {
              local_2e0 = puVar23 + 1;
            }
            for (; (puVar18 < local_2e0 && (-1 < (int)pbVar20)); pbVar20 = pbVar20 + -(int)pbVar9) {
              pbVar25 = (byte *)FUN_0009d1d8(*puVar18,0,abStack_267);
              if (pbVar25 == abStack_267) {
                local_268 = 0x30;
                pbVar25 = &local_268;
              }
              if (puVar23 == puVar18) {
                FUN_0009d232(param_1,pbVar25,1);
                pbVar28 = pbVar25 + 1;
                if (uVar10 != 0 || pbVar20 != (byte *)0x0) {
                  FUN_0009d232(param_1,&LAB_000ac7e8_1,1);
                }
              }
              else {
                pbVar28 = pbVar25;
                while (abStack_270 < pbVar28) {
                  pbVar28 = pbVar28 + -1;
                  *pbVar28 = 0x30;
                }
                pbVar28 = abStack_270;
                if (pbVar25 <= abStack_270) {
                  pbVar28 = pbVar25;
                }
              }
              pbVar9 = abStack_267 + -(int)pbVar28;
              pbVar25 = pbVar20;
              if ((int)pbVar9 <= (int)pbVar20) {
                pbVar25 = pbVar9;
              }
              puVar18 = puVar18 + 1;
              FUN_0009d232(param_1,pbVar28,pbVar25);
            }
            FUN_0009d246(param_1,0x30,pbVar20 + 0x12,0x12,0);
            FUN_0009d232(param_1,local_2a8,abStack_270 + -(int)local_2a8);
          }
          FUN_0009d246(param_1,0x20,local_2d8,pbVar2,uVar29 ^ 0x2000);
          pbVar25 = local_2d8;
          if ((int)local_2d8 < (int)pbVar2) {
            pbVar25 = pbVar2;
          }
        }
      }
      else {
        in_fpscr = in_fpscr & 0xfffffff;
        puVar21 = &UNK_000c6b3f;
        if ((uVar27 & 0x20) == 0) {
          puVar21 = &UNK_000c6b43;
        }
        pbVar20 = (byte *)(local_2c8 + 3);
        FUN_0009d246(param_1,0x20,local_2d8,pbVar20,uVar29 & 0xfffeffff);
        FUN_0009d232(param_1,local_2c4,local_2c8);
        FUN_0009d232(param_1,puVar21,3);
        FUN_0009d246(param_1,0x20,local_2d8,pbVar20,uVar29 ^ 0x2000);
        pbVar25 = local_2d8;
        if ((int)local_2d8 < (int)pbVar20) {
          pbVar25 = pbVar20;
        }
      }
      break;
    default:
      pcVar24 = "-+   0X0x";
      goto LAB_00014ff0;
    case 0x43:
      pbVar20 = (byte *)0xffffffff;
      local_284 = local_290;
      local_280 = 0;
      local_290 = (byte *******)&local_284;
    case 0x53:
      pbVar2 = (byte *)0x0;
      pppppppbVar7 = local_290 + -1;
      while ((pbVar2 < pbVar20 &&
             (pppppppbVar7 = pppppppbVar7 + 1, *pppppppbVar7 != (byte ******)0x0))) {
        uVar27 = FUN_0009f1ea(auStack_298);
        if ((int)uVar27 < 0) {
          return (byte ******)0xffffffff;
        }
        if ((uint)((int)pbVar20 - (int)pbVar2) < uVar27) break;
        pbVar2 = pbVar2 + uVar27;
      }
      if ((int)pbVar2 < 0) goto LAB_000151ee;
      pbVar25 = (byte *)0x0;
      FUN_0009d246(param_1,0x20,local_2d8,pbVar2,uVar29);
      pppppppbVar7 = local_290 + -1;
      while ((pbVar25 < pbVar2 &&
             (pppppppbVar7 = pppppppbVar7 + 1, *pppppppbVar7 != (byte ******)0x0))) {
        iVar26 = FUN_0009f1ea(auStack_298);
        pbVar25 = pbVar25 + iVar26;
        if (pbVar2 < pbVar25) break;
        FUN_0009d232(param_1,auStack_298,iVar26);
      }
      FUN_0009d246(param_1,0x20,local_2d8,pbVar2,uVar29 ^ 0x2000);
      pbVar25 = local_2d8;
      if ((int)local_2d8 < (int)pbVar2) {
        pbVar25 = pbVar2;
      }
      break;
    case 0x58:
    case 0x78:
      goto switchD_00014ebe_caseD_58;
    case 99:
      pbVar2 = (byte *)0x1;
      uVar29 = uVar29 & 0xfffeffff;
      pppppppbVar7 = (byte *******)(local_231 + 1);
      pcVar24 = "-+   0X0x";
      pcVar22 = local_231;
      local_231[0] = SUB41(local_290,0);
      goto LAB_000150ac;
    case 100:
    case 0x69:
      if ((int)uStack_28c < 0) {
        bVar31 = local_290 != (byte *******)0x0;
        local_290 = (byte *******)-(int)local_290;
        iVar26 = 1;
        uStack_28c = -uStack_28c - (uint)bVar31;
        goto switchD_00014ebe_caseD_75;
      }
      if ((uVar29 & 0x800) == 0) {
        pcVar24 = "-+   0X0x";
        if ((uVar29 & 1) != 0) {
          iVar26 = 1;
          pcVar24 = "   0X0x";
        }
      }
      else {
        pcVar24 = "+   0X0x";
        iVar26 = 1;
      }
      goto LAB_0001507e;
    case 0x6d:
      puVar1 = (undefined4 *)FUN_000986b4();
      pcVar22 = (char *)FUN_000986bc(*puVar1);
      goto LAB_00015146;
    case 0x6e:
      switch(uVar17) {
      case 0:
      case 1:
      case 6:
        *local_290 = local_2d4;
        goto LAB_00014c38;
      case 2:
      case 7:
        uVar32 = VectorShiftRight(CONCAT44(local_2d4,local_2d4),0x20);
        *(undefined8 *)local_290 = uVar32;
        goto LAB_00014c38;
      case 3:
        *(short *)local_290 = (short)local_2d4;
        goto LAB_00014c38;
      case 4:
        *(byte *)local_290 = (byte)local_2d4;
        goto LAB_00014c38;
      }
      break;
    case 0x6f:
      pppppppbVar7 = (byte *******)(local_231 + 1);
      uVar27 = uStack_28c;
      for (pppppppbVar11 = local_290; pppppppbVar11 != (byte *******)0x0 || uVar27 != 0;
          pppppppbVar11 = (byte *******)((uint)pppppppbVar11 >> 3 | uVar17)) {
        uVar17 = uVar27 << 0x1d;
        pppppppbVar7 = (byte *******)((int)pppppppbVar7 + -1);
        *(byte *)pppppppbVar7 = ((byte)pppppppbVar11 & 7) + 0x30;
        uVar27 = uVar27 >> 3;
      }
      if (((uVar29 & 8) != 0) && ((int)pbVar20 <= (int)(abStack_267 + -(int)pppppppbVar7 + 0x37))) {
        pbVar20 = abStack_267 + -(int)pppppppbVar7 + 0x38;
      }
      pcVar24 = "-+   0X0x";
      goto LAB_00014fc2;
    case 0x70:
      uVar29 = uVar29 | 8;
      if (pbVar20 < (byte *)0x8) {
        pbVar20 = (byte *)0x8;
      }
      uVar27 = 0x78;
switchD_00014ebe_caseD_58:
      pppppppbVar7 = (byte *******)(local_231 + 1);
      uVar17 = uStack_28c;
      for (pppppppbVar11 = local_290; pppppppbVar11 != (byte *******)0x0 || uVar17 != 0;
          pppppppbVar11 = (byte *******)((uint)pppppppbVar11 >> 4 | uVar8)) {
        uVar8 = uVar17 << 0x1c;
        uVar17 = uVar17 >> 4;
        pppppppbVar7 = (byte *******)((int)pppppppbVar7 + -1);
        *(byte *)pppppppbVar7 =
             "0123456789ABCDEFTZ"[(uint)pppppppbVar11 & 0xf] | (byte)uVar27 & 0x20;
      }
      pcVar24 = "-+   0X0x";
      if ((uStack_28c != 0 || local_290 != (byte *******)0x0) && ((uVar29 & 8) != 0)) {
        pcVar24 = "-+   0X0x" + ((int)uVar27 >> 4);
        iVar26 = 2;
      }
LAB_00014fc2:
      if (uVar10 != 0) {
        if ((int)pbVar20 < 0) goto LAB_000151ee;
        uVar29 = uVar29 & 0xfffeffff;
      }
      pcVar22 = local_231 + 1;
      if ((local_290 == (byte *******)0x0 && uStack_28c == 0) && (pbVar20 == (byte *)0x0)) {
        pbVar2 = pbVar20;
        pppppppbVar7 = (byte *******)pcVar22;
      }
      else {
        if (local_290 == (byte *******)0x0 && uStack_28c == 0) {
          pcVar22 = (char *)appppppbStack_22f;
        }
        pbVar25 = (byte *)((int)pcVar22 - (int)pppppppbVar7);
        pcVar22 = (char *)pppppppbVar7;
        if ((int)pbVar20 < (int)pbVar25) {
          pbVar20 = pbVar25;
        }
LAB_00014ff0:
        pbVar2 = pbVar20;
        pppppppbVar7 = (byte *******)(local_231 + 1);
      }
LAB_000150ac:
      pbVar20 = (byte *)((int)pppppppbVar7 - (int)pcVar22);
      if ((int)pbVar2 < (int)pbVar20) {
        pbVar2 = pbVar20;
      }
      if (0x7fffffff - iVar26 < (int)pbVar2) goto LAB_000151ee;
      pbVar28 = pbVar2 + iVar26;
      pbVar25 = local_2d8;
      if ((int)local_2d8 < (int)pbVar28) {
        pbVar25 = pbVar28;
      }
      if (iVar6 < (int)pbVar25) goto LAB_000151ee;
      FUN_0009d246(param_1,0x20,pbVar25,pbVar28,uVar29);
      FUN_0009d232(param_1,pcVar24,iVar26);
      FUN_0009d246(param_1,0x30,pbVar25,pbVar28,uVar29 ^ 0x10000);
      FUN_0009d246(param_1,0x30,pbVar2,pbVar20,0);
      FUN_0009d232(param_1,pcVar22,pbVar20);
      FUN_0009d246(param_1,0x20,pbVar25,pbVar28,uVar29 ^ 0x2000);
      goto LAB_00014c38;
    case 0x73:
      pcVar22 = (char *)local_290;
      if (local_290 == (byte *******)0x0) {
        pcVar22 = "(null)";
      }
LAB_00015146:
      if ((int)pbVar20 < 0) {
        pbVar25 = (byte *)0x7fffffff;
      }
      else {
        pbVar25 = pbVar20;
      }
      pbVar2 = (byte *)FUN_0008ba80(pcVar22,pbVar25);
      pppppppbVar7 = (byte *******)((int)pcVar22 + (int)pbVar2);
      if ((-1 < (int)pbVar20) || (*(byte *)((int)pcVar22 + (int)pbVar2) == 0)) {
        uVar29 = uVar29 & 0xfffeffff;
        pcVar24 = "-+   0X0x";
        goto LAB_000150ac;
      }
      goto LAB_000151ee;
    case 0x75:
switchD_00014ebe_caseD_75:
      pcVar24 = "-+   0X0x";
LAB_0001507e:
      pppppppbVar7 = (byte *******)FUN_0009d1d8(local_290,uStack_28c,local_231 + 1);
      goto LAB_00014fc2;
    }
    if (iVar6 < (int)pbVar25) {
LAB_000151ee:
      puVar1 = (undefined4 *)FUN_000986b4();
      uVar16 = 0x4b;
LAB_00014df2:
      *puVar1 = uVar16;
      return (byte ******)0xffffffff;
    }
  } while( true );
}
