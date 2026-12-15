// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_wsm_set_rate_power
// address: 0x163fe8
// body: available
// range: 0x163fe8-0x1642f3 inclusive
// range: 0x1642fc-0x16439f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_wsm_set_rate_power(long param_1,uint *param_2,uint *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined7 *puVar3;
  undefined7 *puVar4;
  uint *puVar5;
  undefined1 local_90;
  undefined1 uStack_8f;
  undefined6 uStack_8e;
  undefined2 uStack_88;
  undefined5 uStack_86;
  undefined1 uStack_81;
  undefined1 local_80;
  undefined1 uStack_7f;
  undefined5 uStack_7e;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 local_77;
  undefined6 uStack_76;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined1 local_48;
  undefined4 uStack_47;
  undefined3 uStack_43;
  undefined2 uStack_40;
  undefined3 uStack_3e;
  undefined3 uStack_3b;
  undefined2 local_38;
  undefined5 uStack_36;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined5 uStack_2e;
  undefined1 uStack_29;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  local_90 = 0;
  uStack_8f = 0;
  uStack_8e = 0;
  uStack_88 = 0;
  uStack_86 = 0;
  uStack_81 = 0;
  local_80 = 0;
  uStack_7f = 0;
  uStack_7e = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  local_77 = 0;
  uStack_76 = 0;
  uStack_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0;
  uStack_6d = 0;
  local_68 = 0;
  uStack_67 = 0;
  uStack_60 = 0;
  uStack_5f = 0;
  local_8 = 0;
  local_58 = 0;
  uStack_57 = 0;
  local_50 = 0;
  uStack_4f = 0;
  local_48 = 0;
  uStack_47 = 0;
  uStack_43 = 0;
  uStack_40 = 0;
  uStack_3e = 0;
  uStack_3b = 0;
  local_38 = 0;
  uStack_36 = 0;
  uStack_31 = 0;
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2e = 0;
  uStack_29 = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (*(int *)(param_1 + 0x1440) != 0x30) {
    if (param_2 == (uint *)0x0) {
      printk(&DAT_002c2118,atbm_log,"atbm_wsm_set_rate_power",0xe2a,0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1643a0);
      (*pcVar1)();
    }
    puVar4 = &uStack_67;
    puVar5 = param_2;
    do {
      puVar5 = puVar5 + 1;
      puVar3 = (undefined7 *)((long)puVar4 + 1);
      *(char *)puVar4 = (char)((*puVar5 & 0x3f) << 2);
      puVar4 = puVar3;
    } while (puVar3 != &uStack_27);
    uStack_8e = (undefined6)uStack_67;
    uStack_88 = (undefined2)(CONCAT17(uStack_60,uStack_67) >> 0x30);
    uStack_86 = (undefined5)uStack_5f;
    uStack_81 = (undefined1)((uint7)uStack_5f >> 0x28);
    local_80 = (undefined1)((uint7)uStack_5f >> 0x30);
    uStack_7f = local_58;
    uStack_7e = (undefined5)uStack_57;
    uStack_79 = (undefined1)((uint7)uStack_57 >> 0x28);
    uStack_78 = (undefined1)((uint7)uStack_57 >> 0x30);
    iVar2 = wsm_write_mib(param_1,0x106d,&local_90,0x19,0);
    if (iVar2 != 0) {
      printk(&DAT_002c20c0,atbm_log,iVar2);
    }
    uStack_86 = CONCAT41(uStack_47,local_48);
    uStack_8f = 1;
    uStack_8e = (undefined6)CONCAT71(uStack_4f,local_50);
    uStack_88 = (undefined2)((uint7)uStack_4f >> 0x28);
    uStack_81 = (undefined1)uStack_43;
    local_80 = (undefined1)((uint3)uStack_43 >> 8);
    uStack_7f = (undefined1)((uint3)uStack_43 >> 0x10);
    uStack_7e = (undefined5)(CONCAT35(uStack_3e,CONCAT23(uStack_40,uStack_43)) >> 0x18);
    iVar2 = wsm_write_mib(param_1,0x106d,&local_90,0x17,0);
    if (iVar2 != 0) {
      printk(&DAT_002c20c0,atbm_log,iVar2);
    }
    abtm_rate_txpower_cfg = *(undefined8 *)param_2;
    return iVar2;
  }
  if (param_2 == (uint *)0x0 || param_3 == (uint *)0x0) {
    printk(&DAT_002c20e0,atbm_log,"atbm_wsm_set_rate_power",0xdeb,param_2,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1642f4);
    (*pcVar1)();
  }
  puVar4 = &uStack_67;
  puVar5 = param_2;
  do {
    puVar5 = puVar5 + 1;
    puVar3 = (undefined7 *)((long)puVar4 + 1);
    *(char *)puVar4 = (char)((*puVar5 & 0x3f) << 2);
    puVar4 = puVar3;
  } while (puVar3 != &uStack_27);
  uStack_6e = (undefined1)uStack_47;
  uStack_8e = (undefined6)uStack_67;
  uStack_88 = (undefined2)(CONCAT17(uStack_60,uStack_67) >> 0x30);
  uStack_86 = (undefined5)uStack_5f;
  uStack_81 = (undefined1)((uint7)uStack_5f >> 0x28);
  local_80 = (undefined1)((uint7)uStack_5f >> 0x30);
  uStack_7f = local_58;
  uStack_7e = (undefined5)uStack_57;
  uStack_79 = (undefined1)((uint7)uStack_57 >> 0x28);
  uStack_78 = (undefined1)((uint7)uStack_57 >> 0x30);
  local_77 = local_50;
  uStack_76 = (undefined6)uStack_4f;
  uStack_70 = (undefined1)((uint7)uStack_4f >> 0x30);
  uStack_6f = local_48;
  iVar2 = wsm_write_mib(param_1,0x106d,&local_90,0x23,0);
  if (iVar2 != 0) {
    printk(&DAT_002c20c0,atbm_log,iVar2);
  }
  uStack_8f = 1;
  uStack_7e = uStack_36;
  uStack_79 = uStack_31;
  uStack_78 = uStack_30;
  uStack_8e = CONCAT33(uStack_43,uStack_47._1_3_);
  uStack_88 = uStack_40;
  uStack_86 = (undefined5)CONCAT33(uStack_3b,uStack_3e);
  uStack_81 = (undefined1)((uint3)uStack_3b >> 0x10);
  local_80 = (undefined1)local_38;
  uStack_7f = (undefined1)((ushort)local_38 >> 8);
  local_77 = uStack_2f;
  uStack_76 = (undefined6)(CONCAT16(uStack_29,CONCAT51(uStack_2e,uStack_2f)) >> 8);
  uStack_70 = local_28;
  iVar2 = wsm_write_mib(param_1,0x106d,&local_90,0x21,0);
  if (iVar2 != 0) {
    printk(&DAT_002c20c0,atbm_log,iVar2);
  }
  abtm_rate_txpower_cfg = *(undefined8 *)param_2;
  param_2[0] = 0;
  param_2[1] = 0;
  puVar4 = &uStack_67;
  puVar5 = param_3;
  do {
    puVar5 = puVar5 + 1;
    puVar3 = (undefined7 *)((long)puVar4 + 1);
    *(char *)puVar4 = (char)((*puVar5 & 0x3f) << 2);
    puVar4 = puVar3;
  } while (puVar3 != &uStack_27);
  local_90 = 1;
  uStack_8f = 0;
  uStack_7e = (undefined5)uStack_57;
  uStack_79 = (undefined1)((uint7)uStack_57 >> 0x28);
  uStack_78 = (undefined1)((uint7)uStack_57 >> 0x30);
  uStack_8e = (undefined6)uStack_67;
  uStack_88 = (undefined2)(CONCAT17(uStack_60,uStack_67) >> 0x30);
  uStack_86 = (undefined5)uStack_5f;
  uStack_81 = (undefined1)((uint7)uStack_5f >> 0x28);
  local_80 = (undefined1)((uint7)uStack_5f >> 0x30);
  uStack_7f = local_58;
  local_77 = local_50;
  uStack_76 = (undefined6)uStack_4f;
  uStack_70 = (undefined1)((uint7)uStack_4f >> 0x30);
  iVar2 = wsm_write_mib(param_1,0x106d,&local_90,0x21,0);
  if (iVar2 != 0) {
    printk(&DAT_002c20c0,atbm_log,iVar2);
  }
  uStack_86 = CONCAT32(uStack_3e,uStack_40);
  uStack_8f = 1;
  uStack_8e = (undefined6)CONCAT35(uStack_43,CONCAT41(uStack_47,local_48));
  uStack_88 = (undefined2)((uint3)uStack_43 >> 8);
  uStack_81 = (undefined1)uStack_3b;
  local_80 = (undefined1)((uint3)uStack_3b >> 8);
  uStack_7f = (undefined1)((uint3)uStack_3b >> 0x10);
  uStack_7e = (undefined5)CONCAT52(uStack_36,local_38);
  uStack_79 = (undefined1)((uint5)uStack_36 >> 0x18);
  uStack_78 = (undefined1)((uint5)uStack_36 >> 0x20);
  local_77 = uStack_31;
  uStack_76 = (undefined6)
              (CONCAT53(uStack_2e,CONCAT12(uStack_2f,CONCAT11(uStack_30,uStack_31))) >> 8);
  uStack_70 = (undefined1)((uint5)uStack_2e >> 0x20);
  iVar2 = wsm_write_mib(param_1,0x106d,&local_90,0x21,0);
  if (iVar2 != 0) {
    printk(&DAT_002c20c0,atbm_log,iVar2);
  }
  atbm_rate_txpower_cfg_5g = *(undefined8 *)param_3;
  return iVar2;
}

