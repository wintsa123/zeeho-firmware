// 功能：QCA6125 补丁 0x357c6，处理第二参数从 0x2006 起的八种编号，结合配置分派，按条件释放首参数并清除占用标记。
// 名称：FUN_000fae46
// 地址：0xfae46
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x357c6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fae46(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined3 uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  ushort *puVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  code *pcVar17;
  undefined4 uVar18;
  uint uVar19;
  byte bVar20;
  int iVar21;
  bool bVar22;
  ushort auStack_68 [2];
  undefined2 uStack_64;
  ushort uStack_62;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined1 *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_1c;
  uint uStack_18;

  uStack_5c = 1;
  uVar19 = param_2 + _DAT_00035894;
  iStack_1c = param_1;
  uStack_18 = param_2;
  if ((uVar19 < 8) && (iVar14 = (*(code *)*_DAT_000358a4)(0), iVar14 != 0)) {
    iVar15 = (uVar19 & 0xff) * 2;
    cVar2 = *(char *)(_DAT_000358a8 + iVar15);
    cVar12 = *(char *)(iVar15 + _DAT_000358a8 + 1);
LAB_000358be:
    if (cVar2 == '\0') {
      (*(code *)*_DAT_00035cb8)(iVar14,uStack_18);
    }
    else {
      iVar14 = (*(code *)*_DAT_00035cac)(cVar12 + '\x01',uStack_18,iVar14);
      if (iVar14 != 0) {
        (*(code *)*_DAT_00035cb0)();
      }
    }
    (*(code *)*_DAT_00035cb4)(param_1);
    return;
  }
  if (((_DAT_000358ac <= uStack_18) && (uStack_18 <= _DAT_000358b0)) &&
     (iVar14 = (*(code *)*_DAT_000358a4)(1), iVar14 != 0)) {
    iVar15 = (uStack_18 + _DAT_000358b4 & 0xff) * 2;
    cVar2 = *(char *)(_DAT_000358b8 + iVar15);
    cVar12 = *(char *)(iVar15 + _DAT_000358b8 + 1);
    goto LAB_000358be;
  }
  iVar21 = 0;
  *_DAT_00035cbc = param_1;
  puVar9 = _DAT_00036158;
  iVar14 = _DAT_00035cf4;
  puVar6 = _DAT_00035cd0;
  puStack_54 = _DAT_00035cc4;
  iVar15 = uStack_18 - _DAT_00035cc0;
  if (uStack_18 == _DAT_00035cc0) {
    iVar15 = (*(code *)*_DAT_00036150)((code *)*_DAT_00036150,uStack_18,_DAT_00035cf0);
    if (((((~*(byte *)(iVar14 + 0x10) & 0x81) != 0) || (*(char *)(_DAT_00036124 + 2) == '\x01')) &&
        (((~*(byte *)(iVar14 + 0x10) & 0x82) != 0 && ((*(byte *)(_DAT_00036128 + 0x12) & 1) == 0))))
       && ((iVar21 = (*(code *)*_DAT_0003612c)(), iVar14 = _DAT_00036120, iVar21 == 0 ||
           (*(char *)(_DAT_00036130 + 3) != '\0')))) {
      if ((*(int *)(_DAT_00036120 + 0xc) == -1) ||
         (*(uint *)(_DAT_00036120 + 8) <= (iVar15 - *(int *)(_DAT_00036120 + 0xc) & 0xfffffffU))) {
        (*(code *)*_DAT_00036154)(0xa5,0);
      }
      *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(param_1 + 3);
      (*(code *)*puVar6)(0,uStack_18);
      goto LAB_00036896;
    }
    uVar18 = 0xc;
    pcVar17 = (code *)*puVar6;
LAB_00035f1c:
    (*pcVar17)(uVar18,uStack_18);
    goto LAB_00036896;
  }
  if ((int)_DAT_00035cc0 <= (int)uStack_18) {
    if (iVar15 == 0x12) {
      uVar19 = (*(code *)*_DAT_00036580)(*(undefined1 *)(param_1 + 3));
      if (uVar19 == 0x7f) {
LAB_00036736:
        uVar18 = 0x42;
      }
      else {
        uVar16 = (uint)*(byte *)(uVar19 * 0xe8 + *_DAT_00036584 + 0x52);
        if ((int)(uVar16 << 0x19) < 0) {
          if ((*(byte *)(param_1 + 5) < 0xf4) && (bVar13 = *(byte *)(param_1 + 4), bVar13 < 4)) {
            if (((int)(uVar16 << 0x1a) < 0) && (bVar13 != 3)) goto LAB_0003674c;
            if ((*(byte *)(param_1 + 5) != 0) || (bVar13 == 3)) {
              uVar18 = (*(code *)*_DAT_00036588)(uVar19 & 0xff,bVar13,param_1 + 6);
              goto LAB_000361f8;
            }
          }
          uVar18 = 0x12;
        }
        else {
LAB_0003674c:
          uVar18 = 0xc;
        }
      }
LAB_000361f8:
      (*(code *)*puVar6)(uVar18,uStack_18);
      goto LAB_00036896;
    }
    if (iVar15 < 0x13) {
      if (iVar15 != 10) {
        if (iVar15 < 0xb) {
          if (iVar15 == 4) {
            bVar13 = 1;
            iVar14 = (*(code *)*_DAT_00036158)();
            if ((*(byte *)(iVar14 + 1) & 1) != 0) {
              bVar13 = 3;
            }
            iVar14 = (*(code *)*puVar9)();
            pbVar10 = _DAT_0003616c;
            puVar6 = _DAT_00036168;
            if ((int)((uint)*(byte *)(iVar14 + 1) << 0x1c) < 0) {
              bVar13 = bVar13 | 4;
            }
            bVar1 = *(byte *)(param_1 + 3);
            if ((((bVar1 & 1) == 0) && ((*(byte *)(param_1 + 4) & 7) == 0)) ||
               ((-1 < (int)((uint)bVar1 << 0x1e) && ((*(byte *)(param_1 + 5) & 7) == 0)))) {
              iVar14 = (*(code *)*_DAT_00036168)(1,uStack_18,0x12);
            }
            else {
              bVar20 = bVar13;
              if ((bVar1 & 1) == 0) {
                bVar20 = bVar13 & *(byte *)(param_1 + 4);
              }
              if (-1 < (int)((uint)bVar1 << 0x1e)) {
                bVar13 = bVar13 & *(byte *)(param_1 + 5);
              }
              if ((bVar20 == 0) || (bVar13 == 0)) {
                iVar14 = (*(code *)*_DAT_00036168)(1,uStack_18,0x11);
              }
              else {
                *_DAT_0003616c = bVar20;
                pbVar10[1] = bVar13;
                iVar14 = (*(code *)*puVar6)(1,uStack_18,0);
              }
            }
            if (iVar14 != 0) {
              (*(code *)*_DAT_00036170)();
            }
            goto LAB_00036896;
          }
          if (iVar15 == 5) {
            uVar19 = 1;
            iVar14 = (*(code *)*_DAT_00036158)();
            if ((*(byte *)(iVar14 + 1) & 1) != 0) {
              uVar19 = 3;
            }
            iVar14 = (*(code *)*puVar9)();
            if ((int)((uint)*(byte *)(iVar14 + 1) << 0x1c) < 0) {
              uVar19 = uVar19 | 4;
            }
            bVar13 = *(byte *)(param_1 + 5);
            uVar16 = (uint)bVar13;
            uStack_5c = uVar19;
            if ((((bVar13 & 1) != 0) || (*(char *)(param_1 + 6) != '\0')) &&
               (((int)(uVar16 << 0x1e) < 0 || (*(char *)(param_1 + 7) != '\0')))) {
              if ((((bVar13 & 1) != 0) || (((uint)*(byte *)(param_1 + 6) & ~uVar19) == 0)) &&
                 (((int)(uVar16 << 0x1e) < 0 || (((uint)*(byte *)(param_1 + 7) & ~uVar19) == 0)))) {
                if ((bVar13 & 1) == 0) {
                  uStack_5c = *(byte *)(param_1 + 6) & uVar19;
                }
                if (-1 < (int)(uVar16 << 0x1e)) {
                  uVar19 = uVar19 & *(byte *)(param_1 + 7);
                }
                if ((uStack_5c != 0) && (uVar19 != 0)) {
                  uVar16 = *(ushort *)(param_1 + 3) & 0xfff;
                  auStack_68[0] = (ushort)uVar16;
                  if (uVar16 < 0x17) {
                    iVar14 = *(int *)(_DAT_00036160 + uVar16 * 8);
                    if (((iVar14 != 0) && (*(char *)(uVar16 * 8 + _DAT_00036160 + 4) == '\x03')) &&
                       (*(char *)(iVar14 + 0x1e6) == '\x0e')) {
                      if ((int)((uint)*(ushort *)(iVar14 + 0x3c) << 0x19) < 0) {
                        iVar21 = 0x3a;
                      }
                      else {
                        (*(code *)*_DAT_00036164)(0x86,iVar14,param_1);
                        *(char *)(iVar14 + 0x2c0) = (char)uStack_5c;
                        *(char *)(iVar14 + 0x2c1) = (char)uVar19;
                        uStack_5c = CONCAT22(uStack_5c._2_2_,*(ushort *)(param_1 + 8));
                        if ((*(ushort *)(param_1 + 8) & 3) == 2) {
                          *(undefined1 *)(iVar14 + 0x27f) = 2;
                        }
                        else {
                          *(undefined1 *)(iVar14 + 0x27f) = 1;
                        }
                        *(ushort *)(iVar14 + 0x3c) = *(ushort *)(iVar14 + 0x3c) | 0x40;
                      }
                      (*(code *)*_DAT_0003615c)(iVar21,uStack_18);
                      goto LAB_00036896;
                    }
                  }
                  (*(code *)*_DAT_0003615c)(2,uStack_18);
                  goto LAB_00036896;
                }
              }
              (*(code *)*_DAT_0003615c)(0x11,uStack_18);
              goto LAB_00036896;
            }
            uVar18 = 0x12;
            pcVar17 = (code *)*_DAT_0003615c;
            goto LAB_00035f1c;
          }
          if (iVar15 == 8) {
            iVar14 = (*(code *)*_DAT_0003658c)(1);
            if (iVar14 == 0) {
              uVar19 = (*(code *)*_DAT_00036580)(*(undefined1 *)(param_1 + 3));
              if (uVar19 == 0x7f) {
                iVar14 = 0x42;
              }
              else {
                iVar14 = uVar19 * 0xe8 + *_DAT_00036584;
                if (((int)((uint)*(byte *)(iVar14 + 0x44) << 0x18) < 0) &&
                   (((cVar12 = *(char *)(iVar14 + 0x45), cVar12 == '\0' || (cVar12 == '\x01')) ||
                    ((cVar12 == '\x04' || ((cVar12 == '\x05' || (cVar12 == '\x06')))))))) {
                  iVar14 = 0xc;
                }
                else {
                  iVar14 = (*(code *)*_DAT_000365b4)(uVar19 & 0xff,param_1 + 4);
                }
              }
            }
            (*(code *)*puVar6)(iVar14,_DAT_000365b8);
            goto LAB_00036896;
          }
        }
        else {
          if (iVar15 == 0xf) {
            iVar14 = (*(code *)*_DAT_0003658c)(1);
            if (iVar14 == 0) {
              iVar15 = (*(code *)*_DAT_00036580)(*(undefined1 *)(param_1 + 3));
              if (iVar15 == 0x7f) {
                iVar14 = 0x42;
              }
              else {
                iVar15 = iVar15 * 0xe8 + *_DAT_00036584;
                if (((int)((uint)*(byte *)(iVar15 + 0x44) << 0x18) < 0) ||
                   ((int)((uint)*(byte *)(iVar15 + 0x52) << 0x1a) < 0)) {
                  iVar14 = 0xc;
                }
                else {
                  FUN_000fa86e();
                }
              }
            }
            (*(code *)*puVar6)(iVar14,_DAT_000365bc);
            goto LAB_00036896;
          }
          if (iVar15 == 0x10) {
            iVar14 = (*(code *)*_DAT_0003658c)(1);
            if (iVar14 == 0) {
              iVar15 = (*(code *)*_DAT_000365c0)();
              if (iVar15 == 0) {
                if (*(byte *)(_DAT_000365c4 + 8) != 0) {
                  uVar19 = 0;
                  do {
                    if ((int)((uint)*(byte *)(uVar19 * 0xe8 + *_DAT_00036584 + 0x52) << 0x1a) < 0)
                    goto LAB_00036438;
                    uVar19 = uVar19 + 1 & 0xff;
                  } while (uVar19 < *(byte *)(_DAT_000365c4 + 8));
                }
                (*(code *)*_DAT_000365c8)();
              }
              else {
LAB_00036438:
                iVar14 = 0xc;
              }
            }
            (*(code *)*puVar6)(iVar14,_DAT_000365cc);
            goto LAB_00036896;
          }
        }
        goto LAB_0003688e;
      }
      iVar14 = (*(code *)*_DAT_0003658c)(1);
      if (iVar14 == 0) {
        uVar19 = (uint)*(byte *)(param_1 + 6);
        cVar12 = *(char *)(param_1 + 4);
        (*(code *)*_DAT_00036580)(*(undefined1 *)(param_1 + 3));
        uStack_50 = (*(code *)*_DAT_00036580)(*(undefined1 *)(param_1 + 3));
        if (uStack_50 == 0x7f) {
          iVar14 = 0x42;
        }
        else if (*(ushort *)(_DAT_000365a0 + 0x1c) < uVar19) {
          iVar14 = 7;
        }
        else {
          iVar14 = uStack_50 * 0xe8 + *_DAT_00036584;
          if ((*(byte *)(iVar14 + 0x4e) < 2) || (uVar19 <= *(ushort *)(_DAT_000365a4 + 4))) {
            if (((int)((uint)*(byte *)(iVar14 + 0x44) << 0x18) < 0) &&
               ((cVar12 != '\x03' && (cVar12 != '\x04')))) {
              iVar14 = 0xc;
              goto LAB_00036356;
            }
            cVar2 = *(char *)(iVar14 + 0x45);
            if ((((((cVar2 == '\0') || (cVar2 == '\x02')) || (cVar2 == '\x03')) ||
                 ((cVar2 == '\x05' || (cVar2 == '\x06')))) || (cVar2 == '\a')) ||
               ((cVar2 == '\b' || (uVar19 == 0)))) {
              if ((int)((uint)*(ushort *)(iVar14 + 0x50) << 0x1b) < 0) {
                if ((cVar12 == '\x03') && (uVar19 < 0x20)) {
LAB_000362fe:
                  if ((uVar19 != 0) || ((cVar12 == '\x03' || (cVar12 == '\x04'))))
                  goto LAB_0003631e;
                }
              }
              else {
                if (cVar12 != '\x04') goto LAB_000362fe;
                if (((-1 < (int)((uint)*(byte *)(iVar14 + 0x44) << 0x18)) ||
                    (*(short *)(iVar14 + 0x30) == 0)) || (uVar19 != 0)) goto LAB_0003633a;
LAB_0003631e:
                if ((-1 < (int)((uint)*(byte *)(iVar14 + 0x44) << 0x18)) ||
                   (((cVar2 != '\x05' && (cVar2 != '\x06')) ||
                    (iVar14 = FUN_00116896(*(undefined1 *)(iVar14 + 0x59)),
                    uVar19 <= 0xffU - iVar14)))) {
                  iVar14 = (*(code *)*_DAT_000365a8)(uStack_50 & 0xff,cVar12,param_1 + 7,uVar19);
                  (*(code *)*_DAT_000365ac)();
                  goto LAB_00036356;
                }
              }
            }
          }
LAB_0003633a:
          iVar14 = 0x12;
        }
      }
LAB_00036356:
      (*(code *)*puVar6)(iVar14,_DAT_000365b0);
      goto LAB_00036896;
    }
    if (iVar15 == 0x16) {
      iVar15 = (*(code *)*_DAT_0003658c)(1);
      uVar18 = _DAT_00036590;
      if (iVar15 == 0) {
        if (((*(byte *)(param_1 + 0xc) & 5) == 0) || (*(byte *)(param_1 + 0xc) >> 3 != 0)) {
          iVar15 = 0x11;
        }
        else if (((~*(byte *)(iVar14 + 0x10) & 0x82) == 0) ||
                (iVar14 = (*(code *)*_DAT_00036594)(),
                -1 < (int)((uint)*(byte *)(iVar14 + 4) << 0x19))) {
          iVar15 = 0xc;
        }
        else {
          iVar14 = FUN_000fad34(param_1);
          if (iVar14 == 0) {
            iVar15 = 0x12;
          }
          else {
            iVar15 = (*(code *)*_DAT_00036598)(uVar18,param_1);
          }
        }
      }
      (*(code *)*_DAT_0003659c)(iVar15,uVar18);
      goto LAB_00036896;
    }
    if (0x16 < iVar15) {
      if (iVar15 == 0x18) {
        (*(code *)*_DAT_0003657c)(param_1);
        goto LAB_00036896;
      }
      if (((iVar15 == 0x21) && (*(char *)(_DAT_00036a44 + 6) != '\0')) &&
         (((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x81) == 0 &&
            (*(char *)(_DAT_000369e8 + 2) != '\x01')) ||
           (((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x82) == 0 ||
            ((*(byte *)(_DAT_00036a48 + 0x12) & 1) != 0)))) ||
          ((iVar14 = (*(code *)*_DAT_000369f0)(), iVar14 != 0 &&
           (*(char *)(_DAT_000369e4 + 3) == '\0')))))) {
        (*(code *)*puVar6)(0xc,_DAT_00036a4c);
        goto LAB_00036896;
      }
LAB_0003688e:
      func_0x00055bcc(param_1,uStack_18);
      goto LAB_00036896;
    }
    if (iVar15 == 0x13) {
      iVar14 = (*(code *)*_DAT_00036a1c)(*(undefined1 *)(param_1 + 4));
      if (iVar14 != 0x7f) {
        if ((*(char *)(param_1 + 3) != '\x01') ||
           (-1 < (int)((uint)*(byte *)(iVar14 * 0xe8 + *_DAT_00036a00 + 0x52) << 0x1d))) {
          uVar18 = (*(code *)*_DAT_00036a20)();
          goto LAB_000361f8;
        }
        goto LAB_0003674c;
      }
      goto LAB_00036736;
    }
    if (iVar15 != 0x14) {
      if (iVar15 == 0x15) {
        iVar14 = (*(code *)*_DAT_0003658c)(1);
        if (iVar14 == 0) {
          bVar22 = *(char *)(param_1 + 3) == '\x01';
          uStack_64 = CONCAT11(*(char *)(param_1 + 4),bVar22);
          uStack_62 = *(ushort *)(param_1 + 5);
          uVar5 = *(ushort *)(param_1 + 7);
          uStack_60 = CONCAT22(uStack_60._2_2_,uVar5);
          if (*(char *)(param_1 + 4) == '\x02') {
            if (uVar5 == 0) {
              iVar14 = 0x12;
            }
            if (uStack_62 == 0) {
              uStack_64 = CONCAT11(1,bVar22);
            }
          }
          if ((uVar5 != 0) && ((uint)uVar5 << 7 <= (uint)uStack_62)) {
            iVar14 = 0x12;
          }
          if (((*(char *)(_DAT_000365d0 + 8) == '\x01') || (*(char *)(_DAT_000365d0 + 8) == '\x03'))
             && (iVar15 = func_0x000555d8(_DAT_000365d8,_DAT_000365d4,6), iVar15 == 0)) {
            iVar14 = 0x12;
          }
          else {
            puVar9 = _DAT_000365dc;
            if (iVar14 == 0) {
              (*(code *)*_DAT_000365dc)(0x1a,0);
              (*(code *)*puVar9)(0x1b,0);
              FUN_000fac0a(&uStack_64);
              puVar11 = _DAT_000365e0;
              *_DAT_000365e0 = uStack_64;
              puVar11[1] = uStack_62;
              puVar11[2] = (ushort)uStack_60;
            }
          }
        }
        (*(code *)*puVar6)(iVar14,_DAT_000365e4);
        goto LAB_00036896;
      }
      goto LAB_0003688e;
    }
    iVar21 = (*(code *)*_DAT_00035d10)(1);
    if (iVar21 == 0) {
      bVar13 = *(byte *)(param_1 + 5);
      if (((bVar13 & 5) == 0) || ((bVar13 & 0xfa) != 0)) {
        iVar21 = 0x11;
      }
      else {
        uVar19 = bVar13 & 0xfd;
        iStack_40 = _DAT_00035d28;
        if ((bVar13 & 0xfd) == 0) {
          iVar21 = 0x12;
LAB_00035b84:
          uStack_5c._2_2_ = 0;
        }
        else {
          uVar16 = 1;
          uStack_44 = uVar19;
          iVar14 = (*(code *)*_DAT_00035d2c)();
          if ((*(byte *)(iVar14 + 1) & 1) != 0) {
            uVar16 = 3;
          }
          iVar14 = (*(code *)*_DAT_00035d2c)();
          if ((int)((uint)*(byte *)(iVar14 + 1) << 0x1c) < 0) {
            uVar16 = uVar16 | 4;
          }
          uVar19 = uVar16 & uStack_44;
          if (uVar19 == 0) {
            iVar21 = 0x11;
            goto LAB_00035b84;
          }
          uStack_5c._2_2_ = 0;
          if (uVar19 == 4) {
            bVar13 = *(byte *)(iStack_40 + 0x1d) & 3;
            if (bVar13 == 1) {
              iVar14 = 2;
            }
            else if (bVar13 == 2) {
              iVar14 = 1;
            }
            else {
              iVar14 = 0;
            }
            uStack_5c = (uint)*(byte *)(_DAT_00035d30 + iVar14) << 0x18;
          }
        }
        *_DAT_00035cec = (char)uVar19;
        uVar4 = CONCAT21(uStack_5c._2_2_,*(undefined1 *)(param_1 + 3));
        uStack_5c._0_3_ = CONCAT12(*(undefined1 *)(param_1 + 4),(short)uVar4 << 8);
        uStack_58 = (uint)*(byte *)(param_1 + 6);
        uStack_5c = CONCAT31(uStack_5c._1_3_,*(byte *)(param_1 + 6));
        uStack_60 = *(uint *)(param_1 + 7);
        func_0x00020c80(_DAT_00035d14,0x48);
        *(uint *)(puStack_54 + 0xc) = uStack_58;
        *(uint *)(puStack_54 + 8) = (uint)uStack_60._2_2_;
        *(uint *)(puStack_54 + 4) = uStack_60 & 0xffff;
        *puStack_54 = uStack_5c._3_1_;
        *(int *)(_DAT_00035d14 + 4) = *(int *)(_DAT_00035d14 + 4) + 1;
        puVar8 = _DAT_00035d34;
        if ((((byte)uStack_5c < 2) && (uStack_60._2_2_ <= (ushort)uStack_60)) &&
           (3 < uStack_60._2_2_)) {
          if ((iVar21 == 0) && (uVar19 == 5)) {
            uStack_64 = *(ushort *)(param_1 + 0xc);
            uStack_58 = CONCAT22(uStack_58._2_2_,*(ushort *)(param_1 + 0xe));
            if (*(byte *)(param_1 + 0xb) < 2) {
              uVar19 = (uint)*(ushort *)(param_1 + 0xe);
              if ((uVar19 <= uStack_64) && (3 < uVar19)) {
                bVar13 = *(byte *)(iStack_40 + 0x1d) & 3;
                if (bVar13 == 1) {
                  iVar14 = 2;
                }
                else if (bVar13 == 2) {
                  iVar14 = 1;
                }
                else {
                  iVar14 = 0;
                }
                uVar3 = *(undefined1 *)(_DAT_00035d30 + iVar14);
                *(uint *)(_DAT_00035d34 + 0xc) = (uint)*(byte *)(param_1 + 0xb);
                *(uint *)(puVar8 + 8) = uVar19;
                *(uint *)(puVar8 + 4) = (uint)uStack_64;
                *puVar8 = uVar3;
                *(int *)(_DAT_00035d14 + 4) = *(int *)(_DAT_00035d14 + 4) + 1;
                goto LAB_00035c70;
              }
            }
            goto LAB_00035c06;
          }
        }
        else {
LAB_00035c06:
          iVar21 = 0x12;
        }
LAB_00035c70:
        *_DAT_00035cc8 = *_DAT_00035cec;
        FUN_000f9d7e(_DAT_00035d14);
        uStack_60 = CONCAT22((short)*(undefined4 *)(_DAT_00035d14 + 0xc),
                             (short)*(undefined4 *)(_DAT_00035d14 + 8));
        if (iVar21 == 0) {
          iVar21 = (*(code *)*_DAT_00035ccc)(&uStack_60);
        }
      }
    }
