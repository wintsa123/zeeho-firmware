// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00439c28
// address: 0x439c28
// body: available
// range: 0x439c28-0x43a0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00439c28(long *param_1,long param_2,int param_3,int param_4,int param_5)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 local_32;
  undefined1 local_31;
  undefined8 local_30;
  ulong local_28 [2];
  ulong local_18 [2];
  undefined4 local_8;
  
  FUN_004384a0(param_1,"Prepare channel - force_freq=%u pref_freq=%u go=%d");
  if (param_3 == 0 && param_4 == 0) {
    local_28[0] = 0x7d0000007c;
    local_28[1] = 0x73;
    local_18[0] = 0x7f0000007e;
    local_18[1] = 0x7500000074;
    local_8 = 0;
    local_30 = 0x80;
    FUN_004384a0(param_1,"Prepare channel best");
    if ((((*(char *)(*param_1 + 8) == '\0') && (0 < (int)param_1[0x83])) &&
        (iVar5 = FUN_0043f524(param_1), iVar5 != 0)) &&
       (iVar5 = FUN_0043f07c((int)param_1[0x83],&local_32,&local_31), iVar5 == 0)) {
      pcVar9 = "Select best overall channel as operating channel preference";
LAB_00439e4c:
      FUN_004384a0(param_1,pcVar9);
      *(undefined1 *)((long)param_1 + 0xac) = local_32;
    }
    else {
      if (((*(char *)(*param_1 + 8) == '\0') && (0 < *(int *)((long)param_1 + 0x414))) &&
         ((iVar5 = FUN_0043f524(param_1), iVar5 != 0 &&
          (iVar5 = FUN_0043f07c(*(undefined4 *)((long)param_1 + 0x414),&local_32,&local_31),
          iVar5 == 0)))) {
        pcVar9 = "Select best 5 GHz channel as operating channel preference";
        goto LAB_00439e4c;
      }
      if (((*(char *)(*param_1 + 8) == '\0') && (0 < (int)param_1[0x82])) &&
         ((iVar5 = FUN_0043f524(param_1), iVar5 != 0 &&
          (iVar5 = FUN_0043f07c((int)param_1[0x82],&local_32,&local_31), iVar5 == 0)))) {
        pcVar9 = "Select best 2.4 GHz channel as operating channel preference";
        goto LAB_00439e4c;
      }
      lVar6 = *param_1;
      if ((*(int *)(lVar6 + 0x3e0) == 0) ||
         (iVar5 = FUN_0043f430(lVar6 + 0x10,**(undefined1 **)(lVar6 + 1000),
                               (*(undefined1 **)(lVar6 + 1000))[1]), iVar5 == 0)) {
        lVar6 = (long)param_1 + 0xac;
        lVar2 = (long)param_1 + 0xad;
        iVar5 = FUN_0043f808(*param_1 + 0x10,&local_30,lVar6,lVar2);
        if (iVar5 == 0) {
          uVar11 = *(undefined1 *)((long)param_1 + 0xad);
          pcVar9 = 
          "Select possible VHT channel (op_class %u channel %u) as operating channel preference";
          uVar10 = *(undefined1 *)((long)param_1 + 0xac);
        }
        else {
          iVar5 = FUN_0043f808(*param_1 + 0x10,local_18,lVar6,lVar2);
          if (iVar5 == 0) {
            pcVar9 = 
            "Select possible HT40 channel (op_class %u channel %u) as operating channel preference";
            uVar11 = *(undefined1 *)((long)param_1 + 0xad);
            uVar10 = *(undefined1 *)((long)param_1 + 0xac);
          }
          else {
            iVar5 = FUN_0043f808(*param_1 + 0x10,local_28,lVar6,lVar2);
            if (iVar5 == 0) {
              pcVar9 = 
              "Select possible 5 GHz channel (op_class %u channel %u) as operating channel preference"
              ;
              uVar11 = *(undefined1 *)((long)param_1 + 0xad);
              uVar10 = *(undefined1 *)((long)param_1 + 0xac);
            }
            else {
              lVar8 = *param_1;
              iVar5 = FUN_0043f430(lVar8 + 0x10,*(undefined1 *)(lVar8 + 6),
                                   *(undefined1 *)(lVar8 + 7));
              if (iVar5 != 0) {
                FUN_004384a0(param_1,"Select pre-configured channel as operating channel preference"
                            );
                *(undefined1 *)((long)param_1 + 0xac) = *(undefined1 *)(*param_1 + 6);
                local_31 = *(undefined1 *)(*param_1 + 7);
                goto LAB_00439e60;
              }
              iVar5 = FUN_0043f8e4(*param_1 + 0x10,lVar6,lVar2);
              if (iVar5 == 0) {
                pcVar9 = 
                "Select random available social channel (op_class %u channel %u) as operating channel preference"
                ;
                uVar11 = *(undefined1 *)((long)param_1 + 0xad);
                uVar10 = *(undefined1 *)((long)param_1 + 0xac);
              }
              else {
                FUN_0043f808(*param_1 + 0x10,0,lVar6,lVar2);
                pcVar9 = 
                "Select random available channel %d from operating class %d as operating channel preference"
                ;
                uVar11 = *(undefined1 *)((long)param_1 + 0xac);
                uVar10 = *(undefined1 *)((long)param_1 + 0xad);
              }
            }
          }
        }
        FUN_004384a0(param_1,pcVar9,uVar10,uVar11);
        goto LAB_00439e64;
      }
      FUN_004384a0(param_1,"Select first pref_chan entry as operating channel preference");
      puVar7 = *(undefined1 **)(*param_1 + 1000);
      *(undefined1 *)((long)param_1 + 0xac) = *puVar7;
      local_31 = puVar7[1];
    }
LAB_00439e60:
    *(undefined1 *)((long)param_1 + 0xad) = local_31;
  }
  else {
    iVar5 = param_4;
    if (param_3 != 0) {
      iVar5 = param_3;
    }
    FUN_004384a0(param_1,"Prepare channel pref - force_freq=%u pref_freq=%u go=%d",param_3,param_4,
                 param_5);
    iVar3 = FUN_0043f07c(iVar5,local_28,local_18);
    if (iVar3 < 0) {
      FUN_004384a0(param_1,"Unsupported frequency %u MHz",iVar5);
      return 0xffffffff;
    }
    iVar3 = FUN_0043f430(*param_1 + 0x10,local_28[0] & 0xff,local_18[0] & 0xff);
    if (iVar3 == 0) {
      if ((param_5 != 0) ||
         (iVar3 = FUN_0043f430(*param_1 + 0x1f8,local_28[0] & 0xff,local_18[0] & 0xff), iVar3 == 0))
      {
        FUN_004384a0(param_1,"Frequency %u MHz (oper_class %u channel %u) not allowed for P2P",iVar5
                     ,local_28[0] & 0xff,local_18[0] & 0xff);
        return 0xffffffff;
      }
    }
    *(undefined1 *)((long)param_1 + 0xac) = (undefined1)local_28[0];
    *(undefined1 *)((long)param_1 + 0xad) = (undefined1)local_18[0];
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0x16) = (undefined1)local_28[0];
      *(undefined1 *)((long)param_1 + 0xb1) = (undefined1)local_18[0];
      param_1[0x19] = 1;
      param_1[0x52] = 1;
      goto LAB_00439d44;
    }
  }
LAB_00439e64:
  memcpy(param_1 + 0x16,(void *)(*param_1 + 0x10),0x1e8);
LAB_00439d44:
  plVar1 = param_1 + 0x16;
  FUN_0043f6e0(param_1,"prepared channels",plVar1);
  if (param_5 == 0) {
    if (param_3 == 0) {
      FUN_0043f1c8(plVar1,*param_1 + 0x1f8);
    }
  }
  else {
    FUN_0043f330(plVar1,param_1 + 0x53);
  }
  FUN_0043f6e0(param_1,"after go/cli filter/add",plVar1);
  pcVar9 = "";
  if (param_3 != 0) {
    pcVar9 = " (forced)";
  }
  FUN_004384a0(param_1,"Own preference for operation channel: Operating Class %u Channel %u%s",
               *(undefined1 *)((long)param_1 + 0xac),*(undefined1 *)((long)param_1 + 0xad),pcVar9);
  if (param_3 == 0) {
    uVar4 = *(uint *)(param_2 + 0x444) & 0xffffdfff;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x444) | 0x2000;
  }
  *(uint *)(param_2 + 0x444) = uVar4;
  return 0;
}

