// 功能：功能未能确认；可见对 idiagnl_msg_alloc、nlmsg_parse 的调用。
// rea decompile_all
// name: idiagnl_msg_parse
// address: 0x104f68
// body: available
// range: 0x104f68-0x10522b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd091dfe24c86d4a5599040d067b63c922b2ecd7a884a66fac6bfa6dfb210e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int idiagnl_msg_parse(undefined8 param_1,long *param_2)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_48 [8];
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar3 = idiagnl_msg_alloc();
  if (lVar3 != 0) {
    iVar2 = nlmsg_parse(param_1,0x48,auStack_48,8,&DAT_00117338);
    if (iVar2 < 0) goto LAB_00105220;
    puVar4 = (undefined1 *)nlmsg_data(param_1);
    uVar1 = *puVar4;
    *(undefined1 *)(lVar3 + 0x38) = uVar1;
    *(undefined1 *)(lVar3 + 0x39) = puVar4[1];
    *(undefined1 *)(lVar3 + 0x3a) = puVar4[2];
    *(undefined1 *)(lVar3 + 0x3b) = puVar4[3];
    *(undefined4 *)(lVar3 + 0x54) = *(undefined4 *)(puVar4 + 0x34);
    *(undefined4 *)(lVar3 + 0x58) = *(undefined4 *)(puVar4 + 0x38);
    *(undefined4 *)(lVar3 + 0x5c) = *(undefined4 *)(puVar4 + 0x3c);
    *(undefined4 *)(lVar3 + 0x60) = *(undefined4 *)(puVar4 + 0x40);
    *(undefined4 *)(lVar3 + 100) = *(undefined4 *)(puVar4 + 0x44);
    *(undefined2 *)(lVar3 + 0x3c) = *(undefined2 *)(puVar4 + 4);
    *(undefined2 *)(lVar3 + 0x3e) = *(undefined2 *)(puVar4 + 6);
    *(undefined4 *)(lVar3 + 0x50) = *(undefined4 *)(puVar4 + 0x28);
    *(undefined8 *)(lVar3 + 0x30) = 0x7e7e;
    lVar5 = nl_addr_build(uVar1,puVar4 + 0x18,0x10);
    if (lVar5 != 0) {
      iVar2 = idiagnl_msg_set_dst(lVar3,lVar5);
      if (iVar2 < 0) goto LAB_00105220;
      nl_addr_put(lVar5);
      lVar5 = nl_addr_build(*puVar4,puVar4 + 8,0x10);
      if (lVar5 != 0) {
        iVar2 = idiagnl_msg_set_src(lVar3,lVar5);
        if (iVar2 < 0) goto LAB_00105220;
        nl_addr_put(lVar5);
        if (local_20 != 0) {
          uVar1 = nla_get_u8();
          *(undefined1 *)(lVar3 + 0x68) = uVar1;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x8000;
        }
        if (local_18 != 0) {
          uVar1 = nla_get_u8();
          *(undefined1 *)(lVar3 + 0x69) = uVar1;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x10000;
        }
        if (local_8 != 0) {
          uVar1 = nla_get_u8();
          *(undefined1 *)(lVar3 + 0x6a) = uVar1;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x20000;
        }
        if (local_28 != 0) {
          uVar6 = nla_strdup();
          *(undefined8 *)(lVar3 + 0x70) = uVar6;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x40000;
        }
        if (local_38 != 0) {
          nla_memcpy(lVar3 + 0x88,local_38,0x68);
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x200000;
        }
        if (local_40 != 0) {
          lVar5 = idiagnl_meminfo_alloc();
          if (lVar5 == 0) goto LAB_0010521c;
          puVar7 = (undefined4 *)nla_data(local_40);
          idiagnl_meminfo_set_rmem(lVar5,*puVar7);
          idiagnl_meminfo_set_wmem(lVar5,puVar7[1]);
          idiagnl_meminfo_set_fmem(lVar5,puVar7[2]);
          idiagnl_meminfo_set_tmem(lVar5,puVar7[3]);
          *(long *)(lVar3 + 0x78) = lVar5;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x80000;
        }
        if (local_30 == 0) {
LAB_001051dc:
          if (local_10 != 0) {
            nla_memcpy(lVar3 + 0xf0,local_10,0x20);
            *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x400000;
          }
          *param_2 = lVar3;
          return 0;
        }
        lVar5 = idiagnl_vegasinfo_alloc();
        if (lVar5 != 0) {
          puVar7 = (undefined4 *)nla_data(local_30);
          idiagnl_vegasinfo_set_enabled(lVar5,*puVar7);
          idiagnl_vegasinfo_set_rttcnt(lVar5,puVar7[1]);
          idiagnl_vegasinfo_set_rtt(lVar5,puVar7[2]);
          idiagnl_vegasinfo_set_minrtt(lVar5,puVar7[3]);
          *(long *)(lVar3 + 0x80) = lVar5;
          *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | 0x100000;
          goto LAB_001051dc;
        }
      }
    }
  }
LAB_0010521c:
  iVar2 = -5;
LAB_00105220:
  idiagnl_msg_put(lVar3);
  return iVar2;
}

