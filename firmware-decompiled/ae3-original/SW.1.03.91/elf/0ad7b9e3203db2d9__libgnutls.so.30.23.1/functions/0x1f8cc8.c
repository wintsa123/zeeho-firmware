// 功能：功能未能确认；可见对 __gmpz_init、__gmpz_set_ui 的调用。
// rea decompile_all
// name: FUN_001f8cc8
// address: 0x1f8cc8
// body: available
// range: 0x1f8cc8-0x1f92f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001f8cc8(undefined8 param_1,uint *param_2,void *param_3,int param_4,undefined4 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *__ptr;
  undefined4 uVar6;
  uint local_27c;
  undefined4 local_254;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [216];
  undefined1 auStack_108 [264];
  
  local_254 = 0x101;
  __gmpz_init(auStack_200);
  __gmpz_init();
  __gmpz_init(auStack_250);
  __gmpz_init(auStack_240);
  __gmpz_init(auStack_230);
  __gmpz_init(auStack_220);
  __gmpz_init(auStack_210);
  iVar2 = FUN_001f97e4(auStack_200,&local_254,auStack_108,0,(param_4 + 1U >> 1) + 1,param_5,param_6,
                       param_8,param_9);
  if (iVar2 == 0) {
LAB_001f92e8:
    __ptr = (void *)0x0;
  }
  else {
    uVar5 = (param_4 + 0x17fU) / 0x180;
    __gmpz_set_ui(auStack_250,0);
    if (uVar5 == 0) {
      __ptr = (void *)0x0;
      uVar1 = 0;
    }
    else {
      uVar1 = uVar5 * 0x30;
      __ptr = malloc((ulong)uVar1);
      if (__ptr == (void *)0x0) goto LAB_001f92e8;
      nettle_mpz_set_str_256_u(auStack_230,local_254,auStack_108);
      local_27c = uVar1 - 0x30;
      do {
        uVar3 = FUN_001f97bc(auStack_230,local_254);
        if (0x101 < uVar3) goto LAB_001f92ec;
        nettle_mpz_get_str_256(uVar3,auStack_108,auStack_230);
        nettle_sha384_init(auStack_1e0);
        nettle_sha512_update(auStack_1e0,uVar3,auStack_108);
        nettle_sha384_digest(auStack_1e0,0x30,(long)__ptr + (ulong)local_27c);
        __gmpz_add_ui(auStack_230,auStack_230,1);
        local_27c = local_27c - 0x30;
      } while (local_27c != 0xffffffd0);
      nettle_mpz_set_str_256_u(auStack_250,(ulong)uVar1,__ptr);
    }
    __gmpz_set_ui(auStack_220,1);
    __gmpz_mul_2exp(auStack_220,auStack_220,param_4 * 2 + -1);
    __gmpz_sqrt(auStack_1f0,auStack_220);
    __gmpz_set_ui(auStack_210,1);
    __gmpz_mul_2exp(auStack_210,auStack_210,param_4);
    __gmpz_sub(auStack_210,auStack_210,auStack_1f0);
    __gmpz_mod(auStack_250,auStack_250,auStack_210);
    __gmpz_add(auStack_250,auStack_250,auStack_1f0);
    __gmpz_mul_2exp(auStack_220,auStack_200,1);
    __gmpz_set(auStack_210,auStack_220);
    __gmpz_add(auStack_220,auStack_220,auStack_250);
    __gmpz_cdiv_q(auStack_240,auStack_220,auStack_210);
    uVar3 = 0;
    while( true ) {
      __gmpz_sub_ui(param_1,auStack_240,1);
      __gmpz_mul(param_1,param_1,auStack_200);
      __gmpz_mul_2exp(param_1,param_1,1);
      __gmpz_add_ui(param_1,param_1,1);
      __gmpz_set_ui(auStack_210,1);
      __gmpz_mul_2exp(auStack_210,auStack_210,param_4);
      iVar2 = __gmpz_cmp(param_1,auStack_210);
      if (0 < iVar2) {
        __gmpz_set(auStack_220,auStack_200);
        __gmpz_mul_2exp(auStack_220,auStack_220,1);
        __gmpz_add(auStack_220,auStack_220,auStack_1f0);
        __gmpz_mul_2exp(auStack_210,auStack_200,1);
        __gmpz_cdiv_q(auStack_240,auStack_220,auStack_210);
      }
      uVar3 = uVar3 + 1;
      __gmpz_sub_ui(auStack_210,param_1,1);
      __gmpz_gcd(auStack_220,param_7,auStack_210);
      iVar2 = __gmpz_cmp_ui(auStack_220,1);
      if (iVar2 == 0) {
        __gmpz_set_ui(auStack_250,0);
        if (uVar5 != 0) {
          local_27c = uVar5 * 0x30 - 0x30;
          do {
            uVar4 = FUN_001f97bc(auStack_230,local_254);
            uVar6 = 0;
            if (0x101 < uVar4) goto LAB_001f923c;
            nettle_mpz_get_str_256(uVar4,auStack_108,auStack_230);
            nettle_sha384_init(auStack_1e0);
            nettle_sha512_update(auStack_1e0,uVar4,auStack_108);
            nettle_sha384_digest(auStack_1e0,0x30,(long)__ptr + (ulong)local_27c);
            __gmpz_add_ui(auStack_230,auStack_230,1);
            local_27c = local_27c - 0x30;
          } while (local_27c != 0xffffffd0);
          nettle_mpz_set_str_256_u(auStack_250,uVar1,__ptr);
        }
        __gmpz_sub_ui(auStack_220,param_1,3);
        __gmpz_mod(auStack_250,auStack_250,auStack_220);
        __gmpz_add_ui(auStack_250,auStack_250,2);
        __gmpz_sub_ui(auStack_220,auStack_240,1);
        __gmpz_mul_2exp(auStack_220,auStack_220,1);
        __gmpz_powm(auStack_210,auStack_250,auStack_220,param_1);
        __gmpz_sub_ui(auStack_220,auStack_210,1);
        __gmpz_gcd(auStack_250,auStack_220,param_1);
        iVar2 = __gmpz_cmp_ui(auStack_250,1);
        if (iVar2 == 0) {
          __gmpz_powm(auStack_220,auStack_210,auStack_200,param_1);
          iVar2 = __gmpz_cmp_ui(auStack_220,1);
          if (iVar2 == 0) {
            uVar5 = FUN_001f97bc(auStack_230,local_254);
            uVar6 = 0;
            if (uVar5 < 0x102) {
              nettle_mpz_get_str_256((ulong)uVar5,auStack_108,auStack_230);
              uVar1 = *param_2;
              *param_2 = uVar5;
              if (uVar5 <= uVar1) {
                uVar6 = 1;
                memcpy(param_3,auStack_108,(ulong)uVar5);
              }
            }
            goto LAB_001f923c;
          }
        }
      }
      if ((uint)(param_4 * 5) <= uVar3) break;
      __gmpz_add_ui(auStack_240,auStack_240,1);
    }
  }
LAB_001f92ec:
  uVar6 = 0;
LAB_001f923c:
  free(__ptr);
  __gmpz_clear(auStack_200);
  __gmpz_clear(auStack_1f0);
  __gmpz_clear(auStack_220);
  __gmpz_clear(auStack_210);
  __gmpz_clear(auStack_250);
  __gmpz_clear(auStack_240);
  __gmpz_clear(auStack_230);
  return uVar6;
}

