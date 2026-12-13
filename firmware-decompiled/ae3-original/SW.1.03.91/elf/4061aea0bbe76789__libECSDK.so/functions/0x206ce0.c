// 功能：CtrlService：发送 ConfigExtend。
// rea decompile_all
// name: CarbitECSDK::CtrlService::sendConfigExtend
// address: 0x206ce0
// body: available
// range: 0x206ce0-0x207a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::CtrlService::sendConfigExtend(CarbitECSDK::ECMirrorConfig const&) */

undefined8 __thiscall
CarbitECSDK::CtrlService::sendConfigExtend(CtrlService *this,ECMirrorConfig *param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  Value *pVVar14;
  size_t sVar15;
  long *plVar16;
  undefined8 *puVar17;
  string *psVar18;
  string *psVar19;
  long lVar20;
  string *psVar21;
  long lVar22;
  undefined8 local_260;
  short local_248;
  ushort local_246;
  ABuffer aAStack_240 [8];
  ulong *local_238;
  string *local_230;
  string *psStack_228;
  ulong *local_218;
  size_t local_210;
  ulong local_208 [2];
  ulong *local_1f8;
  size_t local_1f0;
  ulong local_1e8 [2];
  Value aVStack_1d8 [40];
  Value aVStack_1b0 [40];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  ulong *local_138;
  size_t local_130;
  ulong local_128 [3];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  Json::Value::Value(aVStack_1d8,0);
                    /* try { // try from 00206d24 to 00206d27 has its CatchHandler @ 00207b7c */
  Json::Value::Value(aVStack_1b0,0);
                    /* try { // try from 00206d38 to 00206d3b has its CatchHandler @ 00207bd4 */
  Json::Value::Value(aVStack_188,0);
                    /* try { // try from 00206d4c to 00206d4f has its CatchHandler @ 00207bcc */
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 00206d58 to 00206d5b has its CatchHandler @ 00207b70 */
  Json::Reader::Reader((Reader *)local_110);
  local_218 = local_208;
  uVar1 = *(undefined4 *)(*(long *)(this + 0x30) + 0x2c);
  *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = 0;
  local_210 = 0;
  local_208[0] = local_208[0] & 0xffffffffffffff00;
  if ((0 < *(short *)(param_1 + 0x22)) && (*(long *)(param_1 + 0x28) != 0)) {
                    /* try { // try from 00206dc0 to 00206dc3 has its CatchHandler @ 00207c58 */
    pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"viewAreaConfig");
                    /* try { // try from 00206dcc to 00206dcf has its CatchHandler @ 00207c5c */
    pVVar14 = (Value *)Json::Value::operator[](pVVar14,"initArea");
                    /* try { // try from 00206de0 to 00206de3 has its CatchHandler @ 00207c60 */
    Json::Value::Value((Value *)&local_138,(uint)*(ushort *)(param_1 + 0x20));
                    /* try { // try from 00206dec to 00206def has its CatchHandler @ 00207b9c */
    Json::Value::operator=(pVVar14,(Value *)&local_138);
    Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00206e04 to 00206e07 has its CatchHandler @ 00207ba0 */
    pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"viewAreaConfig");
                    /* try { // try from 00206e10 to 00206e13 has its CatchHandler @ 00207ba4 */
    pVVar14 = (Value *)Json::Value::operator[](pVVar14,"viewCount");
                    /* try { // try from 00206e20 to 00206e23 has its CatchHandler @ 00207ba8 */
    Json::Value::Value((Value *)&local_138,(int)*(short *)(param_1 + 0x22));
                    /* try { // try from 00206e2c to 00206e2f has its CatchHandler @ 00207bac */
    Json::Value::operator=(pVVar14,(Value *)&local_138);
    Json::Value::~Value((Value *)&local_138);
    if (0 < *(short *)(param_1 + 0x22)) {
      lVar20 = 0;
      iVar12 = 0;
      do {
                    /* try { // try from 00206e64 to 00206e67 has its CatchHandler @ 00207bb0 */
        Json::Value::clear(aVStack_188);
                    /* try { // try from 00206e6c to 00206e6f has its CatchHandler @ 00207bb4 */
        Json::Value::clear(aVStack_160);
                    /* try { // try from 00206e78 to 00206e7b has its CatchHandler @ 00207bb8 */
        pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"index");
                    /* try { // try from 00206e88 to 00206e8b has its CatchHandler @ 00207bbc */
        Json::Value::Value((Value *)&local_138,iVar12);
                    /* try { // try from 00206e94 to 00206e97 has its CatchHandler @ 00207bc0 */
        Json::Value::operator=(pVVar14,(Value *)&local_138);
        Json::Value::~Value((Value *)&local_138);
        lVar22 = *(long *)(param_1 + 0x28) + lVar20;
        if (*(char *)(lVar22 + 2) != '\0') {
          if ((*(int *)(param_1 + 4) <
               (int)((uint)*(ushort *)(lVar22 + 4) + (uint)*(ushort *)(lVar22 + 8))) ||
             (*(int *)(param_1 + 8) <
              (int)((uint)*(ushort *)(lVar22 + 6) + (uint)*(ushort *)(lVar22 + 10)))) {
                    /* try { // try from 002076f8 to 002076fb has its CatchHandler @ 00207ae4 */
            ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: view rect error");
LAB_002076fc:
            if (local_218 == local_208) {
              local_260 = 0xfffffffe;
              goto LAB_00207364;
            }
            psVar21 = (string *)0x0;
            psVar18 = (string *)0x0;
            local_260 = 0xfffffffe;
            goto LAB_00207328;
          }
                    /* try { // try from 00206ee8 to 00206eeb has its CatchHandler @ 00207bc4 */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"originX");
                    /* try { // try from 00206f00 to 00206f03 has its CatchHandler @ 00207c14 */
          Json::Value::Value((Value *)&local_138,
                             (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 4));
                    /* try { // try from 00206f0c to 00206f0f has its CatchHandler @ 00207c18 */
          Json::Value::operator=(pVVar14,(Value *)&local_138);
          Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00206f24 to 00206f27 has its CatchHandler @ 00207c1c */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"originY");
                    /* try { // try from 00206f3c to 00206f3f has its CatchHandler @ 00207c20 */
          Json::Value::Value((Value *)&local_138,
                             (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 6));
                    /* try { // try from 00206f48 to 00206f4b has its CatchHandler @ 00207c24 */
          Json::Value::operator=(pVVar14,(Value *)&local_138);
          Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00206f60 to 00206f63 has its CatchHandler @ 00207c28 */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"width");
                    /* try { // try from 00206f78 to 00206f7b has its CatchHandler @ 00207c2c */
          Json::Value::Value((Value *)&local_138,
                             (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 8));
                    /* try { // try from 00206f84 to 00206f87 has its CatchHandler @ 00207c30 */
          Json::Value::operator=(pVVar14,(Value *)&local_138);
          Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00206f9c to 00206f9f has its CatchHandler @ 00207c44 */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"height");
                    /* try { // try from 00206fb4 to 00206fb7 has its CatchHandler @ 00207c48 */
          Json::Value::Value((Value *)&local_138,
                             (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 10));
                    /* try { // try from 00206fc0 to 00206fc3 has its CatchHandler @ 00207bc8 */
          Json::Value::operator=(pVVar14,(Value *)&local_138);
          Json::Value::~Value((Value *)&local_138);
          lVar22 = *(long *)(param_1 + 0x28) + lVar20;
          if (*(char *)(lVar22 + 0xc) != '\0') {
            if (((uint)*(ushort *)(lVar22 + 8) <
                 (uint)*(ushort *)(lVar22 + 0xe) + (uint)*(ushort *)(lVar22 + 0x12)) ||
               ((uint)*(ushort *)(lVar22 + 10) <
                (uint)*(ushort *)(lVar22 + 0x10) + (uint)*(ushort *)(lVar22 + 0x14))) {
                    /* try { // try from 00207748 to 0020774b has its CatchHandler @ 00207ad4 */
              ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: safeview rect error");
              goto LAB_002076fc;
            }
                    /* try { // try from 00207014 to 00207017 has its CatchHandler @ 00207c34 */
            pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"originX");
                    /* try { // try from 0020702c to 0020702f has its CatchHandler @ 00207c38 */
            Json::Value::Value((Value *)&local_138,
                               (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 0xe));
                    /* try { // try from 00207038 to 0020703b has its CatchHandler @ 00207c3c */
            Json::Value::operator=(pVVar14,(Value *)&local_138);
            Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00207050 to 00207053 has its CatchHandler @ 00207c40 */
            pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"originY");
                    /* try { // try from 00207068 to 0020706b has its CatchHandler @ 00207aec */
            Json::Value::Value((Value *)&local_138,
                               (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 0x10));
                    /* try { // try from 00207074 to 00207077 has its CatchHandler @ 00207af0 */
            Json::Value::operator=(pVVar14,(Value *)&local_138);
            Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00207088 to 0020708b has its CatchHandler @ 00207b08 */
            pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"width");
                    /* try { // try from 002070a0 to 002070a3 has its CatchHandler @ 00207b0c */
            Json::Value::Value((Value *)&local_138,
                               (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 0x12));
                    /* try { // try from 002070ac to 002070af has its CatchHandler @ 00207be4 */
            Json::Value::operator=(pVVar14,(Value *)&local_138);
            Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 002070c4 to 002070c7 has its CatchHandler @ 00207be8 */
            pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"height");
                    /* try { // try from 002070dc to 002070df has its CatchHandler @ 00207bec */
            Json::Value::Value((Value *)&local_138,
                               (uint)*(ushort *)(*(long *)(param_1 + 0x28) + lVar20 + 0x14));
                    /* try { // try from 002070e8 to 002070eb has its CatchHandler @ 00207bf0 */
            Json::Value::operator=(pVVar14,(Value *)&local_138);
            Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00207100 to 00207103 has its CatchHandler @ 00207bf4 */
            pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"safeArea");
                    /* try { // try from 00207110 to 00207113 has its CatchHandler @ 00207bf8 */
            Json::Value::Value((Value *)&local_138,aVStack_160);
                    /* try { // try from 0020711c to 0020711f has its CatchHandler @ 00207bfc */
            Json::Value::operator=(pVVar14,(Value *)&local_138);
            Json::Value::~Value((Value *)&local_138);
          }
                    /* try { // try from 00207134 to 00207137 has its CatchHandler @ 00207c00 */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"viewAreaConfig");
                    /* try { // try from 00207140 to 00207143 has its CatchHandler @ 00207c04 */
          pVVar14 = (Value *)Json::Value::operator[](pVVar14,"viewAreas");
                    /* try { // try from 00207148 to 0020714b has its CatchHandler @ 00207c08 */
          Json::Value::append(pVVar14,aVStack_188);
        }
        iVar12 = iVar12 + 1;
        lVar20 = lVar20 + 0x16;
      } while (iVar12 < *(short *)(param_1 + 0x22));
    }
  }
  if ((0.0 < *(double *)(param_1 + 0x30)) && (0.0 < *(double *)(param_1 + 0x38))) {
    local_1f8 = (ulong *)0x0;
    local_1f0 = 0;
    sprintf((char *)&local_1f8,"%.2f",*(double *)(param_1 + 0x30));
                    /* try { // try from 0020753c to 0020753f has its CatchHandler @ 00207c0c */
    pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"screenPhysicsSize");
                    /* try { // try from 00207548 to 0020754b has its CatchHandler @ 00207c10 */
    pVVar14 = (Value *)Json::Value::operator[](pVVar14,"physWidth");
                    /* try { // try from 0020755c to 0020755f has its CatchHandler @ 00207b8c */
    Json::Value::Value((Value *)&local_138,(char *)&local_1f8);
                    /* try { // try from 00207568 to 0020756b has its CatchHandler @ 00207b90 */
    Json::Value::operator=(pVVar14,(Value *)&local_138);
    Json::Value::~Value((Value *)&local_138);
    local_1f8 = (ulong *)0x0;
    local_1f0 = 0;
    sprintf((char *)&local_1f8,"%.2f",*(double *)(param_1 + 0x38));
                    /* try { // try from 00207590 to 00207593 has its CatchHandler @ 00207b94 */
    pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"screenPhysicsSize");
                    /* try { // try from 0020759c to 0020759f has its CatchHandler @ 00207b98 */
    pVVar14 = (Value *)Json::Value::operator[](pVVar14,"physHeight");
                    /* try { // try from 002075ac to 002075af has its CatchHandler @ 00207b58 */
    Json::Value::Value((Value *)&local_138,(char *)&local_1f8);
                    /* try { // try from 002075b8 to 002075bb has its CatchHandler @ 00207b5c */
    Json::Value::operator=(pVVar14,(Value *)&local_138);
    Json::Value::~Value((Value *)&local_138);
  }
  if (0 < *(int *)(param_1 + 0x40)) {
                    /* try { // try from 00207190 to 00207193 has its CatchHandler @ 00207b78 */
    pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"mirrorFeature");
                    /* try { // try from 002071a4 to 002071a7 has its CatchHandler @ 00207b6c */
    Json::Value::Value((Value *)&local_138,*(int *)(param_1 + 0x40));
                    /* try { // try from 002071b0 to 002071b3 has its CatchHandler @ 00207b68 */
    Json::Value::operator=(pVVar14,(Value *)&local_138);
    Json::Value::~Value((Value *)&local_138);
  }
                    /* try { // try from 002071c8 to 002071cb has its CatchHandler @ 00207b64 */
  pVVar14 = (Value *)Json::Value::operator[](aVStack_1d8,"supportFunction");
                    /* try { // try from 002071dc to 002071df has its CatchHandler @ 00207b60 */
  Json::Value::Value((Value *)&local_138,*(uint *)(param_1 + 0x48));
                    /* try { // try from 002071e8 to 002071eb has its CatchHandler @ 00207be0 */
  Json::Value::operator=(pVVar14,(Value *)&local_138);
  Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00207200 to 00207203 has its CatchHandler @ 00207bdc */
  Json::Value::toStyledString_abi_cxx11_(aVStack_1d8);
  uVar5 = local_208[0];
  puVar4 = local_218;
  if (local_1f8 == local_1e8) {
    sVar15 = local_1f0;
    if (local_1f0 != 0) {
      if (local_1f0 == 1) {
        *(undefined1 *)local_218 = (undefined1)local_1e8[0];
        sVar15 = local_1f0;
      }
      else {
        memcpy(local_218,local_1f8,local_1f0);
        sVar15 = local_1f0;
      }
    }
    *(undefined1 *)((long)local_218 + sVar15) = 0;
    local_210 = sVar15;
  }
  else {
    if (local_218 != local_208) {
      local_218 = local_1f8;
      local_210 = local_1f0;
      local_208[0] = local_1e8[0];
      if (puVar4 != (ulong *)0x0) {
        local_1f8 = puVar4;
        local_1e8[0] = uVar5;
        goto LAB_00207244;
      }
    }
    local_208[0] = local_1e8[0];
    local_210 = local_1f0;
    local_218 = local_1f8;
    local_1f8 = local_1e8;
  }
