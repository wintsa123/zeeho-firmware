// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// rea decompile_all
// name: FUN_00138258
// address: 0x138258
// body: available
// range: 0x138258-0x1385f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00138258(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (2 < _nl_debug) {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    fprintf(_stderr,"DBG<3>%20s:%-4u %s: Parsing VXLAN link info\n","lib/route/link/vxlan.c",0x94,
            "vxlan_parse");
    *piVar5 = iVar1;
  }
  uVar6 = nla_parse_nested(auStack_e0,0x1b,param_2,&DAT_0016aab0);
  if ((-1 < (int)uVar6) && (uVar6 = FUN_001381f4(param_1), -1 < (int)uVar6)) {
    puVar7 = *(undefined4 **)(param_1 + 0x440);
    if (local_d8 != 0) {
      uVar4 = nla_get_u32();
      *puVar7 = uVar4;
      puVar7[0x14] = puVar7[0x14] | 1;
    }
    if (local_60 != 0) {
      nla_memcpy(puVar7 + 2,local_60,0x10);
      puVar7[0x14] = puVar7[0x14] | 0x4000;
    }
    if (local_d0 != 0) {
      nla_memcpy(puVar7 + 1,local_d0,4);
      puVar7[0x14] = puVar7[0x14] & 0xffffbfff | 2;
    }
    if (local_c8 != 0) {
      uVar4 = nla_get_u32();
      puVar7[6] = uVar4;
      puVar7[0x14] = puVar7[0x14] | 4;
    }
    if (local_58 != 0) {
      nla_memcpy(puVar7 + 8,local_58,0x10);
      puVar7[0x14] = puVar7[0x14] | 0x8000;
    }
    if (local_c0 != 0) {
      nla_memcpy(puVar7 + 7,local_c0,4);
      puVar7[0x14] = puVar7[0x14] & 0xffff7fff | 8;
    }
    if (local_b8 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(puVar7 + 0xc) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x10;
    }
    if (local_b0 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x31) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x20;
    }
    if (local_a8 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x32) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x40;
    }
    if (local_a0 != 0) {
      uVar4 = nla_get_u32();
      puVar7[0xd] = uVar4;
      puVar7[0x14] = puVar7[0x14] | 0x80;
    }
    if (local_98 != 0) {
      uVar4 = nla_get_u32();
      puVar7[0xe] = uVar4;
      puVar7[0x14] = puVar7[0x14] | 0x100;
    }
    if (local_90 != 0) {
      nla_memcpy(puVar7 + 0xf,local_90,4);
      puVar7[0x14] = puVar7[0x14] | 0x200;
    }
    if (local_88 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(puVar7 + 0x10) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x400;
    }
    if (local_80 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x41) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x800;
    }
    if (local_78 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x42) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x1000;
    }
    if (local_70 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x43) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x2000;
    }
    if (local_68 != 0) {
      uVar3 = nla_get_u16();
      *(undefined2 *)(puVar7 + 0x11) = uVar3;
      puVar7[0x14] = puVar7[0x14] | 0x10000;
    }
    if (local_50 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x46) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x20000;
    }
    if (local_48 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x47) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x40000;
    }
    if (local_40 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(puVar7 + 0x12) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x80000;
    }
    if (local_38 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x49) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x100000;
    }
    if (local_30 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x4a) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x200000;
    }
    if (local_28 != 0) {
      *(byte *)((long)puVar7 + 0x33) = *(byte *)((long)puVar7 + 0x33) | 1;
    }
    if (local_20 != 0) {
      *(byte *)((long)puVar7 + 0x33) = *(byte *)((long)puVar7 + 0x33) | 4;
    }
    if (local_18 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)((long)puVar7 + 0x4b) = uVar2;
      puVar7[0x14] = puVar7[0x14] | 0x400000;
    }
    if (local_10 != 0) {
      uVar4 = nla_get_u32();
      puVar7[0x13] = uVar4;
      puVar7[0x14] = puVar7[0x14] | 0x800000;
    }
    if (local_8 != 0) {
      *(byte *)((long)puVar7 + 0x33) = *(byte *)((long)puVar7 + 0x33) | 2;
    }
    uVar6 = 0;
  }
  return uVar6;
}

