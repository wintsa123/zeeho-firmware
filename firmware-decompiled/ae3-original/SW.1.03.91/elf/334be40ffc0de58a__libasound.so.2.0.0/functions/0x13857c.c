// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0013857c
// address: 0x13857c
// body: available
// range: 0x13857c-0x1387ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0013857c(long *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  void *__dest;
  undefined1 *__ptr;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  ulong __size;
  undefined1 local_100 [256];
  
  __n = 0;
  __size = 0x100;
  bVar1 = *(byte *)*param_1;
  *param_1 = (long)((byte *)*param_1 + 1);
  __ptr = local_100;
  do {
    pbVar3 = (byte *)*param_1;
    bVar2 = *pbVar3;
    uVar4 = (uint)bVar2;
    if (bVar2 == 0) {
      (*(code *)snd_lib_error)("conf.c",0x1279,"parse_string",0,"Unterminated string");
      return 0xffffffea;
    }
    if (bVar2 == 0x5c) {
      *param_1 = (long)(pbVar3 + 1);
      bVar2 = pbVar3[1];
      if (bVar2 == 0x66) {
        uVar4 = 0xc;
      }
      else {
        uVar5 = (uint)bVar2;
        uVar6 = (uint)bVar2;
        if (bVar2 < 0x67) {
          uVar4 = (uint)bVar2;
          if (0x2f < uVar5) {
            if (uVar6 < 0x38) {
              *param_1 = (long)(pbVar3 + 2);
              uVar4 = uVar5 - 0x30;
              bVar2 = pbVar3[2];
              if (bVar2 - 0x30 < 8) {
                *param_1 = (long)(pbVar3 + 3);
                uVar4 = ((uint)bVar2 + uVar4 * 8) - 0x30;
                if (pbVar3[3] - 0x30 < 8) {
                  uVar4 = ((uint)pbVar3[3] + uVar4 * 8) - 0x30;
                  *param_1 = (long)(pbVar3 + 4);
                }
              }
              if ((int)uVar4 < 0) {
                return uVar4;
              }
              goto LAB_0013869c;
            }
            if (uVar5 == 0x62) {
              uVar6 = 8;
            }
            uVar4 = uVar6;
          }
        }
        else if (uVar6 == 0x72) {
          uVar4 = 0xd;
        }
        else if (uVar6 < 0x73) {
          if (uVar5 == 0x6e) {
            uVar5 = 10;
          }
          uVar4 = uVar5;
        }
        else if (uVar6 == 0x74) {
          uVar4 = 9;
        }
        else {
          if (uVar6 == 0x76) {
            uVar5 = 0xb;
          }
          uVar4 = uVar5;
        }
      }
      *param_1 = (long)(pbVar3 + 2);
    }
    else {
      *param_1 = (long)(pbVar3 + 1);
      if (bVar2 == bVar1) {
        __dest = malloc(__n + 1);
        *param_2 = __dest;
        if (__dest == (void *)0x0) {
          return 0xfffffff4;
        }
        memcpy(__dest,__ptr,__n);
        *(undefined1 *)((long)__dest + __n) = 0;
        if (0x100 < __size) {
          free(__ptr);
        }
        return 0;
      }
    }
LAB_0013869c:
    if (__size <= __n) {
      if (__size == 0x100) {
        __ptr = malloc(0x200);
        __size = 0x200;
        memcpy(__ptr,local_100,0x100);
      }
      else {
        __size = __size << 1;
        __ptr = realloc(__ptr,__size);
        if (__ptr == (undefined1 *)0x0) {
          return 0xfffffff4;
        }
      }
    }
    __ptr[__n] = (char)uVar4;
    __n = __n + 1;
  } while( true );
}

