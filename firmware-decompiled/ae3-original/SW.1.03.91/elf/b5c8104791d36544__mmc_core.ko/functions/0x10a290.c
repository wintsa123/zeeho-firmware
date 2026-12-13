// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: FUN_0010a290
// address: 0x10a290
// body: available
// range: 0x10a290-0x10a513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010a290(undefined8 param_1,long param_2,uint param_3,byte param_4)

{
  byte *pbVar1;
  byte *__dest;
  ulong uVar2;
  long lVar3;
  byte *__src;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_130 [32];
  ulong local_110 [3];
  undefined8 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  param_3 = param_3 & 0xff;
  _mcount();
  local_110[0] = 0;
  local_110[1] = 0;
  local_88 = 0;
  local_80 = (ulong *)0x0;
  local_110[2] = 0;
  local_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_a0 = 0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_8 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  __dest = (byte *)__kmalloc((ulong)param_4,0x24000c0);
  if (__dest == (byte *)0x0) {
    return 0xfffffff4;
  }
  uVar5 = (uint)param_4;
  if (param_4 == 8) {
    __src = &DAT_00119ff0;
    if (param_3 == 0x13) goto LAB_0010a40c;
LAB_0010a364:
    local_80 = local_110;
    local_78 = &local_d0;
    local_110[0] = (ulong)param_3;
    local_f8 = CONCAT44(local_f8._4_4_,0xb5);
    local_c8 = CONCAT44(1,uVar5);
    if (param_3 == 0xe) {
      local_a0 = CONCAT44(local_a0._4_4_,1);
      local_c0 = CONCAT44(0x200,(uint)local_c0);
      local_98 = auStack_130;
      mmc_set_data_timeout(local_78,param_1);
      sg_init_one(auStack_130,__dest,param_4);
      mmc_wait_for_req(param_2,&local_88);
      if (param_4 >> 2 == 0) {
LAB_0010a4d0:
        uVar6 = 0;
      }
      else {
        if ((*__dest ^ *__src) == 0xff) {
          pbVar1 = __src + (ulong)((param_4 >> 2) - 1) + 1;
          pbVar4 = __dest;
          do {
            pbVar4 = pbVar4 + 1;
            __src = __src + 1;
            if (__src == pbVar1) goto LAB_0010a4d0;
          } while ((*__src ^ *pbVar4) == 0xff);
        }
        uVar6 = 0xfffffffb;
      }
      goto LAB_0010a3cc;
    }
  }
  else {
    if (param_4 != 4) {
      lVar3 = *(long *)(param_2 + 0x58);
      if (lVar3 == 0) {
        lVar3 = *(long *)(param_2 + 0x18);
      }
      printk(&DAT_00117378,lVar3,param_4);
      kfree(__dest);
      return 0xffffffea;
    }
    __src = &DAT_00119ff8;
    if (param_3 != 0x13) goto LAB_0010a364;
LAB_0010a40c:
    memcpy(__dest,__src,(ulong)param_4);
    local_f8 = CONCAT44(local_f8._4_4_,0xb5);
  }
  local_80 = local_110;
  local_c8 = CONCAT44(1,uVar5);
  local_110[0] = (ulong)param_3;
  local_78 = &local_d0;
  local_c0 = CONCAT44(0x100,(uint)local_c0);
  uVar6 = 0;
  local_a0 = CONCAT44(local_a0._4_4_,1);
  local_98 = auStack_130;
  mmc_set_data_timeout(local_78,param_1);
  sg_init_one(auStack_130,__dest,uVar5);
  mmc_wait_for_req(param_2,&local_88);
LAB_0010a3cc:
  kfree(__dest);
  uVar2 = local_f0 & 0xffffffff;
  if ((int)local_f0 == 0) {
    if ((uint)local_c0 == 0) {
      local_c0._0_4_ = uVar6;
    }
    uVar2 = (ulong)(uint)local_c0;
  }
  return uVar2;
}

