// 功能：实现 AUDIF_AppCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、audioPrint、exit、IPC_FunctionCall，使用字符串 "spaudif_8388/auddrv_linux.cpp"，并访问全局量 LAB_00028ab8，按多分支选择处理路径。
// 名称：AUDIF_AppCmd
// 地址：0x28410
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_AppCmd(unsigned int, void*, void*) */

undefined4 AUDIF_AppCmd(uint param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  PerformanceChecker aPStack_acc [24];
  undefined4 local_ab4;
  undefined4 local_ab0;
  undefined4 uStack_aac;
  void *local_aa8;
  void *local_aa4;
  undefined4 uStack_aa0;
  undefined4 local_a9c;
  undefined4 local_a98;
  undefined4 uStack_a94;
  void *local_a90;
  void *local_a8c;
  undefined4 uStack_a88;
  undefined4 local_a84;
  undefined4 local_a80;
  undefined4 uStack_a7c;
  void *local_a78;
  void *local_a74;
  undefined4 uStack_a70;
  undefined4 local_a6c;
  undefined4 local_a68;
  undefined4 uStack_a64;
  void *local_a60;
  void *pvStack_a5c;
  undefined4 local_a58;
  undefined4 uStack_a54;
  undefined4 local_a50;
  undefined4 local_a4c;
  undefined4 uStack_a48;
  void *local_a44;
  void *pvStack_a40;
  undefined4 local_a3c;
  undefined4 uStack_a38;
  undefined4 local_a34;
  undefined4 local_a30;
  undefined4 uStack_a2c;
  void *local_a28;
  void *pvStack_a24;
  undefined4 local_a20;
  undefined4 uStack_a1c;
  undefined4 local_a18;
  undefined4 local_a14;
  undefined4 uStack_a10;
  void *local_a0c;
  void *pvStack_a08;
  undefined4 local_a04;
  undefined4 uStack_a00;
  undefined4 local_9fc;
  undefined4 local_9f8;
  undefined4 uStack_9f4;
  void *local_9f0;
  void *pvStack_9ec;
  undefined4 local_9e8;
  undefined4 uStack_9e4;
  undefined4 local_9e0;
  undefined4 local_9dc;
  undefined4 uStack_9d8;
  void *local_9d4;
  void *pvStack_9d0;
  undefined4 local_9cc;
  undefined4 uStack_9c8;
  undefined4 local_9c4;
  undefined4 local_9c0;
  undefined4 uStack_9bc;
  void *local_9b8;
  void *local_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  undefined4 local_9a4;
  undefined4 local_9a0;
  undefined4 uStack_99c;
  void *local_998;
  void *local_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined4 local_984;
  undefined4 local_980;
  undefined4 uStack_97c;
  void *local_978;
  void *local_974;
  undefined4 uStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  undefined4 local_964;
  undefined4 local_960;
  undefined4 uStack_95c;
  void *local_958;
  void *local_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  undefined4 local_944;
  undefined4 local_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 local_934;
  undefined4 local_930;
  undefined4 uStack_92c;
  undefined4 local_928;
  undefined4 uStack_924;
  undefined4 local_920;
  undefined4 uStack_91c;
  undefined4 uStack_918;
  undefined4 local_914;
  undefined1 auStack_910 [4];
  undefined4 local_90c;
  void *local_908;
  void *pvStack_904;
  undefined4 local_900 [16];
  undefined4 local_8c0;
  undefined1 auStack_8bc [4];
  undefined4 local_8b8;
  void *local_8b4;
  void *pvStack_8b0;
  undefined4 local_8ac [16];
  undefined4 local_86c;
  undefined1 local_868 [4];
  uint local_864;
  void *pvStack_860;
  void *local_85c;
  undefined1 auStack_858 [100];
  undefined4 local_7f4;
  undefined4 local_7f0;
  uint local_7ec;
  void *pvStack_7e8;
  void *local_7e4;
  undefined1 auStack_7e0 [100];
  undefined4 local_77c;
  undefined1 local_778 [4];
  undefined4 local_774;
  void *local_770;
  void *pvStack_76c;
  undefined1 auStack_768 [224];
  undefined4 local_688;
  undefined4 local_684;
  uint local_680;
  void *pvStack_67c;
  void *local_678;
  undefined4 local_674;
  undefined1 auStack_668 [256];
  undefined4 local_568 [16];
  undefined4 auStack_528 [32];
  undefined4 local_4a8 [2];
  undefined4 local_4a0;
  void *local_49c;
  void *pvStack_498;
  undefined1 auStack_494 [560];
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  void *local_258;
  void *local_254;
  undefined1 auStack_250 [564];

  puVar9 = &local_688;
  PerformanceChecker::PerformanceChecker
            (aPStack_acc,"spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x1b0,10,(char *)0x0);
  memset(puVar9,0,0x1e0);
  local_688 = 4;
  local_680 = param_1;
  pvStack_67c = param_2;
  local_678 = param_3;
  switch(param_1) {
  case 0:
    uStack_a54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9 = &local_a6c;
    local_a6c = 4;
    local_a68 = 0;
    local_a58 = 0;
    uStack_a64 = 0;
    local_a60 = param_2;
    pvStack_a5c = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x1c6,
                 "NULL != param2\n");
LAB_00028ab8:
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    local_a58 = *(undefined4 *)param_3;
    uStack_a54 = *(undefined4 *)((int)param_3 + 4);
    iVar2 = IPC_FunctionCall(5,puVar9,0x1c,&local_a50);
    goto LAB_000285ba;
  case 1:
    uStack_a38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_a50 = 4;
    local_a4c = 0;
    local_a3c = 0;
    uStack_a48 = 1;
    local_a44 = param_2;
    pvStack_a40 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x1d8,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,&local_a50,0x1c);
    if (-1 < iVar2) {
      *(undefined4 *)param_3 = local_a3c;
      *(undefined4 *)((int)param_3 + 4) = uStack_a38;
      uVar8 = local_a4c;
      goto LAB_00028542;
    }
    break;
  case 2:
    puVar9 = &local_914;
    memset(auStack_910,0,0x50);
    local_914 = 4;
    local_90c = 2;
    puVar5 = param_3;
    puVar10 = local_900;
    local_908 = param_2;
    pvStack_904 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x1f2,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    do {
      puVar7 = puVar5 + 4;
      uVar8 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar10 = *puVar5;
      puVar10[1] = uVar8;
      puVar10[2] = uVar3;
      puVar10[3] = uVar4;
      puVar5 = puVar7;
      puVar10 = puVar10 + 4;
    } while (puVar7 != (undefined4 *)((int)param_3 + 0x40));
    iVar2 = IPC_FunctionCall(5,puVar9,0x54);
    goto LAB_00028582;
  case 3:
    puVar9 = &local_8c0;
    memset(auStack_8bc,0,0x50);
    local_8c0 = 4;
    local_8b8 = 3;
    local_8b4 = param_2;
    pvStack_8b0 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x209,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,puVar9,0x54);
    if (-1 < iVar2) {
      puVar5 = local_8ac;
      do {
        uVar8 = *puVar5;
        uVar3 = puVar5[1];
        uVar4 = puVar5[2];
        uVar6 = puVar5[3];
        puVar10 = puVar5 + 4;
        puVar5 = puVar5 + 4;
        *(undefined4 *)param_3 = uVar8;
        *(undefined4 *)((int)param_3 + 4) = uVar3;
        *(undefined4 *)((int)param_3 + 8) = uVar4;
        *(undefined4 *)((int)param_3 + 0xc) = uVar6;
        param_3 = (undefined4 *)((int)param_3 + 0x10);
      } while (puVar10 != &local_86c);
      goto LAB_000285be;
    }
    break;
  default:
    iVar2 = IPC_FunctionCall(5,puVar9,0x1e0);
    if (iVar2 < 0) {
      local_684 = 0xffffffeb;
    }
    switch(param_1) {
    case 4:
      puVar5 = local_568;
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x395,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
      do {
        uVar8 = *puVar5;
        uVar3 = puVar5[1];
        uVar4 = puVar5[2];
        uVar6 = puVar5[3];
        puVar10 = puVar5 + 4;
        puVar5 = puVar5 + 4;
        *(undefined4 *)param_3 = uVar8;
        *(undefined4 *)((int)param_3 + 4) = uVar3;
        *(undefined4 *)((int)param_3 + 8) = uVar4;
        *(undefined4 *)((int)param_3 + 0xc) = uVar6;
        param_3 = (undefined4 *)((int)param_3 + 0x10);
      } while (puVar10 != auStack_528);
      goto switchD_000284d4_caseD_6;
    case 5:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x399,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
      memcpy(param_3,auStack_668,0x100);
    default:
      goto switchD_000284d4_caseD_6;
    case 0x18:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x39d,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
      break;
    case 0x1a:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x3a1,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
      break;
    case 0x1c:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x3a5,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
      break;
    case 0x1e:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x3a9,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
      break;
    case 0x20:
      if (param_3 == (void *)0x0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x3ad,
                   "NULL != param2\n");
        goto LAB_00028ab8;
      }
    }
    *(undefined4 *)param_3 = local_674;
