// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00015e50、FUN_00024214、FUN_0001c8b8、FUN_0002f548、FUN_00030994，使用字符串 "group"，并访问全局量 DAT_0003f2b8，按多分支选择处理路径。
// 名称：FUN_00015f28
// 地址：0x15f28
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_00015f28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char **ppcVar13;
  char *pcVar14;
  char **ppcVar15;
  char *pcVar16;
  char **ppcVar17;
  char *pcVar18;
  char **ppcVar19;
  char *pcVar20;
  char **ppcVar21;
  char *pcVar22;
  char **ppcVar23;
  char *pcVar24;
  char **ppcVar25;
  char *pcVar26;
  char **ppcVar27;
  char *pcVar28;
  char **ppcVar29;
  char *pcVar30;
  char **ppcVar31;
  char *pcVar32;
  char **ppcVar33;
  char *pcVar34;
  char **ppcVar35;
  char *pcVar36;
  char **ppcVar37;
  char *pcVar38;
  char **ppcVar39;
  char *pcVar40;
  char **ppcVar41;
  char *pcVar42;
  char **ppcVar43;
  char *pcVar44;
  char **ppcVar45;
  char *pcVar46;
  char **ppcVar47;
  char *pcVar48;
  char **ppcVar49;
  undefined *puVar50;
  char **ppcVar51;
  undefined4 uVar52;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  char *local_8c;
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [20];

  puVar50 = &DAT_0003f2b8;
  pcVar48 = "group";
  pcVar46 = "user";
  pcVar44 = "own_prefix";
  pcVar42 = "own";
  pcVar40 = "receive_requested_reply";
  pcVar38 = "send_requested_reply";
  pcVar36 = "eavesdrop";
  pcVar34 = "receive_type";
  pcVar32 = "receive_path";
  pcVar30 = "receive_sender";
  pcVar28 = "receive_error";
  pcVar26 = "receive_member";
  pcVar24 = "receive_interface";
  ppcVar51 = &local_8c;
  uVar52 = 0;
  ppcVar49 = &local_40;
  ppcVar47 = &local_44;
  ppcVar45 = &local_48;
  ppcVar43 = &local_4c;
  ppcVar41 = &local_50;
  ppcVar39 = &local_54;
  ppcVar37 = &local_58;
  ppcVar35 = &local_5c;
  ppcVar33 = &local_60;
  ppcVar31 = &local_64;
  ppcVar29 = &local_68;
  ppcVar27 = &local_6c;
  ppcVar25 = &local_70;
  ppcVar23 = &local_74;
  pcVar22 = "send_type";
  pcVar20 = "send_path";
  pcVar18 = "send_destination";
  pcVar16 = "send_error";
  pcVar14 = "send_member";
  pcVar12 = "send_interface";
  ppcVar21 = &local_78;
  ppcVar19 = &local_7c;
  ppcVar17 = &local_80;
  ppcVar15 = &local_84;
  ppcVar13 = &local_88;
  uVar5 = param_6;
  iVar1 = FUN_00015e50();
  if (iVar1 == 0) {
    return 0;
  }
  pcVar6 = local_70;
  local_b0 = local_6c;
  pcVar7 = local_7c;
  pcVar8 = local_78;
  pcVar10 = local_44;
  local_ac = local_70;
  if (local_88 == (char *)0x0) {
    if (local_84 != (char *)0x0) {
      if (local_78 == (char *)0x0) goto LAB_0001610c;
      goto LAB_00016060;
    }
    if ((((local_80 == (char *)0x0) && (local_7c == (char *)0x0)) && (local_74 == (char *)0x0)) &&
       ((local_78 == (char *)0x0 && (local_70 == (char *)0x0)))) {
      if (local_6c == (char *)0x0) {
        if ((((local_68 == (char *)0x0) && (local_64 == (char *)0x0)) &&
            ((local_5c == (char *)0x0 &&
             (((local_60 == (char *)0x0 && (local_58 == (char *)0x0)) && (local_54 == (char *)0x0)))
             ))) && (((local_50 == (char *)0x0 && (local_4c == (char *)0x0)) &&
                     ((local_48 == (char *)0x0 &&
                      ((local_44 == (char *)0x0 && (local_40 == (char *)0x0)))))))) {
          FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                       "Element <%s> must have one or more attributes",param_2,uVar5,pcVar12,
                       ppcVar13,pcVar14,ppcVar15,pcVar16,ppcVar17,pcVar18,ppcVar19,pcVar20,ppcVar21,
                       pcVar22,ppcVar23,pcVar24,ppcVar25,pcVar26,ppcVar27,pcVar28,ppcVar29,pcVar30,
                       ppcVar31,pcVar32,ppcVar33,pcVar34,ppcVar35,pcVar36,ppcVar37,pcVar38,ppcVar39,
                       pcVar40,ppcVar41,pcVar42,ppcVar43,pcVar44,ppcVar45,pcVar46,ppcVar47,pcVar48,
                       ppcVar49,puVar50,ppcVar51,uVar52);
          return 0;
        }
        goto LAB_00016504;
      }
LAB_0001615c:
      if ((local_70 == (char *)0x0) && (local_60 == (char *)0x0)) goto LAB_0001610c;
    }
    else {
      if (local_6c != (char *)0x0) goto LAB_0001615c;
LAB_00016504:
      local_b0 = (char *)0x0;
    }
