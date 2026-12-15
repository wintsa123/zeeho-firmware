// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00057050、FUN_000405a8、SBORROW4、FUN_00040554、FUN_0004043c，使用字符串 "SESS"，并访问全局量 LAB_0004166e，按多分支选择处理路径。
// 名称：FUN_0004061c
// 地址：0x4061c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004061c(int param_1,uint param_2,uint *param_3)

{
  undefined2 uVar1;
  void *__dest;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  void *__src;
  char *pcVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_24 [2];

  if (0x284f < param_2) {
    if (param_2 < 0x4f59) {
      if (0x4f3a < param_2) {
        switch(param_2) {
        case 0x4f3b:
          *(uint *)(param_1 + 0x664) = *param_3;
          return 0;
        default:
          return 0x30;
        case 0x4f4d:
          *(uint *)(param_1 + 0x1a0) = *param_3;
          return 0;
        case 0x4f4f:
          *(uint *)(param_1 + 0x1a8) = *param_3;
          return 0;
        case 0x4f58:
          *(uint *)(param_1 + 0x18c) = *param_3;
          return 0;
        }
      }
      if (0x4efb < param_2) {
        if (param_2 == 0x4f30) {
          *(uint *)(param_1 + 0x648) = *param_3;
          return 0;
        }
        return 0x30;
      }
      if (0x4eb3 < param_2) {
        switch(param_2) {
        case 0x4eb4:
          *(uint *)(param_1 + 0x174) = *param_3;
          return 0;
        default:
          return 0x30;
        case 0x4ec3:
          *(uint *)(param_1 + 0x17c) = *param_3;
          return 0;
        case 0x4ec7:
          *(uint *)(param_1 + 0x144) = *param_3;
          return 0;
        case 0x4ee4:
          *(uint *)(param_1 + 0x15c) = *param_3;
          return 0;
        case 0x4ee6:
          *(uint *)(param_1 + 0x620) = *param_3;
          return 0;
        case 0x4ee7:
          *(uint *)(param_1 + 0x624) = *param_3;
          return 0;
        case 0x4ee8:
          *(uint *)(param_1 + 0x628) = *param_3;
          return 0;
        case 0x4ef0:
          *(uint *)(param_1 + 0x184) = *param_3;
          return 0;
        case 0x4efb:
          uVar7 = *param_3;
          *(uint *)(param_1 + 0x168) = uVar7;
        }
joined_r0x00040cde:
        if (uVar7 == 0) {
          *(byte *)(param_1 + 0x7b4) = *(byte *)(param_1 + 0x7b4) & 0xfe;
          return 0;
        }
        *(byte *)(param_1 + 0x7b4) = *(byte *)(param_1 + 0x7b4) | 1;
        return 0;
      }
      if (param_2 == 0x4e6f) {
        *(uint *)(param_1 + 0x158) = *param_3;
        return 0;
      }
      if (0x4e6f < param_2) {
        if (param_2 == 0x4e8c) {
          iVar2 = FUN_00057050(param_1,8);
          if (iVar2 == 0) {
            return 4;
          }
          *(uint *)(param_1 + 0x3d4) = *param_3;
          return 0;
        }
        if (param_2 == 0x4ea2) {
          *(uint *)(param_1 + 0x170) = *param_3;
          return 0;
        }
        if (param_2 == 0x4e7e) {
          *(uint *)(param_1 + 0x16c) = *param_3;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x4e2c) {
        uVar7 = *param_3;
        *(uint *)(param_1 + 0x160) = uVar7;
        if (uVar7 == 0) {
          *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xfe;
          *(code **)(param_1 + 0x160) = fread;
          return 0;
        }
        *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) | 1;
        return 0;
      }
      if (param_2 == 0x4e58) {
        uVar7 = *param_3;
        *(uint *)(param_1 + 0x164) = uVar7;
        goto joined_r0x00040cde;
      }
      if (param_2 != 0x4e2b) {
        return 0x30;
      }
      if (*param_3 == 0) {
        *(code **)(param_1 + 0x154) = fwrite;
        return 0;
      }
      *(uint *)(param_1 + 0x154) = *param_3;
      goto LAB_0004166e;
    }
    if (0x9d76 < param_2) {
      return 0x30;
    }
    if (0x9d62 < param_2) {
      switch(param_2) {
      case 0x9d63:
        iVar2 = FUN_000405a8(param_1 + 0x5e8,*param_3);
        return iVar2;
      case 0x9d64:
        iVar2 = FUN_000405a8(param_1 + 0x5f0,*param_3);
        return iVar2;
      case 0x9d65:
        iVar2 = FUN_000405a8(param_1 + 0x5ec,*param_3);
        return iVar2;
      case 0x9d66:
        iVar2 = FUN_000405a8(param_1 + 0x5f4,*param_3);
        return iVar2;
      case 0x9d67:
        iVar2 = FUN_000405a8(param_1 + 0x5f8,*param_3);
        return iVar2;
      default:
        return 0x30;
      case 0x9d69:
        iVar2 = FUN_000405a8(param_1 + 0x5fc,*param_3);
        return iVar2;
      case 0x9d75:
        goto switchD_00040d62_caseD_9d75;
      case 0x9d76:
        iVar2 = FUN_00057050(param_1,0x40);
        if (iVar2 == 0) {
          return 4;
        }
        iVar2 = FUN_000405a8(param_1 + 0x604,*param_3);
        return iVar2;
      }
    }
    if (0x75c2 < param_2) {
      if (param_2 == 0x763e) {
        *(undefined4 *)(param_1 + 900) = *(undefined4 *)((int)param_3 + 7U & 0xfffffff8);
        return 0;
      }
      return 0x30;
    }
    if (param_2 < 0x75a3) {
      return 0x30;
    }
    switch(param_2) {
    case 0x75a3:
      piVar12 = (int *)((int)param_3 + 7U & 0xfffffff8);
      iVar2 = *piVar12;
      iVar10 = piVar12[1];
      if ((int)((iVar10 + 1) - (uint)(iVar2 != -1)) < 0 ==
          (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)(iVar2 != -1)))) {
        *(int *)(param_1 + 0x1d8) = iVar2;
        *(int *)(param_1 + 0x1dc) = iVar10;
        return 0;
      }
      break;
    case 0x75a4:
      piVar12 = (int *)((int)param_3 + 7U & 0xfffffff8);
      iVar2 = *piVar12;
      iVar10 = piVar12[1];
      if ((int)((iVar10 + 1) - (uint)(iVar2 != -1)) < 0 ==
          (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)(iVar2 != -1)))) {
        *(int *)(param_1 + 0x1f8) = iVar2;
        *(int *)(param_1 + 0x1fc) = iVar10;
        return 0;
      }
      break;
    case 0x75a5:
      puVar8 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      iVar2 = puVar8[1];
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x488) = *puVar8;
        *(int *)(param_1 + 0x48c) = iVar2;
        return 0;
      }
      goto LAB_000412a4;
    default:
      return 0x30;
    case 0x75a8:
      puVar9 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      uVar7 = *puVar9;
      uVar13 = puVar9[1];
      if ((int)((uVar13 + 1) - (uint)(uVar7 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar13,-1) != SBORROW4(uVar13 + 1,(uint)(uVar7 != 0xffffffff)))) {
        iVar2 = *(int *)(param_1 + 0x14c);
        bVar14 = *(uint *)(param_1 + 0x148) < uVar7;
        if (((int)((iVar2 - uVar13) - (uint)bVar14) < 0 !=
             (SBORROW4(iVar2,uVar13) != SBORROW4(iVar2 - uVar13,(uint)bVar14))) &&
           (*(int *)(param_1 + 0x140) == *(int *)(param_1 + 0x5e4))) {
          (*DAT_00075874)();
          *(undefined4 *)(param_1 + 0x5e4) = 0;
          *(undefined4 *)(param_1 + 0x140) = 0;
        }
        *(uint *)(param_1 + 0x148) = uVar7;
        *(uint *)(param_1 + 0x14c) = uVar13;
        return 0;
      }
      break;
    case 0x75c1:
      puVar8 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      iVar2 = puVar8[1];
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x1e8) = *puVar8;
        *(int *)(param_1 + 0x1ec) = iVar2;
        return 0;
      }
      break;
    case 0x75c2:
      puVar8 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      iVar2 = puVar8[1];
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x1f0) = *puVar8;
        *(int *)(param_1 + 500) = iVar2;
        return 0;
      }
    }
    goto LAB_00042260;
  }
  if (10000 < param_2) {
    switch(param_2) {
    case 0x2711:
      *(uint *)(param_1 + 0x124) = *param_3;
      return 0;
    case 0x2712:
      if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1f) < 0) {
        (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf4));
        *(undefined4 *)(param_1 + 0xaf4) = 0;
        *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xfe;
      }
      iVar2 = FUN_00040554(param_1 + 0x510,*param_3);
      *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(param_1 + 0x510);
      return iVar2;
    default:
      return 0x30;
    case 0x2714:
      iVar2 = FUN_00040554(param_1 + 0x500,*param_3);
      return iVar2;
    case 0x2715:
      iVar2 = FUN_0004043c(*param_3,param_1 + 0x554,param_1 + 0x558);
      return iVar2;
    case 0x2716:
      iVar2 = FUN_0004043c(*param_3,param_1 + 0x560,param_1 + 0x564);
      return iVar2;
    case 0x2717:
      iVar2 = FUN_00040554(param_1 + 0x508,*param_3);
      return iVar2;
    case 0x2719:
      *(uint *)(param_1 + 0x128) = *param_3;
      return 0;
    case 0x271a:
      *(uint *)(param_1 + 0x120) = *param_3;
      return 0;
    case 0x271f:
      *(uint *)(param_1 + 0x140) = *param_3;
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0x5e4));
      *(undefined4 *)(param_1 + 0x5e4) = 0;
      *(undefined1 *)(param_1 + 0x389) = 1;
      return 0;
    case 0x2720:
      if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1e) < 0) {
        (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf8));
        *(undefined4 *)(param_1 + 0xaf8) = 0;
        *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xfd;
      }
      iVar2 = FUN_00040554(param_1 + 0x50c,*param_3);
      *(undefined4 *)(param_1 + 0xaf8) = *(undefined4 *)(param_1 + 0x50c);
      return iVar2;
    case 0x2721:
      iVar2 = FUN_00040554(param_1 + 0x4dc,*param_3);
      *(byte *)(param_1 + 0x674) =
           *(byte *)(param_1 + 0x674) & 0xef | (*(int *)(param_1 + 0x4dc) != 0) << 4;
      return iVar2;
    case 0x2722:
      iVar2 = FUN_00040554(param_1 + 0x53c,*param_3);
      return iVar2;
    case 0x2726:
      iVar2 = FUN_00040554(param_1 + 0x4bc,*param_3);
      return iVar2;
    case 0x2727:
      *(uint *)(param_1 + 0x200) = *param_3;
      return 0;
    case 0x2728:
      uVar7 = *param_3;
      *(undefined1 *)(param_1 + 0x389) = 2;
      *(uint *)(param_1 + 0x204) = uVar7;
      *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xf7;
      return 0;
    case 0x2729:
      iVar2 = FUN_00040554(param_1 + 0x4ac,*param_3);
      return iVar2;
    case 0x272a:
      iVar2 = FUN_00040554(param_1 + 0x4e8,*param_3);
      return iVar2;
    case 0x272c:
      *(uint *)(param_1 + 0x498) = *param_3;
      return 0;
    case 0x272d:
      *(uint *)(param_1 + 300) = *param_3;
      return 0;
    case 0x272f:
      pcVar11 = (char *)*param_3;
      if (pcVar11 == (char *)0x0) {
        curl_slist_free_all(*(undefined4 *)(param_1 + 0x198));
        *(undefined4 *)(param_1 + 0x198) = 0;
        if ((*(int *)(param_1 + 0x78) == 0) || (*(int *)(*(int *)(param_1 + 0x78) + 0x5c) == 0)) {
          FUN_0002020c(*(undefined4 *)(param_1 + 0x680));
          FUN_000202b0(*(undefined4 *)(param_1 + 0x680));
        }
        *(undefined4 *)(param_1 + 0x680) = 0;
        return 0;
      }
      sVar3 = strlen(pcVar11);
      if (sVar3 < 0x7a1201) {
        iVar2 = curl_slist_append(*(undefined4 *)(param_1 + 0x198),pcVar11);
        if (iVar2 == 0) {
          curl_slist_free_all(*(undefined4 *)(param_1 + 0x198));
          *(undefined4 *)(param_1 + 0x198) = 0;
          return 0x1b;
        }
        *(int *)(param_1 + 0x198) = iVar2;
        return 0;
      }
      break;
    case 0x2734:
      iVar2 = FUN_00040554(param_1 + 0x4c4,*param_3);
      return iVar2;
    case 0x2735:
      uVar7 = *param_3;
      *(uint *)(param_1 + 0x118) = uVar7;
      if (uVar7 == 0) {
        *(undefined4 *)(param_1 + 0x118) = stderr;
        return 0;
      }
      goto LAB_0004166e;
    case 0x2737:
      *(uint *)(param_1 + 0x49c) = *param_3;
      return 0;
    case 0x2749:
      *(uint *)(param_1 + 0x1b0) = *param_3;
      return 0;
    case 0x274e:
      iVar2 = FUN_00040554(param_1 + 0x4cc,*param_3);
      return iVar2;
    case 0x274f:
      iVar2 = FUN_00040554(param_1 + 0x4f8,*param_3);
      *(byte *)(param_1 + 0x676) =
           *(byte *)(param_1 + 0x676) & 0xdf | (*(int *)(param_1 + 0x4f8) != 0) << 5;
      return iVar2;
    case 0x2751:
      iVar2 = FUN_00040554(param_1 + 0x51c,*param_3);
      return iVar2;
    case 0x2756:
      *(uint *)(param_1 + 0x378) = *param_3;
      return 0;
    case 0x275c:
    case 0x275d:
      return 0;
    case 0x2762:
      iVar2 = FUN_00040554(param_1 + 0x4c0,*param_3);
      iVar10 = FUN_00020300(param_1,0,*(undefined4 *)(param_1 + 0x680),
                            (*(byte *)(param_1 + 0x673) & 0xf) >> 3);
      *(int *)(param_1 + 0x680) = iVar10;
      if (iVar10 == 0) {
        return 0x1b;
      }
      return iVar2;
    case 0x2763:
      iVar2 = FUN_00040554(param_1 + 0x52c,*param_3);
      return iVar2;
    case 0x2766:
      iVar2 = FUN_00040554(param_1 + 0x4b4,*param_3);
      return iVar2;
    case 0x2767:
      iVar2 = FUN_00040554(param_1 + 0x4e0,*param_3);
      return iVar2;
    case 0x2768:
      iVar2 = FUN_00040554(param_1 + 0x4f0,*param_3);
      return iVar2;
    case 0x2769:
      pcVar11 = (char *)*param_3;
      if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
        iVar2 = FUN_00040554(param_1 + 0x550,pcVar11);
        if (iVar2 == 0) {
          iVar2 = thunk_FUN_00053290(param_1,pcVar11);
          return iVar2;
        }
        return iVar2;
      }
      goto LAB_0004166e;
    case 0x276d:
      *(uint *)(param_1 + 0x4a0) = *param_3;
      return 0;
    case 0x276f:
      *(uint *)(param_1 + 0x11c) = *param_3;
      return 0;
    case 0x2771:
      iVar2 = FUN_00057050(param_1,1);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = FUN_00040554(param_1 + 0x514,*param_3);
      return iVar2;
    case 0x2774:
      piVar12 = (int *)*param_3;
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_00042e04(param_1,1,2);
        if (*(int *)(param_1 + 0x6c) == 2) {
          *(undefined4 *)(param_1 + 0x68) = 0;
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        iVar10 = *(int *)(param_1 + 0x78);
        iVar2 = *(int *)(iVar10 + 0x60);
        if (*(int *)(iVar10 + 0x5c) == *(int *)(param_1 + 0x680)) {
          *(undefined4 *)(param_1 + 0x680) = 0;
        }
        iVar5 = *(int *)(iVar10 + 100);
        if (iVar2 == *(int *)(param_1 + 0x684)) {
          *(undefined4 *)(param_1 + 0x684) = 0;
        }
        if (iVar5 == *(int *)(param_1 + 0x7f8)) {
          *(undefined4 *)(param_1 + 0x7f8) = 0;
        }
        *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
        FUN_00042e2c(param_1,1);
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      if (piVar12 == (int *)0x0) {
        return 0;
      }
      if (*piVar12 == 0x7e117a1e) {
        *(int **)(param_1 + 0x78) = piVar12;
      }
      else if (*(int *)(param_1 + 0x78) == 0) {
        return 0;
      }
      FUN_00042e04(param_1,1,2);
      iVar2 = *(int *)(param_1 + 0x78);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      if (*(int *)(iVar2 + 4) << 0x1c < 0) {
        *(int *)(param_1 + 0x68) = iVar2 + 0x44;
        *(undefined4 *)(param_1 + 0x6c) = 2;
      }
      if (*(int *)(iVar2 + 0x5c) != 0) {
        FUN_000202b0(*(undefined4 *)(param_1 + 0x680));
        iVar2 = *(int *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x680) = *(undefined4 *)(iVar2 + 0x5c);
      }
      if (*(int *)(iVar2 + 0x60) != 0) {
        FUN_0002cb0c(param_1 + 0x684);
        iVar2 = *(int *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x684) = *(undefined4 *)(iVar2 + 0x60);
      }
      if (*(int *)(iVar2 + 100) != 0) {
        uVar4 = *(undefined4 *)(iVar2 + 0x68);
        *(int *)(param_1 + 0x7f8) = *(int *)(iVar2 + 100);
        *(undefined4 *)(param_1 + 0x464) = uVar4;
      }
      FUN_00042e2c(param_1,1);
      return 0;
    case 0x2776:
      if (((char *)*param_3 == (char *)0x0) || (*(char *)*param_3 != '\0')) {
        iVar2 = FUN_00040554(param_1 + 0x4d0);
        return iVar2;
      }
      iVar2 = FUN_0001e8c4();
      if (iVar2 == 0) {
        return 0x1b;
      }
      iVar10 = FUN_00040554(param_1 + 0x4d0,iVar2);
      (*DAT_00075874)(iVar2);
      return iVar10;
    case 0x2777:
      *(uint *)(param_1 + 0x478) = *param_3;
      return 0;
    case 0x2778:
      *(uint *)(param_1 + 0x47c) = *param_3;
      return 0;
    case 0x277d:
      iVar2 = FUN_00057050(param_1,8);
      if (iVar2 == 0) {
        return 4;
      }
      *(uint *)(param_1 + 0x3d8) = *param_3;
      return 0;
    case 0x2786:
      iVar2 = FUN_00040554(param_1 + 0x4fc,*param_3);
      return iVar2;
    case 0x2793:
      *(uint *)(param_1 + 0x1b4) = *param_3;
      return 0;
    case 0x2796:
      iVar2 = FUN_00040554(param_1 + 0x4d4,*param_3);
      return iVar2;
    case 0x2797:
      pcVar11 = (char *)*param_3;
      if (pcVar11 == (char *)0x0) {
        return 0;
      }
      iVar2 = curl_strequal(pcVar11,&DAT_0005dfe0);
      if (iVar2 != 0) {
        FUN_00042e04(param_1,2);
        FUN_0002020c(*(undefined4 *)(param_1 + 0x680));
        FUN_00042e2c(param_1,2);
        return 0;
      }
      iVar2 = curl_strequal(pcVar11,"SESS");
      if (iVar2 != 0) {
        FUN_00042e04(param_1,2);
        FUN_00020258(*(undefined4 *)(param_1 + 0x680));
        FUN_00042e2c(param_1,2);
        return 0;
      }
      iVar2 = curl_strequal(pcVar11,"FLUSH");
      if (iVar2 != 0) {
        FUN_000205c0(param_1,0);
        return 0;
      }
      iVar2 = curl_strequal(pcVar11,"RELOAD");
      if (iVar2 != 0) {
        FUN_000204bc(param_1);
        return 0;
      }
      if (*(int *)(param_1 + 0x680) == 0) {
        uVar4 = FUN_00020300(param_1,0,0,1);
        *(undefined4 *)(param_1 + 0x680) = uVar4;
      }
      sVar3 = strlen(pcVar11);
      if (sVar3 < 0x7a1201) {
        iVar2 = (*DAT_0007587c)(pcVar11);
        if ((iVar2 == 0) || (*(int *)(param_1 + 0x680) == 0)) {
          (*DAT_00075874)(iVar2);
          return 0x1b;
        }
        FUN_00042e04(param_1,2);
        iVar10 = curl_strnequal(iVar2,"Set-Cookie:",0xb);
        if (iVar10 == 0) {
          FUN_0001efbc(param_1,*(undefined4 *)(param_1 + 0x680),0,0,iVar2,0,0,1);
        }
        else {
          FUN_0001efbc(param_1,*(undefined4 *)(param_1 + 0x680),1,0,iVar2 + 0xb,0,0,1);
        }
        FUN_00042e2c(param_1,2);
        (*DAT_00075874)(iVar2);
        return 0;
      }
      break;
    case 0x27a3:
      iVar2 = FUN_00040554(param_1 + 0x4d8,*param_3);
      return iVar2;
    case 0x27a5:
      *(uint *)(param_1 + 0x178) = *param_3;
      return 0;
    case 0x27b4:
      *(uint *)(param_1 + 0x180) = *param_3;
      return 0;
    case 0x27b5:
      __src = (void *)*param_3;
      if ((__src == (void *)0x0) ||
         (*(int *)(param_1 + 0x14c) == -1 && *(int *)(param_1 + 0x148) == -1)) {
        iVar2 = FUN_00040554(param_1 + 0x5e4,__src);
      }
      else {
        if (*(int *)(param_1 + 0x14c) == 0) {
          (*DAT_00075874)(*(undefined4 *)(param_1 + 0x5e4));
          iVar2 = *(int *)(param_1 + 0x148);
          *(undefined4 *)(param_1 + 0x5e4) = 0;
          if (iVar2 == 0 && *(int *)(param_1 + 0x14c) == 0) {
            iVar2 = 1;
          }
          __dest = (void *)(*DAT_00075870)(iVar2);
          if (__dest != (void *)0x0) {
            if (*(size_t *)(param_1 + 0x148) != 0 || *(int *)(param_1 + 0x14c) != 0) {
              memcpy(__dest,__src,*(size_t *)(param_1 + 0x148));
            }
            iVar2 = 0;
            *(void **)(param_1 + 0x5e4) = __dest;
            goto LAB_000414b0;
          }
        }
        iVar2 = 0x1b;
      }
LAB_000414b0:
      *(undefined1 *)(param_1 + 0x389) = 1;
      *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x5e4);
      return iVar2;
    case 0x27b8:
      *(uint *)(param_1 + 0x194) = *param_3;
      return 0;
    case 0x27b9:
      iVar2 = FUN_00040554(param_1 + 0x540,*param_3);
      return iVar2;
    case 0x27ba:
      iVar2 = FUN_00040554(param_1 + 0x548,*param_3);
      return iVar2;
    case 0x27bd:
      iVar2 = FUN_00040554(param_1 + 0x554,*param_3);
      return iVar2;
    case 0x27be:
      iVar2 = FUN_00040554(param_1 + 0x558,*param_3);
      return iVar2;
    case 0x27bf:
      iVar2 = FUN_00040554(param_1 + 0x560,*param_3);
      return iVar2;
    case 0x27c0:
      iVar2 = FUN_00040554(param_1 + 0x564,*param_3);
      return iVar2;
    case 0x27c1:
      iVar2 = FUN_00040554(param_1 + 0x568,*param_3);
      return iVar2;
    case 0x27c3:
    case 0x27fb:
      iVar2 = FUN_00040554(param_1 + 0x58c,*param_3);
      return iVar2;
    case 0x27ca:
      iVar2 = FUN_00040554(param_1 + 0x594,*param_3);
      return iVar2;
    case 0x27cb:
      *(uint *)(param_1 + 0x66c) = *param_3;
      return 0;
    case 0x27ce:
      iVar2 = FUN_00040554(param_1 + 0x56c,*param_3);
      return iVar2;
    case 0x27cf:
      iVar2 = FUN_00040554(param_1 + 0x570,*param_3);
      return iVar2;
    case 0x27d0:
      iVar2 = FUN_00040554(param_1 + 0x574,*param_3);
      return iVar2;
    case 0x27d3:
      *(uint *)(param_1 + 0x618) = *param_3;
      return 0;
    case 0x27d9:
      *(uint *)(param_1 + 0x630) = *param_3;
      return 0;
    case 0x27da:
      *(uint *)(param_1 + 0x62c) = *param_3;
      return 0;
    case 0x27db:
      uVar7 = *param_3;
      *(uint *)(param_1 + 0x37c) = uVar7;
      *(uint *)(param_1 + 0xafc) = uVar7;
      return 0;
    case 0x27dc:
      iVar2 = FUN_00040554(param_1 + 0x59c,*param_3);
      return iVar2;
    case 0x27dd:
      iVar2 = FUN_00040554(param_1 + 0x5a4,*param_3);
      return iVar2;
    case 0x27de:
      if (*param_3 == 0) {
        return 0;
      }
      iVar2 = curl_strnequal(*param_3,"SRP",3);
      goto joined_r0x0004284c;
    case 0x27e1:
      *(uint *)(param_1 + 0x188) = *param_3;
      return 0;
    case 0x27e9:
      iVar2 = FUN_00040554(param_1 + 0x598,*param_3);
      return iVar2;
    case 0x27ec:
      iVar2 = FUN_00040554(param_1 + 0x5ac,*param_3);
      return iVar2;
    case 0x27f0:
      iVar2 = FUN_00040554(param_1 + 0x55c,*param_3);
      return iVar2;
    case 0x27f4:
      *(uint *)(param_1 + 0x45c) = *param_3;
      return 0;
    case 0x27f6:
      iVar2 = FUN_00057050(param_1,4);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = FUN_00040554(param_1 + 0x524,*param_3);
      return iVar2;
    case 0x27f7:
      *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0x7f;
      iVar2 = FUN_00040554(param_1 + 0x5b0,*param_3);
      return iVar2;
    case 0x27fc:
      iVar2 = FUN_00040554(param_1 + 0x590,*param_3);
      return iVar2;
    case 0x27fe:
      iVar2 = FUN_00040554(param_1 + 0x4c8,*param_3);
      return iVar2;
    case 0x2800:
    case 0x2801:
      if ((int *)*param_3 == (int *)0x0) {
        return 4;
      }
      if (*(int *)*param_3 == -0x3f212453) {
        return 4;
      }
      return 0;
    case 0x2803:
      *(uint *)(param_1 + 0x380) = *param_3;
      return 0;
    case 0x2806:
      iVar2 = FUN_00040554(param_1 + 0x520,*param_3);
      return iVar2;
    case 0x2807:
      iVar2 = FUN_00057050(param_1,1);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = FUN_00040554(param_1 + 0x518,*param_3);
      return iVar2;
    case 0x280b:
      iVar2 = FUN_00040554(param_1 + 0x5a0,*param_3);
      return iVar2;
    case 0x280c:
      iVar2 = FUN_00040554(param_1 + 0x5a8,*param_3);
      return iVar2;
    case 0x280d:
      if (*param_3 != 0) goto LAB_000412a4;
      iVar2 = curl_strnequal(0,"SRP",3);
