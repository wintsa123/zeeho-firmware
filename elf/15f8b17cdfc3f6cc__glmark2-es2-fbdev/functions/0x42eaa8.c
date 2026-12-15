// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0042eaa8
// address: 0x42eaa8
// body: available
// range: 0x42eaa8-0x42f2a3 inclusive
// range: 0x42f2b8-0x42f2bf inclusive
// range: 0x42f2d8-0x42f2fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42f2f8 to 0x406150 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042eaa8(char *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  istream *piVar4;
  istream *piVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  undefined *puVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  string *psVar15;
  undefined8 *puVar16;
  istream *local_118;
  string *local_110;
  string *local_108;
  string *local_100;
  long local_f8;
  long lStack_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 local_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_00441140("Loading model from obj file \'%s\'\n",*param_2);
  piVar4 = (istream *)FUN_0044408c(param_2);
  local_118 = piVar4;
  if ((*(uint *)(piVar4 + *(long *)(*(long *)piVar4 + -0x18) + 0x20) & 5) == 0) {
    local_b0 = local_a0;
    local_110 = (string *)0x0;
    local_108 = (string *)0x0;
    local_100 = (string *)0x0;
    uStack_a8 = 0;
    local_a0[0] = 0;
                    /* try { // try from 0042eb3c to 0042eb93 has its CatchHandler @ 0042f34c */
    while (piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                              (piVar4,(string *)&local_b0),
          (*(uint *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18) + 0x20) & 5) == 0) {
      if (local_108 == local_100) {
        FUN_0041e578(&local_110,local_108,&local_b0);
      }
      else {
        if (local_108 != (string *)0x0) {
          std::__cxx11::string::string(local_108,(string *)&local_b0);
        }
        local_108 = local_108 + 0x20;
      }
    }
    local_70 = local_60;
    uStack_68 = 0;
    local_60[0] = 0;
                    /* try { // try from 0042ebb0 to 0042ebb3 has its CatchHandler @ 0042f2c0 */
    std::__cxx11::string::string((string *)&local_50,(string *)&local_70);
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 0042ebc8 to 0042ebcb has its CatchHandler @ 0042f2a4 */
    FUN_0042fb38(param_1 + 0x20,&local_50);
    FUN_0042f440(&local_50);
    std::__cxx11::string::_M_dispose();
    lVar14 = *(long *)(param_1 + 0x28);
    if (((DAT_0046dcf8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0042ec0c to 0042ec0f has its CatchHandler @ 0042f2c8 */
      FUN_0042d644(&DAT_0046dd00,&DAT_00446e74);
      __cxa_guard_release(&DAT_0046dcf8);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046dd00,&DAT_0046c760);
    }
    if (((DAT_0046dd20 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0042ec54 to 0042ec57 has its CatchHandler @ 0042f2fc */
      FUN_0042d644(&DAT_0046dd28,&DAT_0044aece);
      __cxa_guard_release(&DAT_0046dd20);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046dd28,&DAT_0046c760);
    }
    if (((DAT_0046dd48 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0042ec9c to 0042ec9f has its CatchHandler @ 0042f30c */
      FUN_0042d644(&DAT_0046dd50,&DAT_00448643);
      __cxa_guard_release(&DAT_0046dd48);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046dd50,&DAT_0046c760);
    }
    if (((DAT_0046dd70 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0042ece4 to 0042ece7 has its CatchHandler @ 0042f31c */
      FUN_0042d644(&DAT_0046dd78,&DAT_00448646);
      __cxa_guard_release(&DAT_0046dd70);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046dd78,&DAT_0046c760);
    }
    if (((DAT_0046dd98 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0042ed2c to 0042ed2f has its CatchHandler @ 0042f32c */
      FUN_0042d644(&DAT_0046dda0,&DAT_00447213);
      __cxa_guard_release(&DAT_0046dd98);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046dda0,&DAT_0046c760);
    }
    puVar16 = (undefined8 *)(lVar14 + -0x18);
    local_f8 = 0;
    lStack_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = (undefined4 *)0x0;
    local_c0 = (undefined4 *)0x0;
    local_b8 = (undefined4 *)0x0;
    for (psVar15 = local_110; psVar15 != local_108; psVar15 = psVar15 + 0x20) {
      uVar6 = std::__cxx11::string::find((char *)psVar15,0x44507a);
      uStack_88 = 0;
      local_80[0] = 0;
      local_90 = local_80;
      if (uVar6 != 0xffffffffffffffff) {
        pcVar7 = (char *)std::__cxx11::string::find_first_not_of((char)psVar15,0x20);
        local_50 = (long)&local_44 + 4;
        lVar13 = *(long *)psVar15;
                    /* try { // try from 0042ede4 to 0042ee27 has its CatchHandler @ 0042f33c */
        lVar8 = std::__cxx11::string::_M_check((ulong)psVar15,pcVar7);
        FUN_0042d5b8(&local_50,lVar13 + lVar8,
                     lVar13 + lVar8 + (*(long *)(psVar15 + 8) - (long)pcVar7));
        std::__cxx11::string::operator=((string *)&local_90,(string *)&local_50);
        std::__cxx11::string::_M_dispose();
      }
      std::__cxx11::string::string((string *)&local_70,psVar15,0,uVar6);
      cVar2 = FUN_0041e530(&local_70,&DAT_0046dd28);
      if (cVar2 == '\0') {
        cVar2 = FUN_0041e530(&local_70,&DAT_0046dd50);
        if (cVar2 != '\0') {
          local_50 = 0;
          local_48 = 0;
          FUN_0042de7c(param_1,&local_90,&local_50);
          plVar9 = &local_e0;
          goto LAB_0042ee60;
        }
        cVar2 = FUN_0041e530(&local_70,&DAT_0046dd78);
        if (cVar2 == '\0') {
          cVar2 = FUN_0041e530(&local_70,&DAT_0046dda0);
          if (cVar2 == '\0') {
            cVar2 = FUN_0041e530(&local_70,&DAT_0046dd00);
            if (cVar2 != '\0') {
              std::__cxx11::string::_M_assign((string *)(lVar14 + -0x50));
            }
          }
          else {
            local_50 = 0;
            local_48 = 0;
            local_44 = 0;
            local_3c = 0;
            local_38 = 0;
            local_30 = local_30 & 0xffffffff00000000;
            FUN_0042dff4(param_1,&local_90,&local_50);
            puVar1 = *(undefined4 **)(lVar14 + -0x10);
            if (puVar1 == *(undefined4 **)(lVar14 + -8)) {
              uVar6 = FUN_0042f8ac(lVar14 + -0x18,1,"vector::_M_realloc_insert");
              lVar8 = (long)puVar1 - *(long *)(lVar14 + -0x18);
              if (uVar6 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                if (0x666666666666666 < uVar6) {
                  uVar12 = std::__throw_bad_alloc();
                    /* catch() { ... } // from try @ 0042ee54 with catch @ 0042eff4 */
                  std::__cxx11::string::_M_dispose();
                  std::__cxx11::string::_M_dispose();
                  if (local_c8 != (undefined4 *)0x0) {
                    operator_delete(local_c8);
                  }
                  FUN_0041e9b8(&local_e0);
                  FUN_0041e9b8(&local_f8);
                  std::__cxx11::string::_M_dispose();
                  FUN_0040b33c(&local_110);
                  FUN_0041e518(&local_118);
                    /* WARNING: Subroutine does not return */
                  _Unwind_Resume(uVar12);
                }
                pvVar10 = operator_new(uVar6 * 0x28);
              }
              lVar13 = (long)pvVar10 + lVar8;
              if (lVar13 != 0) {
                *(undefined4 *)((long)pvVar10 + lVar8) = (undefined4)local_50;
                *(undefined4 *)(lVar13 + 0xc) = (undefined4)local_44;
                *(undefined4 *)(lVar13 + 0x10) = local_44._4_4_;
                *(undefined4 *)(lVar13 + 0x14) = local_3c;
                *(undefined4 *)(lVar13 + 4) = local_50._4_4_;
                *(undefined4 *)(lVar13 + 0x18) = (undefined4)local_38;
                *(undefined4 *)(lVar13 + 8) = local_48;
                *(undefined4 *)(lVar13 + 0x1c) = local_38._4_4_;
                *(undefined4 *)(lVar13 + 0x20) = (undefined4)local_30;
                *(undefined4 *)(lVar13 + 0x24) = local_30._4_4_;
              }
              lVar8 = FUN_0042fdd0(*puVar16,puVar1,pvVar10);
              uVar12 = FUN_0042fdd0(puVar1,*(undefined8 *)(lVar14 + -0x10),lVar8 + 0x28);
              if ((void *)*puVar16 != (void *)0x0) {
                operator_delete((void *)*puVar16);
              }
              *puVar16 = pvVar10;
              *(undefined8 *)(lVar14 + -0x10) = uVar12;
              *(void **)(lVar14 + -8) = (void *)((long)pvVar10 + uVar6 * 0x28);
            }
            else {
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = (undefined4)local_50;
                puVar1[1] = local_50._4_4_;
                puVar1[2] = local_48;
                puVar1[3] = (undefined4)local_44;
                puVar1[4] = local_44._4_4_;
                puVar1[5] = local_3c;
                puVar1[6] = (undefined4)local_38;
                puVar1[7] = local_38._4_4_;
                puVar1[8] = (undefined4)local_30;
                puVar1[9] = local_30._4_4_;
              }
              *(undefined4 **)(lVar14 + -0x10) = puVar1 + 10;
            }
          }
        }
        else {
          local_50 = 0;
          FUN_0042de04(param_1,&local_90,&local_50);
          if (local_c0 == local_b8) {
            FUN_0042f5f4(&local_c8,local_c0,&local_50);
          }
          else {
            if (local_c0 != (undefined4 *)0x0) {
              *local_c0 = (undefined4)local_50;
              local_c0[1] = local_50._4_4_;
            }
            local_c0 = local_c0 + 2;
          }
        }
      }
      else {
        local_50 = 0;
        local_48 = 0;
                    /* try { // try from 0042ee54 to 0042f0ff has its CatchHandler @ 0042eff4 */
        FUN_0042de7c(param_1,&local_90,&local_50);
        plVar9 = &local_f8;
LAB_0042ee60:
        FUN_0041e888(plVar9,&local_50);
      }
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    if (local_c0 != local_c8) {
      *param_1 = '\x01';
    }
    if (local_d8 != local_e0) {
      param_1[1] = '\x01';
    }
    uVar6 = (lStack_f0 - local_f8 >> 2) * -0x5555555555555555;
                    /* try { // try from 0042f150 to 0042f233 has its CatchHandler @ 0042f344 */
    FUN_0042fd74(lVar14 + -0x30,uVar6 & 0xffffffff);
    for (lVar8 = 0; (uint)lVar8 < (uint)uVar6; lVar8 = lVar8 + 1) {
      lVar13 = *(long *)(lVar14 + -0x30) + lVar8 * 0x38;
      FUN_0042f478(lVar13,local_f8 + lVar8 * 0xc);
      if (*param_1 != '\0') {
        if (local_c8 + lVar8 * 2 != (undefined4 *)(lVar13 + 0x18)) {
          *(undefined4 *)(lVar13 + 0x18) = local_c8[lVar8 * 2];
          *(undefined4 *)(lVar13 + 0x1c) = (local_c8 + lVar8 * 2)[1];
        }
      }
      if (param_1[1] != '\0') {
        FUN_0042f478(lVar13 + 0xc,local_e0 + lVar8 * 0xc);
      }
    }
    FUN_0042d94c(param_1,(string *)(lVar14 + -0x50));
    if (*(long *)(lVar14 + -0x48) == 0) {
      puVar11 = &UNK_00449f76;
    }
    else {
      puVar11 = *(undefined **)(lVar14 + -0x50);
    }
    FUN_00441140("Object name: %s Vertex count: %u Face count: %u\n",puVar11,
                 (*(long *)(lVar14 + -0x28) - *(long *)(lVar14 + -0x30) >> 3) * 0x6db6db6db6db6db7,
                 (*(long *)(lVar14 + -0x10) - *(long *)(lVar14 + -0x18) >> 3) * -0x3333333333333333)
    ;
    if (local_c8 != (undefined4 *)0x0) {
      operator_delete(local_c8);
    }
    FUN_0041e9b8(&local_e0);
    uVar12 = 1;
    FUN_0041e9b8(&local_f8);
    std::__cxx11::string::_M_dispose();
    FUN_0040b33c(&local_110);
  }
  else {
                    /* try { // try from 0042eb14 to 0042eb17 has its CatchHandler @ 0042f354 */
    FUN_004411f0("Failed to open \'%s\'\n",*param_2);
    uVar12 = 0;
  }
  FUN_0041e518(&local_118);
  return uVar12;
}

