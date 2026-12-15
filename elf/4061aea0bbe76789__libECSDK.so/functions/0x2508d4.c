// 功能：功能未能确认；可见对 MD5、sprintf 的调用。
// rea decompile_all
// name: FUN_002508d4
// address: 0x2508d4
// body: available
// range: 0x2508d4-0x2508d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002508d4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  uchar *__s;
  uchar *__s_00;
  undefined8 *__dest;
  undefined8 uVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  uchar *out;
  uchar *in;
  uint uStack_14c;
  byte abStack_148 [16];
  byte *pbStack_138;
  long lStack_130;
  byte abStack_128 [16];
  undefined8 *puStack_118;
  size_t sStack_110;
  undefined8 auStack_108 [2];
  AES_KEY AStack_f8;
  
  pbStack_138 = abStack_128;
  uStack_14c = 0;
  abStack_148[0] = 0;
  abStack_148[1] = 0;
  abStack_148[2] = 0;
  abStack_148[3] = 0;
  abStack_148[4] = 0;
  abStack_148[5] = 0;
  abStack_148[6] = 0;
  abStack_148[7] = 0;
  abStack_148[8] = 0;
  abStack_148[9] = 0;
  abStack_148[10] = 0;
  abStack_148[0xb] = 0;
  abStack_148[0xc] = 0;
  abStack_148[0xd] = 0;
  abStack_148[0xe] = 0;
  abStack_148[0xf] = 0;
  lStack_130 = 0;
  abStack_128[0] = 0;
  memset(&AStack_f8,0,0xf4);
  MD5((uchar *)*param_1,param_1[1],abStack_148);
  lVar6 = 0;
  do {
    puStack_118 = (undefined8 *)((ulong)puStack_118 & 0xffffffffff000000);
    sprintf((char *)&puStack_118,"%02x",(ulong)abStack_148[lVar6]);
    sVar4 = strlen((char *)&puStack_118);
    if (0x7fffffffffffffffU - lStack_130 < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&pbStack_138,(char *)&puStack_118,sVar4);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  pbVar1 = pbStack_138 + lStack_130;
  if (pbVar1 != pbStack_138) {
    pbVar7 = pbStack_138;
    do {
      iVar3 = toupper((uint)*pbVar7);
      pbVar8 = pbVar7 + 1;
      *pbVar7 = (byte)iVar3;
      pbVar7 = pbVar8;
    } while (pbVar1 != pbVar8);
  }
  iVar3 = AES_set_decrypt_key(pbStack_138,0x100,&AStack_f8);
  if (iVar3 < 0) {
    ecLog(1,4,"ERROR","[LicenseManager]aesDecryptBase64String:set key failed");
    uVar5 = 0xffffffff;
    goto LAB_00250b28;
  }
  __s = operator_new__(param_2[1]);
  sVar4 = param_2[1];
  memset(__s,0,sVar4);
  CarbitECSDK::LicenseManager::base64Decode((void *)*param_2,(int)sVar4,__s,(int *)&uStack_14c);
  __s_00 = operator_new__((long)(int)uStack_14c);
  uVar2 = uStack_14c;
  sVar4 = (size_t)(int)uStack_14c;
  memset(__s_00,0,sVar4);
  if ((uVar2 & 0xf) == 0) {
    if (0xf < (int)uVar2) {
      iVar3 = 0;
      out = __s_00;
      in = __s;
      do {
        AES_decrypt(in,out,&AStack_f8);
        iVar3 = iVar3 + 1;
        in = in + 0x10;
        out = out + 0x10;
        uVar2 = uStack_14c + 0xf;
        if (-1 < (int)uStack_14c) {
          uVar2 = uStack_14c;
        }
      } while (iVar3 < (int)uVar2 >> 4);
      sVar4 = (size_t)(int)uStack_14c;
    }
    puStack_118 = auStack_108;
    FUN_0024f5c8(&puStack_118,__s_00,__s_00 + sVar4);
    __dest = (undefined8 *)*param_3;
    if (puStack_118 == auStack_108) {
      if (sStack_110 != 0) {
        if (sStack_110 == 1) {
          *(undefined1 *)__dest = (undefined1)auStack_108[0];
          __dest = (undefined8 *)*param_3;
        }
        else {
          memcpy(__dest,puStack_118,sStack_110);
          __dest = (undefined8 *)*param_3;
        }
      }
      param_3[1] = sStack_110;
      *(undefined1 *)((long)__dest + sStack_110) = 0;
    }
    else {
      if (__dest == param_3 + 2) {
        *param_3 = puStack_118;
        param_3[1] = sStack_110;
        param_3[2] = auStack_108[0];
      }
      else {
        uVar5 = param_3[2];
        *param_3 = puStack_118;
        param_3[1] = sStack_110;
        param_3[2] = auStack_108[0];
        if (__dest != (undefined8 *)0x0) {
          puStack_118 = __dest;
          auStack_108[0] = uVar5;
          goto LAB_00250ad4;
        }
      }
      puStack_118 = auStack_108;
    }
LAB_00250ad4:
    sStack_110 = 0;
    *(undefined1 *)puStack_118 = 0;
    if (puStack_118 != auStack_108) {
      operator_delete(puStack_118);
    }
    uVar5 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[LicenseManager]aesDecryptBase64String: error data");
    uVar5 = 0xffffffff;
  }
  operator_delete__(__s_00);
  operator_delete__(__s);
LAB_00250b28:
  if (pbStack_138 != abStack_128) {
    operator_delete(pbStack_138);
  }
  return uVar5;
}