LAB_00035ca2:
    (*(code *)*puVar6)(iVar21,uStack_18);
    goto LAB_00036896;
  }
  if (uStack_18 == _DAT_00035cf8) {
LAB_00036088:
    uVar19 = *(ushort *)(param_1 + 3) & 0xfff;
    auStack_68[0] = (ushort)uVar19;
    if (uVar19 < 0x17) {
      iVar14 = *(int *)(_DAT_00036160 + uVar19 * 8);
      if (((iVar14 == 0) || (*(char *)(uVar19 * 8 + _DAT_00036160 + 4) != '\x03')) ||
         (*(char *)(iVar14 + 0x1e6) != '\x0e')) goto LAB_000360bc;
      iVar15 = (*(code *)*_DAT_00036178)(uStack_18,param_1);
      if (iVar15 == 0) {
        uVar18 = 0x12;
      }
      else if ((int)((uint)*(ushort *)(iVar14 + 0x3c) << 0x1a) < 0) {
        if (uStack_18 == _DAT_0003617c) {
          uVar18 = (*(code *)*_DAT_00036180)(0x82);
        }
        else {
          uVar18 = (*(code *)*_DAT_00036180)(0x83,iVar14,param_1);
        }
      }
      else {
        uVar18 = 0xc;
      }
      *(ushort *)(iVar14 + 0x3c) = *(ushort *)(iVar14 + 0x3c) & 0xffdf;
    }
    else {
LAB_000360bc:
      uVar18 = 2;
    }
    iVar14 = (*(code *)*_DAT_00036174)(3,uStack_18,uVar18,auStack_68[0]);
joined_r0x00035b1c:
    if (iVar14 != 0) {
      (*(code *)*_DAT_00036170)();
    }
  }
  else {
    if ((int)uStack_18 < (int)_DAT_00035cf8) {
      iVar15 = uStack_18 - _DAT_00035d00;
      uStack_5c = _DAT_00035d04;
      if (uStack_18 == _DAT_00035d00) {
        if ((((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x81) == 0) &&
              (*(char *)(_DAT_000369e8 + 2) != '\x01')) &&
             ((*(byte *)(_DAT_00035cf4 + 0x1e) & 1) != 0)) ||
            (((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x82) == 0 &&
             ((*(byte *)(_DAT_00035d04 + 10) & 1) != 0)))) ||
           ((iVar14 = *(char *)(_DAT_000369e4 + 1) * 0xe8 + *_DAT_00036a00,
            (int)((uint)*(byte *)(iVar14 + 0x44) << 0x18) < 0 &&
            ((*(byte *)(iVar14 + 0x4c) & 3) != 0)))) goto LAB_0003679c;
        (*(code *)*_DAT_00036a24)(_DAT_00036a04);
        iVar14 = 0;
        uVar18 = _DAT_00036a28;
LAB_000367ac:
        FUN_00116458(iVar14,uVar18);
      }
      else {
        if ((int)uStack_18 <= (int)_DAT_00035d00) {
          iVar14 = uStack_18 + _DAT_00035d08;
          if (iVar14 == 0) {
            if ((*(char *)(_DAT_000369e4 + 3) == '\0') &&
               ((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x81) == 0 &&
                 (*(char *)(_DAT_000369e8 + 2) != '\x01')) ||
                (((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x82) == 0 ||
                 (((int)((uint)*_DAT_000369ec << 0x1e) < 0 &&
                  (iVar14 = (*(code *)*_DAT_000369f0)(), iVar14 != 0)))))))) {
              iVar21 = 0xc;
            }
            else {
              func_0x000556ec(_DAT_000369f4,param_1 + 3);
              if ((*_DAT_000369ec & 1) == 0) {
                iVar21 = (*(code *)*_DAT_000369f8)(*(undefined1 *)(_DAT_000369e4 + 1),param_1 + 3);
              }
            }
            (*(code *)*puVar6)(iVar21,_DAT_000369fc);
            goto LAB_00036896;
          }
          if (iVar14 != 6) {
            if (iVar14 == 7) {
              iVar14 = (*(code *)*_DAT_00036594)();
              if (-1 < (int)((uint)*(byte *)(iVar14 + 4) << 0x19)) goto LAB_0003679c;
              if (((*(char *)(_DAT_000365d0 + 8) == '\x01') ||
                  (*(char *)(_DAT_000365d0 + 8) == '\x03')) &&
                 (iVar14 = func_0x000555d8(_DAT_000365d8,_DAT_000365d4,6), iVar14 == 0)) {
                iVar21 = 0x12;
              }
              else {
                iVar21 = (*(code *)*_DAT_0003658c)(0);
                if (iVar21 == 0) {
                  uStack_60._0_2_ =
                       CONCAT11(*(undefined1 *)(param_1 + 4),*(char *)(param_1 + 3) == '\x01');
                  uStack_60 = (uint)(ushort)uStack_60;
                  uStack_5c = uStack_5c & 0xffff0000;
                  FUN_000fac0a(&uStack_60);
                }
              }
              goto LAB_000364ae;
            }
            goto LAB_0003688e;
          }
          uStack_50 = 0;
          uStack_4c = 0;
          *_DAT_00035cec = 1;
          iVar14 = (*(code *)*_DAT_00035d10)(0);
          if (iVar14 == 0) {
            bVar13 = *(byte *)(param_1 + 3);
            uStack_50 = *(uint *)(param_1 + 4);
            uStack_4c = (uint)CONCAT12(*(undefined1 *)(param_1 + 9),
                                       CONCAT11(*(undefined1 *)(param_1 + 8),bVar13));
            uStack_60 = 0;
            if (bVar13 < 2) {
              uVar19 = uStack_50 >> 0x10;
              uStack_48 = uStack_50 & 0xffff;
              if ((uVar19 <= uStack_48) && (3 < uVar19)) {
                func_0x00020c80(_DAT_00035d14,0x48);
                *(uint *)(puStack_54 + 8) = uVar19;
                *(uint *)(puStack_54 + 0xc) = (uint)bVar13;
                *(uint *)(puStack_54 + 4) = uStack_48;
                iVar14 = _DAT_00035d14;
                *puStack_54 = (char)uStack_60;
                *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                FUN_000f9d7e(iVar14);
                puVar7 = _DAT_00035d18;
                uVar19 = 0;
                bVar22 = (bool)isCurrentModePrivileged();
                if (bVar22) {
                  uVar19 = isIRQinterruptsEnabled();
                }
                *_DAT_00035d18 = *_DAT_00035d18 << 1 | uVar19;
                disableIRQinterrupts();
                *_DAT_00035cc8 = *_DAT_00035cec;
                FUN_000f9f26();
                bVar22 = (bool)isCurrentModePrivileged();
                if (bVar22) {
                  enableIRQinterrupts((*puVar7 & 1) == 1);
                }
                *puVar7 = *puVar7 >> 1;
                uStack_50 = CONCAT22((short)*(undefined4 *)(iVar14 + 0xc),
                                     (short)*(undefined4 *)(iVar14 + 8));
                iVar14 = (*(code *)*_DAT_00035ccc)(&uStack_50);
                goto LAB_00035aa6;
              }
            }
            iVar14 = 0x12;
          }
