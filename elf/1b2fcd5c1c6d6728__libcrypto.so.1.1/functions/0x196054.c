// 功能：功能未能确认；可见对 ERR_put_error、ERR_add_error_data 的调用。
// rea decompile_all
// name: FUN_00196054
// address: 0x196054
// body: available
// range: 0x196054-0x1963e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00196054(BIO *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  int line;
  ulong uVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 0xc);
  uVar9 = 0xffffffff;
  do {
    uVar2 = *param_2;
    switch(uVar2) {
    case 1:
      if ((*(long *)(param_2 + 2) == 0) && (*(long *)(param_2 + 4) == 0)) {
        ERR_put_error(0x20,0x73,0x90,"crypto/bio/bss_conn.c",0x57);
        ERR_add_error_data(4,"hostname=",*(undefined8 *)(param_2 + 2)," service=",
                           *(undefined8 *)(param_2 + 4));
        goto switchD_001960a8_default;
      }
      uVar2 = 2;
      goto LAB_0019612c;
    case 2:
      iVar5 = param_2[1];
      if (iVar5 == 6) {
        uVar2 = 10;
      }
      else if (iVar5 == 0x100) {
        uVar2 = 0;
      }
      else if (iVar5 != 4) {
        line = 0x78;
        iVar5 = 0x92;
        goto LAB_00196160;
      }
      iVar5 = BIO_lookup(*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4),0,uVar2,1,
                         param_2 + 8);
      if (iVar5 == 0) goto switchD_001960a8_default;
      if (*(long *)(param_2 + 8) == 0) {
        line = 0x81;
        iVar5 = 0x8e;
        goto LAB_00196160;
      }
      *param_2 = 3;
      *(long *)(param_2 + 10) = *(long *)(param_2 + 8);
      break;
    case 3:
      uVar2 = BIO_ADDRINFO_family(*(undefined8 *)(param_2 + 10));
      uVar3 = BIO_ADDRINFO_socktype(*(undefined8 *)(param_2 + 10));
      uVar4 = BIO_ADDRINFO_protocol(*(undefined8 *)(param_2 + 10));
      uVar1 = BIO_socket(uVar2,uVar3,uVar4,0);
      uVar9 = (ulong)uVar1;
      if (uVar1 == 0xffffffff) {
        piVar8 = __errno_location();
        ERR_put_error(2,4,*piVar8,"crypto/bio/bss_conn.c",0x8d);
        ERR_add_error_data(4,"hostname=",*(undefined8 *)(param_2 + 2)," service=",
                           *(undefined8 *)(param_2 + 4));
        line = 0x91;
        iVar5 = 0x76;
LAB_00196160:
        ERR_put_error(0x20,0x73,iVar5,"crypto/bio/bss_conn.c",line);
        goto switchD_001960a8_default;
      }
      uVar2 = 4;
      *(uint *)&param_1->ptr = uVar1;
LAB_0019612c:
      *param_2 = uVar2;
      break;
    case 4:
      BIO_clear_flags(param_1,0xf);
      uVar2 = *(undefined4 *)&param_1->ptr;
      uVar6 = BIO_ADDRINFO_address(*(undefined8 *)(param_2 + 10));
      uVar1 = BIO_connect(uVar2,uVar6,param_2[6] | 4);
      *(undefined4 *)&param_1->field_0x2c = 0;
      uVar9 = (ulong)uVar1;
      if (uVar1 == 0) {
        iVar5 = BIO_sock_should_retry(0);
        if (iVar5 == 0) {
          lVar7 = BIO_ADDRINFO_next(*(undefined8 *)(param_2 + 10));
          *(long *)(param_2 + 10) = lVar7;
          uVar9 = 0;
          if (lVar7 == 0) {
            piVar8 = __errno_location();
            ERR_put_error(2,2,*piVar8,"crypto/bio/bss_conn.c",0xad);
            ERR_add_error_data(4,"hostname=",*(undefined8 *)(param_2 + 2)," service=",
                               *(undefined8 *)(param_2 + 4));
            line = 0xb1;
            iVar5 = 0x67;
            goto LAB_00196160;
          }
          BIO_closesocket(*(undefined4 *)&param_1->ptr);
          *param_2 = 3;
          ERR_clear_error();
          break;
        }
        BIO_set_flags(param_1,0xc);
        *param_2 = 6;
        *(undefined4 *)&param_1->field_0x2c = 2;
        ERR_clear_error();
        goto LAB_001962f0;
      }
LAB_001963e0:
      *param_2 = 5;
      break;
    case 5:
      uVar9 = 1;
    default:
switchD_001960a8_default:
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return uVar9;
      }
                    /* WARNING: Could not recover jumptable at 0x001960d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (*UNRECOVERED_JUMPTABLE)(param_1,*param_2,uVar9);
      return uVar9;
    case 6:
      iVar5 = BIO_sock_error(*(int *)&param_1->ptr);
      if (iVar5 == 0) goto LAB_001963e0;
      BIO_clear_flags(param_1,0xf);
      ERR_put_error(2,2,iVar5,"crypto/bio/bss_conn.c",0xbd);
      ERR_add_error_data(4,"hostname=",*(undefined8 *)(param_2 + 2)," service=",
                         *(undefined8 *)(param_2 + 4));
      ERR_put_error(0x20,0x73,0x6e,"crypto/bio/bss_conn.c",0xc1);
LAB_001962f0:
      uVar9 = 0;
      goto switchD_001960a8_default;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,*param_2,uVar9);
      uVar9 = (ulong)uVar1;
      if (uVar1 == 0) {
        return 0;
      }
    }
  } while( true );
}

