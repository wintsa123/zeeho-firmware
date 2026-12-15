// 功能：功能未能确认；可见对 BIO_ADDRINFO_free、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_001950b8
// address: 0x1950b8
// body: available
// range: 0x1950b8-0x1953ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001950b8(long param_1,int param_2,long param_3,char *param_4)

{
  void *ptr;
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  puVar8 = *(undefined4 **)(param_1 + 0x38);
  if (param_2 == 0x66) {
    if (param_3 == 0) {
      uVar4 = puVar8[3] & 0xfffffff7;
    }
    else {
      uVar4 = puVar8[3] | 8;
    }
    puVar8[3] = uVar4;
  }
  else {
    uVar7 = (undefined4)param_3;
    if (param_2 < 0x67) {
      if (param_2 != 9) {
        if (param_2 < 10) {
          if (param_2 == 1) {
            *puVar8 = 1;
            FUN_00194af8();
            BIO_ADDRINFO_free(*(undefined8 *)(puVar8 + 10));
            *(undefined8 *)(puVar8 + 10) = 0;
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
          else if (param_2 == 8) {
            return (long)*(int *)(param_1 + 0x24);
          }
        }
        else if (10 < param_2) {
          if (param_2 < 0xd) {
            return 1;
          }
          if (param_2 == 0x65) {
            iVar3 = FUN_00194cb0(param_1,puVar8);
            return (long)iVar3;
          }
        }
        return 0;
      }
      *(undefined4 *)(param_1 + 0x24) = uVar7;
    }
    else if (param_2 == 0x76) {
      if (param_4 == (char *)0x0) {
        if (param_3 != 2) {
          return 1;
        }
        uVar4 = puVar8[2] & 0xfffffff7;
      }
      else {
        if (param_3 == 0) {
          ptr = *(void **)(puVar8 + 6);
          CRYPTO_free(*(void **)(puVar8 + 4));
          *(undefined8 *)(puVar8 + 4) = 0;
          iVar3 = BIO_parse_hostserv(param_4,puVar8 + 4,puVar8 + 6,1);
          if (*(void **)(puVar8 + 6) != ptr) {
            CRYPTO_free(ptr);
          }
          *(undefined4 *)(param_1 + 0x20) = 1;
          return (long)iVar3;
        }
        if (param_3 == 1) {
          CRYPTO_free(*(void **)(puVar8 + 6));
          pcVar6 = CRYPTO_strdup(param_4,"crypto/bio/bss_acpt.c",0x1b4);
          *(char **)(puVar8 + 6) = pcVar6;
          *(undefined4 *)(param_1 + 0x20) = 1;
          return 1;
        }
        if (param_3 != 2) {
          if (param_3 == 3) {
            BIO_free(*(BIO **)(puVar8 + 0x4e));
            *(char **)(puVar8 + 0x4e) = param_4;
            return 1;
          }
          if (param_3 == 4) {
            puVar8[1] = *(undefined4 *)param_4;
            return 1;
          }
          return 1;
        }
        uVar4 = puVar8[2] | 8;
      }
      puVar8[2] = uVar4;
    }
    else if (param_2 < 0x77) {
      if (param_2 != 0x68) {
        if (param_2 != 0x69) {
          return 0;
        }
        if (*(int *)(param_1 + 0x20) == 0) {
          return -1;
        }
        if (param_4 != (char *)0x0) {
          *(undefined4 *)param_4 = puVar8[8];
        }
        return (long)(int)puVar8[8];
      }
      uVar1 = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      puVar8[8] = uVar1;
      *puVar8 = 5;
      *(undefined4 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x24) = uVar7;
    }
    else if (param_2 == 0x83) {
      puVar8[2] = uVar7;
    }
    else {
      if (param_2 == 0x84) {
        return (long)(int)puVar8[2];
      }
      if (param_2 != 0x7c) {
        return 0;
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        return -1;
      }
      bVar2 = param_4 == (char *)0x0;
      if (param_3 != 0 || bVar2) {
        if (bVar2 || param_3 != 1) {
          if (bVar2 || param_3 != 2) {
            if (bVar2 || param_3 != 3) {
              if (param_3 != 4) {
                return -1;
              }
              iVar3 = BIO_ADDRINFO_family(*(undefined8 *)(puVar8 + 0xc));
              if (iVar3 == 2) {
                return 4;
              }
              if (iVar3 == 10) {
                return 6;
              }
              if (iVar3 == 0) {
                return (long)(int)puVar8[1];
              }
              return -1;
            }
            uVar5 = *(undefined8 *)(puVar8 + 0x4c);
          }
          else {
            uVar5 = *(undefined8 *)(puVar8 + 0x4a);
          }
        }
        else {
          uVar5 = *(undefined8 *)(puVar8 + 0x2c);
        }
      }
      else {
        uVar5 = *(undefined8 *)(puVar8 + 0x2a);
      }
      *(undefined8 *)param_4 = uVar5;
    }
  }
  return 1;
}

