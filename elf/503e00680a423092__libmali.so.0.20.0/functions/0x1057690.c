// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::istream::get
// address: 0x1057690
// body: available
// range: 0x1057690-0x1057817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::get(char*, long, char) */

istream * __thiscall std::istream::get(istream *this,char *param_1,long param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  long *plVar6;
  char *pcVar7;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    uVar4 = 0;
  }
  else {
    plVar6 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    pbVar3 = (byte *)plVar6[2];
    if ((byte *)plVar6[3] <= pbVar3) goto LAB_0105774c;
LAB_010576f0:
    uVar1 = (uint)*pbVar3;
LAB_010576f4:
    pcVar7 = param_1;
    if (uVar1 != 0xffffffff && uVar1 != (byte)param_3) {
      do {
        param_1 = pcVar7;
        if (param_2 <= *(long *)(this + 8) + 1) break;
        param_1 = pcVar7 + 1;
        *pcVar7 = (char)uVar1;
        pbVar3 = (byte *)plVar6[2];
        pbVar5 = (byte *)plVar6[3];
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
        if (pbVar3 < pbVar5) {
          pbVar3 = pbVar3 + 1;
          plVar6[2] = (long)pbVar3;
        }
        else {
                    /* try { // try from 010577d8 to 010577db has its CatchHandler @ 01057818 */
          iVar2 = (**(code **)(*plVar6 + 0x50))(plVar6);
          uVar1 = 0xffffffff;
          if (iVar2 == -1) goto LAB_010576f4;
          pbVar3 = (byte *)plVar6[2];
          pbVar5 = (byte *)plVar6[3];
        }
        if (pbVar3 < pbVar5) goto LAB_010576f0;
LAB_0105774c:
                    /* try { // try from 01057758 to 0105775b has its CatchHandler @ 01057818 */
        uVar1 = (**(code **)(*plVar6 + 0x48))(plVar6);
        pcVar7 = param_1;
        if (uVar1 == 0xffffffff || uVar1 == (byte)param_3) break;
      } while( true );
    }
    uVar4 = 0;
    if (uVar1 == 0xffffffff) {
      uVar4 = 2;
    }
  }
  if (0 < param_2) {
    *param_1 = '\0';
  }
  if (*(long *)(this + 8) == 0) {
    uVar4 = uVar4 | 4;
  }
  else if (uVar4 == 0) {
    return this;
  }
  ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
             uVar4 | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