LAB_00016166:
    if (local_80 == (char *)0x0) {
      if (local_7c != (char *)0x0) {
        if (local_b0 != (char *)0x0 || local_70 != (char *)0x0) goto LAB_00016090;
        pcVar2 = (char *)0x0;
        pcVar11 = (char *)0x0;
        local_b8 = (char *)0x0;
        goto LAB_000160f2;
      }
      if (local_74 == (char *)0x0) {
        local_a0 = local_7c;
        pcVar2 = (char *)0x0;
        pcVar11 = (char *)0x0;
        local_b8 = local_74;
        goto LAB_000165f4;
      }
      if (local_b0 != (char *)0x0 || local_70 != (char *)0x0) goto LAB_00016090;
      pcVar2 = (char *)0x0;
      pcVar7 = (char *)0x0;
      pcVar11 = (char *)0x0;
      local_b8 = (char *)0x0;
LAB_000165da:
      if ((local_68 != (char *)0x0) || (local_64 != (char *)0x0)) goto LAB_00016090;
      local_a0 = (char *)0x0;
LAB_00016202:
      if ((((local_50 != (char *)0x0) || (local_4c != (char *)0x0)) || (local_48 != (char *)0x0)) ||
         ((local_44 != (char *)0x0 || (local_40 != (char *)0x0)))) goto LAB_00016090;
      pcVar8 = local_74;
      if (local_78 != (char *)0x0) goto LAB_00016240;
      local_b0 = local_78;
    }
    else {
      if ((((local_b0 != (char *)0x0 || local_70 != (char *)0x0) || (local_68 != (char *)0x0)) ||
          (local_64 != (char *)0x0)) ||
         (((local_50 != (char *)0x0 || (local_4c != (char *)0x0)) ||
          ((local_48 != (char *)0x0 || ((local_44 != (char *)0x0 || (local_40 != (char *)0x0))))))))
      goto LAB_00016090;
      local_b8 = local_7c;
      pcVar7 = local_80;
      if (local_7c != (char *)0x0) {
        pcVar2 = (char *)0x0;
        pcVar11 = (char *)0x0;
        local_b8 = (char *)0x0;
        goto LAB_000161c0;
      }
      if (local_74 != (char *)0x0) {
        pcVar2 = (char *)0x0;
        pcVar11 = (char *)0x0;
        goto LAB_000165da;
      }
      if (local_78 != (char *)0x0) {
        local_a0 = local_74;
        pcVar2 = (char *)0x0;
        pcVar11 = (char *)0x0;
        local_b8 = local_74;
        goto LAB_00016608;
      }
      local_a0 = local_78;
      pcVar2 = (char *)0x0;
      local_b8 = (char *)0x0;
      pcVar11 = (char *)0x0;
      local_b0 = local_78;
    }
