// 功能：功能未能确认；可见对 _mcount、atbm_cronus_get_rate_delta_gain 的调用。
// rea decompile_all
// name: wsm_set_rate_power
// address: 0x152a40
// body: available
// range: 0x152a40-0x152e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wsm_set_rate_power(long param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined7 *puVar4;
  undefined4 uVar5;
  undefined1 local_220;
  undefined1 uStack_21f;
  undefined6 uStack_21e;
  undefined2 uStack_218;
  undefined5 uStack_216;
  undefined1 uStack_211;
  undefined1 local_210;
  undefined1 uStack_20f;
  undefined5 uStack_20e;
  undefined1 uStack_209;
  undefined1 uStack_208;
  undefined1 local_207;
  undefined6 uStack_206;
  undefined1 uStack_200;
  undefined1 uStack_1ff;
  undefined1 uStack_1fe;
  undefined1 uStack_1fd;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined1 local_1e0;
  undefined7 uStack_1df;
  undefined1 local_1d8;
  undefined4 uStack_1d7;
  undefined3 uStack_1d3;
  undefined2 uStack_1d0;
  undefined3 uStack_1ce;
  undefined3 uStack_1cb;
  undefined2 local_1c8;
  undefined5 uStack_1c6;
  undefined1 uStack_1c1;
  undefined1 uStack_1c0;
  undefined1 uStack_1bf;
  undefined5 uStack_1be;
  undefined1 uStack_1b9;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined1 auStack_190 [4];
  int aiStack_18c [64];
  int aiStack_8c [35];
  
  _mcount();
  memset(auStack_190,0,400);
  local_220 = 0;
  uStack_21f = 0;
  uStack_21e = 0;
  uStack_218 = 0;
  uStack_216 = 0;
  uStack_211 = 0;
  local_210 = 0;
  uStack_20f = 0;
  uStack_20e = 0;
  uStack_209 = 0;
  uStack_208 = 0;
  local_207 = 0;
  uStack_206 = 0;
  uStack_200 = 0;
  uStack_1ff = 0;
  uStack_1fe = 0;
  uStack_1fd = 0;
  local_1f8 = 0;
  uStack_1f7 = 0;
  uStack_1f0 = 0;
  uStack_1ef = 0;
  local_198 = 0;
  local_1e8 = 0;
  uStack_1e7 = 0;
  local_1e0 = 0;
  uStack_1df = 0;
  local_1d8 = 0;
  uStack_1d7 = 0;
  uStack_1d3 = 0;
  uStack_1d0 = 0;
  uStack_1ce = 0;
  uStack_1cb = 0;
  local_1c8 = 0;
  uStack_1c6 = 0;
  uStack_1c1 = 0;
  uStack_1c0 = 0;
  uStack_1bf = 0;
  uStack_1be = 0;
  uStack_1b9 = 0;
  local_1b8 = 0;
  uStack_1b7 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  if (*(int *)(param_1 + 0x1440) == 0x5c) {
    iVar1 = atbm_cronus_get_rate_delta_gain("/usr/bin/set_rate_power_6162.txt",auStack_190);
    if (iVar1 == 0) {
      piVar3 = aiStack_18c;
      puVar4 = &uStack_1f7;
      do {
        piVar2 = piVar3 + 1;
        *(char *)puVar4 = (char)((*piVar3 << 2) / 10);
        piVar3 = piVar2;
        puVar4 = (undefined7 *)((long)puVar4 + 1);
      } while (aiStack_8c != piVar2);
      uStack_21e = (undefined6)uStack_1f7;
      uStack_218 = (undefined2)(CONCAT17(uStack_1f0,uStack_1f7) >> 0x30);
      uStack_216 = (undefined5)uStack_1ef;
      uStack_211 = (undefined1)((uint7)uStack_1ef >> 0x28);
      local_210 = (undefined1)((uint7)uStack_1ef >> 0x30);
      uStack_20f = local_1e8;
      uStack_20e = (undefined5)uStack_1e7;
      uStack_209 = (undefined1)((uint7)uStack_1e7 >> 0x28);
      uStack_208 = (undefined1)((uint7)uStack_1e7 >> 0x30);
      uStack_21f = 0;
      iVar1 = wsm_write_mib(param_1,0x106d,&local_220,0x19,0);
      if (iVar1 != 0) {
        printk(&DAT_002c0288,atbm_log,iVar1);
      }
      uStack_216 = CONCAT41(uStack_1d7,local_1d8);
      uStack_21f = 1;
      uStack_21e = (undefined6)CONCAT71(uStack_1df,local_1e0);
      uStack_218 = (undefined2)((uint7)uStack_1df >> 0x28);
      uStack_211 = (undefined1)uStack_1d3;
      local_210 = (undefined1)((uint3)uStack_1d3 >> 8);
      uStack_20f = (undefined1)((uint3)uStack_1d3 >> 0x10);
      uStack_20e = (undefined5)(CONCAT35(uStack_1ce,CONCAT23(uStack_1d0,uStack_1d3)) >> 0x18);
      iVar1 = wsm_write_mib(param_1,0x106d,&local_220,0x17,0);
      if (iVar1 != 0) {
        printk(&DAT_002c0288,atbm_log,iVar1);
      }
      memcpy(&rate_txpower_cfg,auStack_190,400);
      return 0;
    }
    uVar5 = 0xffffffff;
    printk(&DAT_002c0270,atbm_log);
  }
  else {
    iVar1 = atbm_get_rate_delta_gain("/usr/bin/set_rate_power_6162.txt",auStack_190);
    if (iVar1 == 0) {
      piVar3 = aiStack_18c;
      puVar4 = &uStack_1f7;
      do {
        piVar2 = piVar3 + 1;
        *(char *)puVar4 = (char)((*piVar3 << 2) / 10);
        piVar3 = piVar2;
        puVar4 = (undefined7 *)((long)puVar4 + 1);
      } while (piVar2 != aiStack_8c);
      uStack_21f = 0;
      uStack_21e = (undefined6)uStack_1f7;
      uStack_218 = (undefined2)(CONCAT17(uStack_1f0,uStack_1f7) >> 0x30);
      uStack_216 = (undefined5)uStack_1ef;
      uStack_211 = (undefined1)((uint7)uStack_1ef >> 0x28);
      local_210 = (undefined1)((uint7)uStack_1ef >> 0x30);
      uStack_20f = local_1e8;
      uStack_1fe = (undefined1)uStack_1d7;
      uStack_20e = (undefined5)uStack_1e7;
      uStack_209 = (undefined1)((uint7)uStack_1e7 >> 0x28);
      uStack_208 = (undefined1)((uint7)uStack_1e7 >> 0x30);
      local_207 = local_1e0;
      uStack_206 = (undefined6)uStack_1df;
      uStack_200 = (undefined1)((uint7)uStack_1df >> 0x30);
      uStack_1ff = local_1d8;
      iVar1 = wsm_write_mib(param_1,0x106d,&local_220,0x23,0);
      if (iVar1 != 0) {
        printk(&DAT_002c0288,atbm_log,iVar1);
      }
      uStack_21f = 1;
      uStack_21e = CONCAT33(uStack_1d3,uStack_1d7._1_3_);
      uStack_20e = uStack_1c6;
      uStack_209 = uStack_1c1;
      uStack_208 = uStack_1c0;
      uStack_218 = uStack_1d0;
      uStack_216 = (undefined5)CONCAT33(uStack_1cb,uStack_1ce);
      uStack_211 = (undefined1)((uint3)uStack_1cb >> 0x10);
      local_210 = (undefined1)local_1c8;
      uStack_20f = (undefined1)((ushort)local_1c8 >> 8);
      local_207 = uStack_1bf;
      uStack_206 = (undefined6)(CONCAT16(uStack_1b9,CONCAT51(uStack_1be,uStack_1bf)) >> 8);
      uStack_200 = local_1b8;
      iVar1 = wsm_write_mib(param_1,0x106d,&local_220,0x21,0);
      if (iVar1 != 0) {
        printk(&DAT_002c0288,atbm_log,iVar1);
      }
      memcpy(&rate_txpower_cfg,auStack_190,400);
    }
    else {
      printk(&DAT_002c02a8,atbm_log,"/usr/bin/set_rate_power_6162.txt");
    }
    memset(auStack_190,0,400);
    iVar1 = atbm_get_rate_delta_gain("/usr/bin/set_rate_power_6162_5g.txt",auStack_190);
    if (iVar1 == 0) {
      piVar3 = aiStack_18c;
      puVar4 = &uStack_1f7;
      do {
        piVar2 = piVar3 + 1;
        *(char *)puVar4 = (char)((*piVar3 << 2) / 10);
        piVar3 = piVar2;
        puVar4 = (undefined7 *)((long)puVar4 + 1);
      } while (piVar2 != aiStack_8c);
      uStack_21f = 0;
      local_220 = 1;
      uStack_20e = (undefined5)uStack_1e7;
      uStack_209 = (undefined1)((uint7)uStack_1e7 >> 0x28);
      uStack_208 = (undefined1)((uint7)uStack_1e7 >> 0x30);
      uStack_21e = (undefined6)uStack_1f7;
      uStack_218 = (undefined2)(CONCAT17(uStack_1f0,uStack_1f7) >> 0x30);
      uStack_216 = (undefined5)uStack_1ef;
      uStack_211 = (undefined1)((uint7)uStack_1ef >> 0x28);
      local_210 = (undefined1)((uint7)uStack_1ef >> 0x30);
      uStack_20f = local_1e8;
      local_207 = local_1e0;
      uStack_206 = (undefined6)uStack_1df;
      uStack_200 = (undefined1)((uint7)uStack_1df >> 0x30);
      iVar1 = wsm_write_mib(param_1,0x106d,&local_220,0x21,0);
      if (iVar1 != 0) {
        printk(&DAT_002c0288,atbm_log,iVar1);
      }
      uStack_216 = CONCAT32(uStack_1ce,uStack_1d0);
      uStack_21f = 1;
      uStack_21e = (undefined6)CONCAT35(uStack_1d3,CONCAT41(uStack_1d7,local_1d8));
      uStack_218 = (undefined2)((uint3)uStack_1d3 >> 8);
      uStack_211 = (undefined1)uStack_1cb;
      local_210 = (undefined1)((uint3)uStack_1cb >> 8);
      uStack_20f = (undefined1)((uint3)uStack_1cb >> 0x10);
      uStack_20e = (undefined5)CONCAT52(uStack_1c6,local_1c8);
      uStack_209 = (undefined1)((uint5)uStack_1c6 >> 0x18);
      uStack_208 = (undefined1)((uint5)uStack_1c6 >> 0x20);
      local_207 = uStack_1c1;
      uStack_206 = (undefined6)
                   (CONCAT53(uStack_1be,CONCAT12(uStack_1bf,CONCAT11(uStack_1c0,uStack_1c1))) >> 8);
      uStack_200 = (undefined1)((uint5)uStack_1be >> 0x20);
      iVar1 = wsm_write_mib(param_1,0x106d,&local_220,0x21,0);
      if (iVar1 != 0) {
        printk(&DAT_002c0288,atbm_log,iVar1);
      }
      memcpy(rate_txpower_cfg_5g,auStack_190,400);
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      printk(&DAT_002c02a8,atbm_log,"/usr/bin/set_rate_power_6162_5g.txt");
    }
  }
  return uVar5;
}