LAB_00035aa6:
          (*(code *)*puVar6)(iVar14,_DAT_00035d1c);
          goto LAB_00036896;
        }
        if (iVar15 == 1) {
          if (*(char *)(param_1 + 3) == -1) {
            func_0x000556ec(param_1 + 4,_DAT_00035d0c);
          }
          if ((((((~*(byte *)(iVar14 + 0x10) & 0x81) == 0) &&
                (*(char *)(_DAT_000369e8 + 2) != '\x01')) && ((*(byte *)(iVar14 + 0x1e) & 1) != 0))
              || (((~*(byte *)(iVar14 + 0x10) & 0x82) == 0 && ((*(byte *)(uStack_5c + 10) & 1) != 0)
                  ))) ||
             ((iVar14 = *(char *)(_DAT_000369e4 + 1) * 0xe8 + *_DAT_00036a00,
              (int)((uint)*(byte *)(iVar14 + 0x44) << 0x18) < 0 &&
              ((*(byte *)(iVar14 + 0x4c) & 3) != 0)))) {
LAB_0003679c:
            iVar21 = 0xc;
          }
          else {
            iVar14 = (*(code *)*_DAT_00036a08)
                               (_DAT_00036a04,param_1 + 4,*(undefined1 *)(param_1 + 3));
            if (iVar14 == 0xff) {
              iVar14 = (*(code *)*_DAT_00036a0c)
                                 (_DAT_00036a04,param_1 + 4,*(undefined1 *)(param_1 + 3));
              if (iVar14 == 0xff) {
                iVar21 = 7;
              }
              else {
                FUN_00116458(iVar14,_DAT_00036a10);
              }
            }
            else {
              iVar21 = 0x17;
            }
          }
        }
        else {
          if (iVar15 != 2) {
            if (iVar15 == 3) {
              uVar19 = *(ushort *)(param_1 + 3) & 0xfff;
              auStack_68[0] = (ushort)uVar19;
              if ((uVar19 <= _DAT_00036a2c) && (uVar19 < 0x17)) {
                iVar14 = *(int *)(_DAT_00036a30 + uVar19 * 8);
                if ((iVar14 != 0) &&
                   (((*(char *)(uVar19 * 8 + _DAT_00036a30 + 4) == '\x03' &&
                     (*(char *)(iVar14 + 0x1e6) == '\x0e')) &&
                    ((*(ushort *)(iVar14 + 0x3c) & 1) == 0)))) {
                  *(undefined1 *)(iVar14 + 0x274) = *(undefined1 *)(param_1 + 0xd);
                  *(undefined1 *)(iVar14 + 0x275) = *(undefined1 *)(param_1 + 0xe);
                  *(undefined1 *)(iVar14 + 0x276) = *(undefined1 *)(param_1 + 0xf);
                  *(undefined1 *)(iVar14 + 0x277) = *(undefined1 *)(param_1 + 0x10);
                }
              }
            }
            goto LAB_0003688e;
          }
          if (*(char *)(param_1 + 3) == -1) {
            func_0x000556ec(param_1 + 4,_DAT_00035d0c);
          }
          if ((((((~*(byte *)(iVar14 + 0x10) & 0x81) == 0) &&
                (*(char *)(_DAT_000369e8 + 2) != '\x01')) && ((*(byte *)(iVar14 + 0x1e) & 1) != 0))
              || (((~*(byte *)(iVar14 + 0x10) & 0x82) == 0 && ((*(byte *)(uStack_5c + 10) & 1) != 0)
                  ))) ||
             ((iVar14 = *(char *)(_DAT_000369e4 + 1) * 0xe8 + *_DAT_00036a00,
              (int)((uint)*(byte *)(iVar14 + 0x44) << 0x18) < 0 &&
              ((*(byte *)(iVar14 + 0x4c) & 3) != 0)))) goto LAB_0003679c;
          iVar14 = (*(code *)*_DAT_00036a14)(_DAT_00036a04,param_1 + 4,*(undefined1 *)(param_1 + 3))
          ;
          if (iVar14 != 0xff) {
            uVar18 = _DAT_00036a18;
            goto LAB_000367ac;
          }
        }
      }
