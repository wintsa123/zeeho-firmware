// 功能：功能未能确认；可见对 strstr、bsearch 的调用。
// rea decompile_all
// name: FUN_003fb244
// address: 0x3fb244
// body: available
// range: 0x3fb244-0x3fb4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003fb244(long param_1)

{
  int iVar1;
  uint uVar2;
  char *__haystack;
  char *pcVar3;
  void *pvVar4;
  size_t sVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  uint local_8 [2];
  
  if (param_1 == 0) {
    return 0x64666c74;
  }
  __haystack = (char *)FUN_003f7254();
  pcVar3 = strstr(__haystack,"x-hbot");
  if (pcVar3 == (char *)0x0) {
LAB_003fb328:
    pcVar3 = strstr(__haystack,"-fonipa");
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strstr(__haystack,"-fonnapa");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = strstr(__haystack,"-syre");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strstr(__haystack,"-syrj");
          if (pcVar3 == (char *)0x0) {
            pcVar3 = strstr(__haystack,"-syrn");
            if (pcVar3 == (char *)0x0) {
              pvVar4 = bsearch(__haystack,&DAT_00464eb4,0x286,8,FUN_003fae80);
              if (pvVar4 != (void *)0x0) {
                return *(uint *)((long)pvVar4 + 4);
              }
              iVar1 = FUN_003fae80(__haystack,&DAT_004662fd);
              if (iVar1 != 0) {
                pcVar3 = strchr(__haystack,0x2d);
                if (pcVar3 == (char *)0x0) {
                  sVar5 = strlen(__haystack);
                  pcVar3 = __haystack + sVar5;
                }
                if ((long)pcVar3 - (long)__haystack == 3) {
                  uVar2 = FUN_003f6fa8(__haystack);
                  return uVar2 & 0xdfdfdfff;
                }
                return 0x64666c74;
              }
              uVar8 = 0;
              while( true ) {
                sVar5 = strlen("zh-cn" + uVar8 * 0x10);
                iVar1 = strncmp(__haystack,"zh-cn" + uVar8 * 0x10,sVar5 & 0xffffffff);
                if ((iVar1 == 0) &&
                   (__haystack[sVar5 & 0xffffffff] == '-' || __haystack[sVar5 & 0xffffffff] == '\0')
                   ) break;
                uVar8 = uVar8 + 1;
                if (uVar8 == 9) {
                  return 0x5a485320;
                }
              }
              return (&DAT_00464e30)[(uVar8 & 0xffffffff) * 4];
            }
            uVar2 = 0x524e;
          }
          else {
            uVar2 = 0x524a;
          }
        }
        else {
          uVar2 = 0x5245;
        }
        uVar2 = uVar2 | 0x53590000;
      }
      else {
        uVar2 = 0x41505048;
      }
    }
    else {
      uVar2 = 0x49505048;
    }
    return uVar2;
  }
  lVar7 = 0;
  do {
    bVar6 = pcVar3[lVar7 + 6];
    if ((byte)((bVar6 & 0xdf) + 0xbf) < 0x1a) {
      if ((byte)(bVar6 + 0x9f) < 0x1a) {
        bVar6 = bVar6 - 0x20;
      }
    }
    else if (9 < (byte)(bVar6 - 0x30)) {
      if ((int)lVar7 == 0) goto LAB_003fb328;
      for (lVar7 = (long)(int)lVar7; (int)lVar7 != 4; lVar7 = lVar7 + 1) {
        *(undefined1 *)((long)local_8 + lVar7) = 0x20;
      }
LAB_003fb31c:
      uVar2 = (local_8[0] & 0xff00ff00) >> 8 | (local_8[0] & 0xff00ff) << 8;
      return uVar2 >> 0x10 | uVar2 << 0x10;
    }
    *(byte *)((long)local_8 + lVar7) = bVar6;
    lVar7 = lVar7 + 1;
    if (lVar7 == 4) goto LAB_003fb31c;
  } while( true );
}