LAB_00207244:
  local_1f0 = 0;
  *(undefined1 *)local_1f8 = 0;
  if (local_1f8 != local_1e8) {
    operator_delete(local_1f8);
  }
  sVar15 = local_210;
  uVar13 = (int)local_210 + 8;
                    /* try { // try from 00207280 to 00207283 has its CatchHandler @ 00207b88 */
  ecLog(1,2,&DAT_003e7610,"[CtrlService]sendConfigExtend: ReqConfigCapturerExtend = %s",local_218);
                    /* try { // try from 00207298 to 0020729b has its CatchHandler @ 00207c4c */
  ABuffer::ABuffer(aAStack_240,uVar13);
  *local_238 = (ulong)CONCAT22((short)sVar15,0x60);
  memcpy(local_238 + 1,local_218,local_210);
                    /* try { // try from 002072d4 to 002072d7 has its CatchHandler @ 00207c50 */
  uVar11 = (**(code **)(**(long **)(this + 0x30) + 0x38))
                     (*(long **)(this + 0x30),local_238,uVar13,1);
  if (uVar13 == uVar11) {
                    /* try { // try from 002075e4 to 002075e7 has its CatchHandler @ 00207b54 */
    iVar12 = (**(code **)(**(long **)(this + 0x30) + 0x30))(*(long **)(this + 0x30),&local_248,8,1);
    if (iVar12 == 8) {
      if (local_246 != 0) {
                    /* try { // try from 00207768 to 0020776b has its CatchHandler @ 00207ad0 */
        ABuffer::ABuffer((ABuffer *)&local_1f8,(uint)local_246);
                    /* try { // try from 00207788 to 002077eb has its CatchHandler @ 00207b4c */
        uVar13 = (**(code **)(**(long **)(this + 0x30) + 0x30))
                           (*(long **)(this + 0x30),local_1f0,local_246,1);
        if (local_246 == uVar13) {
          local_138 = local_128;
          FUN_00206b98((Value *)&local_138,local_1f0,local_1f0 + local_246);
                    /* try { // try from 002077fc to 002077ff has its CatchHandler @ 00207b10 */
          cVar9 = Json::Reader::parse((Reader *)local_110,(string *)&local_138,aVStack_1b0,true);
          if (local_138 != local_128) {
            operator_delete(local_138);
          }
          if (cVar9 != '\0') {
                    /* try { // try from 00207938 to 002079bb has its CatchHandler @ 00207b4c */
            Json::Value::toStyledString_abi_cxx11_(aVStack_1b0);
            uVar5 = local_208[0];
            puVar4 = local_218;
            if (local_138 == local_128) {
              sVar15 = local_130;
              if (local_130 != 0) {
                if (local_130 == 1) {
                  *(undefined1 *)local_218 = (undefined1)local_128[0];
                  sVar15 = local_130;
                }
                else {
                  memcpy(local_218,local_138,local_130);
                  sVar15 = local_130;
                }
              }
              *(undefined1 *)((long)local_218 + sVar15) = 0;
              local_210 = sVar15;
            }
            else {
              if (local_218 != local_208) {
                local_218 = local_138;
                local_210 = local_130;
                local_208[0] = local_128[0];
                if (puVar4 != (ulong *)0x0) {
                  local_138 = puVar4;
                  local_128[0] = uVar5;
                  goto LAB_00207980;
                }
              }
              local_208[0] = local_128[0];
              local_210 = local_130;
              local_218 = local_138;
              local_138 = local_128;
            }
LAB_00207980:
            local_130 = 0;
            *(undefined1 *)local_138 = 0;
            if (local_138 != local_128) {
              operator_delete(local_138);
            }
            ecLog(1,2,&DAT_003e7610,"[CtrlService]sendConfigExtend: RlyConfig = %s",local_218);
            ABuffer::~ABuffer((ABuffer *)&local_1f8);
            goto LAB_002075f8;
          }
                    /* try { // try from 00207838 to 0020783b has its CatchHandler @ 00207b4c */
          ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: recv rly data is not json format");
        }
        else {
          ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: failed to recv rly msg, length %d");
        }
        ABuffer::~ABuffer((ABuffer *)&local_1f8);
        psVar21 = (string *)0x0;
        psVar18 = (string *)0x0;
        local_260 = 0xfffffffd;
        goto LAB_0020730c;
      }
LAB_002075f8:
      if (local_248 == 0x61) {
        *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = uVar1;
                    /* try { // try from 00207854 to 00207857 has its CatchHandler @ 00207ac0 */
        Json::Value::getMemberNames_abi_cxx11_();
        if (local_230 != psStack_228) {
          psVar18 = local_230;
          do {
                    /* try { // try from 00207898 to 002078f3 has its CatchHandler @ 00207a18 */
            cVar9 = Json::Value::isMember(aVStack_1b0,psVar18);
            if (cVar9 == '\0') {
              ecLog(1,3,&DAT_003e7808,"[CtrlService]sendConfigExtend: rly msg no key[%s]",
                    *(undefined8 *)psVar18);
            }
            psVar18 = psVar18 + 0x20;
          } while (psStack_228 != psVar18);
        }
        local_260 = 0;
        psVar18 = local_230;
        psVar21 = psStack_228;
        if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
          pVVar14 = (Value *)Json::Value::operator[](aVStack_1b0,"supportFunction");
          cVar9 = Json::Value::isUInt(pVVar14);
          local_260 = 0;
          if (cVar9 != '\0') {
            pVVar14 = (Value *)Json::Value::operator[](aVStack_1b0,"supportFunction");
            bVar10 = Json::Value::asUInt(pVVar14);
            local_260 = 0;
            this[0xb8] = (CtrlService)(bVar10 & 1);
          }
        }
        goto LAB_0020730c;
      }
                    /* try { // try from 0020761c to 0020761f has its CatchHandler @ 00207b44 */
      ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: rlyCmdType of REQ_CONFIGCAPTUREREXTEND 0x%X"
           );
      if (local_248 == 0x7f03) {
                    /* try { // try from 00207918 to 0020791b has its CatchHandler @ 00207b48 */
        ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: authroization failed");
        local_260 = 0xfffffffa;
        psVar18 = (string *)0x0;
        psVar21 = (string *)0x0;
        goto LAB_0020730c;
      }
      if (local_248 == 0x7f02) {
                    /* try { // try from 00207650 to 00207653 has its CatchHandler @ 00207b40 */
        ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: cmd no support");
      }
    }
    else {
                    /* try { // try from 002076d8 to 002076db has its CatchHandler @ 00207ae8 */
      ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: failed to recv rly");
    }
  }
  else {
                    /* try { // try from 002072f8 to 002072fb has its CatchHandler @ 00207c54 */
    ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: failed to send ReqConfigCapturerExtend");
  }
  local_260 = 0xfffffffd;
  psVar18 = (string *)0x0;
  psVar21 = (string *)0x0;