LAB_00016620:
    if (local_54 != (char *)0x0) {
      if (((local_b0 != (char *)0x0 || local_70 != (char *)0x0) ||
          (local_a4 = local_68, local_68 != (char *)0x0)) || (local_64 != (char *)0x0))
      goto LAB_00016090;
      goto LAB_0001627e;
    }
    if (local_70 != (char *)0x0) {
      local_a4 = local_68;
      if ((local_68 != (char *)0x0) || (local_4c != (char *)0x0)) goto LAB_00016090;
LAB_00016672:
      if ((local_48 != (char *)0x0) || ((local_44 != (char *)0x0 || (local_40 != (char *)0x0))))
      goto LAB_00016090;
      local_b4 = (char *)0x0;
      if (local_b0 == (char *)0x0) goto LAB_000162b8;
LAB_00016694:
      if ((local_44 != (char *)0x0) || (local_9c = local_40, local_40 != (char *)0x0))
      goto LAB_00016090;
      local_b4 = local_40;
      pcVar6 = (char *)0x0;
      if (local_58 != (char *)0x0) goto LAB_000162de;
      goto LAB_000166da;
    }
    if (local_b0 != (char *)0x0) {
      if (((local_68 != (char *)0x0) || (local_ac = local_4c, local_4c != (char *)0x0)) ||
         (local_a4 = local_70, local_48 != (char *)0x0)) goto LAB_00016090;
      goto LAB_00016694;
    }
    local_a4 = (char *)0x0;
LAB_00016792:
    if (local_68 == (char *)0x0) {
      local_ac = local_68;
      local_b4 = (char *)0x0;
      goto LAB_000162b8;
    }
    if ((((local_4c != (char *)0x0) || (local_48 != (char *)0x0)) || (local_44 != (char *)0x0)) ||
       (local_40 != (char *)0x0)) goto LAB_00016090;
    local_a8 = local_58;
    local_b4 = local_68;
    pcVar6 = local_a4;
    pcVar9 = local_b8;
    if (local_58 != (char *)0x0) {
      local_ac = local_48;
      local_9c = local_48;
      local_b0 = (char *)0x0;
      goto LAB_000162e8;
    }
    local_b0 = local_50;
    if (local_50 != (char *)0x0) {
      local_ac = local_4c;
      local_9c = local_4c;
      local_b0 = local_58;
      goto LAB_000166fa;
    }
    local_ac = local_4c;
    local_9c = local_4c;
