// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004219a0
// address: 0x4219a0
// body: available
// range: 0x4219a0-0x421c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004219a0(long param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  ulong uVar12;
  code *pcVar13;
  uint *puVar14;
  uint uVar15;
  
  puVar1 = (uint *)((long)param_2 + (long)param_3);
  if (((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) ||
     (puVar11 = param_2 + 1, puVar1 < puVar11)) {
LAB_004219cc:
    uVar6 = 0xffffffff;
  }
  else {
    uVar15 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    while (-1 < (int)uVar15 && puVar11 < puVar1) {
      uVar12 = *(ulong *)(param_1 + 0x80);
      if (((uVar12 < 2) || ((uint *)(uVar12 - 2) < puVar11)) ||
         (puVar14 = (uint *)((long)puVar11 + 2), puVar1 < puVar14)) goto LAB_004219cc;
      uVar9 = (ulong)*(byte *)((long)puVar11 + 1);
      cVar3 = (char)*puVar11;
      puVar2 = (uint *)((long)puVar14 + uVar9);
      if (((uint *)(uVar12 - 2) < puVar2) || (puVar1 < (uint *)((long)puVar14 + uVar9 + 2)))
      goto LAB_004219cc;
      uVar8 = (uint)*(byte *)((long)puVar11 + 1);
      sVar4 = CONCAT11((char)*puVar2,*(undefined1 *)((long)puVar2 + 1));
      if ((cVar3 == '\x01' && uVar8 == 1) &&
         ((*(char *)((long)puVar11 + 2) == -0x34 && (sVar4 == 4)))) {
        if (((uVar12 < 4) || (uVar12 - 4 < (long)puVar11 + 5U)) ||
           (puVar11 = (uint *)((long)puVar11 + 9), puVar1 < puVar11)) goto LAB_004219cc;
        pcVar13 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_00410814(param_1);
        pcVar7 = "IPv4 (%u) %s";
LAB_00421aec:
        (*pcVar13)(param_1,pcVar7,uVar15,uVar6);
      }
      else {
        uVar10 = uVar9;
        if (cVar3 == '\x02' && uVar8 == 8) {
          iVar5 = memcmp(puVar14,&DAT_0047afc8,8);
          uVar10 = (ulong)uVar8;
          if ((iVar5 == 0) && (sVar4 == 0x10)) {
            if ((0xf < uVar12) &&
               ((puVar11 + 3 <= (uint *)(uVar12 - 0x10) &&
                (puVar11 = puVar11 + 7, puVar11 <= puVar1)))) {
              pcVar13 = *(code **)(param_1 + 0x98);
              uVar6 = FUN_00411038(param_1);
              pcVar7 = "IPv6 (%u) %s";
              goto LAB_00421aec;
            }
            goto LAB_004219cc;
          }
        }
        if (((uVar12 < uVar9) || ((uint *)(uVar12 - uVar9) < puVar14)) || (puVar1 < puVar2))
        goto LAB_004219cc;
        (**(code **)(param_1 + 0x98))(param_1,"pt=0x%02x, pl=%d, pb=",cVar3,uVar10);
        for (; (uint *)((long)puVar11 + uVar9 + 2) != puVar14; puVar14 = (uint *)((long)puVar14 + 1)
            ) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d032,(char)*puVar14);
        }
        if (((*(ulong *)(param_1 + 0x80) < 2) || ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar2)
            ) || (puVar14 = (uint *)((long)puVar2 + 2), puVar1 < puVar14)) goto LAB_004219cc;
        uVar8 = (uint)CONCAT11((char)*puVar2,*(undefined1 *)((long)puVar2 + 1));
        (**(code **)(param_1 + 0x98))(param_1,", al=%d, a=",uVar8);
        uVar12 = (ulong)(int)uVar8;
        if (((*(ulong *)(param_1 + 0x80) < uVar12) ||
            ((uint *)(*(ulong *)(param_1 + 0x80) - uVar12) < puVar14)) ||
           (puVar11 = (uint *)((long)puVar14 + uVar12), puVar1 < puVar11)) goto LAB_004219cc;
        for (; (uint *)((long)puVar2 + uVar12 + 2) != puVar14; puVar14 = (uint *)((long)puVar14 + 1)
            ) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d032,(char)*puVar14);
        }
      }
      uVar15 = uVar15 - 1;
      if (uVar15 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}

