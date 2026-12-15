// 功能：功能未能确认；可见对 nettle_pgp_put_header、nettle_buffer_grow 的调用。
// rea decompile_all
// name: nettle_pgp_put_rsa_sha1_signature
// address: 0x10f418
// body: available
// range: 0x10f418-0x10f693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
nettle_pgp_put_rsa_sha1_signature
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,void *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined2 local_70;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  char local_6b;
  undefined1 auStack_68 [104];
  
  uVar4 = param_1[4];
  iVar1 = nettle_pgp_put_header(param_1,2,0x20c0);
  if ((iVar1 != 0) &&
     (((ulong)param_1[4] < (ulong)param_1[1] || (iVar1 = nettle_buffer_grow(param_1,1), iVar1 != 0))
     )) {
    lVar3 = param_1[4];
    param_1[4] = lVar3 + 1;
    *(undefined1 *)(*param_1 + lVar3) = 4;
    if (((ulong)param_1[4] < (ulong)param_1[1]) ||
       (iVar1 = nettle_buffer_grow(param_1,1), iVar1 != 0)) {
      lVar3 = param_1[4];
      param_1[4] = lVar3 + 1;
      *(undefined1 *)(*param_1 + lVar3) = param_4;
      if (((ulong)param_1[4] < (ulong)param_1[1]) ||
         (iVar1 = nettle_buffer_grow(param_1,1), iVar1 != 0)) {
        lVar3 = param_1[4];
        param_1[4] = lVar3 + 1;
        *(undefined1 *)(*param_1 + lVar3) = 1;
        if (((ulong)param_1[4] < (ulong)param_1[1]) ||
           (iVar1 = nettle_buffer_grow(param_1,1), iVar1 != 0)) {
          lVar3 = param_1[4];
          param_1[4] = lVar3 + 1;
          *(undefined1 *)(*param_1 + lVar3) = 2;
          iVar1 = nettle_pgp_put_uint16(param_1,0);
          if (iVar1 != 0) {
            nettle_sha1_update(param_5,(int)param_1[4] - (int)uVar4,*param_1 + (uVar4 & 0xffffffff))
            ;
            local_70 = 0xff04;
            lVar3 = param_1[4] - (uVar4 & 0xffffffff);
            local_6b = (char)param_1[4] - (char)uVar4;
            local_6e = (undefined1)((ulong)lVar3 >> 0x18);
            local_6d = (undefined1)((ulong)lVar3 >> 0x10);
            local_6c = (undefined1)((ulong)lVar3 >> 8);
            nettle_sha1_update(param_5,6,&local_70);
            memcpy(auStack_68,param_5,0x68);
            lVar3 = nettle_buffer_space(param_1,2);
            if (lVar3 != 0) {
              nettle_sha1_digest(auStack_68,2,lVar3);
              iVar1 = nettle_pgp_sub_packet_start(param_1);
              if (iVar1 != 0) {
                iVar2 = nettle_pgp_put_sub_packet(param_1,0x10,8,param_3);
                if (iVar2 == 0) {
                  __gmpz_init(auStack_68);
                  iVar1 = nettle_rsa_sha1_sign(param_2,param_5,auStack_68);
                  if ((iVar1 == 0) || (iVar1 = nettle_pgp_put_mpi(param_1,auStack_68), iVar1 == 0))
                  {
                    __gmpz_clear(auStack_68);
                    return 0;
                  }
                  __gmpz_clear(auStack_68);
                  nettle_pgp_put_header_length(param_1,uVar4 & 0xffffffff,4);
                  return 1;
                }
                nettle_pgp_sub_packet_end(param_1,iVar1);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

