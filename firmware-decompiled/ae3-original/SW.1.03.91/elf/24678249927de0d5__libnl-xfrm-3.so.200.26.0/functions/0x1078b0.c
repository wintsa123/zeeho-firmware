// 功能：功能未能确认；可见对 xfrmnl_ae_alloc、nlmsg_data 的调用。
// rea decompile_all
// name: xfrmnl_ae_parse
// address: 0x1078b0
// body: available
// range: 0x1078b0-0x107acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int xfrmnl_ae_parse(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint *puVar11;
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_80;
  long local_78;
  undefined8 local_70;
  long local_18;
  long local_8;
  
  lVar5 = xfrmnl_ae_alloc();
  if (lVar5 == 0) {
    iVar4 = -5;
  }
  else {
    *(uint *)(lVar5 + 0x28) = (uint)*(ushort *)(param_1 + 4);
    lVar6 = nlmsg_data(param_1);
    iVar4 = nlmsg_parse(param_1,0x30,auStack_c0,0x17,&DAT_0011f558);
    if (-1 < iVar4) {
      uVar7 = nl_addr_build(*(undefined2 *)(lVar6 + 0x14),lVar6,0x10);
      uVar1 = *(uint *)(lVar6 + 0x10);
      *(undefined8 *)(lVar5 + 0x38) = uVar7;
      uVar3 = *(undefined2 *)(lVar6 + 0x14);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)(lVar5 + 0x40) = uVar1 >> 0x10 | uVar1 << 0x10;
      *(undefined2 *)(lVar5 + 0x44) = uVar3;
      *(undefined1 *)(lVar5 + 0x46) = *(undefined1 *)(lVar6 + 0x16);
      uVar7 = nl_addr_build(uVar3,lVar6 + 0x18,0x10);
      *(undefined8 *)(lVar5 + 0x48) = uVar7;
      *(undefined4 *)(lVar5 + 0x54) = *(undefined4 *)(lVar6 + 0x2c);
      *(undefined4 *)(lVar5 + 0x50) = *(undefined4 *)(lVar6 + 0x28);
      *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x83f;
      if (local_18 != 0) {
        puVar8 = (undefined4 *)nla_data();
        uVar2 = puVar8[1];
        *(undefined4 *)(lVar5 + 0x58) = *puVar8;
        *(undefined4 *)(lVar5 + 0x5c) = uVar2;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x40;
      }
      if (local_78 != 0) {
        puVar9 = (undefined8 *)nla_data();
        *(undefined8 *)(lVar5 + 0x60) = *puVar9;
        *(undefined8 *)(lVar5 + 0x68) = puVar9[1];
        uVar7 = puVar9[3];
        *(undefined8 *)(lVar5 + 0x70) = puVar9[2];
        *(undefined8 *)(lVar5 + 0x78) = uVar7;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x80;
      }
      if (local_80 != 0) {
        puVar8 = (undefined4 *)nla_data();
        *(undefined4 *)(lVar5 + 0x80) = *puVar8;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x100;
      }
      if (local_b8 != 0) {
        puVar8 = (undefined4 *)nla_data();
        *(undefined4 *)(lVar5 + 0x84) = *puVar8;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x200;
      }
      if (local_8 == 0) {
        puVar8 = (undefined4 *)nla_data(local_70);
        *(undefined4 *)(lVar5 + 0x88) = *puVar8;
        uVar2 = puVar8[2];
        *(undefined4 *)(lVar5 + 0x8c) = puVar8[1];
        *(undefined4 *)(lVar5 + 0x90) = uVar2;
        *(undefined8 *)(lVar5 + 0x98) = 0;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x400;
      }
      else {
        puVar10 = (uint *)nla_data();
        uVar1 = *puVar10;
        puVar11 = calloc(1,(ulong)((uVar1 + 6) * 4));
        *(uint **)(lVar5 + 0x98) = puVar11;
        if (puVar11 == (uint *)0x0) {
          iVar4 = -0xc;
          goto LAB_00107abc;
        }
        puVar11[1] = puVar10[1];
        puVar11[2] = puVar10[2];
        puVar11[3] = puVar10[3];
        puVar11[4] = puVar10[4];
        puVar11[5] = puVar10[5];
        *puVar11 = uVar1;
        memcpy(puVar11 + 6,puVar10 + 6,(ulong)uVar1 << 2);
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x400;
      }
      *param_2 = lVar5;
      return 0;
    }
  }
LAB_00107abc:
  xfrmnl_ae_put(lVar5);
  return iVar4;
}

