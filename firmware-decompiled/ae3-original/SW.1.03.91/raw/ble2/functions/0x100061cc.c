// 功能：功能未能确认；函数体调用了 FUN_10004f0c、FUN_100058e0。
// rea decompile_all
// name: FUN_100061cc
// address: 0x100061cc
// body: available
// range: 0x100061cc-0x10006267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100061cc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_2c [4];
  undefined2 local_1c;
  
  uVar1 = thunk_FUN_100016c8();
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_1c = 0;
  iVar2 = FUN_10004f0c();
  local_2c[0] = *(undefined4 *)(iVar2 + 2);
  local_2c[1] = *(undefined4 *)(iVar2 + 6);
  local_2c[3] = *(undefined4 *)(iVar2 + 0xe);
  local_2c[2] = *(undefined4 *)(iVar2 + 10);
  local_1c = CONCAT11(local_1c._1_1_,*(undefined1 *)(iVar2 + 0x12));
  FUN_100058e0(local_2c,0x11);
  uVar3 = FUN_1002921c(local_2c);
  if (uVar3 == 0) {
    FUN_10001790(DAT_10006274,3,0x73,DAT_10006270);
    puVar4 = (undefined1 *)FUN_100014fc();
    FUN_100291c8(param_1,DAT_10006278,DAT_10006268,uVar1,puVar4[4],puVar4[3],puVar4[2],puVar4[1],
                 *puVar4);
    return;
  }
  if (uVar3 < 0xb) {
    puVar5 = local_2c;
  }
  else {
    puVar5 = (undefined4 *)((int)local_2c + ((uVar3 & 0xff) - 10 & 0xff));
  }
  FUN_100291c8(param_1,DAT_1000626c,DAT_10006268,uVar1,puVar5);
  return;
}

