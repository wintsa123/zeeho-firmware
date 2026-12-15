// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: i2c_ASN1_BIT_STRING
// address: 0x2b9370
// body: available
// range: 0x2b9370-0x2b9523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2c_ASN1_BIT_STRING(ASN1_BIT_STRING *a,uchar **pp)

{
  uchar *puVar1;
  int iVar2;
  byte bVar3;
  uchar *puVar4;
  uint uVar5;
  uchar *__src;
  size_t __n;
  size_t sVar6;
  uchar uVar7;
  int iVar8;
  byte bVar9;
  
  iVar8 = 0;
  if (a != (ASN1_BIT_STRING *)0x0) {
    iVar2 = a->length;
    if (iVar2 < 1) {
      iVar8 = iVar2 + 1;
      if (pp != (uchar **)0x0) {
        puVar4 = *pp;
        *puVar4 = '\0';
        *pp = puVar4 + 1;
      }
    }
    else {
      uVar5 = (uint)a->flags;
      if ((uVar5 >> 3 & 1) == 0) {
        __n = (long)iVar2;
        do {
          bVar3 = a->data[__n - 1];
          if (bVar3 != 0) {
            iVar8 = (int)__n + 1;
            sVar6 = __n;
            goto LAB_002b9450;
          }
          sVar6 = __n - 1;
          __n = sVar6;
        } while ((int)sVar6 != 0);
        bVar3 = a->data[-1];
        iVar8 = 1;
        __n = 0;
LAB_002b9450:
        if ((bVar3 & 1) == 0) {
          if ((bVar3 >> 1 & 1) == 0) {
            if ((bVar3 >> 2 & 1) == 0) {
              if ((bVar3 >> 3 & 1) == 0) {
                if ((bVar3 >> 4 & 1) == 0) {
                  if ((bVar3 >> 5 & 1) == 0) {
                    if ((bVar3 >> 6 & 1) == 0) {
                      bVar9 = 0x80;
                      if (-1 < (char)bVar3) {
                        bVar9 = 0xff;
                      }
                      uVar7 = '\0';
                      if (-1 >= (char)bVar3) {
                        uVar7 = '\a';
                      }
                    }
                    else {
                      bVar9 = 0xc0;
                      uVar7 = '\x06';
                    }
                  }
                  else {
                    bVar9 = 0xe0;
                    uVar7 = '\x05';
                  }
                }
                else {
                  bVar9 = 0xf0;
                  uVar7 = '\x04';
                }
              }
              else {
                bVar9 = 0xf8;
                uVar7 = '\x03';
              }
            }
            else {
              bVar9 = 0xfc;
              uVar7 = '\x02';
            }
          }
          else {
            bVar9 = 0xfe;
            uVar7 = '\x01';
          }
        }
        else {
          bVar9 = 0xff;
          uVar7 = '\0';
        }
        if (pp == (uchar **)0x0) {
          return iVar8;
        }
        puVar4 = *pp + 1;
        **pp = uVar7;
        if ((int)sVar6 == 0) {
          *pp = puVar4;
          return iVar8;
        }
        __src = a->data;
      }
      else {
        iVar8 = iVar2 + 1;
        if (pp == (uchar **)0x0) {
          return iVar8;
        }
        uVar5 = uVar5 & 7;
        __n = (size_t)iVar2;
        puVar4 = *pp + 1;
        **pp = (uchar)uVar5;
        bVar9 = (byte)(0xff << (ulong)uVar5);
        __src = a->data;
      }
      puVar1 = puVar4 + __n;
      memcpy(puVar4,__src,__n);
      puVar1[-1] = bVar9 & puVar1[-1];
      *pp = puVar1;
    }
  }
  return iVar8;
}

