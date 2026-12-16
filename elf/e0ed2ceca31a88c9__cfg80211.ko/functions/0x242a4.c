// 功能：处理 nl80211 无线设备配置，解析队列参数并按四字节对齐逐项调用驱动，任一项出错即返回。
// 名称：nl80211_set_wiphy
// 地址：0x242a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * nl80211_set_wiphy(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  char cVar16;
  char cVar17;
  uint uStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar4 = rtnl_is_locked();
  if (iVar4 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x8e1);
    dump_stack();
  }
  iVar4 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar4 + 0xc) == 0) {
LAB_00024590:
    piVar13 = (int *)FUN_000241b0(iVar4);
    if ((int *)0xfffff000 < piVar13) {
      return piVar13;
    }
    iVar10 = *(int *)(param_2 + 0x14);
    piVar14 = (int *)0x0;
    iVar4 = 0;
    iVar6 = *(int *)(iVar10 + 8);
  }
  else {
    iVar4 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 4));
    if ((iVar4 == 0) || (piVar14 = *(int **)(iVar4 + 0x1cc), piVar14 == (int *)0x0)) {
      iVar4 = *(int *)(param_2 + 0x14);
      goto LAB_00024590;
    }
    if (*piVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)software_udf(2,0x245e4);
      (*pcVar12)();
    }
    iVar10 = *(int *)(param_2 + 0x14);
    piVar13 = (int *)(*piVar14 + -0x140);
    iVar6 = *(int *)(iVar10 + 8);
  }
  if (iVar6 != 0) {
    piVar5 = (int *)cfg80211_dev_rename(piVar13,iVar6 + 4);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    iVar10 = *(int *)(param_2 + 0x14);
  }
  uVar2 = &DAT_0002dfe4;
  puVar8 = *(ushort **)(iVar10 + 0x94);
  if (puVar8 != (ushort *)0x0) {
    if (*(int *)(*piVar13 + 0x84) == 0) {
      return (int *)0xffffffa1;
    }
    if (iVar4 == 0) {
      return (int *)0xffffffea;
    }
    iVar6 = *(int *)(*(int *)(iVar4 + 0x1cc) + 4);
    if (iVar6 != 3 && iVar6 != 9) {
      return (int *)0xffffffea;
    }
    if (-1 < *(int *)(iVar4 + 0x30) << 0x1f) {
      return (int *)0xffffff9c;
    }
    iVar6 = *puVar8 - 4;
    if (3 < iVar6) {
      puVar8 = puVar8 + 2;
      do {
        uVar11 = (uint)*puVar8;
        if ((uVar11 < 4) || (iVar6 < (int)uVar11)) break;
        piVar5 = (int *)nla_parse(auStack_38,5,puVar8 + 2,uVar11 - 4,uVar2);
        if (piVar5 != (int *)0x0) {
          return piVar5;
        }
        if (iStack_34 == 0) {
          return (int *)0xffffffea;
        }
        if (iStack_30 == 0) {
          return (int *)0xffffffea;
        }
        if (iStack_2c == 0) {
          return (int *)0xffffffea;
        }
        if (iStack_28 == 0) {
          return (int *)0xffffffea;
        }
        if (iStack_24 == 0) {
          return (int *)0xffffffea;
        }
        uStack_40 = *(undefined2 *)(iStack_30 + 4);
        uStack_44 = (uint)*(byte *)(iStack_34 + 4);
        uStack_3e = *(undefined2 *)(iStack_2c + 4);
        uStack_3c = *(undefined2 *)(iStack_28 + 4);
        uStack_3a = *(undefined1 *)(iStack_24 + 4);
        if (3 < uStack_44) {
          return (int *)0xffffffea;
        }
        CSDB();  // 0x243c8 原件为 af f3 14 80，位于掩码生成与索引使用之间。
        uStack_44 = uStack_44 & -(uint)(uStack_44 < 4);
        piVar5 = (int *)(**(code **)(*piVar13 + 0x84))(piVar13 + 0x50,iVar4,&uStack_44);
        if (piVar5 != (int *)0x0) {
          return piVar5;
        }
        uVar11 = *puVar8 + 3 & 0xfffffffc;
        iVar6 = iVar6 - uVar11;
        puVar8 = (ushort *)((int)puVar8 + uVar11);
      } while (3 < iVar6);
      iVar10 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar10 + 0x98) != 0) {
    if (piVar14 != (int *)0x0) {
      if ((uint)piVar14[1] < 10) {
        if ((0x2c8U >> (piVar14[1] & 0xffU) & 1) == 0) {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = 0;
      }
    }
    piVar5 = (int *)FUN_00020648(piVar13,iVar4,param_2);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    iVar10 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar10 + 0x184) == 0) goto LAB_00024474;
  if ((piVar13[0x5b] & 0x200U) == 0) {
    piVar14 = (int *)0x0;
  }
  if (*(code **)(*piVar13 + 0xc4) == (code *)0x0) {
    return (int *)0xffffffa1;
  }
  iVar4 = *(int *)(*(int *)(iVar10 + 0x184) + 4);
  if (*(int *)(iVar10 + 0x188) == 0) {
    if (iVar4 != 0) {
      return (int *)0xffffffea;
    }
LAB_000245be:
    iVar10 = iVar4;
  }
  else {
    if (iVar4 == 0) goto LAB_000245be;
    iVar10 = *(int *)(*(int *)(iVar10 + 0x188) + 4);
  }
  piVar14 = (int *)(**(code **)(*piVar13 + 0xc4))(piVar13 + 0x50,piVar14,iVar4,iVar10);
  if (piVar14 != (int *)0x0) {
    return piVar14;
  }
  iVar10 = *(int *)(param_2 + 0x14);
