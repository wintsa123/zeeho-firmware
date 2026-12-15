// 功能：实现 fmtmsg：处理相关业务逻辑；调用 FUN_41da0b70、strchr、strlen、ExclusiveAccess、hasExclusiveAccess，使用字符串 "TO FIX:"，并访问全局量 DAT_41e6467c，根据条件分支处理。
// 名称：fmtmsg
// 地址：0x41da0d04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fmtmsg(long __classification,char *__label,int __severity,char *__text,char *__action,
          char *__tag)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  uint uVar16;
  undefined *puVar17;
  bool bVar18;
  undefined1 *local_3c;
  undefined1 *local_38;
  char *local_34;
  undefined4 local_2c [2];

  if (DAT_41e6467c == 0) {
    if (DAT_41e62adc == 0) {
      FUN_41da0b70();
      DAT_41e62adc = DAT_41e62adc | 2;
    }
  }
  else {
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e62adc,0x41da0b71);
  }
  if ((__label == (char *)0x0) ||
     (((pcVar3 = strchr(__label,0x3a), pcVar3 != (char *)0x0 && ((int)pcVar3 - (int)__label < 0xb))
      && (sVar4 = strlen(pcVar3 + 1), sVar4 < 0xf)))) {
    local_2c[0] = 0;
    if (DAT_41e6467c != 0) {
      (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(1,local_2c);
    }
    do {
      ExclusiveAccess(0x41e62ad8);
      bVar18 = DAT_41e62ad8 == 0;
      if (!bVar18) goto LAB_41da0d92;
      bVar18 = (bool)hasExclusiveAccess(0x41e62ad8);
    } while (!bVar18);
    DAT_41e62ad8 = 1;
    DataMemoryBarrier(0x1b);
    bVar18 = true;
LAB_41da0d92:
    piVar1 = DAT_41e619d0;
    if (!bVar18) {
      FUN_41dc3328();
      piVar1 = DAT_41e619d0;
    }
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      if (*piVar1 == __severity) {
        uVar11 = 0;
        if ((__classification & 0x100U) != 0) {
          uVar11 = DAT_41e62ad4 & 1;
          if (__label == (char *)0x0) {
            uVar11 = 0;
          }
          uVar16 = (uint)(__severity != 0) & DAT_41e62ad4 >> 1;
          uVar13 = (uint)(__text != (char *)0x0) & DAT_41e62ad4 >> 2;
          uVar5 = (uint)(__action != (char *)0x0) & DAT_41e62ad4 >> 3;
          uVar7 = (uint)(__tag != (char *)0x0) & DAT_41e62ad4 >> 4;
          pcVar3 = __tag;
          if (uVar11 == 0) {
            pcVar9 = "";
            local_3c = &DAT_41e45c00;
LAB_41da0e24:
            if (uVar16 == 0) {
              puVar12 = &DAT_41e45c00;
              local_38 = &DAT_41e45c00;
              goto LAB_41da0e40;
            }
            puVar12 = (undefined1 *)piVar1[1];
            if (uVar13 != 0 || (uVar7 != 0 || uVar5 != 0)) {
              local_38 = &DAT_41e476f8;
              goto LAB_41da0e40;
            }
            pcVar15 = "";
            local_38 = &DAT_41e45c00;
            local_34 = "";
LAB_41da0eaa:
            if (uVar7 == 0) {
              pcVar8 = "";
              puVar17 = &DAT_41e45c00;
              pcVar6 = "";
              pcVar3 = "";
            }
            else {
              pcVar8 = "";
              puVar17 = &DAT_41e45c00;
              pcVar6 = "";
            }
          }
          else {
            pcVar9 = __label;
            if (uVar16 != 0 || (uVar13 != 0 || (uVar7 != 0 || uVar5 != 0))) {
              local_3c = &DAT_41e476f8;
              goto LAB_41da0e24;
            }
            local_3c = &DAT_41e45c00;
            puVar12 = &DAT_41e45c00;
            local_38 = &DAT_41e45c00;
LAB_41da0e40:
            if (uVar13 == 0) {
              pcVar15 = "";
              local_34 = "";
LAB_41da103c:
              if (uVar5 == 0) goto LAB_41da0eaa;
              pcVar6 = __action;
              if (uVar7 == 0) {
                puVar17 = &DAT_41e45c00;
                pcVar8 = "TO FIX: ";
                pcVar3 = "";
              }
              else {
                pcVar8 = "TO FIX: ";
                puVar17 = &DAT_41e42fc8;
              }
            }
            else {
              pcVar15 = __text;
              if (uVar7 != 0 || uVar5 != 0) {
                local_34 = "\n";
                goto LAB_41da103c;
              }
              pcVar8 = "";
              local_34 = "";
              puVar17 = &DAT_41e45c00;
              pcVar6 = "";
              pcVar3 = "";
            }
          }
          uVar11 = FUN_41db7a70(stderr,"%s%s%s%s%s%s%s%s%s%s\n",pcVar9,local_3c,puVar12,local_38,
                                pcVar15,local_34,pcVar8,pcVar6,puVar17,pcVar3);
          uVar11 = uVar11 >> 0x1f;
        }
        if ((__classification & 0x200U) != 0) {
          if (__label == (char *)0x0) {
            __label = "";
            puVar12 = &DAT_41e45c00;
LAB_41da0f48:
            if (__severity == 0) {
              puVar10 = &DAT_41e45c00;
              puVar14 = &DAT_41e45c00;
              goto LAB_41da0f90;
            }
            puVar10 = (undefined1 *)piVar1[1];
            if (__text != (char *)0x0 || (__tag != (char *)0x0 || __action != (char *)0x0)) {
              puVar14 = &DAT_41e476f8;
              goto LAB_41da0f90;
            }
            puVar14 = &DAT_41e45c00;
LAB_41da0f5a:
            if (__tag == (char *)0x0) {
              __text = "";
              __action = "";
              __tag = "";
              pcVar3 = "";
              puVar17 = &DAT_41e45c00;
              pcVar9 = "";
            }
            else {
              __text = "";
              __action = "";
              pcVar3 = "";
              puVar17 = &DAT_41e45c00;
              pcVar9 = "";
            }
          }
          else {
            if ((__text != (char *)0x0 || (__tag != (char *)0x0 || __action != (char *)0x0)) ||
                __severity != 0) {
              puVar12 = &DAT_41e476f8;
              goto LAB_41da0f48;
            }
            puVar12 = &DAT_41e45c00;
            puVar10 = &DAT_41e45c00;
            puVar14 = &DAT_41e45c00;
LAB_41da0f90:
            if (__text == (char *)0x0) {
              if (__action == (char *)0x0) goto LAB_41da0f5a;
              __text = "";
              pcVar3 = "";
LAB_41da0fce:
              if (__tag == (char *)0x0) {
                puVar17 = &DAT_41e45c00;
                __tag = "";
                pcVar9 = "TO FIX: ";
              }
              else {
                puVar17 = &DAT_41e42fc8;
                pcVar9 = "TO FIX: ";
              }
            }
            else if (__tag == (char *)0x0 && __action == (char *)0x0) {
              pcVar3 = "";
              __action = "";
              __tag = "";
              puVar17 = &DAT_41e45c00;
              pcVar9 = "";
            }
            else {
              pcVar3 = "\n";
              if (__action != (char *)0x0) goto LAB_41da0fce;
              puVar17 = &DAT_41e45c00;
              __action = "";
              pcVar3 = "\n";
              pcVar9 = "";
            }
          }
          syslog(3,"%s%s%s%s%s%s%s%s%s%s\n",__label,puVar12,puVar10,puVar14,__text,pcVar3,pcVar9,
                 __action,puVar17,__tag);
        }
        goto LAB_41da0ee4;
      }
    }
    uVar11 = 0xffffffff;
LAB_41da0ee4:
    iVar2 = DAT_41e62ad8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62ad8);
      bVar18 = (bool)hasExclusiveAccess(0x41e62ad8);
    } while (!bVar18);
    DAT_41e62ad8 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(&DAT_41e62ad8,0x81,1);
    }
    if (DAT_41e6467c != 0) {
      (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(local_2c[0],0);
      return uVar11;
    }
  }
  else {
    uVar11 = 0xffffffff;
  }
  return uVar11;
}