joined_r0x0004284c:
      if (iVar2 != 0) {
        return 0;
      }
      goto LAB_000412a4;
    case 0x280e:
      iVar2 = FUN_00040554(param_1 + 0x4b0,*param_3);
      return iVar2;
    case 0x280f:
      iVar2 = FUN_00040554(param_1 + 0x4b8,*param_3);
      return iVar2;
    case 0x2810:
      iVar2 = FUN_00040554(param_1 + 0x4e4,*param_3);
      return iVar2;
    case 0x2811:
      iVar2 = FUN_00040554(param_1 + 0x4f4,*param_3);
      return iVar2;
    case 0x2812:
      iVar2 = FUN_00040554(param_1 + 0x4ec,*param_3);
      return iVar2;
    case 0x2813:
      iVar2 = FUN_00040554(param_1 + 0x530,*param_3);
      return iVar2;
    case 0x2814:
      iVar2 = FUN_00040554(param_1 + 0x544,*param_3);
      return iVar2;
    case 0x2816:
      iVar2 = FUN_00040554(param_1 + 0x504,*param_3);
      return iVar2;
    case 0x2817:
      iVar2 = FUN_00057050(param_1,4);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = FUN_00040554(param_1 + 0x528,*param_3);
      return iVar2;
    case 0x2818:
      *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) | 0x80;
      iVar2 = FUN_00040554(param_1 + 0x5b0,*param_3);
      return iVar2;
    case 0x281a:
      iVar2 = FUN_00040554(param_1 + 0x5b4,*param_3);
      return iVar2;
    case 0x281d:
      iVar2 = FUN_00036540(param_1 + 0x208,*param_3,0);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x389) = 3;
        *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xf7;
        return 0;
      }
      return iVar2;
    case 0x2821:
      *(uint *)(param_1 + 0x64c) = *param_3;
      return 0;
    case 0x2824:
      iVar2 = FUN_00057050(param_1,0x20);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = FUN_00040554(param_1 + 0x534,*param_3);
      return iVar2;
    case 0x2825:
      iVar2 = FUN_00057050(param_1,0x20);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = FUN_00040554(param_1 + 0x538,*param_3);
      return iVar2;
    case 0x2827:
      iVar2 = FUN_00040554(param_1 + 0x5b8,*param_3);
      *(byte *)(param_1 + 0x679) =
           *(byte *)(param_1 + 0x679) & 0xfd | (*(int *)(param_1 + 0x5b8) != 0) << 1;
      return iVar2;
    case 0x282a:
      *(uint *)(param_1 + 0x65c) = *param_3;
      return 0;
    case 0x282c:
      *(uint *)(param_1 + 0x660) = *param_3;
      return 0;
    case 0x282f:
      if (*(int *)(param_1 + 0x688) == 0) {
        iVar2 = FUN_00018574();
        *(int *)(param_1 + 0x688) = iVar2;
        if (iVar2 == 0) {
          return 0x1b;
        }
      }
      uVar7 = *param_3;
      iVar2 = FUN_00040554(param_1 + 0x5bc,uVar7);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (uVar7 == 0) {
        return 0;
      }
      FUN_000185a4(*(undefined4 *)(param_1 + 0x688),uVar7);
      return 0;
    case 0x2831:
      iVar2 = FUN_00040554(param_1 + 0x5c4,*param_3);
      return iVar2;
    case 0x2838:
      iVar2 = FUN_00040554(param_1 + 0x54c,*param_3);
      return iVar2;
    case 0x283a:
      iVar2 = FUN_00040554(param_1 + 0x5d8,*param_3);
      return iVar2;
    case 0x283c:
      if (*(int *)(param_1 + 0x684) == 0) {
        iVar2 = FUN_0002cae4();
        *(int *)(param_1 + 0x684) = iVar2;
        if (iVar2 == 0) {
          return 0x1b;
        }
      }
      uVar7 = *param_3;
      if (uVar7 != 0) {
        iVar2 = FUN_00040554(param_1 + 0x5c0,uVar7);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = curl_slist_append(*(undefined4 *)(param_1 + 0x19c),uVar7);
        if (iVar2 == 0) {
          curl_slist_free_all(*(undefined4 *)(param_1 + 0x19c));
          *(undefined4 *)(param_1 + 0x19c) = 0;
          return 0x1b;
        }
        *(int *)(param_1 + 0x19c) = iVar2;
        return 0;
      }
      curl_slist_free_all(*(undefined4 *)(param_1 + 0x19c));
      *(undefined4 *)(param_1 + 0x19c) = 0;
      if ((*(int *)(param_1 + 0x78) != 0) && (*(int *)(*(int *)(param_1 + 0x78) + 0x60) != 0)) {
        return 0;
      }
      goto LAB_00042832;
    case 0x283e:
      *(uint *)(param_1 + 0x1a4) = *param_3;
      return 0;
    case 0x2840:
      *(uint *)(param_1 + 0x1ac) = *param_3;
      return 0;
    case 0x2841:
      iVar2 = FUN_00040554(param_1 + 0x5dc,*param_3);
      if (*(int *)(param_1 + 0x5dc) == 0) {
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x134) = 0x80;
      return iVar2;
    case 0x2849:
      *(uint *)(param_1 + 400) = *param_3;
      return 0;
    case 0x284e:
      iVar2 = FUN_000404d4(*param_3,local_24);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x60c) = local_24[0];
        return 0;
      }
      return iVar2;
    case 0x284f:
      iVar2 = FUN_000404d4(*param_3,local_24);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x610) = local_24[0];
        return 0;
      }
      return iVar2;
    }
    goto LAB_00042260;
  }
  if (0x13f < param_2 - 3) {
    return 0x30;
  }
  uVar7 = 0x13f;
  switch(param_2) {
  case 3:
    if (*param_3 < 0x10000) {
      *(short *)(param_1 + 0x130) = (short)*param_3;
      return 0;
    }
    goto LAB_00042260;
  default:
    return 0x30;
  case 0xd:
    if (*param_3 < 0x20c49c) {
      *(uint *)(param_1 + 0x1b8) = *param_3 * 1000;
      return 0;
    }
    goto LAB_00042260;
  case 0xe:
    uVar7 = *param_3;
    if (-2 < (int)uVar7) {
      *(uint *)(param_1 + 0x1d8) = uVar7;
      *(int *)(param_1 + 0x1dc) = (int)uVar7 >> 0x1f;
      return 0;
    }
    goto LAB_00042260;
  case 0x13:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x1e0) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x14:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x1e4) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x15:
    uVar7 = *param_3;
    if (-2 < (int)uVar7) {
      *(uint *)(param_1 + 0x1f8) = uVar7;
      *(int *)(param_1 + 0x1fc) = (int)uVar7 >> 0x1f;
      return 0;
    }
    goto LAB_00042260;
  case 0x1b:
    iVar2 = 0;
    *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xef | (*param_3 != 0) << 4;
    break;
  case 0x20:
  case 0xfa:
    uVar7 = *param_3;
    if (param_2 == 0x20) {
      param_1 = param_1 + 0x38c;
    }
    else {
      param_1 = param_1 + 0x3f4;
    }
    if (((1 < (uVar7 & 0xffff) - 2) && ((uVar7 & 0xfff8) == 0)) && ((uVar7 & 0xffff0000) < 0x80000))
    {
      *(char *)(param_1 + 0x40) = (char)(uVar7 & 0xffff);
      *(uint *)(param_1 + 0x3c) = uVar7 & 0xffff0000;
      return 0;
    }
    goto LAB_00042260;
  case 0x21:
    if (*param_3 < 4) {
      *(char *)(param_1 + 0x388) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x22:
    iVar2 = 0;
    *(uint *)(param_1 + 900) = *param_3;
    break;
  case 0x29:
    iVar2 = 0;
    *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xef | (*param_3 != 0) << 4;
    break;
  case 0x2a:
    iVar2 = 0;
    *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xfe | *param_3 != 0;
    break;
  case 0x2b:
    uVar7 = *param_3;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xfb | (uVar7 != 0) << 2;
    if (uVar7 != 0) {
      *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) | 0x10;
    }
    else {
      *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) & 0xffffffef;
    }
    iVar2 = 0;
    break;
  case 0x2c:
    uVar7 = *(byte *)(param_1 + 0x676) & 0xfffffff7 | (uint)(*param_3 != 0) << 3;
    *(char *)(param_1 + 0x676) = (char)uVar7;
    if ((int)(uVar7 << 0x1c) < 0) {
      *(undefined1 *)(param_1 + 0x389) = 5;
      return 0;
    }
    if (*(char *)(param_1 + 0x389) != '\x05') {
      return 0;
    }
    goto LAB_0004273e;
  case 0x2d:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xf7 | (*param_3 != 0) << 3;
    break;
  case 0x2e:
  case 0x36:
    if (*param_3 != 0) {
      *(undefined1 *)(param_1 + 0x389) = 4;
      *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xf7;
      return 0;
    }
    goto LAB_0004273e;
  case 0x2f:
    if (*param_3 != 0) {
      *(undefined1 *)(param_1 + 0x389) = 1;
      *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xf7;
      return 0;
    }
