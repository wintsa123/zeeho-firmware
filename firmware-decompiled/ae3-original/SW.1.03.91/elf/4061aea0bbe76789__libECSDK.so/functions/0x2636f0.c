// 功能：OTAManager：添加 ToFileList。
// rea decompile_all
// name: CarbitECSDK::OTAManager::addToFileList
// address: 0x2636f0
// body: available
// range: 0x2636f0-0x263a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::addToFileList(char const*, char const*) */

void __thiscall CarbitECSDK::OTAManager::addToFileList(OTAManager *this,char *param_1,char *param_2)

{
  undefined1 *__s2;
  bool bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  _List_node_base *this_00;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_01;
  uint uVar7;
  int local_2f8;
  undefined4 uStack_2f4;
  uint local_2f0 [2];
  undefined1 *local_2e8;
  size_t sStack_2e0;
  undefined1 auStack_2d8 [16];
  int local_2c8;
  undefined4 uStack_2c4;
  undefined1 *local_2c0 [2];
  undefined1 auStack_2b0 [16];
  char *local_2a0 [2];
  char acStack_290 [16];
  undefined1 *local_280;
  undefined8 uStack_278;
  undefined1 local_270 [16];
  char acStack_260 [304];
  char acStack_130 [304];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return;
  }
  memset(acStack_260,0,300);
  uVar7 = 0;
  memset(acStack_130,0,300);
  local_2f8 = 0;
  uStack_2f4 = 0;
  pcVar4 = "%[^.]%*[.]%d.%s";
  ppuVar5 = &PTR_DAT_004aa958;
  do {
    iVar2 = sscanf(param_1,pcVar4,acStack_260,&local_2f8,acStack_130);
    bVar1 = *(int *)((long)ppuVar5 + 0xc) == iVar2;
    ppuVar6 = ppuVar5;
    while( true ) {
      if ((bVar1) && (iVar2 = strcmp(acStack_130,*ppuVar6), iVar2 == 0)) {
        local_2e8 = auStack_2d8;
        local_2f0[0] = uVar7;
        sVar3 = strlen(acStack_260);
        FUN_0025f3f8(&local_2e8,acStack_260,acStack_260 + sVar3);
        local_2c8 = local_2f8;
        uStack_2c4 = uStack_2f4;
        local_2c0[0] = auStack_2b0;
        sVar3 = strlen(param_1);
                    /* try { // try from 00263844 to 00263847 has its CatchHandler @ 00263a50 */
        FUN_0025f3f8(local_2c0,param_1,param_1 + sVar3);
        local_2a0[0] = acStack_290;
        pcVar4 = (char *)0xffffffffffffffff;
        if (param_2 != (char *)0x0) {
          sVar3 = strlen(param_2);
          pcVar4 = param_2 + sVar3;
        }
                    /* try { // try from 0026386c to 0026386f has its CatchHandler @ 00263a18 */
        FUN_0025f3f8(local_2a0,param_2,pcVar4);
        __s2 = local_2e8;
        local_280 = local_270;
        uStack_278 = 0;
        local_270[0] = 0;
        if (uVar7 == 2) {
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                     *)(this + 0x90),(OTAFile *)local_2f0);
          goto LAB_002638a8;
        }
        if (2 < uVar7) {
          if (uVar7 == 4) {
            std::__cxx11::
            list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            ::push_back((list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                         *)(this + 0xc0),(OTAFile *)local_2f0);
          }
          else if (uVar7 < 4) {
            std::__cxx11::
            list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            ::push_back((list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                         *)(this + 0xa8),(OTAFile *)local_2f0);
          }
          else if (uVar7 == 5) {
                    /* try { // try from 002638a4 to 002639f3 has its CatchHandler @ 00263a04 */
            std::__cxx11::
            list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            ::push_back((list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                         *)(this + 0xd8),(OTAFile *)local_2f0);
          }
          goto LAB_002638a8;
        }
        if (uVar7 == 0) {
          this_01 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                     *)(this + 0x60);
          this_00 = *(_List_node_base **)this_01;
          goto joined_r0x00263918;
        }
        if (uVar7 == 1) {
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                     *)(this + 0x78),(OTAFile *)local_2f0);
        }
        goto LAB_002638a8;
      }
      ppuVar5 = ppuVar6 + 3;
      pcVar4 = ppuVar6[2];
      if (pcVar4 == (char *)0x0) {
        return;
      }
      uVar7 = *(uint *)(ppuVar6 + 4);
      if (uVar7 != 3) break;
      iVar2 = sscanf(param_1,pcVar4,acStack_260,&local_2f8,&uStack_2f4,acStack_130);
      bVar1 = *(int *)((long)ppuVar6 + 0x24) == iVar2;
      ppuVar6 = ppuVar5;
    }
  } while( true );
joined_r0x00263918:
  if (this_00 == (_List_node_base *)this_01) {
LAB_002639d8:
    std::__cxx11::
    list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
    push_back(this_01,(OTAFile *)local_2f0);
LAB_002638a8:
    OTAFile::~OTAFile((OTAFile *)local_2f0);
    return;
  }
  if ((*(size_t *)(this_00 + 0x20) == sStack_2e0) &&
     ((sStack_2e0 == 0 || (iVar2 = memcmp(*(void **)(this_00 + 0x18),__s2,sStack_2e0), iVar2 == 0)))
     ) {
    if (local_2c8 <= *(int *)(this_00 + 0x38)) {
      remove(local_2a0[0]);
      goto LAB_002638a8;
    }
    remove(*(char **)(this_00 + 0x60));
    *(long *)(this + 0x70) = *(long *)(this + 0x70) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    if (*(_List_node_base **)(this_00 + 0x80) != this_00 + 0x90) {
      operator_delete(*(_List_node_base **)(this_00 + 0x80));
    }
    if (*(_List_node_base **)(this_00 + 0x60) != this_00 + 0x70) {
      operator_delete(*(_List_node_base **)(this_00 + 0x60));
    }
    if (*(_List_node_base **)(this_00 + 0x40) != this_00 + 0x50) {
      operator_delete(*(_List_node_base **)(this_00 + 0x40));
    }
    if (*(_List_node_base **)(this_00 + 0x18) != this_00 + 0x28) {
      operator_delete(*(_List_node_base **)(this_00 + 0x18));
    }
    operator_delete(this_00);
    goto LAB_002639d8;
  }
  this_00 = *(_List_node_base **)this_00;
  goto joined_r0x00263918;
}

