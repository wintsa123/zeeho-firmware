// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043da60
// address: 0x43da60
// body: available
// range: 0x43da60-0x43df87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043da60(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  void *__s1;
  void *__s1_00;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined1 auStack_b8 [32];
  void *local_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  long local_78;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_18;
  undefined8 local_10;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  uVar8 = *(uint *)(param_1 + 0x5d);
  FUN_00428090(2,"FT: Reassoc Req IEs",param_2,param_3);
  iVar3 = FUN_0042dbf4(param_2,param_3,&local_98,(uVar8 & 0x12a0000) != 0);
  if (iVar3 < 0) {
    pcVar5 = "FT: Failed to parse FT IEs";
    goto LAB_0043dad4;
  }
  if (local_50 == 0) {
    pcVar5 = "FT: No RSNIE in Reassoc Req";
    goto LAB_0043dad4;
  }
  if (local_40 == 0) {
    pcVar5 = "FT: No PMKID in RSNIE";
LAB_0043db04:
    FUN_00427ff0(2,pcVar5);
    return 0x35;
  }
  iVar3 = FUN_004297d0(local_40,param_1 + 0x69,0x10);
  if (iVar3 != 0) {
    pcVar5 = "FT: PMKID in Reassoc Req did not match with the PMKR1Name derived from auth request";
    goto LAB_0043db04;
  }
  if (((local_98 == (void *)0x0) || (local_90 < 3)) ||
     (iVar3 = memcmp(local_98,(void *)(*param_1 + 0xc0),2), iVar3 != 0)) {
    FUN_00427ff0(2,"FT: Invalid MDIE");
    return 0x36;
  }
  if ((uVar8 & 0x12a0000) == 0) {
    if ((local_88 == 0) || (local_80 < 0x52)) {
LAB_0043dba4:
      pcVar5 = "FT: Invalid FTIE";
      goto LAB_0043dbac;
    }
    __s1 = (void *)(local_88 + 0x12);
    __s1_00 = (void *)(local_88 + 0x32);
  }
  else {
    if ((local_88 == 0) || (local_80 < 0x5a)) goto LAB_0043dba4;
    __s1 = (void *)(local_88 + 0x1a);
    __s1_00 = (void *)(local_88 + 0x3a);
  }
  plVar7 = (long *)((long)param_1 + 0x7c);
  bVar2 = *(byte *)(local_88 + 1);
  lVar1 = local_88 + 2;
  iVar3 = memcmp(__s1_00,plVar7,0x20);
  if (iVar3 == 0) {
    plVar7 = (long *)((long)param_1 + 0x5c);
    iVar3 = memcmp(__s1,plVar7,0x20);
    if (iVar3 == 0) {
      if (local_60 == 0) {
        pcVar5 = "FT: No R0KH-ID subelem in FTIE";
LAB_0043dbac:
        FUN_00427ff0(2,pcVar5);
        return 0x37;
      }
      plVar7 = param_1 + 0x6b;
      if ((local_58 == param_1[0x71]) && (iVar3 = FUN_004297d0(local_60,plVar7), iVar3 == 0)) {
        if (local_78 == 0) {
          pcVar5 = "FT: No R1KH-ID subelem in FTIE";
          goto LAB_0043dbac;
        }
        iVar3 = FUN_004297d0(local_78,*param_1 + 0x100,6);
        if (iVar3 == 0) {
          if ((local_40 == 0) || (iVar3 = FUN_004297d0(local_40,param_1 + 0x69,0x10), iVar3 != 0)) {
            FUN_00427ff0(2,"FT: No matching PMKR1Name (PMKID) in RSNIE (pmkid=%d)",local_40 != 0);
            return 0x35;
          }
          if (local_18 == 0) {
            uVar8 = 3;
          }
          else {
            iVar3 = FUN_0042a2f0(local_18,local_10);
            uVar8 = iVar3 + 3;
          }
          if (bVar2 != uVar8) {
            FUN_00427ff0(2,"FT: Unexpected IE count in MIC Control: received %u expected %u",
                         (uint)bVar2);
            return 1;
          }
          if ((*(uint *)(param_1 + 0x5d) & 0x3c0000) == 0) {
            plVar7 = param_1 + 0x23;
            lVar6 = param_1[0x3f];
          }
          else {
            lVar6 = param_1[0x42];
            plVar7 = param_1 + 0x33;
          }
          lVar13 = local_48 + 2;
          lVar9 = local_50 + -2;
          lVar10 = local_80 + 2;
          puVar17 = auStack_b8;
          iVar3 = FUN_0042bc60(plVar7,lVar6,param_1 + 2,*param_1 + 0x170,5,(long)local_98 + -2,
                               local_90 + 2,local_88 + -2,lVar10,lVar9,lVar13,local_18,local_10,
                               auStack_b8);
          uVar11 = (undefined4)((ulong)lVar10 >> 0x20);
          uVar12 = (undefined4)((ulong)lVar9 >> 0x20);
          uVar14 = (undefined4)((ulong)lVar13 >> 0x20);
          uVar15 = (undefined4)((ulong)local_18 >> 0x20);
          uVar16 = (undefined4)((ulong)local_10 >> 0x20);
          uVar18 = (undefined4)((ulong)puVar17 >> 0x20);
          if (iVar3 < 0) {
            pcVar5 = "FT: Failed to calculate MIC";
LAB_0043dad4:
            FUN_00427ff0(2,pcVar5);
            return 1;
          }
          iVar3 = FUN_004297d0(auStack_b8,lVar1,0x10);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_00427ff0(2,"FT: Invalid MIC in FTIE");
          lVar6 = *param_1;
          FUN_00427ff0(2,
                       "FT: addr=%02x:%02x:%02x:%02x:%02x:%02x auth_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                       ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                       *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                       *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15),
                       CONCAT44(uVar11,(uint)*(byte *)(lVar6 + 0x170)),
                       CONCAT44(uVar12,(uint)*(byte *)(lVar6 + 0x171)),
                       CONCAT44(uVar14,(uint)*(byte *)(lVar6 + 0x172)),
                       CONCAT44(uVar15,(uint)*(byte *)(lVar6 + 0x173)),
                       CONCAT44(uVar16,(uint)*(byte *)(lVar6 + 0x174)),
                       CONCAT44(uVar18,(uint)*(byte *)(lVar6 + 0x175)));
          FUN_00428090(1,"FT: Received MIC",lVar1,0x10);
          FUN_00428090(1,"FT: Calculated MIC",auStack_b8,0x10);
          FUN_00428090(1,"FT: MDIE",(long)local_98 + -2,local_90 + 2);
          FUN_00428090(1,"FT: FTIE",local_88 + -2,local_80 + 2);
          pcVar5 = "FT: RSN";
          uVar4 = 1;
          local_48 = local_48 + 2;
          plVar7 = (long *)(local_50 + -2);
          goto LAB_0043dc20;
        }
        FUN_00427ff0(2,"FT: Unknown R1KH-ID used in ReassocReq");
        FUN_00428090(2,"FT: R1KH-ID in FTIE",local_78,6);
        pcVar5 = "FT: Expected R1KH-ID";
        local_48 = 6;
        plVar7 = (long *)(*param_1 + 0x100);
      }
      else {
        FUN_00427ff0(2,"FT: R0KH-ID in FTIE did not match with the current R0KH-ID");
        FUN_00428090(2,"FT: R0KH-ID in FTIE",local_60,local_58);
        pcVar5 = "FT: The current R0KH-ID";
        local_48 = param_1[0x71];
      }
    }
    else {
      FUN_00427ff0(2,"FT: ANonce mismatch in FTIE");
      FUN_00428090(2,"FT: Received ANonce",__s1,0x20);
      pcVar5 = "FT: Expected ANonce";
      local_48 = 0x20;
    }
  }
  else {
    FUN_00427ff0(2,"FT: SNonce mismatch in FTIE");
    FUN_00428090(2,"FT: Received SNonce",__s1_00,0x20);
    pcVar5 = "FT: Expected SNonce";
    local_48 = 0x20;
  }
  uVar4 = 2;
LAB_0043dc20:
  FUN_00428090(uVar4,pcVar5,plVar7,local_48);
  return 0x37;
}