switchD_000284d4_caseD_6:
    uVar8 = puVar9[1];
    goto LAB_00028542;
  case 6:
    uStack_9b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_9ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_9a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = &local_9c4;
    local_9c0 = 0;
    local_9c4 = 4;
    uStack_9bc = 6;
    local_9b8 = param_2;
    local_9b4 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x253,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    uVar8 = *(undefined4 *)param_3;
    puVar5 = &uStack_9b0;
    goto LAB_00028662;
  case 7:
    uStack_990 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_98c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_988 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = &local_9a4;
    local_9a0 = 0;
    local_9a4 = 4;
    uStack_99c = 7;
    local_998 = param_2;
    local_994 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x269,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,puVar9,0x20);
    puVar5 = &uStack_990;
    if (-1 < iVar2) {
LAB_000286aa:
      uVar3 = puVar5[1];
      uVar4 = puVar5[2];
      uVar8 = puVar9[1];
      *(undefined4 *)param_3 = *puVar5;
      *(undefined4 *)((int)param_3 + 4) = uVar3;
      *(undefined4 *)((int)param_3 + 8) = uVar4;
      goto LAB_00028542;
    }
    break;
  case 8:
    uStack_a1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9 = &local_a34;
    local_a34 = 4;
    local_a30 = 0;
    local_a20 = 0;
    uStack_a2c = 8;
    local_a28 = param_2;
    pvStack_a24 = param_3;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x282,
                 "NULL != param1\n");
      goto LAB_00028ab8;
    }
    local_a20 = *(undefined4 *)param_2;
    uVar1 = (uint)uStack_a1c >> 0x10;
    uStack_a1c = CONCAT22((short)uVar1,*(undefined2 *)((int)param_2 + 4));
    iVar2 = IPC_FunctionCall(5,puVar9,0x1c);
    goto LAB_000285ba;
  case 9:
    uStack_a00 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_a18 = 4;
    local_a14 = 0;
    local_a04 = 0;
    uStack_a10 = 9;
    local_a0c = param_2;
    pvStack_a08 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x2a3,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,&local_a18,0x1c);
    if (-1 < iVar2) {
      *(undefined4 *)param_3 = local_a04;
      *(undefined2 *)((int)param_3 + 4) = (undefined2)uStack_a00;
      uVar8 = local_a14;
      goto LAB_00028542;
    }
    break;
  case 10:
    uStack_92c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_938 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_934 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_944 = 4;
    local_940 = 0;
    uStack_93c = 10;
    local_920 = 0;
    local_930 = 0;
    local_928 = 0;
    uStack_91c = 0;
    uStack_924 = uStack_92c;
    uStack_918 = uStack_92c;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x30a,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,&local_944,0x30);
    if (-1 < iVar2) {
      *(undefined4 *)param_3 = local_934;
      *(undefined4 *)((int)param_3 + 4) = local_930;
      *(undefined4 *)((int)param_3 + 8) = uStack_92c;
      *(undefined4 *)((int)param_3 + 0xc) = local_928;
      *(undefined4 *)((int)param_3 + 0x10) = uStack_924;
      *(undefined4 *)((int)param_3 + 0x14) = local_920;
      *(undefined4 *)((int)param_3 + 0x18) = uStack_91c;
      *(undefined4 *)((int)param_3 + 0x1c) = uStack_918;
      uVar8 = local_940;
      goto LAB_00028542;
    }
    break;
  case 0xb:
    uStack_970 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_96c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_968 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = &local_984;
    local_980 = 0;
    local_984 = 4;
    uStack_97c = 0xb;
    local_978 = param_2;
    local_974 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",700,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    uVar8 = *(undefined4 *)param_3;
    puVar5 = &uStack_970;
