// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012dc00
// address: 0x12dc00
// body: available
// range: 0x12dc00-0x12de3b inclusive
// range: 0x12de40-0x12de8b inclusive
// range: 0x12de90-0x12df07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012dc00(long param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  char *__src;
  size_t sVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint local_c4;
  char *local_c0;
  char local_b8;
  undefined8 local_b7;
  undefined8 uStack_af;
  undefined8 local_a7;
  undefined8 uStack_9f;
  undefined8 local_97;
  undefined8 uStack_8f;
  undefined1 local_87;
  char local_80;
  undefined8 local_7f;
  undefined8 uStack_77;
  undefined8 local_6f;
  undefined8 uStack_67;
  undefined8 local_5f;
  undefined8 uStack_57;
  undefined8 local_4f;
  undefined8 uStack_47;
  undefined8 local_3f;
  undefined8 uStack_37;
  undefined8 local_2f;
  undefined8 uStack_27;
  undefined8 local_1f;
  undefined8 uStack_17;
  undefined8 local_f;
  undefined4 local_7;
  undefined2 local_3;
  undefined1 local_1;
  
  _mcount();
  local_b7 = 0;
  uStack_af = 0;
  local_b8 = '\0';
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  local_a7 = 0;
  uStack_9f = 0;
  local_97 = 0;
  uStack_8f = 0;
  local_7f = 0;
  uStack_77 = 0;
  local_87 = 0;
  local_1 = 0;
  local_6f = 0;
  uStack_67 = 0;
  local_5f = 0;
  uStack_57 = 0;
  local_4f = 0;
  uStack_47 = 0;
  local_3f = 0;
  uStack_37 = 0;
  local_2f = 0;
  uStack_27 = 0;
  local_1f = 0;
  uStack_17 = 0;
  local_f = 0;
  local_7 = 0;
  local_3 = 0;
  local_80 = local_b8;
  __src = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (__src == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return -0x16;
  }
  uVar6 = *param_3;
  uVar8 = (ulong)(ushort)param_3[1];
  lVar1 = sp_el0;
  bVar2 = CARRY8(uVar6,uVar8);
  uVar9 = uVar6 + uVar8;
  uVar7 = 0;
  if (!bVar2 || uVar9 == 0) {
    uVar7 = *(ulong *)(lVar1 + 8);
  }
  if (bVar2) {
    uVar9 = 0xffffffffffffffff;
  }
  sVar4 = uVar8;
  if (!CARRY8(uVar9,~uVar7) && !CARRY8(uVar9 + ~uVar7,(ulong)bVar2) || uVar9 == uVar7 + !bVar2) {
    sVar4 = __arch_copy_from_user(__src,uVar6,uVar8);
  }
  if ((sVar4 == 0) || (memset(__src + (uVar8 - sVar4),0,sVar4), (int)sVar4 == 0)) {
    __src[(ushort)param_3[1]] = '\0';
    if ((ushort)param_3[1] == 0) {
      pcVar5 = &local_b8;
      uVar9 = 0;
    }
    else if (*__src == ',') {
      uVar7 = 0;
      uVar9 = 0;
LAB_0012debc:
      pcVar5 = memcpy(&local_b8,__src,uVar7);
    }
    else {
      uVar7 = 1;
      while( true ) {
        uVar9 = uVar7 & 0xffffffff;
        if ((int)(uint)(ushort)param_3[1] <= (int)uVar7) break;
        if (__src[uVar7] == ',') goto LAB_0012debc;
        uVar7 = uVar7 + 1;
      }
      pcVar5 = &local_b8;
      uVar9 = 0;
    }
    printk(&DAT_002b9b70,atbm_log,pcVar5);
    printk(&DAT_002b9b48,atbm_log,(short)param_3[1],__src,uVar9);
    if ((int)uVar9 < (int)(uint)(ushort)param_3[1]) {
      local_c0 = __src + (int)uVar9;
      printk(&DAT_002b9b70,atbm_log,local_c0);
      atbm_CmdLine_GetSignInteger(&local_c0,&local_c4);
      if (local_c4 < 2) {
        if (local_c4 == 1) {
          memset(&local_80,0,0x80);
        }
        else {
          memset(&local_80,0,0x80);
        }
        sprintf(&local_80,"set_cali_flag,%d ",(uint)(local_c4 == 1));
        printk(&DAT_002b9c78,atbm_log,&local_80);
        sVar4 = strlen(&local_80);
        iVar3 = wsm_write_mib(uVar10,0x1039,&local_80,sVar4,0);
        if (iVar3 < 0) {
          printk(&DAT_002b9c88,atbm_log,"atbm_ioctl_set_calibrate_flag",iVar3);
        }
        atbm_mem_free(__src);
        return iVar3;
      }
      printk(&DAT_002b9c40,atbm_log,local_c0);
    }
  }
  atbm_mem_free(__src);
  return -0x16;
}

