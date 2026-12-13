// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002b936c
// address: 0x2b936c
// body: available
// range: 0x2b936c-0x2b936f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b936c(int *param_1,long *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  void *__src;
  size_t __n;
  size_t sVar6;
  undefined1 uVar7;
  int iVar8;
  byte bVar9;
  
  iVar8 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    if (iVar3 < 1) {
      iVar8 = iVar3 + 1;
      if (param_2 != (long *)0x0) {
        puVar5 = (undefined1 *)*param_2;
        *puVar5 = 0;
        *param_2 = (long)(puVar5 + 1);
      }
    }
    else {
      if (((uint)*(undefined8 *)(param_1 + 4) >> 3 & 1) == 0) {
        __n = (long)iVar3;
        do {
          bVar4 = *(byte *)(*(long *)(param_1 + 2) + __n + -1);
          if (bVar4 != 0) {
            iVar8 = (int)__n + 1;
            sVar6 = __n;
            goto LAB_002b9450;
          }
          sVar6 = __n - 1;
          __n = sVar6;
        } while ((int)sVar6 != 0);
        bVar4 = *(byte *)(*(long *)(param_1 + 2) + -1);
        iVar8 = 1;
        __n = 0;
LAB_002b9450:
        if ((bVar4 & 1) == 0) {
          if ((bVar4 >> 1 & 1) == 0) {
            if ((bVar4 >> 2 & 1) == 0) {
              if ((bVar4 >> 3 & 1) == 0) {
                if ((bVar4 >> 4 & 1) == 0) {
                  if ((bVar4 >> 5 & 1) == 0) {
                    if ((bVar4 >> 6 & 1) == 0) {
                      bVar9 = 0x80;
                      if (-1 < (char)bVar4) {
                        bVar9 = 0xff;
                      }
                      uVar7 = 0;
                      if (-1 >= (char)bVar4) {
                        uVar7 = 7;
                      }
                    }
                    else {
                      bVar9 = 0xc0;
                      uVar7 = 6;
                    }
                  }
                  else {
                    bVar9 = 0xe0;
                    uVar7 = 5;
                  }
                }
                else {
                  bVar9 = 0xf0;
                  uVar7 = 4;
                }
              }
              else {
                bVar9 = 0xf8;
                uVar7 = 3;
              }
            }
            else {
              bVar9 = 0xfc;
              uVar7 = 2;
            }
          }
          else {
            bVar9 = 0xfe;
            uVar7 = 1;
          }
        }
        else {
          bVar9 = 0xff;
          uVar7 = 0;
        }
        if (param_2 == (long *)0x0) {
          return iVar8;
        }
        puVar5 = (undefined1 *)*param_2 + 1;
        *(undefined1 *)*param_2 = uVar7;
        if ((int)sVar6 == 0) {
          *param_2 = (long)puVar5;
          return iVar8;
        }
        __src = *(void **)(param_1 + 2);
      }
      else {
        iVar8 = iVar3 + 1;
        if (param_2 == (long *)0x0) {
          return iVar8;
        }
        uVar2 = (uint)*(undefined8 *)(param_1 + 4) & 7;
        __n = (size_t)iVar3;
        puVar5 = (undefined1 *)*param_2 + 1;
        *(undefined1 *)*param_2 = (char)uVar2;
        bVar9 = (byte)(0xff << (ulong)uVar2);
        __src = *(void **)(param_1 + 2);
      }
      puVar1 = puVar5 + __n;
      memcpy(puVar5,__src,__n);
      puVar1[-1] = bVar9 & puVar1[-1];
      *param_2 = (long)puVar1;
    }
  }
  return iVar8;
}