LAB_00028662:
    uVar3 = *(undefined4 *)((int)param_3 + 4);
    uVar4 = *(undefined4 *)((int)param_3 + 8);
    *puVar5 = uVar8;
    puVar5[1] = uVar3;
    puVar5[2] = uVar4;
    iVar2 = IPC_FunctionCall(5,puVar9,0x20,puVar5 + 3);
    goto LAB_000285ba;
  case 0xd:
    uStack_950 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_94c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_948 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = &local_964;
    local_960 = 0;
    local_964 = 4;
    uStack_95c = 0xd;
    local_958 = param_2;
    local_954 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x2d2,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,puVar9,0x20);
    if (-1 < iVar2) {
      puVar5 = &uStack_950;
      goto LAB_000286aa;
    }
    break;
  case 0xe:
    uStack_9e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9 = &local_9fc;
    local_9fc = 4;
    local_9f8 = 0;
    local_9e8 = 0;
    uStack_9f4 = 0xe;
    local_9f0 = param_2;
    pvStack_9ec = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x2e7,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    local_9e8 = *(undefined4 *)param_3;
    iVar2 = IPC_FunctionCall(5,puVar9,0x1c);
    goto LAB_000285ba;
  case 0xf:
    uStack_9c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_9e0 = 4;
    local_9dc = 0;
    local_9cc = 0;
    uStack_9d8 = 0xf;
    local_9d4 = param_2;
    pvStack_9d0 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x2f8,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,&local_9e0,0x1c);
    if (-1 < iVar2) {
      *(undefined4 *)param_3 = uStack_9c8;
      uVar8 = local_9dc;
      goto LAB_00028542;
    }
    break;
  case 0x10:
    uStack_aa0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9 = &local_ab4;
    local_ab4 = 4;
    local_ab0 = 0;
    uStack_aac = 0x10;
    local_aa8 = param_2;
    local_aa4 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x31e,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    uVar1 = (uint)uStack_aa0 >> 0x10;
    uStack_aa0 = CONCAT22((short)uVar1,*(undefined2 *)param_3);
    iVar2 = IPC_FunctionCall(5,puVar9,0x18);
    goto LAB_000285ba;
  case 0x11:
    uStack_a88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_a9c = 4;
    local_a98 = 0;
    uStack_a94 = 0x11;
    local_a90 = param_2;
    local_a8c = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x32f,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,&local_a9c,0x18);
    if (-1 < iVar2) {
      *(undefined2 *)param_3 = (undefined2)uStack_a88;
      uVar8 = local_a98;
      goto LAB_00028542;
    }
    break;
  case 0x12:
    puVar9 = &local_264;
    memset(&local_260,0,0x80);
    local_25c = 0x12;
    local_264 = 4;
    local_258 = param_2;
    local_254 = param_3;
    memcpy(auStack_250,param_2,0x6e);
    iVar2 = IPC_FunctionCall(5,puVar9,0x84);
    goto LAB_000285ba;
  case 0x13:
    puVar9 = local_4a8;
    memset(puVar9,0,0x244);
    local_4a8[0] = 4;
    local_4a0 = 0x13;
    local_49c = param_2;
    pvStack_498 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x223,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    memcpy(auStack_494,param_3,0x230);
    iVar2 = IPC_FunctionCall(5,puVar9,0x244);
    goto LAB_000285ba;
  case 0x14:
    memset(&local_264,0,0x244);
    local_264 = 4;
    local_25c = 0x14;
    if (param_3 == (void *)0x0) {
      local_258 = param_2;
      local_254 = param_3;
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x23a,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    local_258 = param_2;
    local_254 = param_3;
    iVar2 = IPC_FunctionCall(5,&local_264,0x244);
    if (-1 < iVar2) {
      memcpy(param_3,auStack_250,0x230);
      uVar8 = local_260;
      goto LAB_00028542;
    }
    break;
  case 0x15:
    uStack_a70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9 = &local_a84;
    local_a84 = 4;
    local_a80 = 0;
    uStack_a7c = 0x15;
    local_a78 = param_2;
    local_a74 = param_3;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x36a,
                 "NULL != param1\n");
      goto LAB_00028ab8;
    }
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x36b,
               "param is not null\n");
    uStack_a70 = *(undefined4 *)param_2;
    iVar2 = IPC_FunctionCall(5,puVar9,0x18);