LAB_0004273e:
    *(undefined1 *)(param_1 + 0x389) = 0;
    iVar2 = 0;
    break;
  case 0x30:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0xf7 | (*param_3 != 0) << 3;
    break;
  case 0x32:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0xfb | (*param_3 != 0) << 2;
    break;
  case 0x33:
    if (*param_3 < 3) {
      *(char *)(param_1 + 0x4a5) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x34:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xdf | (*param_3 != 0) << 5;
    break;
  case 0x35:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0xfd | (*param_3 != 0) << 1;
    break;
  case 0x3a:
    iVar2 = 0;
    *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xfb | (*param_3 != 0) << 2;
    break;
  case 0x3b:
    if (*param_3 < 0x10000) {
      *(short *)(param_1 + 0x460) = (short)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x3c:
    uVar7 = *param_3;
    iVar2 = (int)uVar7 >> 0x1f;
    if (-2 < (int)uVar7) {
      iVar10 = *(int *)(param_1 + 0x14c);
      bVar14 = *(uint *)(param_1 + 0x148) < uVar7;
      if (((int)((iVar10 - iVar2) - (uint)bVar14) < 0 !=
           (SBORROW4(iVar10,iVar2) != SBORROW4(iVar10 - iVar2,(uint)bVar14))) &&
         (*(int *)(param_1 + 0x140) == *(int *)(param_1 + 0x5e4))) {
        (*DAT_00075874)();
        *(undefined4 *)(param_1 + 0x5e4) = 0;
        *(undefined4 *)(param_1 + 0x140) = 0;
      }
      *(uint *)(param_1 + 0x148) = uVar7;
      *(int *)(param_1 + 0x14c) = iVar2;
      return 0;
    }
    goto LAB_00042260;
  case 0x3d:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0xfe | *param_3 != 0;
    break;
  case 0x40:
    uVar7 = *param_3;
    iVar2 = *(int *)(param_1 + 0xc);
    *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xfe | uVar7 != 0;
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x169) = *(byte *)(iVar2 + 0x169) & 0xfe | uVar7 != 0;
      return 0;
    }
    goto LAB_0004166e;
  case 0x44:
    if (-2 < (int)*param_3) {
      *(uint *)(param_1 + 0x13c) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x45:
    iVar2 = 0;
    *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0x7f | (*param_3 != 0) << 7;
    break;
  case 0x47:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x640) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x4a:
    iVar2 = 0;
    *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0x7f | (*param_3 != 0) << 7;
    break;
  case 0x4b:
    iVar2 = 0;
    *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xbf | (*param_3 != 0) << 6;
    break;
  case 0x4e:
    if (*param_3 < 0x20c49c) {
      *(uint *)(param_1 + 0x1bc) = *param_3 * 1000;
      return 0;
    }
    goto LAB_00042260;
  case 0x50:
    iVar2 = 0;
    if (*param_3 != 0) {
      iVar2 = 0;
      *(undefined1 *)(param_1 + 0x389) = 0;
      *(byte *)(param_1 + 0x676) = *(byte *)(param_1 + 0x676) & 0xf7;
    }
    break;
  case 0x51:
    iVar2 = *(int *)(param_1 + 0xc);
    bVar14 = (*param_3 & 3) != 0;
    *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xfd | bVar14 << 1;
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x169) = *(byte *)(iVar2 + 0x169) & 0xfd | bVar14 << 1;
      return 0;
    }
    goto LAB_0004166e;
  case 0x54:
    uVar7 = *param_3;
    if (uVar7 < 3) {
      *(char *)(param_1 + 0x38a) = (char)uVar7;
      return 0;
    }
    if (-1 < (int)uVar7) {
      return 1;
    }
    goto LAB_00042260;
  case 0x55:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0xdf | (*param_3 != 0) << 5;
    break;
  case 0x5a:
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0x550));
    *(undefined4 *)(param_1 + 0x550) = 0;
    iVar2 = thunk_FUN_00052d24(param_1);
    break;
  case 0x5b:
  case 0xe1:
    return 0;
  case 0x5c:
    if (-2 < (int)*param_3) {
      *(uint *)(param_1 + 0x46c) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x60:
    iVar2 = 0;
    *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xf7 | (*param_3 != 0) << 3;
    break;
  case 0x62:
    if (*(int *)(param_1 + 0x7d8) == 0) {
      uVar7 = *param_3;
      if ((int)uVar7 < 0xa00001) {
        if ((int)uVar7 < 1) {
          uVar7 = 0x4000;
        }
        else if ((int)uVar7 < 0x400) {
          uVar7 = 0x400;
        }
      }
      else {
        uVar7 = 0xa00000;
      }
      *(uint *)(param_1 + 0x470) = uVar7;
      return 0;
    }
    goto LAB_000412a4;
  case 99:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xfe | *param_3 != 0;
    break;
  case 0x65:
    if (*param_3 < 8) {
      *(char *)(param_1 + 0x462) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x69:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0x7f | (*param_3 != 0) << 7;
    break;
  case 0x6a:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0xbf | (*param_3 != 0) << 6;
    break;
  case 0x6b:
    uVar13 = *param_3;
    if (uVar13 == 0) {
      *(undefined4 *)(param_1 + 0x134) = 0;
      return 0;
    }
    bVar14 = (int)(uVar13 << 0x1b) < 0;
    if (bVar14) {
      uVar7 = uVar13 & 0xffffffef;
    }
    uVar6 = uVar13 >> 4;
    if (bVar14) {
      uVar13 = uVar7 | 2;
    }
    *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) & 0xfb | (byte)((uVar6 & 1) << 2);
    uVar7 = 0;
    do {
      uVar6 = uVar7 & 0xff;
      uVar7 = uVar7 + 1;
      if ((int)(((uVar13 & 0xfffffffb) >> uVar6) << 0x1f) < 0) {
        *(uint *)(param_1 + 0x134) = uVar13 & 0xfffffffb;
        return 0;
      }
    } while (uVar7 != 0x1f);
    goto LAB_00041c74;
  case 0x6e:
    if (*param_3 < 3) {
      *(char *)(param_1 + 0x4a4) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x6f:
    uVar13 = *param_3;
    if (uVar13 == 0) {
      *(undefined4 *)(param_1 + 0x138) = 0;
      return 0;
    }
    bVar14 = (int)(uVar13 << 0x1b) < 0;
    if (bVar14) {
      uVar7 = uVar13 & 0xffffffef;
    }
    uVar6 = uVar13 >> 4;
    if (bVar14) {
      uVar13 = uVar7 | 2;
    }
    *(byte *)(param_1 + 0x8b0) = *(byte *)(param_1 + 0x8b0) & 0xfb | (byte)((uVar6 & 1) << 2);
    uVar7 = 0;
    do {
      uVar6 = uVar7 & 0xff;
      uVar7 = uVar7 + 1;
      if ((int)(((uVar13 & 0xfffffffb) >> uVar6) << 0x1f) < 0) {
        *(uint *)(param_1 + 0x138) = uVar13 & 0xfffffffb;
        return 0;
      }
    } while (uVar7 != 0x1f);
    goto LAB_00041c74;
  case 0x70:
    if (*param_3 < 0x20c49c) {
      *(uint *)(param_1 + 0x1c4) = *param_3 * 1000;
      return 0;
    }
    goto LAB_00042260;
  case 0x71:
    if (*param_3 < 3) {
      *(char *)(param_1 + 0x480) = (char)*param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0x72:
    uVar7 = *param_3;
    if (-1 < (int)uVar7) {
      *(uint *)(param_1 + 0x488) = uVar7;
      *(int *)(param_1 + 0x48c) = (int)uVar7 >> 0x1f;
      return 0;
    }
    goto LAB_000412a4;
  case 0x77:
    if (*param_3 < 4) {
      *(char *)(param_1 + 0x671) = (char)*param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0x79:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xfd | (*param_3 != 0) << 1;
    break;
  case 0x81:
    if (*param_3 < 3) {
      *(char *)(param_1 + 0x491) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x88:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xfb | (*param_3 != 0) << 2;
    break;
  case 0x89:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xfe | *param_3 != 0;
    break;
  case 0x8a:
    if (*param_3 < 4) {
      *(char *)(param_1 + 0x490) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x8b:
    if (*param_3 < 0x10000) {
      uVar1 = FUN_00050648();
      *(undefined2 *)(param_1 + 0x150) = uVar1;
      return 0;
    }
    goto LAB_00042260;
  case 0x8c:
    if (*param_3 < 0x10000) {
      uVar1 = FUN_00050648();
      *(undefined2 *)(param_1 + 0x152) = uVar1;
      return 0;
    }
    goto LAB_00042260;
  case 0x8d:
    if ((int)*param_3 < 3) {
      *(char *)(param_1 + 0x672) = (char)*param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0x96:
    uVar7 = *param_3;
    iVar2 = 0;
    *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xf7 | (uVar7 != 0) << 3;
    *(byte *)(param_1 + 0x435) = *(byte *)(param_1 + 0x435) & 0xf7 | (uVar7 != 0) << 3;
    break;
  case 0x9a:
    if (*param_3 < 3) {
      *(char *)(param_1 + 0x492) = (char)*param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0x9b:
    iVar2 = 0;
    *(uint *)(param_1 + 0x1b8) = *param_3;
    break;
  case 0x9c:
    iVar2 = 0;
    *(uint *)(param_1 + 0x1bc) = *param_3;
    break;
  case 0x9d:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xf7 | (*param_3 == 0) << 3;
    break;
  case 0x9e:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xef | (*param_3 == 0) << 4;
    break;
  case 0x9f:
    if (*param_3 < 0x200) {
      *(uint *)(param_1 + 0x4a8) = *param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0xa1:
    if (-1 < (int)*param_3) {
      *(byte *)(param_1 + 0x668) = (byte)*param_3 & 7;
      return 0;
    }
    goto LAB_00042260;
  case 0xa6:
    if (*param_3 == 0) {
      *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xdf;
      iVar2 = 0;
    }
    else if (*param_3 == 1) {
      iVar2 = 0;
      *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) | 0x20;
    }
    else {
      iVar2 = 0x2b;
    }
    break;
  case 0xab:
    iVar2 = 0;
    *(uint *)(param_1 + 0x608) = *param_3;
    break;
  case 0xac:
    iVar2 = FUN_00057050(param_1,2);
    if (iVar2 == 0) {
      return 4;
    }
    *(byte *)(param_1 + 0x3f0) = *(byte *)(param_1 + 0x3f0) & 0xfe | *param_3 != 0;
    return 0;
  case 0xb2:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x1d0) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0xb5:
    iVar2 = 0;
    *(uint *)(param_1 + 0x60c) = *param_3;
    break;
  case 0xb6:
    iVar2 = 0;
    *(uint *)(param_1 + 0x610) = *param_3;
    break;
  case 0xbc:
    iVar2 = 0;
    *(byte *)(param_1 + 0x674) = *(byte *)(param_1 + 0x674) & 0x7f | (*param_3 != 0) << 7;
    break;
  case 0xbd:
    uVar7 = *param_3;
    iVar2 = 0;
    if (10 < uVar7 - 1) {
      uVar7 = 0;
    }
    *(uint *)(param_1 + 0x61c) = uVar7;
    break;
  case 0xc1:
    iVar2 = 0;
    *(uint *)(param_1 + 0xa90) = *param_3;
    break;
  case 0xc2:
    iVar2 = 0;
    *(uint *)(param_1 + 0xa94) = *param_3;
    break;
  case 0xc5:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xfd | (*param_3 != 0) << 1;
    break;
  case 0xcf:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xbf | (*param_3 != 0) << 6;
    break;
  case 0xd2:
    iVar2 = 0;
    *(byte *)(param_1 + 0x634) = (byte)*param_3 & 3;
    break;
  case 0xd4:
    iVar2 = 0;
    *(uint *)(param_1 + 0x494) = *param_3;
    break;
  case 0xd5:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0x7f | (*param_3 != 0) << 7;
    break;
  case 0xd6:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x638) = *param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0xd7:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x63c) = *param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0xd8:
    uVar7 = *param_3;
    iVar2 = 0;
    *(char *)(param_1 + 0x3c4) = (char)uVar7;
    *(byte *)(param_1 + 0x3f0) =
         (byte)((uVar7 & 1) << 2) | (byte)(((uVar7 & 3) >> 1) << 3) |
         (byte)(((uVar7 & 7) >> 2) << 4) | (byte)(((uVar7 & 0xf) >> 3) << 5) |
         (byte)(((uVar7 & 0x1f) >> 4) << 6) | (byte)(((uVar7 & 0x3f) >> 5) << 7) |
         *(byte *)(param_1 + 0x3f0) & 3;
    break;
  case 0xda:
    iVar2 = 0;
    *(byte *)(param_1 + 0x677) = *(byte *)(param_1 + 0x677) & 0xbf | (*param_3 != 0) << 6;
    break;
  case 0xe2:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xfd | (*param_3 != 0) << 1;
    break;
  case 0xe3:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x644) = *param_3;
      return 0;
    }
    goto LAB_00042260;
  case 0xe5:
    iVar2 = 0;
    *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xfb | (byte)((*param_3 & 1) << 2);
    break;
  case 0xe8:
    iVar2 = thunk_FUN_000521f4();
    if (iVar2 == 0) {
      return 4;
    }
    uVar7 = *param_3;
    iVar2 = *(int *)(param_1 + 0xc);
    *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xfb | (uVar7 != 0) << 2;
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x169) = *(byte *)(iVar2 + 0x169) & 0xfb | (uVar7 != 0) << 2;
      return 0;
    }
    goto LAB_0004166e;
  case 0xe9:
    iVar2 = thunk_FUN_00056230(param_1);
    if (iVar2 == 0) {
      return 4;
    }
    *(byte *)(param_1 + 0x3f0) = *(byte *)(param_1 + 0x3f0) & 0xfd | (*param_3 != 0) << 1;
    return 0;
  case 0xea:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xfb | (*param_3 != 0) << 2;
    break;
  case 0xed:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xf7 | (*param_3 != 0) << 3;
    break;
  case 0xef:
    iVar2 = 4;
    break;
  case 0xf2:
    iVar2 = 0;
    *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xfd | (*param_3 != 0) << 1;
    break;
  case 0xf4:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xfe | *param_3 != 0;
    break;
  case 0xf5:
    iVar2 = 0;
    *(byte *)(param_1 + 0x675) = *(byte *)(param_1 + 0x675) & 0xef | (*param_3 != 0) << 4;
    break;
  case 0xf8:
    uVar7 = *param_3;
    iVar2 = *(int *)(param_1 + 0xc);
    *(byte *)(param_1 + 0x435) = *(byte *)(param_1 + 0x435) & 0xfe | uVar7 != 0;
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x1ad) = *(byte *)(iVar2 + 0x1ad) & 0xfe | uVar7 != 0;
      return 0;
    }
    goto LAB_0004166e;
  case 0xf9:
    iVar2 = *(int *)(param_1 + 0xc);
    bVar14 = (*param_3 & 3) != 0;
    *(byte *)(param_1 + 0x435) = *(byte *)(param_1 + 0x435) & 0xfd | bVar14 << 1;
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x1ad) = *(byte *)(iVar2 + 0x1ad) & 0xfd | bVar14 << 1;
      return 0;
    }