LAB_0001675c:
    local_a8 = local_58;
    if (local_4c == (char *)0x0) {
      local_98 = (char *)0x0;
LAB_000167e2:
      local_b8 = local_48;
      if (local_48 == (char *)0x0) {
        local_94 = local_48;
        goto LAB_00016312;
      }
      if ((local_44 != (char *)0x0) || (local_94 = local_40, local_40 != (char *)0x0))
      goto LAB_00016090;
      local_a4 = local_48;
      local_b8 = local_44;
    }
    else {
      local_98 = local_48;
      if (((local_48 != (char *)0x0) || (local_44 != (char *)0x0)) ||
         (local_b8 = local_40, local_40 != (char *)0x0)) goto LAB_00016090;
      local_a4 = local_48;
      pcVar10 = (char *)0x0;
      local_94 = local_4c;
    }
  }
  else {
LAB_00016060:
    pcVar2 = local_84;
    pcVar11 = local_88;
    if (local_6c == (char *)0x0) {
      if (local_84 != (char *)0x0) {
        pcVar2 = (char *)0x1;
      }
      if (local_88 != (char *)0x0) {
        pcVar11 = (char *)0x1;
      }
    }
    else {
      if ((local_70 == (char *)0x0) && (local_60 == (char *)0x0)) {
LAB_0001610c:
        FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                     "On element <%s>, if you specify a member you must specify an interface or a path. Keep in mind that not all messages have an interface field."
                     ,param_2,uVar5,pcVar12,ppcVar13,pcVar14,ppcVar15,pcVar16,ppcVar17,pcVar18,
                     ppcVar19,pcVar20,ppcVar21,pcVar22,ppcVar23,pcVar24,ppcVar25,pcVar26,ppcVar27,
                     pcVar28,ppcVar29,pcVar30,ppcVar31,pcVar32,ppcVar33,pcVar34,ppcVar35,pcVar36,
                     ppcVar37,pcVar38,ppcVar39,pcVar40,ppcVar41,pcVar42,ppcVar43,pcVar44,ppcVar45,
                     pcVar46,ppcVar47,pcVar48,ppcVar49,puVar50,ppcVar51,uVar52);
        return 0;
      }
      if (local_84 != (char *)0x0) {
        pcVar2 = (char *)0x1;
      }
      if (local_88 != (char *)0x0) {
        pcVar11 = (char *)0x1;
      }
      if (local_88 == (char *)0x0 && local_84 == (char *)0x0) goto LAB_00016166;
    }
    if (((((((local_80 != (char *)0x0) || (local_6c != (char *)0x0 || local_70 != (char *)0x0)) ||
           (local_68 != (char *)0x0)) || ((local_64 != (char *)0x0 || (local_50 != (char *)0x0))))
         || (local_4c != (char *)0x0)) || ((local_48 != (char *)0x0 || (local_44 != (char *)0x0))))
       || (local_40 != (char *)0x0)) goto LAB_00016090;
    local_b8 = local_84;
    if (local_7c == (char *)0x0) {
      if (local_74 != (char *)0x0) {
        goto LAB_000165da;
      }
      local_a0 = local_74;
      pcVar6 = (char *)0x0;
      local_b0 = local_74;
      pcVar7 = (char *)0x0;
    }
    else {
LAB_000160f2:
      if ((local_68 != (char *)0x0) || (local_64 != (char *)0x0)) goto LAB_00016090;
      pcVar7 = (char *)0x0;
LAB_000161c0:
      if ((((local_50 != (char *)0x0) || (local_4c != (char *)0x0)) || (local_48 != (char *)0x0)) ||
         ((local_44 != (char *)0x0 || (local_40 != (char *)0x0)))) goto LAB_00016090;
      local_a0 = local_7c;
      if (local_74 != (char *)0x0) goto LAB_00016202;
      local_b0 = local_74;
    }
LAB_000165f4:
    if (local_78 == (char *)0x0) {
      goto LAB_00016620;
    }
    if (pcVar6 != (char *)0x0 || local_b0 != (char *)0x0) goto LAB_00016090;
LAB_00016608:
    if ((local_68 != (char *)0x0) || (local_64 != (char *)0x0)) goto LAB_00016090;
    pcVar8 = (char *)0x0;
LAB_00016240:
    if (((local_50 != (char *)0x0) || (local_4c != (char *)0x0)) ||
       ((local_48 != (char *)0x0 || ((local_44 != (char *)0x0 || (local_40 != (char *)0x0))))))
    goto LAB_00016090;
    local_a4 = local_78;
    if (local_54 == (char *)0x0) {
      if (local_70 == (char *)0x0) goto LAB_00016792;
      local_b0 = local_4c;
      goto LAB_00016672;
    }
LAB_0001627e:
    if (((local_50 != (char *)0x0) || (local_4c != (char *)0x0)) ||
       ((local_48 != (char *)0x0 || ((local_44 != (char *)0x0 || (local_40 != (char *)0x0))))))
    goto LAB_00016090;
    local_b4 = local_54;
