// 功能：功能未能确认；可见对 snprintf、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00425b20
// address: 0x425b20
// body: available
// range: 0x425b20-0x425e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00425b20(undefined8 param_1,int *param_2)

{
  byte bVar1;
  uint param3;
  uint param4;
  char *__s;
  char *pcVar2;
  size_t __maxlen;
  
  __maxlen = 0x1c;
  if (*param_2 == 10) {
    if (0 < param_2[6]) {
      __maxlen = (size_t)(param_2[6] + 0xd);
      __s = (char *)FUN_003d5880(param_1,__maxlen);
      goto joined_r0x00425be4;
    }
    __maxlen = 0x1b;
  }
  __s = (char *)FUN_003d5880(param_1,__maxlen);
joined_r0x00425be4:
  if (__s == (char *)0x0) {
    return (char *)0x0;
  }
  switch(*param_2) {
  case 1:
    if (*(byte *)(param_2 + 5) == 1) {
      snprintf(__s,__maxlen,"float");
    }
    else {
      snprintf(__s,__maxlen,"vec%u",(uint)*(byte *)(param_2 + 5));
    }
    break;
  case 2:
    bVar1 = *(byte *)(param_2 + 5);
    if (bVar1 == 1) {
      if (param_2[7] == 1) {
        snprintf(__s,__maxlen,"uint");
      }
      else {
        snprintf(__s,__maxlen,"int");
      }
    }
    else if (param_2[7] == 1) {
      snprintf(__s,__maxlen,"uvec%u",(uint)bVar1);
    }
    else {
      snprintf(__s,__maxlen,"ivec%u",(uint)bVar1);
    }
    break;
  case 3:
    if (*(byte *)(param_2 + 5) == 1) {
      snprintf(__s,__maxlen,"bool");
    }
    else {
      snprintf(__s,__maxlen,"bvec%u",(uint)*(byte *)(param_2 + 5));
    }
    break;
  default:
    pcVar2 = (char *)FUN_00425b20(param_1,*(undefined8 *)(param_2 + 2));
    if (pcVar2 == (char *)0x0) {
      return (char *)0x0;
    }
    snprintf(__s,__maxlen,"%s[%u]",pcVar2,param_2[4]);
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1d:
  case 0x1e:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x59:
  case 0x60:
    pcVar2 = (char *)FUN_003f9620();
    snprintf(__s,__maxlen,"%s",pcVar2);
    return __s;
  case 10:
    if (param_2[6] < 1) {
      builtin_strncpy(__s,"unnamed struct",0xf);
    }
    else {
      builtin_strncpy(__s,"struct ",7);
      memcpy(__s + 7,*(void **)(param_2 + 4),(long)param_2[6]);
      __s[param_2[6] + 7] = '\0';
    }
    break;
  case 0xb:
    param3 = FUN_003f87c0(param_2);
    param4 = FUN_003f87e0(param_2);
    if (param3 == param4) {
      snprintf(__s,__maxlen,"mat%u",param3);
    }
    else {
      snprintf(__s,__maxlen,"mat%ux%u",param3,param4);
    }
    break;
  case 0x2d:
    memcpy(__s,*(void **)(param_2 + 4),(long)param_2[6]);
    __s[param_2[6]] = '\0';
    return __s;
  case 0x5e:
    snprintf(__s,__maxlen,"void");
    return __s;
  }
  return __s;
}

