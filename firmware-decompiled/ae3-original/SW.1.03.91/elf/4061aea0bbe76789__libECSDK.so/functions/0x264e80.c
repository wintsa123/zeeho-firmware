// 功能：功能未能确认；可见对 ECContext::getPubkey_abi_cxx11_、std::__cxx11::string::_M_replace_aux 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::encryptPwdByPubkey
// address: 0x264e80
// body: available
// range: 0x264e80-0x2652bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::encryptPwdByPubkey(std::__cxx11::string const&, std::__cxx11::string&,
   bool) */

undefined8 __thiscall
CarbitECSDK::OTAManager::encryptPwdByPubkey
          (OTAManager *this,string *param_1,string *param_2,bool param_3)

{
  int flen;
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  BIO *pBVar5;
  BIO_METHOD *pBVar6;
  BIO *append;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  uchar *from;
  undefined8 **to;
  int len;
  RSA *local_1090;
  long *local_1088;
  undefined8 *local_1080;
  size_t local_1078;
  undefined8 local_1070 [2];
  undefined1 *local_1060 [2];
  undefined1 auStack_1050 [16];
  char *local_1040;
  ulong uStack_1038;
  char acStack_1030 [16];
  undefined1 *local_1020 [2];
  undefined1 auStack_1010 [16];
  undefined8 *local_1000;
  size_t local_ff8;
  undefined8 local_ff0;
  undefined8 uStack_fe8;
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  plVar3 = (long *)ECContext::getPubkey_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_1080 = local_1070;
  FUN_0025f3f8((string *)&local_1080,*plVar3,*plVar3 + plVar3[1]);
  local_1060[0] = auStack_1050;
                    /* try { // try from 00264f1c to 00264f1f has its CatchHandler @ 002652f4 */
  FUN_0025f3f8((string *)local_1060,"-----BEGIN PUBLIC KEY-----\n","");
  local_1040 = acStack_1030;
                    /* try { // try from 00264f44 to 00264f47 has its CatchHandler @ 002652c0 */
  FUN_0025f3f8(&local_1040,"\n-----END PUBLIC KEY-----\n","");
  if ((param_3) && (puVar7 = local_1080 + 8, puVar7 < (undefined8 *)((long)local_1080 + local_1078))
     ) {
    do {
      uVar9 = (long)puVar7 - (long)local_1080;
                    /* try { // try from 00264f78 to 00264fa7 has its CatchHandler @ 00265334 */
      std::__cxx11::string::_M_replace_aux((string *)&local_1080,uVar9,0,1,'\n');
      puVar7 = (undefined8 *)((long)local_1080 + uVar9 + 0x41);
    } while (puVar7 < (undefined8 *)((long)local_1080 + local_1078));
  }
  std::operator+((string *)local_1060,(string *)&local_1080);
                    /* try { // try from 00264fb0 to 00264fb3 has its CatchHandler @ 002652fc */
  puVar4 = (undefined8 *)
           std::__cxx11::string::_M_append((string *)local_1020,local_1040,uStack_1038);
  uVar10 = local_1070[0];
  puVar7 = local_1080;
  local_1000 = &local_ff0;
  if ((undefined8 *)*puVar4 == puVar4 + 2) {
    local_ff0 = puVar4[2];
    uStack_fe8 = puVar4[3];
  }
  else {
    local_ff0 = puVar4[2];
    local_1000 = (undefined8 *)*puVar4;
  }
  local_1078 = puVar4[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  if (local_1000 == &local_ff0) {
    if (local_1078 != 0) {
      local_ff8 = local_1078;
      if (local_1078 == 1) {
        *(undefined1 *)local_1080 = (undefined1)local_ff0;
        local_1078 = local_ff8;
      }
      else {
        memcpy(local_1080,local_1000,local_1078);
        local_1078 = local_ff8;
      }
    }
    *(undefined1 *)((long)local_1080 + local_1078) = 0;
  }
  else {
    if (local_1080 != local_1070) {
      local_1080 = local_1000;
      local_1070[0] = local_ff0;
      if (puVar7 != (undefined8 *)0x0) {
        local_1000 = puVar7;
        local_ff0 = uVar10;
        goto LAB_00265028;
      }
    }
    local_1070[0] = local_ff0;
    local_1080 = local_1000;
    local_1000 = &local_ff0;
  }
LAB_00265028:
  local_ff8 = 0;
  *(undefined1 *)local_1000 = 0;
  if (local_1000 != &local_ff0) {
    operator_delete(local_1000);
  }
  if (local_1020[0] != auStack_1010) {
    operator_delete(local_1020[0]);
  }
                    /* try { // try from 00265060 to 0026526b has its CatchHandler @ 00265334 */
  pBVar5 = BIO_new_mem_buf(local_1080,(int)local_1078);
  local_1090 = (RSA *)0x0;
  local_1088 = (long *)0x0;
  if (pBVar5 != (BIO *)0x0) {
    local_1090 = PEM_read_bio_RSA_PUBKEY(pBVar5,&local_1090,(undefined1 *)0x0,(void *)0x0);
    BIO_free_all(pBVar5);
    if (local_1090 != (RSA *)0x0) {
      iVar1 = RSA_size(local_1090);
      memset(&local_1000,0,0x1000);
      from = *(uchar **)param_1;
      uVar9 = *(ulong *)(param_1 + 8) & 0xffffffff;
      if ((int)*(ulong *)(param_1 + 8) < 1) {
        len = 0;
      }
      else {
        len = 0;
        to = &local_1000;
        do {
          iVar8 = (int)uVar9;
          flen = iVar1;
          if (iVar8 < iVar1) {
            flen = iVar8;
          }
          iVar2 = RSA_public_encrypt(flen,from,(uchar *)to,local_1090,1);
          if (iVar2 < 0) {
            RSA_free(local_1090);
            goto LAB_00265110;
          }
          uVar9 = (ulong)(uint)(iVar8 - flen);
          to = (undefined8 **)((long)to + (long)iVar2);
          from = from + flen;
          len = len + iVar2;
        } while (0 < iVar8 - flen);
      }
      pBVar6 = BIO_f_base64();
      pBVar5 = BIO_new(pBVar6);
      BIO_set_flags(pBVar5,0x100);
      pBVar6 = BIO_s_mem();
      append = BIO_new(pBVar6);
      pBVar5 = BIO_push(pBVar5,append);
      BIO_write(pBVar5,&local_1000,len);
      BIO_ctrl(pBVar5,0xb,0,(void *)0x0);
      BIO_ctrl(pBVar5,0x73,0,&local_1088);
      local_1020[0] = auStack_1010;
      FUN_0025f3f8((string *)local_1020,local_1088[1],local_1088[1] + *local_1088);
      std::__cxx11::string::operator=(param_2,(string *)local_1020);
      if (local_1020[0] != auStack_1010) {
        operator_delete(local_1020[0]);
      }
      BIO_free_all(pBVar5);
      RSA_free(local_1090);
      ecLog(1,1,"DEBUG",
            "[OTAManager]encryptPwdByPubkey: succeed in encrypt pwd, length from %d to %d",
            *(undefined8 *)(param_1 + 8),len);
      uVar10 = 0;
      goto LAB_00265114;
    }
  }
LAB_00265110:
  uVar10 = 0xfffffffd;
LAB_00265114:
  if (local_1040 != acStack_1030) {
    operator_delete(local_1040);
  }
  if (local_1060[0] != auStack_1050) {
    operator_delete(local_1060[0]);
  }
  if (local_1080 != local_1070) {
    operator_delete(local_1080);
  }
  return uVar10;
}