LAB_000162b8:
    pcVar6 = local_b4;
    if (local_58 != (char *)0x0) {
      if (local_4c != (char *)0x0) goto LAB_00016090;
      local_9c = local_b4;
      local_b4 = (char *)0x0;
      local_b0 = local_4c;
      if (local_48 != (char *)0x0) goto LAB_00016090;
LAB_000162de:
      pcVar6 = local_a4;
      pcVar9 = local_b8;
      local_a8 = local_58;
      if (local_44 != (char *)0x0) goto LAB_00016090;
LAB_000162e8:
      if (local_40 != (char *)0x0) goto LAB_00016090;
      local_98 = local_58;
      if (local_50 != (char *)0x0) {
        local_98 = local_a8;
        goto LAB_00016300;
      }
      goto LAB_000167e2;
    }
    local_b4 = local_58;
    local_b0 = local_58;
LAB_000166da:
    local_9c = pcVar6;
    if (local_50 == (char *)0x0) {
      pcVar6 = local_a4;
      pcVar9 = local_b8;
      goto LAB_0001675c;
    }
    if (local_4c != (char *)0x0) goto LAB_00016090;
LAB_000166fa:
    local_a8 = local_58;
    local_98 = local_48;
    if (local_48 != (char *)0x0) goto LAB_00016090;
    pcVar6 = local_a4;
    pcVar9 = local_b8;
    if (local_44 != (char *)0x0) goto LAB_00016090;
LAB_00016300:
    if (local_40 != (char *)0x0) goto LAB_00016090;
    local_b8 = local_50;
    local_94 = local_40;
