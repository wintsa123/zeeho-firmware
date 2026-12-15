// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: __IteratorGetStringInternal
// address: 0x115888
// body: available
// range: 0x115888-0x115e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

kerrno __IteratorGetStringInternal(void *hself,StringCtn *id,kbool otherdata)

{
  byte bVar1;
  bool bVar2;
  cdx_uint16 cVar3;
  kerrno kVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  cdx_uint16 *pcVar8;
  char *__ptr;
  _func_kbool_void_ptr_char_ptr_size_t *p_Var9;
  long lVar10;
  kbool otherdata_local;
  StringCtn *id_local;
  void *hself_local;
  char tmp [16];
  cdx_uint16 *framedatacopy;
  cdx_uint16 *framedata;
  int len;
  char *frame8;
  cdx_uint16 *framedatastorge;
  int skipped;
  cdx_uint8 encoding;
  Iterator *it;
  cdx_uint16 *framedata_1;
  kbool eightBit;
  int i_2;
  int len_1;
  int i_1;
  cdx_int32 i;
  size_t n;
  cdx_uint8 *frameData;
  
  if (hself == (void *)0x0) {
    kVar4 = KERR_NULL_PTR;
  }
  else {
    (*id->setTo8)(id,"",0);
    frameData = *(cdx_uint8 **)((long)hself + 0x18);
    if (frameData == (byte *)0x0) {
      kVar4 = KERR_INVAILD_DATA;
    }
    else {
      bVar1 = *frameData;
      *(uint *)((long)hself + 0x28) = (uint)bVar1;
      if ((*(int *)(*(long *)hself + 0x20) == 1) || (*(int *)(*(long *)hself + 0x20) == 2)) {
        if ((*(long *)((long)hself + 0x10) == 0x7e) || (*(long *)((long)hself + 0x10) == 0x7f)) {
          tmp[0] = '\0';
          tmp[1] = '\0';
          tmp[2] = '\0';
          tmp[3] = '\0';
          tmp[4] = '\0';
          tmp[5] = '\0';
          tmp[6] = '\0';
          tmp[7] = '\0';
          tmp[8] = '\0';
          tmp[9] = '\0';
          tmp[10] = '\0';
          tmp[0xb] = '\0';
          tmp[0xc] = '\0';
          tmp[0xd] = '\0';
          tmp[0xe] = '\0';
          tmp[0xf] = '\0';
          sprintf(tmp,"%d",(ulong)*frameData);
          p_Var9 = id->setTo8;
          sVar6 = strlen(tmp);
          (*p_Var9)(id,tmp,sVar6);
          kVar4 = KERR_NONE;
        }
        else {
          (*id->setTo8)(id,(char *)frameData,*(size_t *)((long)hself + 0x20));
          kVar4 = KERR_NONE;
        }
      }
      else {
        lVar10 = *(long *)((long)hself + 0x20);
        lVar7 = (**(code **)((long)hself + 0x68))(hself);
        n = (lVar10 - lVar7) - 1;
        if (otherdata != kfalse) {
          frameData = frameData + 4;
          i = (int)n + -4;
          do {
            i = i + -1;
            if (i < 0) break;
            frameData = frameData + 1;
          } while (*frameData != '\0');
          iVar5 = (int)frameData - (int)*(undefined8 *)((long)hself + 0x18);
          if ((int)n <= iVar5) {
            return KERR_OUT_OF_RANGE;
          }
          n = n - (long)iVar5;
        }
        if (bVar1 == 0) {
          (*id->setTo8)(id,(char *)(frameData + 1),n);
        }
        else if (bVar1 == 3) {
          (*id->setTo8)(id,(char *)(frameData + 1),n);
        }
        else if (bVar1 == 2) {
          iVar5 = (int)(n >> 1);
          pcVar8 = malloc((long)iVar5);
          for (i_1 = 0; i_1 < iVar5; i_1 = i_1 + 1) {
            cVar3 = bswap16(*(cdx_uint16 *)(frameData + (long)i_1 * 2 + 1));
            pcVar8[i_1] = cVar3;
          }
          (*id->setTo16)(id,pcVar8,(long)iVar5);
          if (pcVar8 != (cdx_uint16 *)0x0) {
            free(pcVar8);
          }
        }
        else if (bVar1 == 1) {
          if (n < 2) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: Cannot read UCS-2 value,input too short...\n",_MD5_Final,
                     "awplayer","__IteratorGetStringInternal",0xac);
            }
            return KERR_NONE;
          }
          len_1 = (int)(n >> 1);
          pcVar8 = malloc((long)len_1 * 2);
          memcpy(pcVar8,frameData + 1,(long)len_1 * 2);
          if (*pcVar8 == 0xfffe) {
            for (i_2 = 0; i_2 < len_1; i_2 = i_2 + 1) {
              cVar3 = bswap16(pcVar8[i_2]);
              pcVar8[i_2] = cVar3;
            }
          }
          framedata_1 = pcVar8;
          if (*pcVar8 == 0xfeff) {
            framedata_1 = pcVar8 + 1;
            len_1 = len_1 + -1;
          }
          bVar2 = true;
          for (i_2 = 0; i_2 < len_1; i_2 = i_2 + 1) {
            if (0xff < framedata_1[i_2]) {
              bVar2 = false;
              break;
            }
          }
          if (bVar2) {
            __ptr = malloc((long)len_1);
            for (i_2 = 0; i_2 < len_1; i_2 = i_2 + 1) {
              __ptr[i_2] = (char)framedata_1[i_2];
            }
            (*id->setTo8)(id,__ptr,(long)len_1);
            free(__ptr);
          }
          else {
            (*id->setTo16)(id,framedata_1,(long)len_1);
          }
          if (pcVar8 != (cdx_uint16 *)0x0) {
            free(pcVar8);
          }
        }
        kVar4 = KERR_NONE;
      }
    }
  }
  return kVar4;
}

