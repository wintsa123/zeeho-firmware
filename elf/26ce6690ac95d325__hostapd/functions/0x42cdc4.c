// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042cdc4
// address: 0x42cdc4
// body: available
// range: 0x42cdc4-0x42d11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042cdc4(undefined8 param_1,long param_2,undefined8 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined8 *param_6,undefined8 *param_7,void *param_8,uint param_9,
            undefined4 param_10)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  undefined2 local_d0;
  undefined2 uStack_ce;
  undefined2 uStack_cc;
  undefined2 local_ca;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined1 auStack_80 [128];
  
  if (param_2 == 0) {
    FUN_00427ff0(5,"WPA: No PMK set for PTK derivation");
  }
  else {
    iVar7 = memcmp(param_4,param_5,6);
    local_ca = (undefined2)*param_5;
    local_d0 = (undefined2)*param_4;
    uStack_c8 = (undefined2)*(undefined4 *)((long)param_5 + 2);
    uStack_c6 = (undefined2)((uint)*(undefined4 *)((long)param_5 + 2) >> 0x10);
    uStack_ce = (undefined2)*(undefined4 *)((long)param_4 + 2);
    uStack_cc = (undefined2)((uint)*(undefined4 *)((long)param_4 + 2) >> 0x10);
    uVar1 = local_ca;
    uVar2 = uStack_c8;
    uVar3 = uStack_c6;
    uVar4 = local_d0;
    uVar5 = uStack_ce;
    uVar6 = uStack_cc;
    if (iVar7 < 0) {
      uVar1 = local_d0;
      uVar2 = uStack_ce;
      uVar3 = uStack_cc;
      uVar4 = local_ca;
      uVar5 = uStack_c8;
      uVar6 = uStack_c6;
    }
    uStack_c6 = uVar6;
    uStack_c8 = uVar5;
    local_ca = uVar4;
    uStack_cc = uVar3;
    uStack_ce = uVar2;
    local_d0 = uVar1;
    iVar7 = memcmp(param_6,param_7,0x20);
    local_a4 = *param_6;
    uStack_9c = param_6[1];
    local_94 = param_6[2];
    uStack_8c = param_6[3];
    if (iVar7 < 0) {
      local_c4 = local_a4;
      uStack_bc = uStack_9c;
      local_b4 = local_94;
      uStack_ac = uStack_8c;
      local_a4 = *param_7;
      uStack_9c = param_7[1];
      local_94 = param_7[2];
      uStack_8c = param_7[3];
    }
    else {
      local_c4 = *param_7;
      uStack_bc = param_7[1];
      local_b4 = param_7[2];
      uStack_ac = param_7[3];
    }
    uVar8 = FUN_0042ba48(param_9,param_2);
    uVar8 = uVar8 & 0xffffffff;
    *(ulong *)((long)param_8 + 0xe0) = uVar8;
    uVar9 = FUN_0042b7a8(param_9,param_2);
    *(ulong *)((long)param_8 + 0xe8) = uVar9 & 0xffffffff;
    iVar7 = FUN_0042cd58(param_10);
    lVar10 = (long)iVar7;
    *(long *)((long)param_8 + 0xf0) = lVar10;
    if (lVar10 == 0) {
      FUN_00427ff0(5,"WPA: Unsupported cipher (0x%x) used in PTK derivation",param_10);
    }
    else {
      lVar10 = uVar8 + (uVar9 & 0xffffffff) + lVar10;
      if ((param_9 & 0x12a0000) == 0) {
        if (((param_9 & 0x158d80) == 0) && (param_9 != 0x400000)) {
          FUN_00427ff0(2,"WPA: PTK derivation using PRF(SHA1)");
          iVar7 = FUN_0045c1fc(param_1,param_2,param_3,&local_d0,0x4c,auStack_80,lVar10);
        }
        else {
          FUN_00427ff0(2,"WPA: PTK derivation using PRF(SHA256)");
          iVar7 = FUN_0045c44c(param_1,param_2,param_3,&local_d0,0x4c,auStack_80,lVar10);
        }
        if (-1 < iVar7) {
          FUN_00427ff0(2,
                       "WPA: PTK derivation - A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)param_4,*(undefined1 *)((long)param_4 + 1),
                       *(undefined1 *)((long)param_4 + 2),*(undefined1 *)((long)param_4 + 3),
                       *(undefined1 *)(param_4 + 1),*(undefined1 *)((long)param_4 + 5),
                       *(undefined1 *)param_5,*(undefined1 *)((long)param_5 + 1),
                       *(undefined1 *)((long)param_5 + 2),*(undefined1 *)((long)param_5 + 3),
                       *(undefined1 *)(param_5 + 1),*(undefined1 *)((long)param_5 + 5));
          FUN_00428090(2,"WPA: Nonce1",param_6,0x20);
          FUN_00428090(2,"WPA: Nonce2",param_7,0x20);
          FUN_004280bc(2,"WPA: PMK",param_1,param_2);
          FUN_004280bc(2,"WPA: PTK",auStack_80,lVar10);
          memcpy(param_8,auStack_80,*(size_t *)((long)param_8 + 0xe0));
          FUN_004280bc(2,"WPA: KCK",param_8,*(undefined8 *)((long)param_8 + 0xe0));
          pvVar11 = memcpy((void *)((long)param_8 + 0x20),
                           auStack_80 + *(long *)((long)param_8 + 0xe0),
                           *(size_t *)((long)param_8 + 0xe8));
          FUN_004280bc(2,"WPA: KEK",pvVar11,*(undefined8 *)((long)param_8 + 0xe8));
          pvVar11 = memcpy((void *)((long)param_8 + 0x60),
                           auStack_80 +
                           *(long *)((long)param_8 + 0xe0) + *(long *)((long)param_8 + 0xe8),
                           *(size_t *)((long)param_8 + 0xf0));
          FUN_004280bc(2,"WPA: TK",pvVar11,*(undefined8 *)((long)param_8 + 0xf0));
          *(undefined8 *)((long)param_8 + 0xf8) = 0;
          *(undefined8 *)((long)param_8 + 0x100) = 0;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}

