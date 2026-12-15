// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012d778
// address: 0x12d778
// body: available
// range: 0x12d778-0x12d91b inclusive
// range: 0x12d920-0x12d9db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012d778(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  size_t __n;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int local_1c;
  char *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_1c = 0;
  local_18 = (char *)0x0;
  lVar13 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar7 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar7 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return -0x16;
  }
  uVar10 = *param_3;
  uVar12 = (ulong)(ushort)param_3[1];
  lVar4 = sp_el0;
  bVar5 = CARRY8(uVar10,uVar12);
  uVar1 = uVar10 + uVar12;
  uVar2 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar12;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) {
    __n = __arch_copy_from_user(pcVar7,uVar10,uVar12);
  }
  if ((__n == 0) || (memset(pcVar7 + (uVar12 - __n),0,__n), (int)__n == 0)) {
    pcVar7[(ushort)param_3[1]] = '\0';
    uVar3 = (ushort)param_3[1];
    if ((uVar3 == 0) || (*pcVar7 == ',')) {
LAB_0012d83c:
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      pcVar8 = pcVar7;
      do {
        pcVar8 = pcVar8 + 1;
        uVar11 = uVar11 + 1;
        if (uVar11 == uVar3) goto LAB_0012d83c;
      } while (*pcVar8 != ',');
    }
    printk(&DAT_002b9b48,atbm_log,uVar3,pcVar7,uVar11);
    if ((int)uVar11 < (int)(uint)(ushort)param_3[1]) {
      local_18 = pcVar7 + (int)uVar11;
      printk(&DAT_002b9b70,atbm_log,local_18);
      atbm_CmdLine_GetSignInteger(&local_18,&local_1c);
      local_10 = 0;
      uStack_8 = 0;
      iVar6 = wsm_read_mib(lVar13,0x1046,&local_10,0x10,0xffffffff);
      if (iVar6 == 0) {
        printk(&DAT_002b9c20,atbm_log,local_10 & 0xffffffff,local_10._4_4_);
      }
      else {
        printk(&DAT_002b96f0,atbm_log);
        local_10 = CONCAT44(local_1c,(undefined4)local_10);
      }
      if (*(uint *)(lVar13 + 0x1308) < 0x24) {
        iVar9 = 0x54;
        if (*(int *)(lVar13 + 0x1440) != 0x30) {
          iVar9 = 0x44;
        }
        iVar9 = (local_10._4_4_ - local_1c) * iVar9;
      }
      else {
        iVar9 = (local_10._4_4_ - local_1c) * 0xe0;
      }
      iVar9 = iVar9 / 1000;
      if (iVar9 < -0x40) {
        iVar9 = -0x40;
      }
      if (0x3f < iVar9) {
        iVar9 = 0x3f;
      }
      HW_WRITE_REG_BIT(0xacb8b2c,6,0,iVar9);
      atbm_mem_free(pcVar7);
      return iVar6;
    }
  }
  atbm_mem_free(pcVar7);
  return -0x16;
}