LAB_0004166e:
    iVar2 = 0;
    break;
  case 0x105:
    uVar7 = *param_3;
    iVar2 = 0;
    *(char *)(param_1 + 0x42c) = (char)uVar7;
    *(byte *)(param_1 + 0x458) =
         (byte)((uVar7 & 1) << 2) | (byte)(((uVar7 & 3) >> 1) << 3) |
         (byte)(((uVar7 & 7) >> 2) << 4) | (byte)(((uVar7 & 0xf) >> 3) << 5) |
         (byte)(((uVar7 & 0x1f) >> 4) << 6) | (byte)(((uVar7 & 0x3f) >> 5) << 7) |
         *(byte *)(param_1 + 0x458) & 3;
    break;
  case 0x109:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xef | (*param_3 != 0) << 4;
    break;
  case 0x10b:
    uVar7 = *param_3;
    *(char *)(param_1 + 0x463) = (char)uVar7;
    if ((uVar7 & 0xfa) == 0) {
      return 0;
    }
LAB_00041c74:
    iVar2 = 4;
    break;
  case 0x10f:
    iVar2 = 0;
    *(uint *)(param_1 + 0x1c0) = *param_3;
    break;
  case 0x112:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xbf | (*param_3 != 0) << 6;
    break;
  case 0x113:
    iVar2 = 0;
    *(byte *)(param_1 + 0x678) = *(byte *)(param_1 + 0x678) & 0xdf | (*param_3 != 0) << 5;
    break;
  case 0x116:
    iVar2 = 0;
    *(byte *)(param_1 + 0x679) = *(byte *)(param_1 + 0x679) & 0xfe | *param_3 != 0;
    break;
  case 0x118:
    uVar7 = *param_3;
    if ((int)uVar7 < 0x4000) {
      uVar7 = 0x4000;
    }
    if (0x1fffff < (int)uVar7) {
      uVar7 = 0x200000;
    }
    *(uint *)(param_1 + 0x474) = uVar7;
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0x7dc));
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x7dc) = 0;
    break;
  case 0x119:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x650) = *param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0x11d:
    if ((int)*param_3 < 2) {
      *(byte *)(param_1 + 0x679) = *(byte *)(param_1 + 0x679) & 0xdf | (*param_3 != 0) << 5;
      return 0;
    }
    goto LAB_00042260;
  case 0x11e:
    iVar2 = *(int *)(param_1 + 0x688);
    if (iVar2 == 0) {
      iVar2 = FUN_00018574();
      *(int *)(param_1 + 0x688) = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
    }
    iVar2 = FUN_00018678(iVar2,*param_3);
    break;
  case 0x120:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x1c8) = *param_3;
      return 0;
    }
    goto LAB_000412a4;
  case 0x122:
    iVar2 = 0;
    *(byte *)(param_1 + 0x670) = *(byte *)(param_1 + 0x670) & 0xfe | *param_3 != 0;
    break;
  case 299:
    if ((int)(*param_3 << 0x1f) < 0) {
      if (*(int *)(param_1 + 0x684) != 0) {
        return 0;
      }
      iVar2 = FUN_0002cae4();
      *(int *)(param_1 + 0x684) = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
      return 0;
    }