LAB_00024474:
  if ((*(int *)(iVar10 + 0x1a4) != 0) && (*(int *)(iVar10 + 0x1a8) != 0)) {
    uVar11 = piVar13[0x78];
    if ((uVar11 == 0) && (piVar13[0x79] == 0)) {
      return (int *)0xffffffa1;
    }
    if (*(code **)(*piVar13 + 0x110) == (code *)0x0) {
      return (int *)0xffffffa1;
    }
    uVar7 = *(uint *)(*(int *)(iVar10 + 0x1a4) + 4);
    uVar9 = *(uint *)(*(int *)(iVar10 + 0x1a8) + 4);
    if ((uVar7 != 0xffffffff) && ((uVar7 & ~uVar11) != 0)) {
      return (int *)0xffffffea;
    }
    if ((uVar9 != 0xffffffff) && ((uVar9 & ~piVar13[0x79]) != 0)) {
      return (int *)0xffffffea;
    }
    piVar14 = (int *)(**(code **)(*piVar13 + 0x110))
                               (piVar13 + 0x50,uVar7 & uVar11,uVar9 & piVar13[0x79]);
    if (piVar14 != (int *)0x0) {
      return piVar14;
    }
    iVar10 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar10 + 0xf4) == 0) {
    cVar16 = '\0';
    uVar11 = 0;
  }
  else {
    cVar16 = *(char *)(*(int *)(iVar10 + 0xf4) + 4);
    if (cVar16 == '\0') {
      return (int *)0xffffffea;
    }
    uVar11 = 1;
  }
  if (*(int *)(iVar10 + 0xf8) == 0) {
    cVar17 = '\0';
  }
  else {
    cVar17 = *(char *)(*(int *)(iVar10 + 0xf8) + 4);
    if (cVar17 == '\0') {
      return (int *)0xffffffea;
    }
    uVar11 = uVar11 | 2;
  }
  uVar7 = 0;
  if (*(int *)(iVar10 + 0xfc) != 0) {
    uVar7 = *(uint *)(*(int *)(iVar10 + 0xfc) + 4);
    if (uVar7 < 0x100) {
      return (int *)0xffffffea;
    }
    uVar11 = uVar11 | 4;
    if (uVar7 != 0xffffffff) {
      uVar7 = uVar7 & 0xfffffffe;
    }
  }
  iVar4 = 0;
  if (*(int *)(iVar10 + 0x100) != 0) {
    iVar4 = *(int *)(*(int *)(iVar10 + 0x100) + 4);
    uVar11 = uVar11 | 8;
  }
  if (*(int *)(iVar10 + 0x164) == 0) {
    if (*(int *)(iVar10 + 0x344) == 0) {
      if (uVar11 == 0) {
        return (int *)0x0;
      }
      uVar3 = 0;
    }
    else {
      if (-1 < piVar13[0x5b] << 8) {
        return (int *)0xffffffa1;
      }
      uVar3 = 0;
    }
  }
  else {
    if (*(int *)(iVar10 + 0x344) != 0) {
      return (int *)0xffffffea;
    }
    uVar3 = *(undefined1 *)(*(int *)(iVar10 + 0x164) + 4);
    uVar11 = uVar11 | 0x10;
  }
  if (*(int *)(*piVar13 + 0xc0) == 0) {
    return (int *)0xffffffa1;
  }
  iVar10 = piVar13[0x68];
  iVar15 = piVar13[0x69];
  iVar6 = piVar13[0x6a];
  if ((uVar11 & 1) != 0) {
    *(char *)(piVar13 + 0x68) = cVar16;
  }
  iVar1 = piVar13[0x6b];
  if ((uVar11 & 2) != 0) {
    *(char *)((int)piVar13 + 0x1a1) = cVar17;
  }
  if ((uVar11 & 4) != 0) {
    piVar13[0x69] = uVar7;
  }
  if ((int)(uVar11 << 0x1c) < 0) {
    piVar13[0x6a] = iVar4;
  }
  if ((int)(uVar11 << 0x1b) < 0) {
    *(undefined1 *)(piVar13 + 0x6b) = uVar3;
  }
  pcVar12 = *(code **)(*piVar13 + 0xc0);
  if (pcVar12 == (code *)0x0) {
    piVar14 = (int *)0xffffffa1;
  }
  else {
    piVar14 = (int *)(*pcVar12)(piVar13 + 0x50);
    if (piVar14 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  *(short *)(piVar13 + 0x68) = (short)iVar10;
  piVar13[0x69] = iVar15;
  piVar13[0x6a] = iVar6;
  *(char *)(piVar13 + 0x6b) = (char)iVar1;
  return piVar14;
}