LAB_000285ba:
    if (-1 < iVar2) {
LAB_000285be:
      uVar8 = puVar9[1];
      PerformanceChecker::~PerformanceChecker(aPStack_acc);
      return uVar8;
    }
    break;
  case 0x21:
  case 0x23:
    puVar9 = &local_86c;
    memset(local_868,0,0x74);
    local_86c = 4;
    local_864 = param_1;
    pvStack_860 = param_2;
    local_85c = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x344,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    memcpy(auStack_858,param_3,100);
    iVar2 = IPC_FunctionCall(5,puVar9,0x78);
LAB_00028582:
    if (-1 < iVar2) goto switchD_000284d4_caseD_6;
    break;
  case 0x22:
  case 0x24:
    memset(&local_7f0,0,0x74);
    local_7f4 = 4;
    local_7ec = param_1;
    pvStack_7e8 = param_2;
    local_7e4 = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x356,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,&local_7f4,0x78);
    if (-1 < iVar2) {
      memcpy(param_3,auStack_7e0,100);
      uVar8 = local_7f0;
      goto LAB_00028542;
    }
    break;
  case 0x27:
    puVar9 = &local_77c;
    memset(local_778,0,0xf0);
    local_77c = 4;
    local_774 = 0x27;
    local_770 = param_2;
    pvStack_76c = param_3;
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_AppCmd",0x37c,
                 "NULL != param2\n");
      goto LAB_00028ab8;
    }
    iVar2 = IPC_FunctionCall(5,puVar9,0xf4);
    if (-1 < iVar2) {
      memcpy(param_3,auStack_768,0xe0);
      goto LAB_000285be;
    }
  }
  uVar8 = 0xffffffeb;
LAB_00028542:
  PerformanceChecker::~PerformanceChecker(aPStack_acc);
  return uVar8;
}
