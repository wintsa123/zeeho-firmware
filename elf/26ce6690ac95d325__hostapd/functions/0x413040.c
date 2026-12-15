// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00413040
// address: 0x413040
// body: available
// range: 0x413040-0x41396f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413040(long *param_1,int param_2,long *param_3)

{
  undefined4 uVar3;
  undefined4 uVar2;
  undefined4 uVar1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined2 uVar17;
  ushort *puVar18;
  long lVar19;
  long lVar20;
  char *__s;
  long lVar21;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  
  if ((((param_2 == 0x12) && ((ushort *)*param_3 != (ushort *)0x0)) && (0x17 < (ulong)param_3[1]))
     && (uVar8 = *(ushort *)*param_3, (uVar8 >> 2 & 3) == 0)) {
    uVar8 = uVar8 >> 4 & 0xf;
    uVar17 = 0;
    if ((uVar8 != 8) && (uVar17 = 0, uVar8 != 4)) {
      uVar17 = 2;
    }
  }
  else {
    uVar17 = 2;
  }
  lVar20 = param_1[0x129];
  uVar11 = FUN_00468b0c(param_2);
  FUN_00428244(lVar20,uVar17,"Event %s (%d) received",uVar11,param_2);
  switch(param_2) {
  case 0:
    if (param_3 != (long *)0x0) {
      FUN_00411f80(param_1,param_3[10],param_3[1],param_3[2],(int)*param_3);
    }
    break;
  case 1:
  case 0xb:
    if (param_3 != (long *)0x0) {
      FUN_00412628(param_1,*param_3);
    }
    break;
  case 2:
    FUN_0041f774(param_1,param_3[1],1);
    break;
  case 3:
    if (*(code **)(*param_1 + 0x928) != (code *)0x0) {
      (**(code **)(*param_1 + 0x928))();
    }
    break;
  default:
    FUN_00427ff0(2,"Unknown event %d",param_2);
    break;
  case 10:
    lVar20 = FUN_00418690(param_1,param_3);
    if ((lVar20 == 0) && (lVar20 = FUN_004195e4(param_1,param_3), lVar20 == 0)) {
      uVar11 = 0x11;
    }
    else {
      *(uint *)(lVar20 + 0x34) = *(uint *)(lVar20 + 0x34) & 0xfffffeff;
      FUN_00416a8c(*(undefined8 *)(lVar20 + 0x70),0);
      if ((*(short *)((long)param_3 + 0xc) == 2) && (lVar13 = param_1[0x131], lVar13 != 0)) {
        *(undefined2 *)(lVar20 + 100) = 2;
        if (*(long *)(lVar20 + 0xc0) == 0) {
          uVar11 = FUN_0041c338(lVar13,lVar20 + 0x10,0);
          *(undefined8 *)(lVar20 + 0xc0) = uVar11;
        }
        if (*(long *)(lVar20 + 0xc0) != 0) {
          FUN_0043d8e4(*(long *)(lVar20 + 0xc0),(short *)((long)param_3 + 6),
                       *(short *)((long)param_3 + 0xe),param_3[3],param_3[4],FUN_00411ed4,param_1);
          return;
        }
        FUN_00427ff0(2,"FT: Failed to initialize WPA state machine");
        uVar11 = 1;
      }
      else {
        uVar11 = 0;
      }
    }
    FUN_00413e74(param_1,param_3,*(ushort *)((long)param_3 + 0xe) + 1,uVar11,&local_88,0);
    break;
  case 0xf:
    break;
  case 0x10:
    if ((short)*param_3 == 0) {
      lVar20 = param_3[2];
      uVar15 = param_3[3];
      lVar19 = *param_1;
      sVar7 = *(short *)((long)param_3 + 2);
      lVar13 = param_3[4];
      uVar11 = FUN_0042a448(lVar20,uVar15);
      lVar19 = FUN_00411e14(lVar19,uVar11);
      if ((lVar19 != 0) &&
         ((lVar19 != -1 ||
          (((sVar7 == 0xd && 0x19 < uVar15 && (*(char *)(lVar20 + 0x18) == '\x04')) &&
           (lVar19 = FUN_00411e14(*param_1,lVar20 + 10),
           lVar19 - 1U < 0xfffffffffffffffd || lVar19 == -2)))))) {
        FUN_00460c08(lVar19,lVar20,uVar15,sVar7,(int)lVar13);
      }
    }
    else if ((short)*param_3 == 2) {
      FUN_00461074(param_1,param_3[1],param_3[2],param_3[3],(int)param_3[4]);
    }
    break;
  case 0x11:
    lVar20 = FUN_00411e14(*param_1,*param_3);
    if (lVar20 - 1U < 0xfffffffffffffffd || lVar20 == -2) {
      FUN_00461388(lVar20,param_3[1],(int)param_3[2]);
    }
    break;
  case 0x12:
    puVar18 = (ushort *)*param_3;
    if (puVar18 == (ushort *)0x0) {
      return;
    }
    lVar13 = *param_1;
    lVar20 = FUN_0042a448(puVar18,param_3[1]);
    if (lVar20 != 0) {
      lVar20 = FUN_00411e14(lVar13,lVar20);
      if (lVar20 == 0) {
        if (((*puVar18 & 0xc) != 0) || ((*puVar18 >> 4 & 0xf) != 8)) goto LAB_004132f0;
        lVar20 = **(long **)(lVar13 + 0x40);
      }
      local_88 = (undefined4)param_3[4];
      uStack_84 = 0;
      local_80 = (undefined4)param_3[2];
      local_7c = *(undefined4 *)((long)param_3 + 0x24);
      if (lVar20 == -1) {
        iVar10 = 0;
        for (uVar15 = 0; uVar15 < *(ulong *)(lVar13 + 0x38); uVar15 = uVar15 + 1) {
          lVar20 = *(long *)(*(long *)(lVar13 + 0x40) + uVar15 * 8);
          if (((param_3[3] == 0) || (param_3[3] == *(long *)(lVar20 + 0x938))) &&
             (iVar9 = FUN_00460294(lVar20,*param_3,param_3[1],&local_88), 0 < iVar9)) {
            iVar10 = 1;
          }
        }
      }
      else {
        iVar10 = FUN_00460294(lVar20,*param_3,param_3[1],&local_88);
      }
      FUN_0045c7d4(&local_88,0x10);
      if (0 < iVar10) {
        return;
      }
    }
LAB_004132f0:
    if ((0x1a < (ulong)param_3[1]) && (puVar18 = (ushort *)*param_3, (*puVar18 >> 4 & 0xf) == 0xd))
    {
      uVar15 = param_3[1] - 0x19;
      FUN_00427ff0(2,
                   "RX_ACTION category %u action %u sa %02x:%02x:%02x:%02x:%02x:%02x da %02x:%02x:%02x:%02x:%02x:%02x plen %d"
                   ,(char)puVar18[0xc],*(undefined1 *)((long)puVar18 + 0x19),(char)puVar18[5],
                   *(undefined1 *)((long)puVar18 + 0xb),(char)puVar18[6],
                   *(undefined1 *)((long)puVar18 + 0xd),(char)puVar18[7],
                   *(undefined1 *)((long)puVar18 + 0xf),(char)puVar18[2],
                   *(undefined1 *)((long)puVar18 + 5),(char)puVar18[3],
                   *(undefined1 *)((long)puVar18 + 7),(char)puVar18[4],
                   *(undefined1 *)((long)puVar18 + 9),(int)uVar15);
      lVar20 = FUN_00418690(param_1,puVar18 + 5);
      if (lVar20 == 0) {
        FUN_00427ff0(2,"%s: station not found","hostapd_action_rx");
      }
      else {
        if ((char)puVar18[0xc] == '\x06') {
          FUN_0043df88(*(undefined8 *)(lVar20 + 0xc0),*param_3 + 0x19,uVar15);
        }
        if (((char)puVar18[0xc] == '\b') && (3 < uVar15)) {
          FUN_0042206c(param_1,puVar18 + 5,*(undefined1 *)((long)puVar18 + 0x19),puVar18 + 0xd);
        }
      }
    }
    break;
  case 0x15:
    if ((*param_3 != 0) && (param_3[3] != 0)) {
      FUN_00412d8c(param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],(int)param_3[5]);
    }
    break;
  case 0x16:
    puVar16 = (undefined1 *)*param_3;
    lVar20 = FUN_00418690(param_1,puVar16);
    if (lVar20 == 0) {
      FUN_00427ff0(2,"Data frame from unknown STA %02x:%02x:%02x:%02x:%02x:%02x - adding a new STA",
                   *puVar16,puVar16[1],puVar16[2],puVar16[3],puVar16[4],puVar16[5]);
      lVar20 = FUN_004195e4(param_1,puVar16);
      if (lVar20 == 0) {
        FUN_00427ff0(2,"Failed to add STA entry for %02x:%02x:%02x:%02x:%02x:%02x",*puVar16,
                     puVar16[1],puVar16[2],puVar16[3],puVar16[4],puVar16[5]);
      }
      else {
        FUN_0040d900(param_1,lVar20,0);
      }
    }
    break;
  case 0x17:
    lVar19 = *param_1;
    lVar20 = *param_3;
    lVar13 = param_3[1];
    lVar21 = param_3[2];
    for (uVar15 = 0; uVar15 < *(ulong *)(lVar19 + 0x38); uVar15 = uVar15 + 1) {
      lVar12 = FUN_00418690(*(undefined8 *)(*(long *)(lVar19 + 0x40) + uVar15 * 8),lVar20);
      if ((lVar12 != 0) && ((*(uint *)(lVar12 + 0x34) >> 1 & 1) != 0)) {
        param_1 = *(long **)(*(long *)(lVar19 + 0x40) + uVar15 * 8);
        break;
      }
    }
    FUN_004158e4(param_1,lVar20,lVar13,lVar21);
    break;
  case 0x19:
    FUN_00428244(param_1[0x129],3,"INTERFACE-ENABLED ");
    if ((*(byte *)((long)param_1 + 0x1c) & 3) == 3) {
      *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) & 0xfd;
      if (param_1[0x131] == 0) {
        FUN_0040dc74(param_1);
      }
      else {
        FUN_0041f6c0();
      }
      *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 4;
      FUN_00424388(param_1);
    }
    break;
  case 0x1a:
    FUN_00419fc8(param_1);
    FUN_00428244(param_1[0x129],3,"INTERFACE-DISABLED ");
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 2;
    break;
  case 0x1b:
    FUN_0040ea74(*param_1,(int)*param_3);
    break;
  case 0x1c:
    FUN_00427ff0(2,"Interface %s is unavailable -- stopped",param_1[2]);
    if (*(int *)((long)param_1 + 0xb44) != 0) {
      FUN_00427ff0(3,"CSA failed (%s was stopped)",param_1[2]);
      FUN_0041034c(*param_1,param_1 + 0x162);
    }
    break;
  case 0x20:
    if (param_3 != (long *)0x0) {
      FUN_00412704(param_1,param_3);
    }
    break;
  case 0x24:
    FUN_0046128c(param_1,param_3);
    break;
  case 0x25:
    FUN_004611a4(param_1,*param_3,param_3[1],(long)(int)param_3[2],
                 *(undefined4 *)((long)param_3 + 0x14));
    break;
  case 0x26:
    if (param_3 != (long *)0x0) {
      FUN_00412934(param_1,(int)*param_3,*(undefined4 *)((long)param_3 + 4),(int)param_3[1],
                   *(undefined4 *)((long)param_3 + 0xc),(int)param_3[2],
                   *(undefined4 *)((long)param_3 + 0x14));
    }
    break;
  case 0x28:
    if (param_3 != (long *)0x0) {
      FUN_00412b58(param_1,param_3,(int)param_3[1]);
    }
    break;
  case 0x29:
    if (param_3 != (long *)0x0) {
      FUN_00427ff0(2,"DFS radar detected on %d MHz",(int)*param_3);
      FUN_00463434(*param_1,(int)*param_3,*(undefined4 *)((long)param_3 + 4),(int)param_3[1],
                   *(undefined4 *)((long)param_3 + 0xc),(int)param_3[2],
                   *(undefined4 *)((long)param_3 + 0x14));
    }
    break;
  case 0x2a:
    if (param_3 == (long *)0x0) {
      return;
    }
    FUN_00427ff0(2,"DFS CAC finished on %d MHz",(int)*param_3);
    uVar1 = (undefined4)*param_3;
    uVar4 = *(undefined4 *)((long)param_3 + 4);
    uVar11 = 1;
    uVar2 = (undefined4)param_3[1];
    uVar5 = *(undefined4 *)((long)param_3 + 0xc);
    uVar3 = (undefined4)param_3[2];
    uVar6 = *(undefined4 *)((long)param_3 + 0x14);
    goto LAB_00413758;
  case 0x2b:
    if (param_3 == (long *)0x0) {
      return;
    }
    FUN_00427ff0(2,"DFS CAC aborted on %d MHz",(int)*param_3);
    uVar11 = 0;
    uVar1 = (undefined4)*param_3;
    uVar4 = *(undefined4 *)((long)param_3 + 4);
    uVar2 = (undefined4)param_3[1];
    uVar5 = *(undefined4 *)((long)param_3 + 0xc);
    uVar3 = (undefined4)param_3[2];
    uVar6 = *(undefined4 *)((long)param_3 + 0x14);
