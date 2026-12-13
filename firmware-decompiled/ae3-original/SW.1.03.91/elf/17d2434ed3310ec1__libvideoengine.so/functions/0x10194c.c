// 功能：功能未能确认；可见对 strlen、pthread_mutex_init 的调用。
// rea decompile_all
// name: VDecoderRegister
// address: 0x10194c
// body: available
// range: 0x10194c-0x101c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EVIDEOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int VDecoderRegister(EVIDEOCODECFORMAT format,char *desc,VDecoderCreator *creator,int bIsSoft)

{
  int iVar1;
  size_t sVar2;
  DecoderListNodeS *newList;
  VDecoderCreator *creator_local;
  char *desc_local;
  int bIsSoft_local;
  EVIDEOCODECFORMAT format_local;
  DecoderListNodeT *__mptr_1;
  DecoderListNodeT *__mptr;
  VDecoderNodeS *newVDNode;
  VDecoderNodeS *posVDNode;
  
  if (desc == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mregister decoder, type name == NULL\x1b[0m\n",_strcmp,
             "cedarc","VDecoderRegister",0x5c);
    }
    iVar1 = -1;
  }
  else {
    sVar2 = strlen(desc);
    if (sVar2 < 0x40) {
      if (gVDecoderList.size == 0) {
        gVDecoderList.list.tail = (DecoderListNodeS *)&gVDecoderList;
        gVDecoderList.list.head = (DecoderListNodeS *)&gVDecoderList;
        pthread_mutex_init((pthread_mutex_t *)&gVDecoderList.mutex,(pthread_mutexattr_t *)0x0);
      }
      for (posVDNode = (VDecoderNodeS *)gVDecoderList.list.head;
          posVDNode != (VDecoderNodeS *)&gVDecoderList;
          posVDNode = (VDecoderNodeS *)(posVDNode->node).next) {
        if ((format == posVDNode->format) && (iVar1 = strcmp(posVDNode->desc,desc), iVar1 == 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mAdd \'%x:%s\' fail! \'%x:%s\' already register!\x1b[0m\n"
                   ,_strcmp,"cedarc","VDecoderRegister",0x73,(ulong)format,desc,(ulong)format,
                   posVDNode->desc);
          }
          return -1;
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: 1117 register %x:%s\n",_pthread_mutex_init,"cedarc",
               "VDecoderRegister",0x77,format,desc);
      }
      newList = (DecoderListNodeS *)cdc_malloc(0x60,"VDecoderRegister",0x78);
      newList[1].next = (DecoderListNodeS *)creator;
      strncpy((char *)((long)&newList[1].prev + 4),desc,0x3f);
      *(EVIDEOCODECFORMAT *)((long)&newList[5].prev + 4) = format;
      *(int *)&newList[1].prev = bIsSoft;
      DecoderListAdd(newList,&gVDecoderList.list);
      gVDecoderList.size = gVDecoderList.size + 1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: register codec: \'%x:%s\' success.\n",_pthread_mutex_init,"cedarc",
               "VDecoderRegister",0x82,format,desc);
      }
      iVar1 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mtype name \'%s\' too long\x1b[0m\n",_strcmp,"cedarc",
               "VDecoderRegister",0x61,desc);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}