LAB_000364ae:
      (*(code *)*puVar6)(iVar21,uStack_18);
      goto LAB_00036896;
    }
    switch(uStack_18 - _DAT_00035cf8) {
    default:
      if (uStack_5c == 0) break;
      goto LAB_0003688e;
    case 1:
      goto LAB_00036088;
    case 2:
      auStack_68[0] = *(ushort *)(param_1 + 3) & 0xfff;
      uVar18 = (*(code *)*puRam00035d20)(param_1,auStack_68);
      if (auStack_68[0] < 0x17) {
        iVar15 = (uint)auStack_68[0] * 8;
        iVar14 = *(int *)(iRam00035d24 + iVar15);
        if (((iVar14 != 0) && (*(char *)(iVar15 + iRam00035d24 + 4) == '\x03')) &&
           (1 < *(byte *)(iVar14 + 0x27d))) {
          uStack_5c = CONCAT22(uStack_5c._2_2_,*(ushort *)(param_1 + 5));
          if ((ushort)*(byte *)(_DAT_00035cd4 + 8) < *(ushort *)(param_1 + 5)) {
            uVar18 = 0x12;
          }
        }
      }
      iVar14 = (*(code *)*_DAT_00035cfc)(3,uStack_18,uVar18);
      goto joined_r0x00035b1c;
    case 6:
      func_0x00055434(&uStack_60,param_1 + 3,0x40);
      (*(code *)*puRam00036a34)(0,uStack_18);
      iVar14 = FUN_00109d34(0x20,uRam00036a3c,&uStack_60,uRam00036a38);
      if (iVar14 == 0) {
        func_0x000554e8(uRam00036a38,0x20);
        iVar21 = 0x12;
      }
      (*(code *)*puRam00036a40)(iVar21,uRam00036a38);
      break;
    case 7:
      if ((*(char *)(_DAT_00036120 + 6) == '\0') ||
         (((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x81) != 0 ||
            (*(char *)(_DAT_00036124 + 2) == '\x01')) &&
           (((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x82) != 0 &&
            ((*(byte *)(_DAT_00036128 + 0x12) & 1) == 0)))) &&
          ((iVar14 = (*(code *)*_DAT_0003612c)(), iVar14 == 0 ||
           (*(char *)(_DAT_00036130 + 3) != '\0')))))) {
        iVar14 = (*(code *)*puRam00036134)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar14 != 0xff) {
          (*(code *)*puRam00036138)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        }
        iVar14 = (*(code *)*puRam0003613c)
                           (param_1 + 0x1a,param_1 + 10,param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar14 == 0xff) {
          iVar21 = 7;
        }
        (*(code *)*puRam00036144)(uRam00036140);
      }
      else {
        iVar21 = 0xc;
      }
      (*(code *)*puVar6)(iVar21,uStack_18);
      (*(code *)*puRam00036148)();
      break;
    case 8:
      if ((*(char *)(_DAT_00036120 + 6) == '\0') ||
         (((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x81) != 0 ||
            (*(char *)(_DAT_00036124 + 2) == '\x01')) &&
           ((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x82) != 0)) &&
          (((*(byte *)(_DAT_00036128 + 0x12) & 1) == 0 &&
           ((iVar14 = (*(code *)*_DAT_0003612c)(), iVar14 == 0 ||
            (*(char *)(_DAT_00036130 + 3) != '\0')))))))) {
        iVar14 = (*(code *)*puRam00036138)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar14 == 0xff) {
          iVar21 = 0x12;
        }
      }
      else {
        iVar21 = 0xc;
      }
      (*(code *)*puVar6)(iVar21,uStack_18);
      (*(code *)*puRam00036148)();
      break;
    case 9:
      if ((*(char *)(_DAT_00036120 + 6) == '\0') ||
         ((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x81) != 0 ||
           (*(char *)(_DAT_00036124 + 2) == '\x01')) &&
          ((((~*(byte *)(_DAT_00035cf4 + 0x10) & 0x82) != 0 &&
            ((*(byte *)(_DAT_00036128 + 0x12) & 1) == 0)) &&
           ((iVar14 = (*(code *)*_DAT_0003612c)(), iVar14 == 0 ||
            (*(char *)(_DAT_00036130 + 3) != '\0')))))))) {
        (*(code *)*puRam0003614c)();
      }
      else {
        iVar21 = 0xc;
      }
      goto LAB_00035ca2;
    }
  }
LAB_00036896:
  if ((param_1 != 0) && (*_DAT_00036a50 != 0)) {
    (*(code *)*_DAT_00036a54)(param_1);
  }
  *_DAT_00036a50 = 0;
  return;
}