LAB_00042832:
    FUN_0002cb0c(param_1 + 0x684);
    return 0;
  case 0x132:
    iVar2 = 0;
    *(byte *)(param_1 + 0x679) = *(byte *)(param_1 + 0x679) & 0xfb | (*param_3 != 0) << 2;
    break;
  case 0x133:
    iVar2 = 0;
    *(byte *)(param_1 + 0x679) = *(byte *)(param_1 + 0x679) & 0xf7 | ((*param_3 & 3) != 0) << 3;
    break;
  case 0x134:
    iVar2 = thunk_FUN_000521f4();
    if (iVar2 == 0) {
      return 4;
    }
    *(byte *)(param_1 + 0x679) = *(byte *)(param_1 + 0x679) & 0xef | (*param_3 != 0) << 4;
    return 0;
  case 0x13a:
    if (-1 < (int)*param_3) {
      *(uint *)(param_1 + 0x1cc) = *param_3;
      return 0;
    }
LAB_000412a4:
    iVar2 = 0x2b;
    break;
  case 0x13b:
    iVar2 = 0;
    *(uint *)(param_1 + 0x614) = *param_3;
    break;
  case 0x141:
    if (-2 < (int)*param_3) {
      *(uint *)(param_1 + 0x468) = *param_3;
      return 0;
    }
LAB_00042260:
    iVar2 = 0x2b;
    break;
  case 0x142:
    iVar2 = 0;
    *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xbf | (*param_3 != 0) << 6;
  }
  return iVar2;
switchD_00040d62_caseD_9d75:
  iVar2 = FUN_00057050(param_1,0x40);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_000405a8(param_1 + 0x600,*param_3);
  return iVar2;
}
