// 功能：功能未能确认；可见对 dsd_read_raw、load64 的调用。
// rea decompile_all
// name: dsdiff_init
// address: 0x103cf0
// body: available
// range: 0x103cf0-0x103d4b inclusive
// range: 0x103d50-0x103df3 inclusive
// range: 0x103df8-0x103f23 inclusive
// range: 0x103f28-0x103f3b inclusive
// range: 0x103f40-0x103f63 inclusive
// range: 0x103f68-0x103fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 dsdiff_init(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auStack_38 [4];
  uint local_34;
  ulong local_30;
  undefined4 local_28 [2];
  undefined1 auStack_20 [8];
  long local_18;
  byte local_10 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  iVar4 = dsd_read_raw(local_10,0xc,param_1);
  if (iVar4 != 0) {
    uVar5 = load64(local_10);
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    local_30 = uVar5 >> 0x20 | uVar5 << 0x20;
    local_28[0] = local_8;
    iVar4 = memcmp(local_28,&DAT_00104ef0,4);
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x28) = (int)(uVar5 >> 0x20) + 0xc;
LAB_00103d98:
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar4 = FUN_00103ca0(auStack_20,param_1);
              if (iVar4 == 0) {
                return 0;
              }
              iVar4 = memcmp(auStack_20,&DAT_00105410,4);
              if (iVar4 != 0) break;
              if (local_18 != 4) {
                return 0;
              }
              iVar4 = dsd_read_raw(local_10,4,param_1);
              if (iVar4 == 0) {
                return 0;
              }
              if (1 < local_10[0]) {
                return 0;
              }
            }
            iVar4 = memcmp(auStack_20,&LAB_00105418,4);
            lVar3 = local_18;
            if (iVar4 == 0) break;
            iVar4 = memcmp(auStack_20,&DAT_00104ef0,4);
            if (iVar4 == 0) {
              uVar1 = *(uint *)(param_1 + 0x2c);
              if (uVar1 == 0) {
                return 0;
              }
              *(undefined8 *)(param_1 + 0x38) = 0;
              *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x20);
              *(int *)(param_1 + 0x68) = (int)local_18;
              *(uint *)(param_1 + 0x80) = uVar1;
              *(undefined4 *)(param_1 + 0x84) = 1;
              *(undefined4 *)(param_1 + 0x78) = 0x1000;
              *(undefined4 *)(param_1 + 0x7c) = 0;
              uVar5 = 0;
              if ((ulong)uVar1 != 0) {
                uVar5 = (ulong)(local_18 << 3) / (ulong)uVar1;
              }
              *(ulong *)(param_1 + 0x40) = uVar5;
              *(ulong *)(param_1 + 0x48) = uVar5 >> 3;
              return 1;
            }
            dsd_seek(param_1,local_18,1);
          }
          uVar1 = *(uint *)(param_1 + 0x20);
          iVar4 = dsd_read_raw(auStack_38,4,param_1);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = memcmp(auStack_38,&DAT_00105420,4);
          if (iVar4 == 0) break;
          iVar4 = dsd_seek(param_1,local_18 + -4,1);
          if (iVar4 == 0) {
            return 0;
          }
        }
LAB_00103e84:
      } while ((ulong)uVar1 + lVar3 <= (ulong)*(uint *)(param_1 + 0x20));
      while( true ) {
        iVar4 = FUN_00103ca0(local_10,param_1);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = memcmp(local_10,&DAT_00105428,4);
        if (iVar4 == 0) {
          iVar4 = dsd_read_raw(&local_34,4,param_1);
          if (iVar4 == 0) {
            return 0;
          }
          uVar2 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
          *(uint *)(param_1 + 0x30) = uVar2 >> 0x10 | uVar2 << 0x10;
          goto LAB_00103e84;
        }
        iVar4 = memcmp(local_10,&DAT_00105430,4);
        if (iVar4 != 0) break;
        iVar4 = dsd_read_raw(&local_34,2,param_1);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = dsd_seek(param_1,CONCAT44(uStack_4,local_8) + -2,1);
        if (iVar4 == 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x2c) = local_34 >> 8 & 0xff | (local_34 & 0xff) << 8;
        if ((ulong)uVar1 + lVar3 <= (ulong)*(uint *)(param_1 + 0x20)) goto LAB_00103d98;
      }
      dsd_seek(param_1,CONCAT44(uStack_4,local_8),1);
      goto LAB_00103e84;
    }
  }
  return 0;
}

