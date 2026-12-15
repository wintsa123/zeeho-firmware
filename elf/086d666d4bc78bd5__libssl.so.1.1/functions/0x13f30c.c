// 功能：功能未能确认；可见对 EVP_PKEY_set1_tls_encodedpoint、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_0013f30c
// address: 0x13f30c
// body: available
// range: 0x13f30c-0x13f53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013f30c(long param_1,long param_2,uint param_3)

{
  int iVar1;
  EVP_PKEY *pkey;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint local_1c;
  long local_18;
  long local_10;
  long local_8;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0xa8) + 0x240);
  if ((lVar5 == 0) || (*(long *)(*(long *)(param_1 + 0xa8) + 0x408) != 0)) {
    uVar4 = 0x706;
    uVar3 = 0x44;
LAB_0013f344:
    uVar2 = 0x50;
    goto LAB_0013f3c8;
  }
  iVar1 = FUN_0013c9a8(param_2,&local_1c);
  if (iVar1 == 0) {
    FUN_0014345c(param_1,0x32,0x1bd,0x9f,"ssl/statem/extensions_clnt.c",0x70c);
    return 0;
  }
  if ((param_3 >> 0xb & 1) == 0) {
    if (*(ushort *)(*(long *)(param_1 + 0xa8) + 0x406) != local_1c) {
      uVar4 = 0x73d;
      goto LAB_0013f3f0;
    }
    iVar1 = FUN_0013c9ec(param_2,&local_10);
    if ((iVar1 != 0) && (local_8 != 0)) {
      pkey = (EVP_PKEY *)FUN_00129668(lVar5);
      if (pkey != (EVP_PKEY *)0x0) {
        iVar1 = EVP_PKEY_set1_tls_encodedpoint(pkey,local_10,local_8);
        if (iVar1 == 0) {
          FUN_0014345c(param_1,0x2f,0x1bd,0x132,"ssl/statem/extensions_clnt.c",0x751);
        }
        else {
          iVar1 = FUN_00129908(param_1,lVar5,pkey,1);
          if (iVar1 != 0) {
            *(EVP_PKEY **)(*(long *)(param_1 + 0xa8) + 0x408) = pkey;
            return 1;
          }
        }
        EVP_PKEY_free(pkey);
        return 0;
      }
      uVar4 = 0x74b;
      uVar3 = 0x41;
      goto LAB_0013f344;
    }
    uVar4 = 0x744;
  }
  else {
    local_18 = 0;
    if (*(long *)(param_2 + 8) == 0) {
      if (*(ushort *)(*(long *)(param_1 + 0xa8) + 0x406) == local_1c) {
        uVar4 = 0x720;
      }
      else {
        FUN_001536ac(param_1,&local_18,&local_10);
        for (lVar5 = 0; local_10 != lVar5; lVar5 = lVar5 + 1) {
          if (*(ushort *)(local_18 + lVar5 * 2) == local_1c) {
            iVar1 = FUN_00153740(param_1,local_1c,0x20004);
            if (iVar1 != 0) {
              lVar5 = *(long *)(param_1 + 0xa8);
              *(short *)(lVar5 + 0x406) = (short)local_1c;
              EVP_PKEY_free(*(EVP_PKEY **)(lVar5 + 0x240));
              *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x240) = 0;
              return 1;
            }
            break;
          }
        }
        uVar4 = 0x72d;
      }
LAB_0013f3f0:
      uVar3 = 0x6c;
      uVar2 = 0x2f;
      goto LAB_0013f3c8;
    }
    uVar4 = 0x716;
  }
  uVar3 = 0x9f;
  uVar2 = 0x32;
LAB_0013f3c8:
  FUN_0014345c(param_1,uVar2,0x1bd,uVar3,"ssl/statem/extensions_clnt.c",uVar4);
  return 0;
}