LAB_00413758:
    FUN_0046328c(*param_1,uVar11,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
    break;
  case 0x2c:
    if (param_3 != (long *)0x0) {
      FUN_00427ff0(2,"DFS NOP finished on %d MHz",(int)*param_3);
      FUN_00463938(*param_1,(int)*param_3,*(undefined4 *)((long)param_3 + 4),(int)param_3[1],
                   *(undefined4 *)((long)param_3 + 0xc),(int)param_3[2],
                   *(undefined4 *)((long)param_3 + 0x14));
    }
    break;
  case 0x2d:
    FUN_00412e58(*param_1,param_3);
    break;
  case 0x31:
    FUN_00412bd8(param_1,param_3);
    break;
  case 0x32:
    if (param_3 != (long *)0x0) {
      FUN_00427ff0(2,"DFS offload CAC started on %d MHz",(int)*param_3);
      FUN_00463a94(*param_1,(int)*param_3,*(undefined4 *)((long)param_3 + 4),(int)param_3[1],
                   *(undefined4 *)((long)param_3 + 0xc),(int)param_3[2],
                   *(undefined4 *)((long)param_3 + 0x14));
    }
    break;
  case 0x35:
    if (param_3 != (long *)0x0) {
      FUN_00427ff0(2,"DFS Pre-CAC expired on %d MHz",(int)*param_3);
      FUN_004633a4(*param_1,(int)*param_3,*(undefined4 *)((long)param_3 + 4),(int)param_3[1],
                   *(undefined4 *)((long)param_3 + 0xc),(int)param_3[2],
                   *(undefined4 *)((long)param_3 + 0x14));
    }
    break;
  case 0x38:
    FUN_00412794(param_1,*param_3,(int)param_3[1],*(undefined4 *)((long)param_3 + 0xc),
                 (char)param_3[2]);
    break;
  case 0x3a:
    lVar20 = param_3[2];
    __s = (char *)param_3[1];
    puVar16 = (undefined1 *)*param_3;
    lVar13 = FUN_00418690(param_1,puVar16);
    if (lVar13 != 0) {
      free(*(void **)(lVar13 + 0x1d8));
      if ((int)lVar20 == 0) {
        pcVar14 = strdup(__s);
        *(char **)(lVar13 + 0x1d8) = pcVar14;
      }
      else {
        *(undefined8 *)(lVar13 + 0x1d8) = 0;
      }
    }
    pcVar14 = "WDS-STA-INTERFACE-REMOVED ";
    if ((int)lVar20 == 0) {
      pcVar14 = "WDS-STA-INTERFACE-ADDED ";
    }
    FUN_00428244(param_1[0x129],3,"%sifname=%s sta_addr=%02x:%02x:%02x:%02x:%02x:%02x",pcVar14,__s,
                 *puVar16,puVar16[1],puVar16[2],puVar16[3],puVar16[4],puVar16[5]);
  }
  return;
}

