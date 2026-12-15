// 功能：构建 table。
// rea decompile_all
// name: build_table
// address: 0x1082d0
// body: available
// range: 0x1082d0-0x1088eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int build_table(VLC *vlc,int table_nb_bits,int nb_codes,void *bits,int bits_wrap,int bits_size,
               void *codes,int codes_wrap,int codes_size,void *symbols,int symbols_wrap,
               int symbols_size,u32 code_prefix,int n_prefix,int flags)

{
  ushort *puVar1;
  int size;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int codes_wrap_local;
  void *codes_local;
  int bits_size_local;
  int bits_wrap_local;
  void *bits_local;
  int nb_codes_local;
  int table_nb_bits_local;
  VLC *vlc_local;
  int nb;
  u8 *ptr_2;
  u8 *ptr_1;
  u8 *ptr;
  int index;
  int table_index;
  int table_size;
  short (*table) [2];
  s32 value;
  s32 code;
  int symbol;
  int code_prefix2;
  int n1;
  int n;
  int k;
  int j;
  int i;
  
  size = 1 << (ulong)(table_nb_bits & 0x1f);
  iVar2 = alloc_table(vlc,size);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  else {
    table = (short (*) [2])(vlc->table + iVar2);
    for (i = 0; i < size; i = i + 1) {
      (*(s16 (*) [2])(table + i))[1] = 0;
      (*(s16 (*) [2])(table + i))[0] = -1;
    }
    for (i = 0; i < nb_codes; i = i + 1) {
      puVar1 = (ushort *)((long)bits + (long)(i * bits_wrap));
      if (bits_size == 1) {
        n = (int)(byte)*puVar1;
      }
      else if (bits_size == 2) {
        n = (int)*puVar1;
      }
      else {
        n = *(int *)puVar1;
      }
      puVar1 = (ushort *)((long)codes + (long)(i * codes_wrap));
      if (codes_size == 1) {
        code = (s32)(byte)*puVar1;
      }
      else if (codes_size == 2) {
        code = (s32)*puVar1;
      }
      else {
        code = *(s32 *)puVar1;
      }
      if (0 < n) {
        if (symbols == (void *)0x0) {
          symbol._0_2_ = (ushort)i;
        }
        else {
          puVar1 = (ushort *)((long)symbols + (long)(i * symbols_wrap));
          if (symbols_size == 1) {
            symbol._0_2_ = (ushort)(byte)*puVar1;
          }
          else if (symbols_size == 2) {
            symbol._0_2_ = *puVar1;
          }
          else {
            symbol._0_2_ = (ushort)*(undefined4 *)puVar1;
          }
        }
        uVar4 = n - n_prefix;
        if ((flags & 2U) == 0) {
          code_prefix2 = code >> (uVar4 & 0x1f);
        }
        else {
          if (n_prefix < 0x20) {
            value = 1 << (ulong)(n_prefix & 0x1f);
          }
          else {
            value = -1;
          }
          code_prefix2 = code & value - 1U;
        }
        if ((0 < (int)uVar4) && (code_prefix2 == code_prefix)) {
          if (table_nb_bits < (int)uVar4) {
            uVar4 = uVar4 - table_nb_bits;
            if ((flags & 2U) == 0) {
              uVar3 = uVar4;
            }
            else {
              uVar3 = n_prefix;
            }
            uVar3 = code >> (uVar3 & 0x1f) & (1 << (ulong)(table_nb_bits & 0x1f)) - 1U;
            n1 = -(int)(*(s16 (*) [2])(table + (int)uVar3))[1];
            if (-(int)(*(s16 (*) [2])(table + (int)uVar3))[1] < (int)uVar4) {
              n1 = uVar4;
            }
            (*(s16 (*) [2])(table + (int)uVar3))[1] = -(short)n1;
          }
          else {
            j = code << (ulong)(table_nb_bits - uVar4 & 0x1f) & size - 1U;
            for (k = 0; k < 1 << (ulong)(table_nb_bits - uVar4 & 0x1f); k = k + 1) {
              if ((flags & 2U) != 0) {
                j = (code >> (n_prefix & 0x1fU)) + (k << (ulong)(uVar4 & 0x1f));
              }
              if ((*(s16 (*) [2])(table + j))[1] != 0) {
                return -1;
              }
              (*(s16 (*) [2])(table + j))[1] = (s16)uVar4;
              (*(s16 (*) [2])(table + j))[0] = (ushort)symbol;
              j = j + 1;
            }
          }
        }
      }
    }
    for (i = 0; i < size; i = i + 1) {
      if (table[i][1] < 0) {
        n = -(int)table[i][1];
        if (table_nb_bits < n) {
          table[i][1] = -(short)table_nb_bits;
          n = table_nb_bits;
        }
        if ((flags & 2U) == 0) {
          uVar4 = code_prefix << (ulong)(table_nb_bits & 0x1f) | i;
        }
        else {
          uVar4 = i << (ulong)(n_prefix & 0x1f) | code_prefix;
        }
        iVar5 = build_table(vlc,n,nb_codes,bits,bits_wrap,bits_size,codes,codes_wrap,codes_size,
                            symbols,symbols_wrap,symbols_size,uVar4,n_prefix + table_nb_bits,flags);
        if (iVar5 < 0) {
          return -1;
        }
        table = (short (*) [2])(vlc->table + iVar2);
        (*(s16 (*) [2])(table + i))[0] = (s16)iVar5;
      }
    }
  }
  return iVar2;
}