LAB_0020730c:
  ABuffer::~ABuffer(aAStack_240);
  if (local_218 != local_208) {
LAB_00207328:
    operator_delete(local_218);
  }
  if (psVar21 != psVar18) {
    psVar19 = psVar18;
    do {
      if (*(string **)psVar19 != psVar19 + 0x10) {
        operator_delete(*(string **)psVar19);
      }
      psVar19 = psVar19 + 0x20;
    } while (psVar19 != psVar21);
  }
  if (psVar18 != (string *)0x0) {
    operator_delete(psVar18);
  }
LAB_00207364:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar2 = local_98;
  plVar3 = local_78;
  plVar16 = local_98;
  plVar6 = local_78;
  plVar7 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar2 = local_98;
    plVar3 = local_78;
    plVar16 = local_98;
    plVar6 = local_78;
    plVar7 = local_98;
  }
  while( true ) {
    local_98 = plVar7;
    local_78 = plVar6;
    plVar6 = local_78;
    plVar7 = local_98;
    plVar16 = plVar16 + 1;
    if (local_78 <= plVar16) break;
    lVar22 = *plVar16;
    lVar20 = lVar22 + 0x200;
    local_98 = plVar2;
    local_78 = plVar3;
    do {
      if (*(void **)(lVar22 + 0x18) != (void *)(lVar22 + 0x28)) {
        operator_delete(*(void **)(lVar22 + 0x18));
      }
      lVar22 = lVar22 + 0x40;
      plVar2 = local_98;
      plVar3 = local_78;
    } while (lVar20 != lVar22);
  }
  bVar8 = local_98 == local_78;
  lVar20 = local_b0;
  local_98 = plVar2;
  local_78 = plVar3;
  if (bVar8) {
    for (; lVar20 != local_90; lVar20 = lVar20 + 0x40) {
      if (*(void **)(lVar20 + 0x18) != (void *)(lVar20 + 0x28)) {
        operator_delete(*(void **)(lVar20 + 0x18));
      }
    }
  }
  else {
    for (; lVar20 != local_a0; lVar20 = lVar20 + 0x40) {
      if (*(void **)(lVar20 + 0x18) != (void *)(lVar20 + 0x28)) {
        operator_delete(*(void **)(lVar20 + 0x18));
      }
    }
    for (lVar20 = lStack_88; local_90 != lVar20; lVar20 = lVar20 + 0x40) {
      if (*(void **)(lVar20 + 0x18) != (void *)(lVar20 + 0x28)) {
        operator_delete(*(void **)(lVar20 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar16 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar16;
      } while (plVar16 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar17 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar17;
      } while (puVar17 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  Json::Value::~Value(aVStack_160);
  Json::Value::~Value(aVStack_188);
  Json::Value::~Value(aVStack_1b0);
  Json::Value::~Value(aVStack_1d8);
  return local_260;
}