LAB_00016312:
    local_a4 = local_44;
    if ((local_44 != (char *)0x0) && (local_a4 = local_40, local_40 != (char *)0x0)) {
LAB_00016090:
      FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                   "Invalid combination of attributes on element <%s>",param_2,uVar5,pcVar12,
                   ppcVar13,pcVar14,ppcVar15,pcVar16,ppcVar17,pcVar18,ppcVar19,pcVar20,ppcVar21,
                   pcVar22,ppcVar23,pcVar24,ppcVar25,pcVar26,ppcVar27,pcVar28,ppcVar29,pcVar30,
                   ppcVar31,pcVar32,ppcVar33,pcVar34,ppcVar35,pcVar36,ppcVar37,pcVar38,ppcVar39,
                   pcVar40,ppcVar41,pcVar42,ppcVar43,pcVar44,ppcVar45,pcVar46,ppcVar47,pcVar48,
                   ppcVar49,puVar50,ppcVar51,uVar52);
      return 0;
    }
  }
  if (pcVar11 == (char *)0x0) {
    if ((pcVar6 != (char *)0x0 ||
        (pcVar8 != (char *)0x0 || (pcVar7 != (char *)0x0 || local_a0 != (char *)0x0))) ||
        local_9c != (char *)0x0) goto LAB_00016338;
    if (pcVar2 != (char *)0x0) goto LAB_0001633a;
    if (local_ac == (char *)0x0) {
      if (local_b0 != (char *)0x0 || local_b4 != (char *)0x0) goto LAB_000168a2;
      if (local_64 != (char *)0x0) goto LAB_000168c2;
      if ((local_60 != (char *)0x0) ||
         (local_5c != (char *)0x0 || (local_98 != (char *)0x0 || local_b8 != (char *)0x0)))
      goto LAB_000168cc;
      if (local_94 != (char *)0x0 || local_a4 != (char *)0x0) {
        iVar1 = FUN_0001c8b8(2,param_5);
        if (iVar1 == 0) goto LAB_00016b60;
        if (local_4c == (char *)0x0) {
          *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 1;
          iVar3 = FUN_0002f548(local_48);
          *(int *)(iVar1 + 0xc) = iVar3;
          goto LAB_000164dc;
        }
        if ((*local_4c == '*') && (local_4c[1] == '\0')) {
          local_4c = (char *)0x0;
        }
        *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfe;
        iVar3 = FUN_0002f548(local_4c);
        *(int *)(iVar1 + 0xc) = iVar3;
        pcVar12 = local_4c;
        goto joined_r0x00016ab0;
      }
      if (pcVar10 == (char *)0x0) {
        if (local_40 == (char *)0x0) {
          return 1;
        }
        if ((*local_40 == '*') && (local_40[1] == '\0')) {
          iVar1 = FUN_0001c8b8(4,param_5);
          goto joined_r0x00016cf2;
        }
        FUN_00030994(auStack_38);
        iVar1 = thunk_FUN_00036e80(auStack_38,&local_3c);
        if (iVar1 == 0) {
          FUN_0002f488("Unknown group \"%s\" on element <%s>\n",local_40,param_2);
          return 1;
        }
        iVar1 = FUN_0001c8b8(4,param_5);
joined_r0x00016b5c:
        if (iVar1 == 0) goto LAB_00016b60;
        *(undefined4 *)(iVar1 + 0xc) = local_3c;
      }
      else {
        if ((*pcVar10 != '*') || (pcVar10[1] != '\0')) {
          FUN_00030994(auStack_38,pcVar10);
          iVar1 = thunk_FUN_00036d80(auStack_38,&local_3c);
          if (iVar1 == 0) {
            FUN_0002f488("Unknown username \"%s\" on element <%s>\n",local_44,param_2);
            return 1;
          }
          iVar1 = FUN_0001c8b8(3,param_5);
          goto joined_r0x00016b5c;
        }
        iVar1 = FUN_0001c8b8(3,param_5);
joined_r0x00016cf2:
        if (iVar1 == 0) goto LAB_00016b60;
        *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
      }
      goto LAB_000164e2;
    }
    if ((*local_ac == '*') && (local_ac[1] == '\0')) {
      local_70 = (char *)0x0;
    }
LAB_000168a2:
    if (((local_b0 != (char *)0x0) && (*local_b0 == '*')) && (local_b0[1] == '\0')) {
      local_6c = (char *)0x0;
    }
    if (((local_b4 != (char *)0x0) && (*local_b4 == '*')) && (local_b4[1] == '\0')) {
      local_68 = (char *)0x0;
    }
LAB_000168c2:
    if (((local_64 != (char *)0x0) && (*local_64 == '*')) && (local_64[1] == '\0')) {
      local_64 = (char *)0x0;
    }
LAB_000168cc:
    if (((local_60 != (char *)0x0) && (*local_60 == '*')) && (local_60[1] == '\0')) {
      local_60 = (char *)0x0;
    }
    if (local_5c == (char *)0x0) {
LAB_00016c52:
      iVar3 = 0;
    }
    else {
      if ((*local_5c == '*') && (local_5c[1] == '\0')) {
        local_5c = (char *)0x0;
        goto LAB_00016c52;
      }
      iVar3 = FUN_00029e90(local_5c);
      if (iVar3 == 0) {
        FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed","Bad message type \"%s\"",local_5c,
                     uVar5,pcVar12,ppcVar13,pcVar14,ppcVar15,pcVar16,ppcVar17,pcVar18,ppcVar19,
                     pcVar20,ppcVar21,pcVar22,ppcVar23,pcVar24,ppcVar25,pcVar26,ppcVar27,pcVar28,
                     ppcVar29,pcVar30,ppcVar31,pcVar32,ppcVar33,pcVar34,ppcVar35,pcVar36,ppcVar37,
                     pcVar38,ppcVar39,pcVar40,ppcVar41,pcVar42,ppcVar43,pcVar44,ppcVar45,pcVar46,
                     ppcVar47,pcVar48,ppcVar49,puVar50,ppcVar51,uVar52);
        return 0;
      }
      local_a8 = local_58;
    }
    if (((local_a8 == (char *)0x0) || (iVar1 = strcmp(local_a8,"true"), iVar1 == 0)) ||
       (iVar1 = strcmp(local_a8,"false"), iVar1 == 0)) {
      local_a8 = local_50;
      if (((local_50 != (char *)0x0) && (iVar1 = strcmp(local_50,"true"), iVar1 != 0)) &&
         (iVar1 = strcmp(local_a8,"false"), iVar1 != 0)) {
        pcVar12 = "receive_requested_reply";
        goto LAB_00016b8e;
      }
      iVar1 = FUN_0001c8b8(1,param_5);
      if (iVar1 == 0) goto LAB_00016b60;
      if (local_58 != (char *)0x0) {
        iVar4 = strcmp(local_58,"true");
        *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfe | iVar4 == 0;
      }
      if (local_50 != (char *)0x0) {
        iVar4 = strcmp(local_50,"true");
        *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfd | (iVar4 == 0) << 1;
      }
      *(int *)(iVar1 + 0xc) = iVar3;
      uVar5 = FUN_0002f548(local_60);
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
      uVar5 = FUN_0002f548(local_70);
      *(undefined4 *)(iVar1 + 0x14) = uVar5;
      uVar5 = FUN_0002f548(local_6c);
      *(undefined4 *)(iVar1 + 0x18) = uVar5;
      uVar5 = FUN_0002f548(local_68);
      *(undefined4 *)(iVar1 + 0x1c) = uVar5;
      iVar3 = FUN_0002f548(local_64);
      *(int *)(iVar1 + 0x20) = iVar3;
      if (((local_60 == (char *)0x0) || (*(int *)(iVar1 + 0x10) != 0)) &&
         ((((local_70 == (char *)0x0 || (*(int *)(iVar1 + 0x14) != 0)) &&
           ((local_6c == (char *)0x0 || (*(int *)(iVar1 + 0x18) != 0)))) &&
          ((local_68 == (char *)0x0 || (*(int *)(iVar1 + 0x1c) != 0)))))) {
        if (local_64 == (char *)0x0) goto LAB_000164e2;
        goto LAB_000164dc;
      }
      goto LAB_00016b04;
    }
  }
  else {
    if ((*local_88 == '*') && (local_88[1] == '\0')) {
      local_88 = (char *)0x0;
    }
LAB_00016338:
    if (pcVar2 != (char *)0x0) {
LAB_0001633a:
      if ((*pcVar9 == '*') && (pcVar9[1] == '\0')) {
        local_84 = (char *)0x0;
      }
    }
    if (((pcVar7 != (char *)0x0) && (*pcVar7 == '*')) && (pcVar7[1] == '\0')) {
      local_80 = (char *)0x0;
    }
    if (((local_a0 != (char *)0x0) && (*local_a0 == '*')) && (local_a0[1] == '\0')) {
      local_7c = (char *)0x0;
    }
    if (((pcVar6 != (char *)0x0) && (*pcVar6 == '*')) && (pcVar6[1] == '\0')) {
      local_78 = (char *)0x0;
    }
    if (pcVar8 == (char *)0x0) {
LAB_00016d6a:
      iVar3 = 0;
    }
    else {
      if ((*pcVar8 == '*') && (pcVar8[1] == '\0')) {
        local_74 = (char *)0x0;
        goto LAB_00016d6a;
      }
      iVar3 = FUN_00029e90(pcVar8);
      if (iVar3 == 0) {
        FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed","Bad message type \"%s\"",local_74,
                     uVar5,pcVar12,ppcVar13,pcVar14,ppcVar15,pcVar16,ppcVar17,pcVar18,ppcVar19,
                     pcVar20,ppcVar21,pcVar22,ppcVar23,pcVar24,ppcVar25,pcVar26,ppcVar27,pcVar28,
                     ppcVar29,pcVar30,ppcVar31,pcVar32,ppcVar33,pcVar34,ppcVar35,pcVar36,ppcVar37,
                     pcVar38,ppcVar39,pcVar40,ppcVar41,pcVar42,ppcVar43,pcVar44,ppcVar45,pcVar46,
                     ppcVar47,pcVar48,ppcVar49,puVar50,ppcVar51,uVar52);
        return 0;
      }
      local_a8 = local_58;
    }
    if (((local_a8 == (char *)0x0) || (iVar1 = strcmp(local_a8,"true"), iVar1 == 0)) ||
       (iVar1 = strcmp(local_a8,"false"), iVar1 == 0)) {
      local_a8 = local_54;
      if (((local_54 != (char *)0x0) && (iVar1 = strcmp(local_54,"true"), iVar1 != 0)) &&
         (iVar1 = strcmp(local_a8,"false"), iVar1 != 0)) {
        pcVar12 = "send_requested_reply";
        goto LAB_00016b8e;
      }
      iVar1 = FUN_0001c8b8(0,param_5);
      if (iVar1 == 0) {
LAB_00016b60:
        FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        return 0;
      }
      if (local_58 != (char *)0x0) {
        iVar4 = strcmp(local_58,"true");
        *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfe | iVar4 == 0;
      }
      if (local_8c != (char *)0x0) {
        iVar4 = strcmp(local_8c,"true");
        *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfb | (iVar4 == 0) << 2;
      }
      if (local_54 != (char *)0x0) {
        iVar4 = strcmp(local_54,"true");
        *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfd | (iVar4 == 0) << 1;
      }
      *(int *)(iVar1 + 0xc) = iVar3;
      uVar5 = FUN_0002f548(local_78);
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
      uVar5 = FUN_0002f548(local_88);
      *(undefined4 *)(iVar1 + 0x14) = uVar5;
      uVar5 = FUN_0002f548(local_84);
      *(undefined4 *)(iVar1 + 0x18) = uVar5;
      uVar5 = FUN_0002f548(local_80);
      *(undefined4 *)(iVar1 + 0x1c) = uVar5;
      iVar3 = FUN_0002f548(local_7c);
      *(int *)(iVar1 + 0x20) = iVar3;
      if (((local_78 == (char *)0x0) || (*(int *)(iVar1 + 0x10) != 0)) &&
         (((local_88 == (char *)0x0 || (*(int *)(iVar1 + 0x14) != 0)) &&
          (((local_84 == (char *)0x0 || (*(int *)(iVar1 + 0x18) != 0)) &&
           ((pcVar12 = local_7c, local_80 == (char *)0x0 || (*(int *)(iVar1 + 0x1c) != 0)))))))) {
joined_r0x00016ab0:
        if (pcVar12 != (char *)0x0) {
LAB_000164dc:
          if (iVar3 == 0) goto LAB_00016b04;
        }
LAB_000164e2:
        iVar3 = FUN_0002fb90(param_1 + 0x14);
        switch(*(undefined4 *)(iVar3 + 8)) {
        case 1:
          iVar3 = FUN_0001c9d0(*(undefined4 *)(param_1 + 0x34),iVar1);
          break;
        case 2:
          iVar3 = FUN_0001c9e8(*(undefined4 *)(param_1 + 0x34),iVar1);
          break;
        case 3:
          if (*(int *)(iVar1 + 4) - 3U < 2) {
            FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                         "<%s> rule cannot be per-user because it has bus-global semantics",param_2)
            ;
            goto LAB_00016b1a;
          }
          iVar3 = FUN_0001ca00(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar3 + 0xc),iVar1);
          break;
        case 4:
          if (*(int *)(iVar1 + 4) - 3U < 2) {
            FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                         "<%s> rule cannot be per-group because it has bus-global semantics",param_2
                        );
            goto LAB_00016b1a;
          }
          iVar3 = FUN_0001ca24(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar3 + 0xc),iVar1);
          break;
        case 5:
          iVar3 = FUN_0001ca48(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar3 + 0xc),iVar1);
          break;
        default:
          goto switchD_000164f6_default;
        }
        if (iVar3 != 0) {
switchD_000164f6_default:
          FUN_0001c908(iVar1);
          return 1;
        }
      }
LAB_00016b04:
      FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
LAB_00016b1a:
      FUN_0001c908(iVar1);
      return 0;
    }
  }
  pcVar12 = "eavesdrop";
LAB_00016b8e:
  FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
               "Bad value \"%s\" for %s attribute, must be true or false",pcVar12,local_a8);
  return 0;
}
