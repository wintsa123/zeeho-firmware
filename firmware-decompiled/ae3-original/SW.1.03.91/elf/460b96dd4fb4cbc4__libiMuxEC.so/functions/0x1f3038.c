// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: tls1_export_keying_material
// address: 0x1f3038
// body: available
// range: 0x1f3038-0x1f337f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
tls1_export_keying_material
          (long param_1,undefined8 param_2,size_t param_3,void *param_4,size_t param_5,void *param_6
          ,size_t param_7,int param_8)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong len;
  undefined4 uVar4;
  void *ptr;
  long *__dest;
  undefined8 uVar5;
  long lVar6;
  
  ptr = CRYPTO_malloc((int)param_3,"t1_enc.c",0x4c3);
  if (ptr == (void *)0x0) {
    uVar4 = 0;
    ERR_put_error(0x14,0x13a,0x41,"t1_enc.c",0x50d);
  }
  else {
    uVar1 = param_5 + 0x40;
    len = param_7 + 2 + uVar1;
    if (param_8 == 0) {
      len = uVar1;
    }
    __dest = CRYPTO_malloc((int)len,"t1_enc.c",0x4d1);
    if (__dest == (long *)0x0) {
      ERR_put_error(0x14,0x13a,0x41,"t1_enc.c",0x50d);
      CRYPTO_free(ptr);
      uVar4 = 0;
    }
    else {
      memcpy(__dest,param_4,param_5);
      lVar6 = *(long *)(param_1 + 0x80);
      puVar2 = (undefined8 *)((long)__dest + param_5);
      puVar3 = (undefined8 *)((long)__dest + param_5 + 0x20);
      uVar5 = *(undefined8 *)(lVar6 + 0xcc);
      *puVar2 = *(undefined8 *)(lVar6 + 0xc4);
      puVar2[1] = uVar5;
      uVar5 = *(undefined8 *)(lVar6 + 0xdc);
      puVar2[2] = *(undefined8 *)(lVar6 + 0xd4);
      puVar2[3] = uVar5;
      lVar6 = *(long *)(param_1 + 0x80);
      uVar5 = *(undefined8 *)(lVar6 + 0xac);
      *puVar3 = *(undefined8 *)(lVar6 + 0xa4);
      puVar3[1] = uVar5;
      uVar5 = *(undefined8 *)(lVar6 + 0xbc);
      puVar3[2] = *(undefined8 *)(lVar6 + 0xb4);
      puVar3[3] = uVar5;
      if (param_8 != 0) {
        *(char *)((long)__dest + uVar1) = (char)(param_7 >> 8);
        *(char *)((long)puVar2 + 0x41) = (char)param_7;
        if (param_7 != 0 || param_6 != (void *)0x0) {
          memcpy((void *)((long)__dest + param_5 + 0x42),param_6,param_7);
        }
      }
      if ((((((*__dest == 0x6620746e65696c63) && ((int)__dest[1] == 0x73696e69)) &&
            (*(short *)((long)__dest + 0xc) == 0x6568)) && (*(char *)((long)__dest + 0xe) == 'd'))
          || (((*__dest == 0x6620726576726573 && ((int)__dest[1] == 0x73696e69)) &&
              ((*(short *)((long)__dest + 0xc) == 0x6568 && (*(char *)((long)__dest + 0xe) == 'd')))
              ))) ||
         ((((*__dest == 0x732072657473616d && ((int)__dest[1] == 0x65726365)) &&
           (*(char *)((long)__dest + 0xc) == 't')) ||
          (((*__dest == 0x617078652079656b && ((int)__dest[1] == 0x6f69736e)) &&
           (*(char *)((long)__dest + 0xc) == 'n')))))) {
        uVar4 = 0;
        ERR_put_error(0x14,0x13a,0x16f,"t1_enc.c",0x509);
      }
      else {
        uVar5 = ssl_get_algorithm2(param_1);
        uVar4 = FUN_001f1358(uVar5,__dest,len & 0xffffffff,0,0,0,0,0,0,
                             *(long *)(param_1 + 0x130) + 0x14,
                             *(undefined4 *)(*(long *)(param_1 + 0x130) + 0x10),param_2,ptr,
                             (int)param_3);
        OPENSSL_cleanse(__dest,len);
        OPENSSL_cleanse(ptr,param_3);
      }
      CRYPTO_free(ptr);
      CRYPTO_free(__dest);
    }
  }
  return uVar4;
}

