// 功能：功能未能确认；可见对 rtnl_neightbl_alloc、nlmsg_data 的调用。
// rea decompile_all
// name: FUN_0013ba14
// address: 0x13ba14
// body: available
// range: 0x13ba14-0x13bd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013ba14(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined1 auStack_c8 [8];
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined1 auStack_80 [8];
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
  
  lVar3 = rtnl_neightbl_alloc();
  if (lVar3 == 0) {
    iVar1 = -5;
  }
  else {
    *(uint *)(lVar3 + 0x28) = (uint)*(ushort *)(param_3 + 4);
    pbVar4 = (byte *)nlmsg_data(param_3);
    iVar1 = nlmsg_parse(param_3,1,auStack_c8,8,&DAT_0016ad70);
    if (-1 < iVar1) {
      *(uint *)(lVar3 + 0x58) = (uint)*pbVar4;
      if (local_c0 == 0) {
        iVar1 = -0xe;
      }
      else {
        nla_strlcpy(lVar3 + 0x38,local_c0,0x20);
        *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 4;
        if (local_b8 != 0) {
          uVar2 = nla_get_u32();
          *(undefined4 *)(lVar3 + 0x5c) = uVar2;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 8;
        }
        if (local_b0 != 0) {
          uVar2 = nla_get_u32();
          *(undefined4 *)(lVar3 + 0x60) = uVar2;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x10;
        }
        if (local_a8 != 0) {
          uVar2 = nla_get_u32();
          *(undefined4 *)(lVar3 + 100) = uVar2;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x20;
        }
        if (local_88 != 0) {
          uVar5 = nla_get_u32();
          *(ulong *)(lVar3 + 0x68) = uVar5 & 0xffffffff;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x100;
        }
        if (local_a0 != 0) {
          nla_memcpy(lVar3 + 0x70,local_a0,0x20);
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x40;
        }
        if (local_90 != 0) {
          nla_memcpy(lVar3 + 0xf0,local_90,0x50);
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 2;
        }
        if (local_98 != 0) {
          iVar1 = nla_parse_nested(auStack_80,0xf,local_98,0);
          if (iVar1 < 0) goto LAB_0013bd50;
          if (local_78 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0x90) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 1;
          }
          if (local_70 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0x94) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 2;
          }
          if (local_40 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0x98) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 4;
          }
          if (local_38 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0x9c) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 8;
          }
          if (local_30 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0xa0) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x10;
          }
          if (local_28 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0xa4) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x20;
          }
          if (local_10 != 0) {
            uVar2 = nla_get_u32();
            *(undefined4 *)(lVar3 + 0xe8) = uVar2;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x40;
          }
          if (local_18 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xe0) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x2000;
          }
          if (local_20 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xd0) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x1000;
          }
          if (local_8 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xd8) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x4000;
          }
          if (local_68 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xb0) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x80;
          }
          if (local_60 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xa8) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x100;
          }
          if (local_58 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xb8) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x200;
          }
          if (local_50 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 0xc0) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x400;
          }
          if (local_48 != 0) {
            uVar5 = nla_get_u32();
            *(ulong *)(lVar3 + 200) = uVar5 & 0xffffffff;
            *(uint *)(lVar3 + 0xec) = *(uint *)(lVar3 + 0xec) | 0x800;
          }
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x80;
        }
        iVar1 = (*(code *)*param_4)(lVar3,param_4);
      }
    }
  }
LAB_0013bd50:
  rtnl_neightbl_put(lVar3);
  return iVar1;
}

