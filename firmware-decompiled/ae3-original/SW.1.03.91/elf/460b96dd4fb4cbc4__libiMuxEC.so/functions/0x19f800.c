// 功能：功能未能确认；可见对 imux_log、create_socket 的调用。
// rea decompile_all
// name: imux_manage
// address: 0x19f800
// body: available
// range: 0x19f800-0x1a0637 inclusive
// range: 0x1a07b4-0x1a07b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0164 to 0x191640 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a07b4 to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* imux_manage(int) */

void imux_manage(int param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  void *pvVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  bool bVar20;
  char cVar21;
  ushort uVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  char *pcVar28;
  Value *pVVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  ulong uVar33;
  undefined4 uVar34;
  long lVar35;
  long *plVar36;
  undefined8 *puVar38;
  undefined8 *puVar37;
  int local_4b4;
  bool local_4b0;
  uint local_48c;
  ushort local_478 [4];
  long *local_470;
  timeval local_468;
  void *local_458;
  undefined8 local_450;
  undefined1 *local_448;
  undefined8 uStack_440;
  undefined1 local_438 [16];
  undefined1 *local_428;
  undefined4 local_420;
  undefined1 auStack_418 [16];
  undefined1 *local_408;
  undefined4 local_400;
  undefined1 auStack_3f8 [16];
  undefined1 *local_3e8;
  undefined8 uStack_3e0;
  undefined1 local_3d8 [16];
  undefined1 *local_3c8;
  undefined4 local_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 *local_3a8;
  undefined8 uStack_3a0;
  undefined1 local_398 [16];
  undefined1 *local_388;
  undefined4 local_380;
  undefined1 auStack_378 [16];
  Value aVStack_368 [40];
  Value aVStack_340 [40];
  Value aVStack_318 [40];
  socklen_t local_2f0 [10];
  uint local_2c8 [10];
  fd_set fStack_2a0;
  char *local_220;
  char acStack_218 [32];
  undefined8 *local_1f8;
  long local_1d8;
  void *local_1d0;
  long local_1c0;
  long local_1b0;
  long *local_1a8;
  long local_1a0;
  long local_198;
  long *local_188;
  undefined1 *local_180;
  undefined1 auStack_170 [56];
  undefined1 *local_138;
  undefined1 auStack_128 [24];
  undefined1 *local_110;
  undefined8 local_108;
  undefined1 auStack_100 [24];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long local_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  imux_log(4,"imux_manage: begin, fd=%d\n",param_1);
  local_48c = param_1;
  if ((param_1 < 0) && (local_48c = create_socket(0x2a1a), (int)local_48c < 0)) {
    imux_log(6,"failed to create_socket port=%d\n",0x2a1a);
    return;
  }
  lVar26 = 0;
  DAT_0035d438 = local_48c;
  do {
    (&DAT_0035d440)[lVar26] = 0;
    lVar26 = lVar26 + 1;
  } while (lVar26 != 0x10);
  iVar4 = (int)local_48c >> 6;
  uVar33 = 1L << (local_48c & 0x3f);
  do {
    do {
      if (gMuxdLoop == '\0') {
        close(local_48c);
        puVar31 = DAT_0035d4c8;
        for (puVar32 = DAT_0035d4c0; puVar31 != puVar32; puVar32 = puVar32 + 1) {
          imux_log(4,"imux_manage: close client = %d",*puVar32);
          close(*puVar32);
        }
        DAT_0035d4c8 = DAT_0035d4c0;
        imux_log(4,"imux_manage: end\n");
        return;
      }
      local_468.tv_sec = 1;
      local_468.tv_usec = 0;
      memcpy(&fStack_2a0,&DAT_0035d440,0x80);
      fStack_2a0.fds_bits[iVar4] = fStack_2a0.fds_bits[iVar4] | uVar33;
      iVar24 = select(DAT_0035d438 + 1,&fStack_2a0,(fd_set *)0x0,(fd_set *)0x0,&local_468);
    } while (iVar24 < 1);
    if ((uVar33 & fStack_2a0.fds_bits[iVar4]) != 0) {
      local_2f0[0] = 0x10;
      local_220 = (undefined1 *)0x0;
      acStack_218[0] = '\0';
      acStack_218[1] = '\0';
      acStack_218[2] = '\0';
      acStack_218[3] = '\0';
      acStack_218[4] = '\0';
      acStack_218[5] = '\0';
      acStack_218[6] = '\0';
      acStack_218[7] = '\0';
      local_2c8[0] = accept(local_48c,(sockaddr *)&local_220,local_2f0);
      if (-1 < (int)local_2c8[0]) {
        local_110 = (undefined1 *)0x1;
        local_108 = 0;
        setsockopt(local_2c8[0],1,0x15,&local_110,0x10);
        setsockopt(local_2c8[0],1,0x14,&local_110,0x10);
        if (DAT_0035d4c8 == DAT_0035d4d0) {
          std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                    ((vector<int,std::allocator<int>> *)&DAT_0035d4c0,DAT_0035d4c8,local_2c8);
        }
        else {
          if (DAT_0035d4c8 != (uint *)0x0) {
            *DAT_0035d4c8 = local_2c8[0];
          }
          DAT_0035d4c8 = DAT_0035d4c8 + 1;
        }
        uVar7 = DAT_0035d438;
        uVar6 = local_2c8[0] + 0x3f;
        if (-1 < (int)local_2c8[0]) {
          uVar6 = local_2c8[0];
        }
        uVar3 = local_2c8[0] & 0x3f;
        if (-1 < (int)-local_2c8[0]) {
          uVar3 = -(-local_2c8[0] & 0x3f);
        }
        (&DAT_0035d440)[(int)uVar6 >> 6] =
             1L << ((ulong)uVar3 & 0x3f) | (&DAT_0035d440)[(int)uVar6 >> 6];
        if ((int)uVar7 < (int)local_2c8[0]) {
          DAT_0035d438 = local_2c8[0];
        }
      }
      iVar24 = iVar24 + -1;
    }
    puVar31 = DAT_0035d4c8;
    puVar32 = DAT_0035d4c0;
    while (iVar24 != 0 && puVar32 != puVar31) {
      uVar7 = *puVar32;
      uVar6 = uVar7 + 0x3f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      uVar3 = uVar7 & 0x3f;
      iVar5 = (int)uVar6 >> 6;
      if (-1 < (int)-uVar7) {
        uVar3 = -(-uVar7 & 0x3f);
      }
      uVar27 = 1L << ((ulong)uVar3 & 0x3f);
      if ((uVar27 & fStack_2a0.fds_bits[iVar5]) == 0) {
        puVar32 = puVar32 + 1;
      }
      else {
        local_458 = malloc(0);
        iVar24 = iVar24 + -1;
        local_450 = 0;
                    /* try { // try from 0019fa3c to 0019fb63 has its CatchHandler @ 001a0808 */
        iVar25 = FUN_0019d980(uVar7,local_478,&local_458);
        if (iVar25 == 0) {
          imux_log(3,"handleCmd cmd=0x%X\n",local_478[0]);
          pvVar14 = local_458;
          iVar25 = (int)local_450;
          if (local_478[0] == 0x5601) {
                    /* try { // try from 001a017c to 001a017f has its CatchHandler @ 001a0808 */
            Json::Reader::Reader((Reader *)&local_110);
                    /* try { // try from 001a018c to 001a018f has its CatchHandler @ 001a0794 */
            Json::Value::Value(aVStack_340,0);
            local_220 = acStack_218 + 8;
                    /* try { // try from 001a01ac to 001a01af has its CatchHandler @ 001a078c */
            FUN_0019da80((sockaddr *)&local_220,pvVar14,(long)pvVar14 + (long)iVar25);
                    /* try { // try from 001a01c0 to 001a01c3 has its CatchHandler @ 001a0758 */
            cVar21 = Json::Reader::parse((Reader *)&local_110,(string *)&local_220,aVStack_340,true)
            ;
            if (local_220 != acStack_218 + 8) {
              operator_delete(local_220);
            }
            if (cVar21 != '\0') {
                    /* try { // try from 001a01f0 to 001a020b has its CatchHandler @ 001a078c */
              pVVar29 = (Value *)Json::Value::operator[](aVStack_340,"switchIphoneDevice");
              cVar21 = Json::Value::isBool(pVVar29);
              if (cVar21 != '\0') {
                    /* try { // try from 001a05fc to 001a0623 has its CatchHandler @ 001a078c */
                pVVar29 = (Value *)Json::Value::operator[](aVStack_340,"switchIphoneDevice");
                bVar20 = (bool)Json::Value::asBool(pVVar29);
                imux_log(3,"handleAddDevice|switchIphoneDevice:%d");
                setSwitchIphone(bVar20);
              }
            }
            local_220 = (undefined1 *)0x0;
            local_470 = operator_new(0x10);
            *local_470 = (long)&PTR_LAB_003340b8;
                    /* try { // try from 001a0228 to 001a022b has its CatchHandler @ 001a07b8 */
            std::thread::_M_start_thread((sockaddr *)&local_220,&local_470,pthread_create);
            if (local_470 != (long *)0x0) {
              (**(code **)(*local_470 + 8))();
            }
                    /* try { // try from 001a0244 to 001a0247 has its CatchHandler @ 001a07ac */
            std::thread::detach();
            if (local_220 != (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
                    /* try { // try from 001a025c to 001a025f has its CatchHandler @ 001a078c */
            Json::Value::Value(aVStack_318,0);
                    /* try { // try from 001a026c to 001a027f has its CatchHandler @ 001a079c */
            pVVar29 = (Value *)Json::Value::operator[](aVStack_318,"status");
            Json::Value::Value((Value *)&local_220,true);
                    /* try { // try from 001a0288 to 001a028b has its CatchHandler @ 001a0844 */
            Json::Value::operator=(pVVar29,(sockaddr *)&local_220);
            Json::Value::~Value((Value *)&local_220);
                    /* try { // try from 001a02a0 to 001a02b7 has its CatchHandler @ 001a079c */
            pVVar29 = (Value *)Json::Value::operator[](aVStack_318,"msg");
            Json::Value::Value((Value *)&local_220,"");
                    /* try { // try from 001a02c0 to 001a02c3 has its CatchHandler @ 001a0834 */
            Json::Value::operator=(pVVar29,(sockaddr *)&local_220);
            Json::Value::~Value((Value *)&local_220);
                    /* try { // try from 001a02d4 to 001a02d7 has its CatchHandler @ 001a079c */
            Json::Value::toStyledString_abi_cxx11_(aVStack_318);
                    /* try { // try from 001a02e8 to 001a02eb has its CatchHandler @ 001a0810 */
            local_4b4 = FUN_0019d890(uVar7,0x5602,local_408,local_400);
            if (local_408 != auStack_3f8) {
              operator_delete(local_408);
            }
            Json::Value::~Value(aVStack_318);
            Json::Value::~Value(aVStack_340);
            if (local_28 != auStack_18) {
              operator_delete(local_28);
            }
            lVar8 = local_b0;
            lVar9 = local_a0;
            plVar36 = local_98;
            lVar10 = local_90;
            lVar11 = local_88;
            plVar12 = local_78;
            plVar13 = local_98;
            plVar15 = local_78;
            lVar26 = local_88;
            lVar16 = local_90;
            plVar17 = local_98;
            lVar18 = local_a0;
            lVar19 = local_b0;
            if (local_70 != auStack_60) {
              operator_delete(local_70);
              lVar8 = local_b0;
              lVar9 = local_a0;
              plVar36 = local_98;
              lVar10 = local_90;
              lVar11 = local_88;
              plVar12 = local_78;
              plVar13 = local_98;
              plVar15 = local_78;
              lVar26 = local_88;
              lVar16 = local_90;
              plVar17 = local_98;
              lVar18 = local_a0;
              lVar19 = local_b0;
            }
            while( true ) {
              local_b0 = lVar19;
              local_a0 = lVar18;
              local_98 = plVar17;
              local_90 = lVar16;
              local_88 = lVar26;
              local_78 = plVar15;
              plVar15 = local_78;
              lVar26 = local_88;
              lVar16 = local_90;
              plVar17 = local_98;
              lVar18 = local_a0;
              lVar19 = local_b0;
              plVar13 = plVar13 + 1;
              local_a0 = lVar9;
              local_90 = lVar10;
              local_88 = lVar11;
              if (local_78 <= plVar13) break;
              lVar35 = *plVar13;
              lVar1 = lVar35 + 0x200;
              local_b0 = lVar8;
              local_98 = plVar36;
              local_78 = plVar12;
              do {
                if (*(void **)(lVar35 + 0x18) != (void *)(lVar35 + 0x28)) {
                  operator_delete(*(void **)(lVar35 + 0x18));
                }
                lVar35 = lVar35 + 0x40;
                lVar8 = local_b0;
                lVar9 = local_a0;
                plVar36 = local_98;
                lVar10 = local_90;
                lVar11 = local_88;
                plVar12 = local_78;
              } while (lVar1 != lVar35);
            }
            bVar20 = local_98 == local_78;
            lVar9 = local_b0;
            local_98 = plVar36;
            local_78 = plVar12;
            local_b0 = lVar8;
            if (bVar20) {
              for (; lVar9 != lVar16; lVar9 = lVar9 + 0x40) {
                if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
                  operator_delete(*(void **)(lVar9 + 0x18));
                }
              }
            }
            else {
              for (; local_b0 = lVar8, lVar9 != lVar18; lVar9 = lVar9 + 0x40) {
                if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
                  operator_delete(*(void **)(lVar9 + 0x18));
                }
                lVar8 = local_b0;
              }
              for (; lVar16 != lVar26; lVar26 = lVar26 + 0x40) {
                if (*(void **)(lVar26 + 0x18) != (void *)(lVar26 + 0x28)) {
                  operator_delete(*(void **)(lVar26 + 0x18));
                }
              }
            }
            if (local_c0 != (void *)0x0) {
              plVar13 = local_78 + 1;
              for (plVar36 = local_98; plVar36 < plVar13; plVar36 = plVar36 + 1) {
                operator_delete((void *)*plVar36);
              }
              operator_delete(local_c0);
            }
            if (local_110 != (undefined1 *)0x0) {
              puVar2 = (undefined8 *)(local_c8 + 8);
              pcVar28 = local_110;
              puVar37 = local_e8;
              if (local_e8 < puVar2) {
                do {
                  puVar38 = puVar37 + 1;
                  operator_delete((void *)*puVar37);
                  puVar37 = puVar38;
                } while (puVar38 < puVar2);
                operator_delete(local_110);
              }
              else {
LAB_0019fe7c:
                operator_delete(pcVar28);
              }
            }
LAB_0019faac:
            if (local_4b4 != 0) goto LAB_0019facc;
          }
          else {
            if (local_478[0] < 0x5602) {
              if (local_478[0] == 0x5401) {
                uVar34 = 0x5402;
                if (paired == 0) {
                  uVar34 = 0x5403;
                }
                    /* try { // try from 001a04e8 to 001a04ff has its CatchHandler @ 001a0808 */
                imux_log(3,"REQ_PAIR_STATUS paired=%d\n");
                local_4b4 = FUN_0019d890(uVar7,uVar34,0,0);
              }
              else if (local_478[0] == 0x5501) {
                Json::Reader::Reader((Reader *)&local_220);
                    /* try { // try from 0019fb78 to 0019fb7b has its CatchHandler @ 001a0800 */
                Json::Value::Value(aVStack_368,0);
                local_448 = local_438;
                uStack_440 = 0;
                local_110 = auStack_100;
                local_438[0] = 0;
                    /* try { // try from 0019fba8 to 0019fbab has its CatchHandler @ 001a07f8 */
                FUN_0019da80((string *)&local_110,pvVar14,(long)pvVar14 + (long)iVar25);
                    /* try { // try from 0019fbb8 to 0019fbbb has its CatchHandler @ 001a07e0 */
                cVar21 = Json::Reader::parse((Reader *)&local_220,(string *)&local_110,aVStack_368,
                                             true);
                if (local_110 != auStack_100) {
                  operator_delete(local_110);
                }
                if (cVar21 == '\0') {
LAB_0019fbf4:
                  local_4b0 = false;
                }
                else {
                    /* try { // try from 0019fbe4 to 0019fc27 has its CatchHandler @ 001a07f8 */
                  pVVar29 = (Value *)Json::Value::operator[](aVStack_368,"local_port");
                  cVar21 = Json::Value::isUInt(pVVar29);
                  if (cVar21 == '\0') goto LAB_0019fbf4;
                    /* try { // try from 001a05a0 to 001a05e3 has its CatchHandler @ 001a07f8 */
                  pVVar29 = (Value *)Json::Value::operator[](aVStack_368,"remote_port");
                  cVar21 = Json::Value::isUInt(pVVar29);
                  if (cVar21 == '\0') goto LAB_0019fbf4;
                  pVVar29 = (Value *)Json::Value::operator[](aVStack_368,"local_port");
                  uVar22 = Json::Value::asUInt(pVVar29);
                  pVVar29 = (Value *)Json::Value::operator[](aVStack_368,"remote_port");
                  uVar23 = Json::Value::asUInt(pVVar29);
                  iVar25 = iMuxForward(uVar22,uVar23);
                  local_4b0 = iVar25 == 0;
                }
                Json::Value::clear(aVStack_368);
                pVVar29 = (Value *)Json::Value::operator[](aVStack_368,"status");
                Json::Value::Value((Value *)&local_110,local_4b0);
                    /* try { // try from 0019fc30 to 0019fc33 has its CatchHandler @ 001a06dc */
                Json::Value::operator=(pVVar29,(string *)&local_110);
                Json::Value::~Value((Value *)&local_110);
                    /* try { // try from 0019fc48 to 0019fc5b has its CatchHandler @ 001a07f8 */
                pVVar29 = (Value *)Json::Value::operator[](aVStack_368,"msg");
                Json::Value::Value((Value *)&local_110,(string *)&local_448);
                    /* try { // try from 0019fc64 to 0019fc67 has its CatchHandler @ 001a06cc */
                Json::Value::operator=(pVVar29,(string *)&local_110);
                Json::Value::~Value((Value *)&local_110);
                    /* try { // try from 0019fc7c to 0019fc7f has its CatchHandler @ 001a07f8 */
                Json::Value::toStyledString_abi_cxx11_(aVStack_368);
                    /* try { // try from 0019fc90 to 0019fc93 has its CatchHandler @ 001a0684 */
                local_4b4 = FUN_0019d890(uVar7,0x5502,local_428,local_420);
                if (local_428 != auStack_418) {
                  operator_delete(local_428);
                }
                if (local_448 != local_438) {
                  operator_delete(local_448);
                }
                Json::Value::~Value(aVStack_368);
                if (local_138 != auStack_128) {
                  operator_delete(local_138);
                }
                lVar8 = local_1c0;
                lVar9 = local_1b0;
                plVar36 = local_1a8;
                lVar10 = local_1a0;
                lVar11 = local_198;
                plVar12 = local_188;
                plVar13 = local_1a8;
                plVar15 = local_188;
                lVar26 = local_198;
                lVar16 = local_1a0;
                plVar17 = local_1a8;
                lVar18 = local_1b0;
                lVar19 = local_1c0;
                if (local_180 != auStack_170) {
                  operator_delete(local_180);
                  lVar8 = local_1c0;
                  lVar9 = local_1b0;
                  plVar36 = local_1a8;
                  lVar10 = local_1a0;
                  lVar11 = local_198;
                  plVar12 = local_188;
                  plVar13 = local_1a8;
                  plVar15 = local_188;
                  lVar26 = local_198;
                  lVar16 = local_1a0;
                  plVar17 = local_1a8;
                  lVar18 = local_1b0;
                  lVar19 = local_1c0;
                }
                while( true ) {
                  local_1c0 = lVar19;
                  local_1b0 = lVar18;
                  local_1a8 = plVar17;
                  local_1a0 = lVar16;
                  local_198 = lVar26;
                  local_188 = plVar15;
                  plVar15 = local_188;
                  lVar26 = local_198;
                  lVar16 = local_1a0;
                  plVar17 = local_1a8;
                  lVar18 = local_1b0;
                  lVar19 = local_1c0;
                  plVar13 = plVar13 + 1;
                  local_1b0 = lVar9;
                  local_1a0 = lVar10;
                  local_198 = lVar11;
                  if (local_188 <= plVar13) break;
                  lVar35 = *plVar13;
                  lVar1 = lVar35 + 0x200;
                  local_1c0 = lVar8;
                  local_1a8 = plVar36;
                  local_188 = plVar12;
                  do {
                    if (*(void **)(lVar35 + 0x18) != (void *)(lVar35 + 0x28)) {
                      operator_delete(*(void **)(lVar35 + 0x18));
                    }
                    lVar35 = lVar35 + 0x40;
                    lVar8 = local_1c0;
                    lVar9 = local_1b0;
                    plVar36 = local_1a8;
                    lVar10 = local_1a0;
                    lVar11 = local_198;
                    plVar12 = local_188;
                  } while (lVar1 != lVar35);
                }
                bVar20 = local_1a8 == local_188;
                lVar9 = local_1c0;
                local_1a8 = plVar36;
                local_188 = plVar12;
                local_1c0 = lVar8;
                if (bVar20) {
                  for (; lVar9 != lVar16; lVar9 = lVar9 + 0x40) {
                    if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
                      operator_delete(*(void **)(lVar9 + 0x18));
                    }
                  }
                }
                else {
                  for (; local_1c0 = lVar8, lVar9 != lVar18; lVar9 = lVar9 + 0x40) {
                    if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
                      operator_delete(*(void **)(lVar9 + 0x18));
                    }
                    lVar8 = local_1c0;
                  }
                  for (; lVar16 != lVar26; lVar26 = lVar26 + 0x40) {
                    if (*(void **)(lVar26 + 0x18) != (void *)(lVar26 + 0x28)) {
                      operator_delete(*(void **)(lVar26 + 0x18));
                    }
                  }
                }
                if (local_1d0 != (void *)0x0) {
                  plVar13 = local_188 + 1;
                  for (plVar36 = local_1a8; plVar36 < plVar13; plVar36 = plVar36 + 1) {
                    operator_delete((void *)*plVar36);
                  }
                  operator_delete(local_1d0);
                }
                if (local_220 != (undefined1 *)0x0) {
                  puVar2 = (undefined8 *)(local_1d8 + 8);
                  pcVar28 = local_220;
                  puVar37 = local_1f8;
                  if (local_1f8 < puVar2) {
                    do {
                      puVar38 = puVar37 + 1;
                      operator_delete((void *)*puVar37);
                      puVar37 = puVar38;
                    } while (puVar38 < puVar2);
                    pcVar28 = local_220;
                  }
                  goto LAB_0019fe7c;
                }
              }
              else {
                if (local_478[0] == 0x5201) {
                    /* WARNING: Subroutine does not return */
                  exit(-1);
                }
LAB_0019fa90:
                local_4b4 = FUN_0019d890(uVar7,0x5301,"the command is not supported\n",0x1d);
              }
              goto LAB_0019faac;
            }
            if (local_478[0] == 0x5801) {
              local_3a8 = local_398;
              uStack_3a0 = 0;
              local_398[0] = 0;
                    /* try { // try from 0019ffa8 to 0019ffbb has its CatchHandler @ 001a07d8 */
              queryForwardList((string *)&local_3a8);
              Json::Value::Value((Value *)local_2c8,0);
                    /* try { // try from 0019ffcc to 0019ffe3 has its CatchHandler @ 001a0730 */
              pVVar29 = (Value *)Json::Value::operator[]((Value *)local_2c8,"status");
              Json::Value::Value((Value *)&local_110,true);
                    /* try { // try from 0019ffec to 0019ffef has its CatchHandler @ 001a072c */
              Json::Value::operator=(pVVar29,(Value *)&local_110);
              Json::Value::~Value((Value *)&local_110);
                    /* try { // try from 001a0004 to 001a0017 has its CatchHandler @ 001a0730 */
              pVVar29 = (Value *)Json::Value::operator[]((Value *)local_2c8,"msg");
              Json::Value::Value((Value *)&local_110,(string *)&local_3a8);
                    /* try { // try from 001a0020 to 001a0023 has its CatchHandler @ 001a071c */
              Json::Value::operator=(pVVar29,(Value *)&local_110);
              Json::Value::~Value((Value *)&local_110);
                    /* try { // try from 001a0038 to 001a003b has its CatchHandler @ 001a0730 */
              Json::Value::toStyledString_abi_cxx11_((Value *)local_2c8);
                    /* try { // try from 001a004c to 001a004f has its CatchHandler @ 001a06e0 */
              local_4b4 = FUN_0019d890(uVar7,0x5802,local_388,local_380);
              if (local_388 != auStack_378) {
                operator_delete(local_388);
              }
              Json::Value::~Value((Value *)local_2c8);
              if (local_3a8 != local_398) {
                operator_delete(local_3a8);
              }
              goto LAB_0019faac;
            }
            if (local_478[0] != 0x5901) {
              if (local_478[0] != 0x5701) goto LAB_0019fa90;
              local_3e8 = local_3d8;
              uStack_3e0 = 0;
              local_3d8[0] = 0;
                    /* try { // try from 001a00a4 to 001a00b7 has its CatchHandler @ 001a0638 */
              queryDevices((string *)&local_3e8);
              Json::Value::Value((Value *)local_2f0,0);
                    /* try { // try from 001a00c8 to 001a00df has its CatchHandler @ 001a067c */
              pVVar29 = (Value *)Json::Value::operator[]((Value *)local_2f0,"result");
              Json::Value::Value((Value *)&local_110,(string *)&local_3e8);
                    /* try { // try from 001a00e8 to 001a00eb has its CatchHandler @ 001a0664 */
              Json::Value::operator=(pVVar29,(Value *)&local_110);
              Json::Value::~Value((Value *)&local_110);
                    /* try { // try from 001a0100 to 001a0103 has its CatchHandler @ 001a067c */
              Json::Value::toStyledString_abi_cxx11_((Value *)local_2f0);
                    /* try { // try from 001a0114 to 001a0117 has its CatchHandler @ 001a0738 */
              local_4b4 = FUN_0019d890(uVar7,0x5702,local_3c8,local_3c0);
              if (local_3c8 != auStack_3b8) {
                operator_delete(local_3c8);
              }
              Json::Value::~Value((Value *)local_2f0);
              if (local_3e8 != local_3d8) {
                operator_delete(local_3e8);
              }
              goto LAB_0019faac;
            }
            gMuxdLoop = '\0';
          }
          puVar32 = puVar32 + 1;
          free(local_458);
          puVar31 = DAT_0035d4c8;
        }
        else {
LAB_0019facc:
          puVar30 = DAT_0035d4c8;
          puVar31 = puVar32 + 1;
          bVar20 = puVar31 != DAT_0035d4c8;
          (&DAT_0035d440)[iVar5] = (&DAT_0035d440)[iVar5] & (uVar27 ^ 0xffffffffffffffff);
          if ((bVar20) && (puVar30 != puVar31)) {
            memmove(puVar32,puVar31,(long)puVar30 - (long)puVar31);
            puVar30 = DAT_0035d4c8;
          }
          DAT_0035d4c8 = puVar30 + -1;
          close(uVar7);
          free(local_458);
          puVar31 = DAT_0035d4c8;
        }
      }
    }
  } while( true );
}

