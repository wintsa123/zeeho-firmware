// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001d4c4、FUN_00018018、FUN_00040854、FUN_000431e4，使用字符串 "SQLite format 3"，并访问全局量 LAB_00043bae，根据条件分支处理。
// 名称：FUN_000438b4
// 地址：0x438b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000438b4(int *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  void *__s1;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  int local_38;
  uint local_34 [2];

  piVar11 = (int *)param_1[1];
  if (*(char *)((int)param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  if ((char)param_1[2] == '\x02') {
    if (param_2 != 0) {
LAB_00043bae:
      if ((*(int *)(*piVar11 + 0x68) < *(int *)(*param_1 + 0x1b0)) &&
         (*(char *)(*piVar11 + 6) != '\0')) {
        uVar7 = FUN_0001d4c4();
        goto LAB_000438f4;
      }
    }
  }
  else {
    if ((char)param_1[2] != '\x01') {
      uVar7 = (uint)*(ushort *)((int)piVar11 + 0x16);
      if ((int)(uVar7 << 0x1f) < 0) {
        if (param_2 != 0) goto LAB_00043bd0;
LAB_000438e6:
        if ((int)(uVar7 << 0x19) < 0) {
LAB_000438ea:
          iVar8 = *(int *)piVar11[0x13];
LAB_000438ee:
          uVar7 = 0x106;
          if (iVar8 != 0) goto LAB_000438f4;
        }
      }
      else {
        if (param_2 == 0) goto LAB_000438e6;
LAB_00043914:
        if (((char)piVar11[5] == '\x02') || ((int)(uVar7 << 0x19) < 0)) goto LAB_000438ea;
        if (1 < param_2) {
          for (piVar9 = (int *)piVar11[0x12]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[3]) {
            if ((int *)*piVar9 != param_1) {
              iVar8 = *(int *)*piVar9;
              goto LAB_000438ee;
            }
          }
        }
      }
      uVar7 = FUN_00018018(param_1,1);
      if (uVar7 == 0) {
        uVar6 = *(ushort *)((int)piVar11 + 0x16) & 0xfff7;
        *(ushort *)((int)piVar11 + 0x16) = uVar6;
        if (piVar11[0xb] == 0) {
          *(ushort *)((int)piVar11 + 0x16) = uVar6 | 8;
        }
        iVar8 = piVar11[3];
LAB_0004396a:
        do {
          while (iVar8 != 0) {
            if (uVar7 != 0 || param_2 == 0) {
LAB_00043a7c:
              if (uVar7 != 0) goto LAB_00043b7c;
LAB_00043a80:
              if (((char)param_1[2] == '\0') &&
                 (piVar11[10] = piVar11[10] + 1, *(char *)((int)param_1 + 9) != '\0')) {
                *(undefined1 *)(param_1 + 10) = 1;
                param_1[0xb] = piVar11[0x12];
                piVar11[0x12] = (int)(param_1 + 8);
              }
              if (param_2 == 0) {
                *(undefined1 *)(param_1 + 2) = 1;
                if ((char)piVar11[5] != '\0') goto LAB_00043bc0;
                *(undefined1 *)(piVar11 + 5) = 1;
                uVar7 = 0;
              }
              else {
                *(undefined1 *)(param_1 + 2) = 2;
                if (*(byte *)(piVar11 + 5) < 2) {
                  *(undefined1 *)(piVar11 + 5) = 2;
                }
                iVar8 = piVar11[3];
                uVar6 = *(ushort *)((int)piVar11 + 0x16) & 0xffdf;
                piVar11[0x13] = (int)param_1;
                if (1 < param_2) {
                  uVar6 = uVar6 | 0x20;
                }
                *(ushort *)((int)piVar11 + 0x16) = uVar6;
                uVar7 = *(uint *)(*(int *)(iVar8 + 0x38) + 0x1c);
                if (piVar11[0xb] ==
                    (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18)) goto LAB_00043bae;
                uVar7 = FUN_00040854(*(undefined4 *)(iVar8 + 0x48));
                if (uVar7 == 0) {
                  uVar7 = piVar11[0xb];
                  *(uint *)(*(int *)(iVar8 + 0x38) + 0x1c) =
                       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18;
                  goto LAB_00043bae;
                }
              }
              goto LAB_000438f4;
            }
            if ((int)((uint)*(ushort *)((int)piVar11 + 0x16) << 0x1f) < 0) {
LAB_00043986:
              if ((char)piVar11[5] != '\0') goto LAB_00043bd0;
              uVar7 = 8;
              FUN_000431e4(piVar11 + 3);
              goto LAB_000438f4;
            }
            iVar8 = *piVar11;
            uVar7 = *(uint *)(iVar8 + 0x2c);
            if (uVar7 != 0) goto LAB_00043b7c;
            *(bool *)(iVar8 + 0x16) = *(char *)(*param_1 + 0x44) == '\x02';
            if (*(char *)(iVar8 + 0x11) != '\x01') {
LAB_00043a70:
              if (piVar11[0xb] == 0) {
                uVar7 = FUN_000436b4(piVar11);
                goto LAB_00043a7c;
              }
              goto LAB_00043a80;
            }
            iVar12 = *(int *)(iVar8 + 0xd8);
            if (iVar12 == 0) {
              bVar1 = *(byte *)(iVar8 + 0x12);
              bVar15 = 4 < bVar1;
              if (bVar1 != 5) {
                bVar15 = bVar1 != 0;
              }
              if (bVar15 && (bVar1 != 5 && bVar1 != 1)) {
                if (1 < param_2) goto LAB_00043d78;
              }
              else {
                uVar7 = FUN_0001eea8(iVar8,2);
                if (uVar7 == 0 && 1 < param_2) {
LAB_00043d78:
                  uVar7 = FUN_0001eedc(iVar8,4);
                }
                if (uVar7 != 0) goto LAB_00043b7c;
              }
LAB_00043a5a:
              *(undefined8 *)(iVar8 + 0x50) = 0;
              uVar10 = *(undefined4 *)(iVar8 + 0x1c);
              *(undefined1 *)(iVar8 + 0x11) = 2;
              *(undefined4 *)(iVar8 + 0x24) = uVar10;
              *(undefined4 *)(iVar8 + 0x28) = uVar10;
              *(undefined4 *)(iVar8 + 0x20) = uVar10;
              goto LAB_00043a70;
            }
            iVar13 = iVar12;
            if ((*(char *)(iVar8 + 4) != '\0') && (*(char *)(iVar12 + 0x2b) == '\0')) {
              bVar1 = *(byte *)(iVar8 + 0x12);
              bVar15 = 4 < bVar1;
              if (bVar1 != 5) {
                bVar15 = 2 < bVar1;
              }
              if (!(bVar15 && (bVar1 != 5 && bVar1 != 3))) {
                uVar7 = FUN_0001eea8(iVar8,4);
                if (uVar7 != 0) goto LAB_00043b7c;
                iVar12 = *(int *)(iVar8 + 0xd8);
              }
              iVar13 = iVar12;
              if (*(char *)(iVar12 + 0x2b) == '\0') {
                FUN_0001f204(*(undefined4 *)(iVar12 + 4),*(short *)(iVar12 + 0x28) + 3);
                iVar13 = *(int *)(iVar8 + 0xd8);
              }
              *(undefined1 *)(iVar12 + 0x2b) = 1;
            }
            if (*(char *)(iVar13 + 0x2e) != '\0') goto LAB_00043986;
            if ((*(char *)(iVar13 + 0x2b) == '\0') &&
               (uVar7 = FUN_0001f218(*(undefined4 *)(iVar13 + 4),0,1), uVar7 != 0))
            goto LAB_00043b7c;
            *(undefined1 *)(iVar13 + 0x2c) = 1;
            iVar12 = memcmp((void *)(iVar13 + 0x34),(void *)**(undefined4 **)(iVar13 + 0x20),0x30);
            if (iVar12 == 0) goto LAB_00043a5a;
            if (*(char *)(iVar13 + 0x2b) == '\0') {
              FUN_0001f278(*(undefined4 *)(iVar13 + 4),0,1);
            }
            *(undefined1 *)(iVar13 + 0x2c) = 0;
            uVar7 = 0x205;
            if ((char)piVar11[5] == '\0') {
              uVar7 = 0x205;
              FUN_000431e4(piVar11 + 3);
            }
LAB_00043b90:
            if (((char)piVar11[5] != '\0') || (iVar8 = FUN_0001974c(piVar11[1] + 0x17c), iVar8 == 0)
               ) goto LAB_000438f4;
LAB_00043ba8:
            iVar8 = piVar11[3];
          }
          uVar7 = FUN_00041838(*piVar11);
          if (uVar7 != 0) {
LAB_00043b7c:
            if ((char)piVar11[5] == '\0') {
              FUN_000431e4(piVar11 + 3);
            }
            if ((uVar7 & 0xff) == 5) goto LAB_00043b90;
            break;
          }
          uVar7 = FUN_00042614(piVar11,1,&local_38,0);
          iVar8 = local_38;
          if (uVar7 != 0) goto LAB_00043b7c;
          iVar12 = *piVar11;
          __s1 = *(void **)(local_38 + 0x38);
          uVar4 = *(uint *)(iVar12 + 0x1c);
          uVar5 = *(uint *)((int)__s1 + 0x1c);
          if ((((uVar5 == 0) || (*(char *)((int)__s1 + 0x18) != *(char *)((int)__s1 + 0x5c))) ||
              (*(char *)((int)__s1 + 0x19) != *(char *)((int)__s1 + 0x5d))) ||
             ((*(char *)((int)__s1 + 0x1a) != *(char *)((int)__s1 + 0x5e) ||
              (uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18, *(char *)((int)__s1 + 0x1b) != *(char *)((int)__s1 + 0x5f)))))
          {
            uVar5 = uVar4;
          }
          if (0 < (int)uVar5) {
            iVar13 = memcmp(__s1,"SQLite format 3",0x10);
            if (iVar13 != 0) {
LAB_00043b70:
              uVar7 = 0x1a;
              FUN_0004264c(*(undefined4 *)(iVar8 + 0x48));
              piVar11[3] = 0;
              goto LAB_00043b7c;
            }
            if (2 < *(byte *)((int)__s1 + 0x12)) {
              *(ushort *)((int)piVar11 + 0x16) = *(ushort *)((int)piVar11 + 0x16) | 1;
            }
            if (2 < *(byte *)((int)__s1 + 0x13)) goto LAB_00043b70;
            if ((*(byte *)((int)__s1 + 0x13) == 2) &&
               ((*(ushort *)((int)piVar11 + 0x16) & 0x10) == 0)) {
              local_34[0] = *(ushort *)((int)piVar11 + 0x16) & 0x10;
              uVar14 = FUN_000229f0(iVar12,local_34);
              if (uVar14 == 0) {
                if (local_34[0] != 0) {
                  if (((*(char *)((int)__s1 + 0x15) == '@') && (*(char *)((int)__s1 + 0x16) == ' '))
                     && (*(char *)((int)__s1 + 0x17) == ' ')) goto LAB_00043cb8;
                  goto LAB_00043dbc;
                }
                if (local_38 != 0) {
                  FUN_0004264c(*(undefined4 *)(local_38 + 0x48));
                }
                iVar8 = piVar11[3];
                uVar7 = 0;
                goto LAB_0004396a;
              }
LAB_00043dbe:
              if (local_38 != 0) {
                FUN_0004264c(*(undefined4 *)(local_38 + 0x48));
              }
              piVar11[3] = 0;
              uVar7 = uVar14;
            }
            else {
              if ((*(char *)((int)__s1 + 0x15) != '@') ||
                 ((*(char *)((int)__s1 + 0x16) != ' ' || (*(char *)((int)__s1 + 0x17) != ' '))))
              goto LAB_00043b70;
LAB_00043cb8:
              uVar14 = (uint)*(byte *)((int)__s1 + 0x11) << 0x10 |
                       (uint)*(byte *)((int)__s1 + 0x10) << 8;
              if (((uVar14 - 1 & uVar14) != 0) || (0xfeff < uVar14 - 0x101)) {
LAB_00043dbc:
                uVar14 = 0x1a;
                goto LAB_00043dbe;
              }
              bVar1 = *(byte *)((int)__s1 + 0x14);
              uVar3 = uVar14 - bVar1;
              if (uVar14 == piVar11[8]) {
                if ((int)uVar4 < (int)uVar5) {
                  uVar6 = (*(ushort *)(piVar11[1] + 0x1a) ^ 1) & 1;
                }
                else {
                  uVar6 = 0;
                }
                if (uVar6 != 0) {
                  uVar14 = FUN_00032260(0xef07);
                  goto LAB_00043dbe;
                }
                if (0x1df < uVar3) {
                  piVar11[9] = uVar3;
                  *(bool *)((int)piVar11 + 0x11) = *(int *)((int)__s1 + 0x34) != 0;
                  *(bool *)((int)piVar11 + 0x12) = *(int *)((int)__s1 + 0x40) != 0;
                  goto LAB_00043c2c;
                }
                goto LAB_00043dbc;
              }
              if (local_38 != 0) {
                FUN_0004264c(*(undefined4 *)(local_38 + 0x48));
              }
              piVar11[8] = uVar14;
              piVar11[9] = uVar3;
              if (piVar11[0x14] != 0) {
                piVar11[0x14] = piVar11[0x14] + -4;
                FUN_0001ebc0();
                piVar11[0x14] = 0;
              }
              uVar7 = FUN_00023594(*piVar11,piVar11 + 8,(uint)bVar1);
            }
            if (uVar7 != 0) goto LAB_00043b7c;
            goto LAB_00043ba8;
          }
          uVar3 = piVar11[9];
LAB_00043c2c:
          piVar11[3] = local_38;
          piVar11[0xb] = uVar5;
          *(short *)(piVar11 + 7) = (short)uVar3 + -0x23;
          uVar4 = ((uVar3 - 0xc) * 0x40) / 0xff - 0x17;
          uVar5 = uVar4 & 0xffff;
          sVar2 = (short)(((uVar3 - 0xc) * 0x20) / 0xff) + -0x17;
          *(short *)(piVar11 + 6) = (short)uVar4;
          if (0x7e < uVar5) {
            uVar5 = 0x7f;
          }
          *(short *)((int)piVar11 + 0x1a) = sVar2;
          *(char *)((int)piVar11 + 0x15) = (char)uVar5;
          *(short *)((int)piVar11 + 0x1e) = sVar2;
          iVar8 = local_38;
        } while( true );
      }
      goto LAB_000438f4;
    }
    if (param_2 != 0) {
      uVar7 = (uint)*(ushort *)((int)piVar11 + 0x16);
      if (-1 < (int)(uVar7 << 0x1f)) goto LAB_00043914;
LAB_00043bd0:
      uVar7 = 8;
      goto LAB_000438f4;
    }
  }
LAB_00043bc0:
  uVar7 = 0;
LAB_000438f4:
  if ((*(char *)((int)param_1 + 9) == '\0') ||
     (iVar8 = param_1[3], param_1[3] = iVar8 + -1, iVar8 + -1 != 0)) {
    return uVar7;
  }
  FUN_0001f4c8(param_1);
  return uVar7;
}
