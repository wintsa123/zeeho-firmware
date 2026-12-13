// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_00539b80
// address: 0x539b80
// body: available
// range: 0x539b80-0x539e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00539b80(undefined8 *param_1,uint param_2,char *param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int *piVar6;
  FILE *__stream;
  char *pcVar7;
  stat asStack_280 [4];
  
  sVar4 = strlen(param_3);
  asStack_280[0].__unused[1]._0_1_ = 0x3a;
  asStack_280[0].__unused[1]._1_1_ = 0x2a;
  asStack_280[0].__unused[1]._2_1_ = 0x3f;
  asStack_280[0].__unused[1]._3_1_ = 0x22;
  asStack_280[0].__unused[1]._4_1_ = 0x3c;
  asStack_280[0].__unused[1]._5_1_ = 0x3e;
  asStack_280[0].__unused[1]._6_1_ = 0x7c;
  asStack_280[0].__unused[1]._7_1_ = 0x5e;
  asStack_280[0].__unused[2]._0_1_ = 0x5b;
  asStack_280[0].__unused[2]._1_1_ = 0x5d;
  asStack_280[0].__unused[2]._2_1_ = 0;
  if (1 < param_2) {
    if ((param_2 == 2) && (cVar2 = FUN_00539960(param_3), cVar2 == '\0')) {
      return 1;
    }
    goto LAB_00539d28;
  }
  pcVar7 = strchr(param_3,0x5c);
  pcVar5 = strstr(param_3,"./");
  bVar1 = pcVar5 != (char *)0x0 || pcVar7 != (char *)0x0;
  if (sVar4 == 0) {
    pcVar7 = strstr(param_3,"..");
    bVar1 = pcVar7 != (char *)0x0 || bVar1;
  }
  else {
    cVar2 = param_3[sVar4 - 1];
    if (cVar2 == '.') {
      bVar1 = true;
      pcVar7 = strstr(param_3,"..");
      if (pcVar7 == (char *)0x0) goto LAB_00539e38;
    }
    else {
      pcVar7 = strstr(param_3,"..");
      if (pcVar7 == (char *)0x0) {
LAB_00539e38:
        cVar2 = param_3[sVar4 - 1];
      }
      else {
        bVar1 = true;
      }
      if (cVar2 == '/') {
        bVar1 = true;
      }
    }
  }
  pcVar7 = strstr(param_3,"//");
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)(byte)asStack_280[0].__unused[1]);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._1_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._2_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._3_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._4_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._5_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._6_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[1]._7_1_);
  if (pcVar7 != (char *)0x0) {
    bVar1 = true;
  }
  pcVar7 = strchr(param_3,(uint)(byte)asStack_280[0].__unused[2]);
  if (pcVar7 != (char *)0x0) {
    return 1;
  }
  pcVar7 = strchr(param_3,(uint)asStack_280[0].__unused[2]._1_1_);
  if (pcVar7 != (char *)0x0) {
    return 1;
  }
  if (bVar1) {
    return 1;
  }
LAB_00539d28:
  pcVar7 = (&PTR_LAB_01362b00)[param_4];
  if (*(&PTR_s___011a5000_0x38_01362ae0)[param_2] == '\0') {
    snprintf((char *)(asStack_280[0].__unused + 1),0x200,"%s",param_3);
  }
  else {
    snprintf((char *)(asStack_280[0].__unused + 1),0x200,"%s/%s",
             (&PTR_s___011a5000_0x38_01362ae0)[param_2],param_3);
  }
  piVar6 = __errno_location();
  *piVar6 = 0;
  __stream = fopen((char *)(asStack_280[0].__unused + 1),pcVar7);
  *param_1 = __stream;
  if (*piVar6 == 0) {
    iVar3 = fileno(__stream);
    iVar3 = __fxstat(0,iVar3,asStack_280);
    if (iVar3 != 0) {
      return 0;
    }
    if (((uint)asStack_280[0].st_nlink & 0xf000) != 0x4000) {
      return 0;
    }
    fclose((FILE *)*param_1);
  }
  return 1;
}

