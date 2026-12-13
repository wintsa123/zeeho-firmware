// 功能：功能未能确认；可见对 strlen、SUB84 的调用。
// rea decompile_all
// name: FUN_00ab5cfc
// address: 0xab5cfc
// body: available
// range: 0xab5cfc-0xab6f9b inclusive
// range: 0xab7114-0xab72a3 inclusive
// range: 0xab748c-0xab791b inclusive
// range: 0xab83f8-0xab842f inclusive
// range: 0xab8520-0xab8557 inclusive
// range: 0xab8c88-0xab8c8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xfffffffffffffe78 */
/* WARNING: Removing unreachable block (ram,0x00ad24c8) */
/* WARNING: Removing unreachable block (ram,0x00ad24d4) */
/* WARNING: Removing unreachable block (ram,0x00ad274c) */
/* WARNING: Removing unreachable block (ram,0x00ad24d8) */
/* WARNING: Removing unreachable block (ram,0x00ad24fc) */
/* WARNING: Removing unreachable block (ram,0x00ad2510) */
/* WARNING: Removing unreachable block (ram,0x00ad2514) */
/* WARNING: Removing unreachable block (ram,0x00ad25a4) */
/* WARNING: Removing unreachable block (ram,0x00ad2520) */
/* WARNING: Removing unreachable block (ram,0x00ad2524) */
/* WARNING: Removing unreachable block (ram,0x00ad25c0) */
/* WARNING: Removing unreachable block (ram,0x00ad25f8) */
/* WARNING: Removing unreachable block (ram,0x00ad2610) */
/* WARNING: Removing unreachable block (ram,0x00ad2640) */
/* WARNING: Removing unreachable block (ram,0x00ad2664) */
/* WARNING: Removing unreachable block (ram,0x00ad2668) */
/* WARNING: Removing unreachable block (ram,0x00ad268c) */
/* WARNING: Removing unreachable block (ram,0x00ad26a8) */
/* WARNING: Removing unreachable block (ram,0x00ad26b8) */
/* WARNING: Removing unreachable block (ram,0x00ad26bc) */
/* WARNING: Removing unreachable block (ram,0x00ad26d8) */
/* WARNING: Removing unreachable block (ram,0x00ad26e4) */
/* WARNING: Removing unreachable block (ram,0x00ad26f0) */
/* WARNING: Removing unreachable block (ram,0x00ad235c) */
/* WARNING: Removing unreachable block (ram,0x00ad26f4) */
/* WARNING: Removing unreachable block (ram,0x00ad279c) */
/* WARNING: Removing unreachable block (ram,0x00ad27a4) */
/* WARNING: Removing unreachable block (ram,0x00ad27a8) */
/* WARNING: Removing unreachable block (ram,0x00ad2820) */
/* WARNING: Removing unreachable block (ram,0x00ad2830) */
/* WARNING: Removing unreachable block (ram,0x00ad2838) */
/* WARNING: Removing unreachable block (ram,0x00ad26fc) */
/* WARNING: Removing unreachable block (ram,0x00ad2700) */
/* WARNING: Removing unreachable block (ram,0x00ad2768) */
/* WARNING: Removing unreachable block (ram,0x00ab7828) */
/* WARNING: Removing unreachable block (ram,0x00ab67b4) */
/* WARNING: Removing unreachable block (ram,0x00acf4a4) */
/* WARNING: Removing unreachable block (ram,0x00ab6d94) */
/* WARNING: Removing unreachable block (ram,0x00ab6d7c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffef0 : 0x00acf5e0 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
* FUN_00ab5cfc(undefined **param_1,
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *param_2)

{
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  **pp_Var1;
  uint *puVar2;
  int *piVar3;
  char *pcVar4;
  long *plVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  ushort uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  bool bVar14;
  bool bVar15;
  char cVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  undefined4 uVar25;
  byte extraout_var;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var26;
  ulong uVar27;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var28;
  uint *puVar29;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x0;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var30;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x0_00;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x0_01;
  ulong *puVar31;
  undefined8 uVar32;
  ulong *puVar33;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x0_02;
  undefined **ppuVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  short *psVar37;
  uint uVar38;
  undefined **ppuVar39;
  _Rb_tree_node *p_Var40;
  undefined4 *puVar41;
  ulong uVar42;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var43;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var44;
  ulong uVar45;
  char *pcVar46;
  ulong *puVar47;
  code *pcVar48;
  ulong uVar49;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var50;
  long lVar51;
  long lVar52;
  ulong uVar53;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var54;
  uint uVar55;
  undefined4 uVar56;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var57;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var58;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var59;
  long *plVar60;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var61;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_00;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_01;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_02;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_03;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_04;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_05;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_06;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_07;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_08;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_09;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x9_10;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10;
  long lVar62;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_00;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var63;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_01;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_02;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_03;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_04;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_05;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_06;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_07;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_08;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_09;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_10;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_11;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_12;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_13;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_14;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_15;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x10_16;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var64;
  ulong *puVar65;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_00;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_01;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_02;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_03;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_04;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_05;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_06;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_07;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_08;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_09;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_10;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_11;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_12;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_13;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x11_14;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_00;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_01;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_02;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_03;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_04;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_05;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_06;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_07;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_08;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_09;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *extraout_x12_10;
  long lVar66;
  long lVar67;
  short sVar68;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var69;
  long *plVar70;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var71;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var72;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var73;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var74;
  short *psVar75;
  void *pvVar76;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  _Var77;
  int *piVar78;
  undefined8 *puVar79;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var80;
  int iVar81;
  undefined *unaff_x24;
  undefined **ppuVar82;
  undefined1 uVar83;
  undefined2 uVar84;
  uint uVar85;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var86;
  undefined8 *unaff_x26;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var87;
  ushort *puVar88;
  undefined8 unaff_x27;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var89;
  int iVar90;
  undefined8 unaff_x28;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Var91;
  size_t sVar92;
  long *plVar93;
  float fVar94;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar95 [16];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar96;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  float fVar97;
  float fVar98;
  float unaff_s12;
  undefined1 uStack0000000000000000;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  _Stack0000000000000010;
  undefined8 in_stack_00000018;
  undefined8 uStack0000000000000030;
  undefined1 *in_stack_00000038;
  undefined4 uStack0000000000000040;
  undefined4 uStack0000000000000044;
  undefined4 in_stack_00000048;
  undefined1 uStack0000000000000050;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  _Stack0000000000000060;
  undefined4 uStack0000000000000068;
  undefined4 uStack000000000000006c;
  uint uStack0000000000000070;
  undefined1 uStack0000000000000074;
  undefined1 uStack0000000000000075;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_00000078;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_00000080;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_00000088;
  undefined8 uStack0000000000000090;
  int iStack0000000000000098;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_000000a0;
  undefined4 uStack00000000000000a8;
  undefined4 uStack00000000000000ac;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_000000d0;
  uint in_stack_000000d8;
  undefined4 uStack00000000000000dc;
  undefined8 uStack0000000000000110;
  undefined4 uStack0000000000000118;
  undefined4 uStack000000000000011c;
  undefined4 uStack0000000000000120;
  undefined1 uStack0000000000000124;
  undefined1 uStack0000000000000125;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_00000128;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_00000130;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *in_stack_00000138;
  undefined8 in_stack_00000140;
  undefined8 in_stack_00000148;
  undefined8 uStack0000000000000150;
  uint uStack0000000000000158;
  undefined4 uStack000000000000015c;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  _Stack0000000000000160;
  undefined8 uStack0000000000000180;
  uint uStack0000000000000188;
  undefined4 uStack000000000000018c;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  _Stack0000000000000190;
  undefined1 auStack_246 [6];
  undefined8 *puStack_240;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_238;
  undefined8 local_230;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_228;
  undefined8 local_220;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_218;
  undefined8 local_210;
  undefined8 local_208;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_1e0;
  undefined8 local_1d8;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 uStack_170;
  uint uStack_16c;
  undefined8 uStack_168;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_160;
  undefined8 local_158;
  uint auStack_150 [2];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_148;
  uint uStack_140;
  undefined4 uStack_13c;
  long lStack_138;
  undefined8 local_130;
  undefined8 local_128;
  uint local_120;
  int iStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_108;
  undefined8 local_100;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_f8;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_f0;
  undefined8 uStack_e8;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  uint local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined8 uStack_b8;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_b0;
  uint local_a8;
  uint local_a4;
  uint uStack_a0;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_98;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_90;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_80;
  undefined8 local_78;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_70;
  uint uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_50;
  long lStack_48;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *p_Stack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_28;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_20;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_18;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_10;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *local_8;
  
  pcVar48 = *(code **)(**(long **)(param_2 + 0x10) + 0x30);
  if (pcVar48 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar48 = (code *)SoftwareBreakpoint(1000,0xab5d40);
    (*pcVar48)();
  }
  local_238 = param_2;
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(*pcVar48)(*(long **)(param_2 + 0x10));
  bVar14 = *(int *)(p_Var26 + 8) == 1;
  p_Var73 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)(param_2 + 0x38);
  p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)bVar14;
  local_200 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(long)(int)((-(uint)bVar14 ^ *(uint *)(p_Var26 + 0x14)) + (uint)bVar14);
  local_1b0 = local_200;
  uVar18 = (**(code **)(*(long *)p_Var26 + 0x10))(p_Var26,param_2);
  local_210 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(uVar18,(uint)local_210);
  uVar23 = *(uint *)(p_Var73 + 0x20);
  p_Var91 = local_1b0;
  if (uVar23 == 0) {
LAB_00ab5ed0:
    if (!bVar14) goto LAB_00ab5de4;
    uVar85 = *(uint *)((long)param_1 + 0x78);
    if (uVar85 <= *(uint *)((long)param_1 + 0x7c)) {
      while( true ) {
        uVar23 = uVar23 + uVar85;
        uVar85 = uVar85 + 1;
        lVar52 = (ulong)uVar23 * 0x28;
        lVar51 = *(long *)(p_Var73 + 8) + lVar52;
        uVar27 = (ulong)*(uint *)(lVar51 + 0x10);
        uVar49 = 0;
        if (uVar27 != 0) {
          uVar49 = uVar18 / uVar27;
        }
        lVar62 = (ulong)uVar18 - uVar49 * uVar27;
        uVar49 = 0;
        if (uVar27 != 0) {
          uVar49 = (ulong)(p_Var91 + (((uVar27 - 1) + *(long *)(lVar51 + 8)) - lVar62)) / uVar27;
        }
        p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(lVar62 + uVar49 * uVar27);
        *(long *)(*(long *)(p_Var73 + 8) + lVar52) = -(long)p_Var91;
        if (*(uint *)((long)param_1 + 0x7c) < uVar85) break;
        uVar23 = *(uint *)(p_Var73 + 0x20);
      }
      local_1b0 = p_Var91;
    }
  }
  else {
    lVar51 = *(long *)(p_Var73 + 8);
    if (bVar14) {
      uVar49 = 0;
      do {
        lVar52 = *(long *)(lVar51 + uVar49 * 0x28);
        p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)-lVar52;
        if (-(long)p_Var91 != lVar52 && (long)p_Var91 <= (long)p_Var28) {
          p_Var91 = p_Var28;
          local_1b0 = p_Var28;
        }
        uVar85 = (int)uVar49 + 1;
        uVar49 = (ulong)uVar85;
      } while (uVar85 != uVar23);
      goto LAB_00ab5ed0;
    }
    uVar49 = 0;
    do {
      p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(*(long *)(lVar51 + uVar49 * 0x28) + *(long *)(lVar51 + uVar49 * 0x28 + 8));
      if ((long)p_Var91 < (long)p_Var28) {
        p_Var91 = p_Var28;
        local_1b0 = p_Var28;
      }
      uVar85 = (int)uVar49 + 1;
      uVar49 = (ulong)uVar85;
    } while (uVar85 != uVar23);
LAB_00ab5de4:
    uVar85 = *(uint *)((long)param_1 + 0x7c);
    if (*(uint *)((long)param_1 + 0x78) <= uVar85) {
      uVar22 = *(uint *)((long)param_1 + 0x78) - 1;
      if (uVar85 != uVar22) {
        lVar51 = *(long *)(p_Var73 + 8);
        do {
          lVar52 = lVar51 + (ulong)(uVar23 + uVar85) * 0x28;
          if (*(long *)(lVar52 + 8) != -1) {
            uVar27 = (ulong)*(uint *)(lVar52 + 0x10);
            uVar49 = 0;
            if (uVar27 != 0) {
              uVar49 = uVar18 / uVar27;
            }
            lVar52 = (ulong)uVar18 - uVar49 * uVar27;
            uVar49 = 0;
            if (uVar27 != 0) {
              uVar49 = (ulong)(p_Var91 + ((uVar27 - 1) - lVar52)) / uVar27;
            }
            lVar52 = lVar52 + uVar49 * uVar27;
            *(long *)(lVar51 + (ulong)(uVar85 + *(int *)(p_Var73 + 0x20)) * 0x28) = lVar52;
            uVar23 = *(uint *)(p_Var73 + 0x20);
            lVar51 = *(long *)(p_Var73 + 8);
            uVar22 = *(int *)((long)param_1 + 0x78) - 1;
            p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(lVar52 + *(long *)(lVar51 + (ulong)(uVar85 + uVar23) * 0x28 + 8));
            local_1b0 = p_Var91;
          }
          uVar85 = uVar85 - 1;
        } while (uVar22 != uVar85);
      }
    }
  }
  local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_1b8._4_4_,*(undefined4 *)(p_Var73 + 0x3c));
  local_208 = (code *)0x0;
  if (*(code **)(**(long **)(local_238 + 0x10) + 0x70) != (code *)&LAB_005bb30c) {
    local_208 = (code *)(**(code **)(**(long **)(local_238 + 0x10) + 0x70))();
  }
  cVar16 = (**(code **)(*(long *)p_Var26 + 0x90))(p_Var26,local_238);
  p_Var61 = extraout_x9;
  p_Var63 = extraout_x10;
  p_Var28 = extraout_x11;
  p_Var64 = extraout_x12;
  uVar32 = extraout_d0;
  uVar96 = extraout_var_00;
  if (cVar16 != '\0') {
    if (*(code **)(*(long *)p_Var26 + 0x18) != (code *)&LAB_006080f0) {
      cVar16 = (**(code **)(*(long *)p_Var26 + 0x18))(p_Var26);
      p_Var61 = extraout_x9_02;
      p_Var63 = extraout_x10_02;
      p_Var28 = extraout_x11_02;
      p_Var64 = extraout_x12_02;
      uVar32 = extraout_d0_02;
      uVar96 = extraout_var_03;
      if (cVar16 == '\0') goto LAB_00ab5fa0;
    }
    ppuVar39 = *(undefined ***)local_208;
    goto code_r0x00ab6bd8;
  }
LAB_00ab5fa0:
  auVar95._8_8_ = uVar96;
  auVar95._0_8_ = uVar32;
  local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)local_1e8 & 0xffffffff00000000);
  local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_80;
  p_Var44 = p_Var26;
  ppuVar82 = (undefined **)p_Var73;
LAB_00ab5fac:
  iVar24 = (int)p_Var74;
  if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        *)((long)ppuVar82 + 0x294) !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       )0x0) {
    uVar23 = *(uint *)((long)ppuVar82 + 0x290);
    uVar27 = (ulong)uVar23;
    uVar18 = *(uint *)((long)ppuVar82 + 0x80);
    uVar49 = 0;
    if (uVar27 != 0) {
      uVar49 = local_210._4_4_ / uVar27;
    }
    lVar51 = (ulong)local_210._4_4_ - uVar49 * uVar27;
    uVar49 = 0;
    if (uVar27 != 0) {
      uVar49 = (ulong)(local_1b0 + ((uVar27 - 1) - lVar51)) / uVar27;
    }
    lVar51 = lVar51 + uVar49 * uVar27;
    if (uVar18 != 0) {
      uVar49 = 0;
      p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_00000028;
      if (iVar24 == 0) {
        do {
          uVar27 = -(uVar49 >> 0x1f) & 0xfffffff000000000 | uVar49 << 4;
          uVar85 = (int)uVar49 + 1;
          uVar49 = (ulong)uVar85;
          *(long *)(*(long *)((long)ppuVar82 + 8) +
                   (ulong)(uint)(*(int *)(*(long *)((long)ppuVar82 + 0x78) + uVar27) +
                                *(int *)((long)ppuVar82 + 0x20)) * 0x28) =
               *(long *)(*(long *)((long)ppuVar82 + 0x78) + uVar27 + 8) + lVar51;
        } while (uVar85 != uVar18);
      }
      else {
        do {
          uVar27 = -(uVar49 >> 0x1f) & 0xfffffff000000000 | uVar49 << 4;
          uVar85 = (int)uVar49 + 1;
          uVar49 = (ulong)uVar85;
          *(long *)(*(long *)((long)ppuVar82 + 8) +
                   (ulong)(uint)(*(int *)(*(long *)((long)ppuVar82 + 0x78) + uVar27) +
                                *(int *)((long)ppuVar82 + 0x20)) * 0x28) =
               *(long *)(*(long *)((long)ppuVar82 + 0x78) + uVar27 + 8) - lVar51;
        } while (uVar85 != uVar18);
      }
    }
    local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(*(long *)((long)ppuVar82 + 0x288) + lVar51);
    if (uVar23 < (uint)local_1b8) {
      uVar23 = (uint)local_1b8;
    }
    local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_1b8._4_4_,uVar23);
  }
  if (*(long *)(local_238 + 0x58) == 0) {
    local_210._0_4_ = 0x7fffffff;
  }
  else {
    local_210._0_4_ = *(undefined4 *)(*(long *)(local_238 + 0x58) + 0x2a8);
  }
  local_28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)((ulong)local_28 & 0xffffffff00000000);
  local_80 = local_218 + 0x10;
  local_20 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)0x0;
  local_78 = 0x1000000000;
  local_8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0;
  local_18 = local_218 + 0x58;
  local_10 = local_218 + 0x58;
  if (*(int *)((long)ppuVar82 + 0x44) < 0) {
    local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_130;
  }
  else {
    local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((long)&uRam0000000000000000 + 1);
    local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_188;
    for (pp_Var1 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)&local_180; &local_160 != pp_Var1;
        pp_Var1 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   **)((long)pp_Var1 + 4)) {
      if (pp_Var1 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           **)0x0) {
        *(undefined4 *)pp_Var1 = 0x7fffffff;
      }
    }
    local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)auStack_150;
    local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_800000000;
    local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x1;
    p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_130;
    local_220 = p_Var73;
    for (pp_Var1 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)&local_128; &local_108 != pp_Var1;
        pp_Var1 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   **)((long)pp_Var1 + 4)) {
      if (pp_Var1 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           **)0x0) {
        *(undefined4 *)pp_Var1 = 0x7fffffff;
      }
    }
    local_108 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&p_Stack_f8;
    local_100 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_800000000;
    local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)((long)&uRam0000000000000000 + 1);
    local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_d8;
    for (pp_Var1 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)&local_d0; &local_b0 != pp_Var1;
        pp_Var1 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   **)((long)pp_Var1 + 4)) {
      if (pp_Var1 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           **)0x0) {
        *(undefined4 *)pp_Var1 = 0x7fffffff;
      }
    }
    local_a8 = 0;
    local_b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&uStack_a0;
    local_a4 = 8;
    uVar23 = *(uint *)((long)ppuVar82 + 0x44);
    p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(ulong)uVar23;
    if (iVar24 == 0) {
      plVar70 = (long *)(*(long *)((long)ppuVar82 + 8) +
                        (ulong)(uVar23 + *(int *)((long)ppuVar82 + 0x20)) * 0x28);
    }
    else {
      plVar70 = (long *)(*(long *)((long)ppuVar82 + 8) +
                        (ulong)(uVar23 + *(int *)((long)ppuVar82 + 0x20)) * 0x28);
      local_1b0 = local_1b0 + plVar70[1];
    }
    uVar85 = *(uint *)(plVar70 + 2);
    uVar49 = (ulong)uVar85;
    uVar18 = (uint)local_1b8;
    if ((uint)local_1b8 < uVar85) {
      uVar18 = uVar85;
    }
    uVar27 = 0;
    if (uVar49 != 0) {
      uVar27 = local_210._4_4_ / uVar49;
    }
    p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(uVar49 - 1);
    local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_1b8._4_4_,uVar18);
    p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)local_210._4_4_ - uVar27 * uVar49);
    p_Var57 = p_Var59 + -(long)p_Var54;
    uVar27 = 0;
    if (uVar49 != 0) {
      uVar27 = (ulong)(p_Var57 + (long)local_1b0) / uVar49;
    }
    p_Var26 = p_Var54 + uVar27 * uVar49;
    local_1b0 = p_Var26;
    if (iVar24 == 0) {
      *plVar70 = (long)p_Var26;
      iVar19 = *(int *)((long)ppuVar82 + 0x20);
      lVar51 = *(long *)((long)ppuVar82 + 8);
      p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)(uVar23 + iVar19);
      local_1b0 = p_Var26 + *(long *)(lVar51 + (long)p_Var50 * 0x28 + 8);
      p_Var54 = p_Var26;
    }
    else {
      *plVar70 = -(long)p_Var26;
      lVar51 = *(long *)((long)ppuVar82 + 8);
      iVar19 = *(int *)((long)ppuVar82 + 0x20);
    }
    p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((*(long *)((long)ppuVar82 + 0x10) - lVar51 >> 3) * -0x3333333333333333);
    uVar23 = (int)p_Var58 - iVar19;
    if (uVar23 != 0) {
      p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      local_1f8 = (undefined8 *)&DAT_0129a38c;
      p_Var89 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)uVar23;
      local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)auStack_150;
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&uStack_1a8;
      local_1e0 = p_Var44;
      local_1d8 = p_Var91;
      p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_00000028;
      p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&p_Ram000000007fffffff;
      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(iVar24,(uint)local_1e8);
      p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      p_Var44 = p_Var26;
LAB_00ab69e8:
      uVar18 = (uint)p_Var87;
      lVar51 = lVar51 + (ulong)(iVar19 + uVar18) * 0x28;
      uVar85 = (uint)p_Var91;
      if (((*(char *)(lVar51 + 0x20) != '\0') &&
          (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((long)ppuVar82 + 0x294) !=
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x0)) ||
         ((*(uint *)((long)param_1 + 0x78) <= uVar18 && (uVar18 <= *(uint *)((long)param_1 + 0x7c)))
         )) goto LAB_00ab6a54;
      lVar52 = *(long *)((long)param_1 + 0x70);
      if (lVar52 != 0) {
        p_Var30 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(lVar52 + 0x30);
        p_Var50 = p_Var30 + (ulong)*(uint *)(lVar52 + 0x38) * 0x10;
        for (; p_Var30 != p_Var50; p_Var30 = p_Var30 + 0x10) {
          p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)*(uint *)p_Var30;
          if (uVar18 == *(uint *)p_Var30) goto LAB_00ab6a54;
        }
      }
      if (((*(long *)(lVar51 + 8) == -1) || (*(uint *)((long)ppuVar82 + 0x44) == uVar18)) ||
         ((uint)local_210 == uVar18)) goto LAB_00ab6a54;
      bVar17 = *(byte *)(lVar51 + 0x24);
      bVar14 = 2 < bVar17;
      bVar15 = bVar17 == 3;
      ppuVar39 = (undefined **)0xab6ab4;
      lVar51 = (long)*(short *)((long)local_1f8 + (ulong)bVar17 * 2) * 4;
      ppuVar34 = (undefined **)(lVar51 + 0xab6ab4);
      p_Var30 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar34;
      p_Var43 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar39;
      p_Var72 = p_Var71;
      p_Var80 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)param_1;
      p_Var69 = p_Var89;
      switch(ppuVar34) {
      case (undefined **)0xab6a54:
        break;
      default:
        goto LAB_00ab6ab4;
      case (undefined **)0xab6bd8:
        goto code_r0x00ab6bd8;
      case (undefined **)0xab6c48:
        goto code_r0x00ab6c48;
      case (undefined **)0xab6c60:
        goto code_r0x00ab6c60;
      case (undefined **)0xab6c6c:
        goto LAB_00ab6c6c;
      case (undefined **)0xab6c80:
        goto code_r0x00ab6c80;
      case (undefined **)0xab6f9c:
        local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(uVar18,(uint)local_1b8);
        p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)((byte)local_130._0_1_ & 1);
        if (((ulong)local_130 & 1) == 0) {
          uVar49 = 0;
          if (local_120 != 0) {
            p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)(local_120 - 1);
            p_Var63 = local_128;
            goto code_r0x00ab742c;
          }
code_r0x00ab6fbc:
          local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_130 | 1);
          uVar27 = uVar49;
          p_Var74 = local_128;
LAB_00ab6fd4:
          uVar53 = (ulong)local_130 & 1;
          local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)((uint)local_130 & 1);
          if (uVar53 == 0) {
            lVar51 = uVar49 << 2;
            p_Var91 = local_128;
          }
          else {
            lVar51 = 0x20;
            p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&local_128;
          }
          p_Var28 = p_Var91 + lVar51;
          for (; p_Var64 = p_Var74, p_Var28 != p_Var91; p_Var91 = p_Var91 + 4) {
            if (p_Var91 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              *(undefined4 *)p_Var91 = 0x7fffffff;
            }
          }
          for (; p_Var64 != p_Var74 + uVar27 * 4; p_Var64 = p_Var64 + 4) {
            uVar22 = *(uint *)p_Var64;
            p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)uVar22;
            if (uVar22 + 0x7fffffff < 0xfffffffe) {
              if (((ulong)local_130 & 1) == 0) {
                if (local_120 == 0) goto LAB_00ab7c80;
                p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)(local_120 - 1);
                p_Var91 = local_128;
              }
              else {
                p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((long)&uRam0000000000000000 + 7);
                p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)&local_128;
              }
              uVar38 = (uint)p_Var57 & uVar22 * 0x25;
              p_Var28 = p_Var91 + (ulong)uVar38 * 4;
              uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
              p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uVar20;
              if ((uVar22 == uVar20) || (uVar20 == 0x7fffffff)) {
LAB_00ab7050:
                p_Var63 = p_Var28;
              }
              else {
                p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((long)&uRam0000000000000000 + 1);
                p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0;
                do {
                  if ((p_Var63 ==
                       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0) && ((int)p_Var54 == -0x80000000)) {
                    p_Var63 = p_Var28;
                  }
                  iVar24 = (int)p_Var59;
                  p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)(iVar24 + 1);
                  uVar38 = uVar38 + iVar24 & (uint)p_Var57;
                  p_Var28 = p_Var91 + (ulong)uVar38 * 4;
                  uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
                  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar20;
                  if (uVar22 == uVar20) goto LAB_00ab7050;
                } while (uVar20 != 0x7fffffff);
                if (p_Var63 ==
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) goto LAB_00ab7050;
              }
              *(uint *)p_Var63 = uVar22;
              local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)((uint)local_130 & 1 | (((uint)local_130 >> 1) + 1) * 2);
            }
          }
          operator_delete(p_Var74);
          uVar22 = (byte)local_130._0_1_ & 1;
          p_Var63 = extraout_x10_13;
          uVar32 = extraout_d0_08;
          uVar96 = extraout_var_09;
code_r0x00ab8464:
          auVar95._8_8_ = uVar96;
          auVar95._0_8_ = uVar32;
          auVar13._8_8_ = uVar96;
          auVar13._0_8_ = uVar32;
          if (uVar22 == 0) {
            if (local_120 == 0) {
              local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(local_130._4_4_,
                                      (uint)local_130 & 1 | (((uint)local_130 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
              pcVar48 = (code *)SoftwareBreakpoint(1000,0xab8520);
              (*pcVar48)();
            }
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)(local_120 - 1);
            p_Var28 = local_128;
          }
          else {
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 7);
            p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&local_128;
          }
          p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)local_1b8._4_4_;
          uVar22 = (uint)p_Var61 & local_1b8._4_4_ * 0x25;
          p_Var64 = p_Var28 + (ulong)uVar22 * 4;
          uVar38 = *(uint *)(p_Var28 + (ulong)uVar22 * 4);
          if ((local_1b8._4_4_ != uVar38) && (uVar38 != 0x7fffffff)) {
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
            do {
              if ((p_Var91 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0) && (uVar38 == 0x80000000)) {
                p_Var91 = p_Var64;
              }
              iVar24 = (int)p_Var63;
              p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)(iVar24 + 1);
              uVar22 = uVar22 + iVar24 & (uint)p_Var61;
              p_Var64 = p_Var28 + (ulong)uVar22 * 4;
              uVar38 = *(uint *)(p_Var28 + (ulong)uVar22 * 4);
              if (local_1b8._4_4_ == uVar38) goto LAB_00ab8498;
            } while (uVar38 != 0x7fffffff);
            if (p_Var91 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              iVar24 = ((uint)local_130 >> 1) + 1;
              goto LAB_00ab84ac;
            }
          }
LAB_00ab8498:
          iVar24 = ((uint)local_130 >> 1) + 1;
          p_Var91 = p_Var64;
          auVar95 = auVar13;
        }
        else {
          p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 7);
          p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&local_128;
code_r0x00ab742c:
          uVar22 = uVar85 & (uint)p_Var50;
          p_Var28 = p_Var63 + (ulong)uVar22 * 4;
          uVar38 = *(uint *)(p_Var63 + (ulong)uVar22 * 4);
          p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)uVar38;
          if (uVar18 == uVar38) break;
          if (uVar38 == 0x7fffffff) {
code_r0x00ab7448:
            p_Var91 = p_Var28;
            p_Var28 = p_Var91;
          }
          else {
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
            do {
              if ((p_Var91 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0) && ((int)p_Var44 == -0x80000000)) {
                p_Var91 = p_Var28;
              }
              iVar24 = (int)p_Var61;
              p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)(iVar24 + 1);
              uVar22 = uVar22 + iVar24 & (uint)p_Var50;
              p_Var28 = p_Var63 + (ulong)uVar22 * 4;
              uVar38 = *(uint *)(p_Var63 + (ulong)uVar22 * 4);
              p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uVar38;
              if (uVar18 == uVar38) goto LAB_00ab6a54;
            } while (uVar38 != 0x7fffffff);
            if (p_Var91 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) goto code_r0x00ab7448;
          }
          iVar24 = ((uint)local_130 >> 1) + 1;
          if (((ulong)local_130 & 1) == 0) {
            uVar49 = (ulong)local_120;
            if (local_120 * 3 <= (uint)(iVar24 * 4)) {
              if (local_120 * 2 < 8) goto code_r0x00ab6fbc;
              uVar22 = local_120 * 2 - 1;
              uVar22 = uVar22 | uVar22 >> 1;
              uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)CONCAT44(uStack_1c8._4_4_,local_120);
              p_Stack_1d0 = local_128;
              uVar22 = uVar22 | uVar22 >> 2;
              uVar22 = uVar22 | uVar22 >> 4;
              uVar22 = uVar22 | uVar22 >> 8;
              uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
              if (uVar22 < 0x40) {
                uVar22 = 0x40;
              }
              local_128 = operator_new((ulong)uVar22 << 2);
              uVar49 = (ulong)uVar22;
              uVar27 = (ulong)uStack_1c8 & 0xffffffff;
              p_Var74 = p_Stack_1d0;
              local_120 = uVar22;
              goto LAB_00ab6fd4;
            }
            if ((local_120 - local_130._4_4_) - iVar24 <= local_120 >> 3) {
              if (local_120 < 8) {
                local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)((ulong)local_130 | 1);
                p_Var74 = local_128;
              }
              else {
                uVar22 = local_120 - 1 | local_120 - 1 >> 1;
                uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)CONCAT44(uStack_1c8._4_4_,local_120);
                p_Stack_1d0 = local_128;
                uVar22 = uVar22 | uVar22 >> 2;
                uVar22 = uVar22 | uVar22 >> 4;
                uVar22 = uVar22 | uVar22 >> 8;
                uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
                if (uVar22 < 0x40) {
                  uVar22 = 0x40;
                }
                local_128 = operator_new((ulong)uVar22 << 2);
                uVar49 = (ulong)uStack_1c8 & 0xffffffff;
                p_Var74 = p_Stack_1d0;
                local_120 = uVar22;
              }
              uVar27 = (ulong)local_130 & 1;
              local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)((uint)local_130 & 1);
              if (uVar27 == 0) {
                lVar51 = (ulong)local_120 << 2;
                p_Var91 = local_128;
              }
              else {
                lVar51 = 0x20;
                p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)&local_128;
              }
              p_Var28 = p_Var91 + lVar51;
              for (; p_Var64 = p_Var74, p_Var28 != p_Var91; p_Var91 = p_Var91 + 4) {
                if (p_Var91 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(undefined4 *)p_Var91 = 0x7fffffff;
                }
              }
              for (; p_Var64 != p_Var74 + uVar49 * 4; p_Var64 = p_Var64 + 4) {
                uVar22 = *(uint *)p_Var64;
                p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)uVar22;
                if (uVar22 + 0x7fffffff < 0xfffffffe) {
                  if (((ulong)local_130 & 1) == 0) {
                    if (local_120 == 0) goto LAB_00ab7c80;
                    p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)(local_120 - 1);
                    p_Var91 = local_128;
                  }
                  else {
                    p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)((long)&uRam0000000000000000 + 7);
                    p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)&local_128;
                  }
                  uVar38 = (uint)p_Var57 & uVar22 * 0x25;
                  p_Var28 = p_Var91 + (ulong)uVar38 * 4;
                  uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
                  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar20;
                  if ((uVar22 == uVar20) || (uVar20 == 0x7fffffff)) {
LAB_00ab8968:
                    p_Var63 = p_Var28;
                  }
                  else {
                    p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)((long)&uRam0000000000000000 + 1);
                    p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)0x0;
                    do {
                      if ((p_Var63 ==
                           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)0x0) && ((int)p_Var54 == -0x80000000)) {
                        p_Var63 = p_Var28;
                      }
                      iVar24 = (int)p_Var59;
                      p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)(iVar24 + 1);
                      uVar38 = uVar38 + iVar24 & (uint)p_Var57;
                      p_Var28 = p_Var91 + (ulong)uVar38 * 4;
                      uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)uVar20;
                      if (uVar22 == uVar20) goto LAB_00ab8968;
                    } while (uVar20 != 0x7fffffff);
                    if (p_Var63 ==
                        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)0x0) goto LAB_00ab8968;
                  }
                  *(uint *)p_Var63 = uVar22;
                  local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)((uint)local_130 & 1 | (((uint)local_130 >> 1) + 1) * 2);
                }
              }
              operator_delete(p_Var74);
              goto LAB_00ab8708;
            }
code_r0x00ab7480:
          }
          else {
            if (0x17 < (uint)(iVar24 * 4)) {
              if ((uint)local_128 + 0x7fffffff < 0xfffffffe) {
                uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)CONCAT44(uStack_1a8._4_4_,(uint)local_128);
                p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)((long)&uStack_1a8 + 4);
              }
              else {
                p_Stack_1d0 = p_Var26;
              }
              if (local_128._4_4_ + 0x7fffffff < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)p_Stack_1d0 = local_128._4_4_;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              if (local_120 + 0x7fffffff < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)p_Stack_1d0 = local_120;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              if (iStack_11c + 0x7fffffffU < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)p_Stack_1d0 = iStack_11c;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              if ((int)uStack_118 + 0x7fffffffU < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)p_Stack_1d0 = (int)uStack_118;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              if (uStack_118._4_4_ + 0x7fffffffU < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)p_Stack_1d0 = uStack_118._4_4_;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              if ((int)uStack_110 + 0x7fffffffU < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)p_Stack_1d0 = (int)uStack_110;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              if (uStack_110._4_4_ + 0x7fffffffU < 0xfffffffe) {
                if (p_Stack_1d0 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)p_Stack_1d0 = uStack_110._4_4_;
                }
                p_Stack_1d0 = p_Stack_1d0 + 4;
              }
              lVar51 = 0x100;
              uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)CONCAT44(uStack_1c8._4_4_,0x40);
              local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((ulong)local_130 & 0xfffffffffffffffe);
              p_Var91 = operator_new(0x100);
              uVar49 = (ulong)local_130 & 1;
              uVar22 = (uint)local_130 & 1;
              local_120 = (uint)uStack_1c8;
              local_128 = p_Var91;
              local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)uVar22;
              p_Var74 = p_Var91;
              if (uVar49 != 0) {
                lVar51 = 0x20;
                p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)&local_128;
              }
              p_Var28 = p_Var74 + lVar51;
              for (; p_Var74 != p_Var28; p_Var74 = p_Var74 + 4) {
                if (p_Var74 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(undefined4 *)p_Var74 = 0x7fffffff;
                }
              }
              p_Var63 = extraout_x10_16;
              uVar32 = extraout_d0_09;
              uVar96 = extraout_var_10;
              if (p_Stack_1d0 != p_Var26) {
                p_Var63 = p_Var26;
                do {
                  uVar38 = *(uint *)p_Var63;
                  p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar38;
                  if (uVar38 + 0x7fffffff < 0xfffffffe) {
                    if (uVar22 == 0) {
                      if ((uint)uStack_1c8 == 0) goto LAB_00ab7c80;
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)((uint)uStack_1c8 - 1);
                      p_Var59 = p_Var91;
                    }
                    else {
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)((long)&uRam0000000000000000 + 7);
                      p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)&local_128;
                    }
                    uVar22 = (uint)p_Var54 & uVar38 * 0x25;
                    p_Var74 = p_Var59 + (ulong)uVar22 * 4;
                    uVar20 = *(uint *)(p_Var59 + (ulong)uVar22 * 4);
                    if ((uVar38 == uVar20) || (uVar20 == 0x7fffffff)) {
code_r0x00ab8bec:
                      p_Var28 = p_Var74;
                    }
                    else {
                      p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)((long)&uRam0000000000000000 + 1);
                      p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)0x0;
                      do {
                        if ((p_Var28 ==
                             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)0x0) && (uVar20 == 0x80000000)) {
                          p_Var28 = p_Var74;
                        }
                        iVar24 = (int)p_Var58;
                        p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)(ulong)(iVar24 + 1);
                        uVar22 = uVar22 + iVar24 & (uint)p_Var54;
                        p_Var74 = p_Var59 + (ulong)uVar22 * 4;
                        uVar20 = *(uint *)(p_Var59 + (ulong)uVar22 * 4);
                        if (uVar38 == uVar20) goto code_r0x00ab8bec;
                      } while (uVar20 != 0x7fffffff);
                      if (p_Var28 ==
                          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0) goto code_r0x00ab8bec;
                    }
                    *(uint *)p_Var28 = uVar38;
                    uVar22 = (uint)local_130 & 1;
                    local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)(uVar22 | (((uint)local_130 >> 1) + 1) * 2);
                  }
                  p_Var63 = p_Var63 + 4;
                } while (p_Var63 != p_Stack_1d0);
              }
              goto code_r0x00ab8464;
            }
            if (1 < (8 - local_130._4_4_) - iVar24) goto code_r0x00ab7480;
            if ((uint)local_128 + 0x7fffffff < 0xfffffffe) {
              uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)CONCAT44(uStack_1a8._4_4_,(uint)local_128);
              p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)((long)&uStack_1a8 + 4);
            }
            else {
              p_Stack_1d0 = p_Var26;
            }
            if (local_128._4_4_ + 0x7fffffff < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(uint *)p_Stack_1d0 = local_128._4_4_;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            if (local_120 + 0x7fffffff < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(uint *)p_Stack_1d0 = local_120;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            if (iStack_11c + 0x7fffffffU < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(int *)p_Stack_1d0 = iStack_11c;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            if ((int)uStack_118 + 0x7fffffffU < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(int *)p_Stack_1d0 = (int)uStack_118;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            if (uStack_118._4_4_ + 0x7fffffffU < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(int *)p_Stack_1d0 = uStack_118._4_4_;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            if ((int)uStack_110 + 0x7fffffffU < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(int *)p_Stack_1d0 = (int)uStack_110;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            if (uStack_110._4_4_ + 0x7fffffffU < 0xfffffffe) {
              if (p_Stack_1d0 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(int *)p_Stack_1d0 = uStack_110._4_4_;
              }
              p_Stack_1d0 = p_Stack_1d0 + 4;
            }
            local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)((ulong)local_130 & 0xfffffffffffffffe);
            p_Var74 = operator_new(0x100);
            local_128 = p_Var74;
            uVar49 = (ulong)local_130 & 1;
            local_120 = 0x40;
            local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)((uint)local_130 & 1);
            if (uVar49 == 0) {
              lVar51 = 0x100;
              p_Var91 = p_Var74;
            }
            else {
              lVar51 = 0x20;
              p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)&local_128;
            }
            p_Var28 = p_Var91 + lVar51;
            for (; p_Var64 = p_Var26, p_Var28 != p_Var91; p_Var91 = p_Var91 + 4) {
              if (p_Var91 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                *(undefined4 *)p_Var91 = 0x7fffffff;
              }
            }
            for (; p_Stack_1d0 != p_Var64; p_Var64 = p_Var64 + 4) {
              uVar22 = *(uint *)p_Var64;
              p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uVar22;
              if (uVar22 + 0x7fffffff < 0xfffffffe) {
                if (((ulong)local_130 & 1) == 0) {
                  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x3f;
                  p_Var59 = p_Var74;
                }
                else {
                  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)((long)&uRam0000000000000000 + 7);
                  p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)&local_128;
                }
                uVar38 = (uint)p_Var54 & uVar22 * 0x25;
                p_Var91 = p_Var59 + (ulong)uVar38 * 4;
                uVar20 = *(uint *)(p_Var59 + (ulong)uVar38 * 4);
                if ((uVar22 == uVar20) || (uVar20 == 0x7fffffff)) {
LAB_00ab86e0:
                  p_Var28 = p_Var91;
                }
                else {
                  p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)((long)&uRam0000000000000000 + 1);
                  p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x0;
                  do {
                    if ((p_Var28 ==
                         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)0x0) && (uVar20 == 0x80000000)) {
                      p_Var28 = p_Var91;
                    }
                    iVar24 = (int)p_Var58;
                    p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)(iVar24 + 1);
                    uVar38 = uVar38 + iVar24 & (uint)p_Var54;
                    p_Var91 = p_Var59 + (ulong)uVar38 * 4;
                    uVar20 = *(uint *)(p_Var59 + (ulong)uVar38 * 4);
                    if (uVar22 == uVar20) goto LAB_00ab86e0;
                  } while (uVar20 != 0x7fffffff);
                  if (p_Var28 ==
                      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0) goto LAB_00ab86e0;
                }
                *(uint *)p_Var28 = uVar22;
                local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)((uint)local_130 & 1 | (((uint)local_130 >> 1) + 1) * 2);
              }
            }
LAB_00ab8708:
            auVar95 = FUN_00ab578c(p_Var73,(long)&local_1b8 + 4,p_Var26);
            p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_1b8 >> 0x20);
            iVar24 = ((uint)local_130 >> 1) + 1;
            p_Var91 = uStack_1a8;
            p_Var61 = extraout_x9_09;
            p_Var63 = extraout_x10_14;
            p_Var28 = extraout_x11_13;
            p_Var64 = extraout_x12_09;
          }
        }
LAB_00ab84ac:
        p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((long)&local_1b8 + 4);
        uVar22 = (uint)local_130 & 1 | iVar24 << 1;
        p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)uVar22;
        if (*(int *)p_Var91 != 0x7fffffff) {
          local_130._4_4_ = local_130._4_4_ + -1;
        }
        local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_130._4_4_,uVar22);
        *(int *)p_Var91 = (int)p_Var87;
        if (local_100._4_4_ <= (uint)local_100) {
          p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 4);
          auVar95 = FUN_00ffe354(&local_108,&p_Stack_f8,0);
          p_Var61 = extraout_x9_10;
          p_Var63 = extraout_x10_15;
          p_Var28 = extraout_x11_14;
          p_Var64 = extraout_x12_10;
        }
        p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)local_1b8._4_4_;
        *(uint *)(local_108 + (ulong)(uint)local_100 * 4) = local_1b8._4_4_;
        local_100 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_100._4_4_,(uint)local_100 + 1);
        break;
      case (undefined **)0xab709c:
        local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(uVar18,(uint)local_1b8);
        p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)((byte)local_188._0_1_ & 1);
        if (((ulong)local_188 & 1) == 0) {
          uVar49 = 0;
          if ((uint)local_178 != 0) {
            p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)((uint)local_178 - 1);
            p_Var63 = local_180;
            goto code_r0x00ab72b0;
          }
code_r0x00ab70bc:
          local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_188 | 1);
          uVar27 = uVar49;
          p_Var74 = local_180;
code_r0x00ab82c0:
          uVar53 = (ulong)local_188 & 1;
          local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)((uint)local_188 & 1);
          if (uVar53 == 0) {
            lVar51 = uVar49 << 2;
            p_Var91 = local_180;
          }
          else {
            lVar51 = 0x20;
            p_Var91 = local_228 + 8;
          }
          p_Var28 = p_Var91 + lVar51;
          for (; p_Var64 = p_Var74, p_Var28 != p_Var91; p_Var91 = p_Var91 + 4) {
            if (p_Var91 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              *(undefined4 *)p_Var91 = 0x7fffffff;
            }
          }
          for (; p_Var64 != p_Var74 + uVar27 * 4; p_Var64 = p_Var64 + 4) {
            uVar22 = *(uint *)p_Var64;
            p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)uVar22;
            if (uVar22 + 0x7fffffff < 0xfffffffe) {
              if (((ulong)local_188 & 1) == 0) {
                if ((uint)local_178 == 0) goto LAB_00ab7c80;
                p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)((uint)local_178 - 1);
                p_Var91 = local_180;
              }
              else {
                p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((long)&uRam0000000000000000 + 7);
                p_Var91 = local_228 + 8;
              }
              uVar38 = (uint)p_Var57 & uVar22 * 0x25;
              p_Var28 = p_Var91 + (ulong)uVar38 * 4;
              uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
              p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uVar20;
              if ((uVar22 == uVar20) || (uVar20 == 0x7fffffff)) {
code_r0x00ab833c:
                p_Var63 = p_Var28;
              }
              else {
                p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((long)&uRam0000000000000000 + 1);
                p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0;
                do {
                  if ((p_Var63 ==
                       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0) && ((int)p_Var54 == -0x80000000)) {
                    p_Var63 = p_Var28;
                  }
                  iVar24 = (int)p_Var59;
                  p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)(iVar24 + 1);
                  uVar38 = uVar38 + iVar24 & (uint)p_Var57;
                  p_Var28 = p_Var91 + (ulong)uVar38 * 4;
                  uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
                  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar20;
                  if (uVar22 == uVar20) goto code_r0x00ab833c;
                } while (uVar20 != 0x7fffffff);
                if (p_Var63 ==
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) goto code_r0x00ab833c;
              }
              *(uint *)p_Var63 = uVar22;
              local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)((uint)local_188 & 1 | (((uint)local_188 >> 1) + 1) * 2);
            }
          }
          operator_delete(p_Var74);
          uVar22 = (byte)local_188._0_1_ & 1;
          p_Var63 = extraout_x10_12;
          p_Var28 = extraout_x11_12;
          uVar32 = extraout_d0_07;
          uVar96 = extraout_var_08;
LAB_00ab7f28:
          auVar95._8_8_ = uVar96;
          auVar95._0_8_ = uVar32;
          auVar12._8_8_ = uVar96;
          auVar12._0_8_ = uVar32;
          if (uVar22 == 0) {
            if ((uint)local_178 == 0) {
              local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(local_188._4_4_,
                                      (uint)local_188 & 1 | (((uint)local_188 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
              pcVar48 = (code *)SoftwareBreakpoint(1000,0xab7f90);
              (*pcVar48)();
            }
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)((uint)local_178 - 1);
            p_Var64 = local_180;
          }
          else {
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 7);
            p_Var64 = local_228 + 8;
          }
          p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)local_1b8._4_4_;
          uVar22 = (uint)p_Var61 & local_1b8._4_4_ * 0x25;
          p_Var50 = p_Var64 + (ulong)uVar22 * 4;
          uVar38 = *(uint *)(p_Var64 + (ulong)uVar22 * 4);
          if ((local_1b8._4_4_ != uVar38) && (uVar38 != 0x7fffffff)) {
            p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
            do {
              if ((p_Var63 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0) && (uVar38 == 0x80000000)) {
                p_Var63 = p_Var50;
              }
              iVar24 = (int)p_Var28;
              p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)(iVar24 + 1);
              uVar22 = uVar22 + iVar24 & (uint)p_Var61;
              p_Var50 = p_Var64 + (ulong)uVar22 * 4;
              uVar38 = *(uint *)(p_Var64 + (ulong)uVar22 * 4);
              if (local_1b8._4_4_ == uVar38) goto LAB_00ab7f5c;
            } while (uVar38 != 0x7fffffff);
            if (p_Var63 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              iVar24 = ((uint)local_188 >> 1) + 1;
              p_Var50 = p_Var63;
              goto LAB_00ab7310;
            }
          }
LAB_00ab7f5c:
          iVar24 = ((uint)local_188 >> 1) + 1;
          auVar95 = auVar12;
        }
        else {
          p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 7);
          p_Var63 = local_228 + 8;
code_r0x00ab72b0:
          uVar22 = uVar85 & (uint)p_Var44;
          p_Var28 = p_Var63 + (ulong)uVar22 * 4;
          uVar38 = *(uint *)(p_Var63 + (ulong)uVar22 * 4);
          if (uVar18 == uVar38) break;
          if (uVar38 == 0x7fffffff) {
code_r0x00ab72cc:
            p_Var50 = p_Var28;
            p_Var28 = p_Var50;
          }
          else {
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
            do {
              if ((p_Var50 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0) && (uVar38 == 0x80000000)) {
                p_Var50 = p_Var28;
              }
              iVar24 = (int)p_Var61;
              p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)(iVar24 + 1);
              uVar22 = uVar22 + iVar24 & (uint)p_Var44;
              p_Var28 = p_Var63 + (ulong)uVar22 * 4;
              uVar38 = *(uint *)(p_Var63 + (ulong)uVar22 * 4);
              if (uVar18 == uVar38) goto LAB_00ab6a54;
            } while (uVar38 != 0x7fffffff);
            if (p_Var50 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) goto code_r0x00ab72cc;
          }
          iVar24 = ((uint)local_188 >> 1) + 1;
          if (((ulong)local_188 & 1) == 0) {
            uVar49 = (ulong)local_178 & 0xffffffff;
            if ((uint)local_178 * 3 <= (uint)(iVar24 * 4)) {
              if ((uint)local_178 * 2 < 8) goto code_r0x00ab70bc;
              uVar22 = (uint)local_178 * 2 - 1;
              uVar22 = uVar22 | uVar22 >> 1;
              uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)CONCAT44(uStack_1c8._4_4_,(uint)local_178);
              p_Stack_1d0 = local_180;
              uVar22 = uVar22 | uVar22 >> 2;
              uVar22 = uVar22 | uVar22 >> 4;
              uVar22 = uVar22 | uVar22 >> 8;
              uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
              if (uVar22 < 0x40) {
                uVar22 = 0x40;
              }
              local_180 = operator_new((ulong)uVar22 << 2);
              local_178 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(local_178._4_4_,uVar22);
              uVar49 = (ulong)uVar22;
              uVar27 = (ulong)uStack_1c8 & 0xffffffff;
              p_Var74 = p_Stack_1d0;
              goto code_r0x00ab82c0;
            }
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)((uint)local_178 >> 3);
            uVar22 = (uint)local_178;
          }
          else {
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            uVar22 = 8;
            if (0x17 < (uint)(iVar24 * 4)) {
              if ((uint)local_180 + 0x7fffffff < 0xfffffffe) {
                uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)CONCAT44(uStack_1a8._4_4_,(uint)local_180);
                uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)((long)&uStack_1a8 + 4);
              }
              else {
                uStack_1c8 = p_Var26;
              }
              if (local_180._4_4_ + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = local_180._4_4_;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if ((uint)local_178 + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = (uint)local_178;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (local_178._4_4_ + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = local_178._4_4_;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (uStack_170 + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = uStack_170;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (uStack_16c + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = uStack_16c;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if ((uint)uStack_168 + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = (uint)uStack_168;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (uStack_168._4_4_ + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = uStack_168._4_4_;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              lVar51 = 0x100;
              p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)CONCAT44(p_Stack_1d0._4_4_,0x40);
              local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((ulong)local_188 & 0xfffffffffffffffe);
              p_Var91 = operator_new(0x100);
              uVar49 = (ulong)local_188 & 1;
              uVar22 = (uint)local_188 & 1;
              local_178 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(local_178._4_4_,(uint)p_Stack_1d0);
              local_180 = p_Var91;
              local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)uVar22;
              p_Var74 = p_Var91;
              if (uVar49 != 0) {
                lVar51 = 0x20;
                p_Var74 = local_228 + 8;
              }
              p_Var28 = p_Var74 + lVar51;
              for (; p_Var28 != p_Var74; p_Var74 = p_Var74 + 4) {
                if (p_Var74 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(undefined4 *)p_Var74 = 0x7fffffff;
                }
              }
              p_Var63 = extraout_x10_10;
              p_Var28 = extraout_x11_10;
              uVar32 = extraout_d0_05;
              uVar96 = extraout_var_06;
              if (uStack_1c8 != p_Var26) {
                p_Var28 = p_Var26;
                do {
                  uVar38 = *(uint *)p_Var28;
                  p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar38;
                  if (uVar38 + 0x7fffffff < 0xfffffffe) {
                    if (uVar22 == 0) {
                      if ((uint)p_Stack_1d0 == 0) {
LAB_00ab7c80:
                        uRam0000000000000000 = uRam0000000000000000 & 0xffffffff00000000;
                    /* WARNING: Does not return */
                        pcVar48 = (code *)SoftwareBreakpoint(1000,0xab7c8c);
                        (*pcVar48)();
                      }
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)((uint)p_Stack_1d0 - 1);
                      p_Var59 = p_Var91;
                    }
                    else {
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)((long)&uRam0000000000000000 + 7);
                      p_Var59 = local_228 + 8;
                    }
                    uVar22 = (uint)p_Var54 & uVar38 * 0x25;
                    p_Var74 = p_Var59 + (ulong)uVar22 * 4;
                    uVar20 = *(uint *)(p_Var59 + (ulong)uVar22 * 4);
                    if ((uVar38 == uVar20) || (uVar20 == 0x7fffffff)) {
LAB_00ab7ef8:
                      p_Var64 = p_Var74;
                    }
                    else {
                      p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)((long)&uRam0000000000000000 + 1);
                      p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)0x0;
                      do {
                        if ((p_Var64 ==
                             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)0x0) && (uVar20 == 0x80000000)) {
                          p_Var64 = p_Var74;
                        }
                        iVar24 = (int)p_Var58;
                        p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)(ulong)(iVar24 + 1);
                        uVar22 = uVar22 + iVar24 & (uint)p_Var54;
                        p_Var74 = p_Var59 + (ulong)uVar22 * 4;
                        uVar20 = *(uint *)(p_Var59 + (ulong)uVar22 * 4);
                        if (uVar38 == uVar20) goto LAB_00ab7ef8;
                      } while (uVar20 != 0x7fffffff);
                      if (p_Var64 ==
                          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0) goto LAB_00ab7ef8;
                    }
                    *(uint *)p_Var64 = uVar38;
                    uVar22 = (uint)local_188 & 1;
                    local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)(uVar22 | (((uint)local_188 >> 1) + 1) * 2);
                  }
                  p_Var28 = p_Var28 + 4;
                } while (uStack_1c8 != p_Var28);
              }
              goto LAB_00ab7f28;
            }
          }
          uVar22 = (uVar22 - local_188._4_4_) - iVar24;
          p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)uVar22;
          if ((uint)p_Var63 < uVar22) {
          }
          else {
            FUN_00ab584c(local_228);
            auVar95 = FUN_00ab578c(local_228,(long)&local_1b8 + 4,p_Var26);
            p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_1b8 >> 0x20);
            iVar24 = ((uint)local_188 >> 1) + 1;
            p_Var50 = uStack_1a8;
            p_Var61 = extraout_x9_07;
            p_Var63 = extraout_x10_08;
            p_Var28 = extraout_x11_08;
            p_Var64 = extraout_x12_07;
          }
        }
LAB_00ab7310:
        p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((long)&local_1b8 + 4);
        if (*(int *)p_Var50 != 0x7fffffff) {
          local_188._4_4_ = local_188._4_4_ + -1;
        }
        local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_188._4_4_,(uint)local_188 & 1 | iVar24 << 1);
        *(int *)p_Var50 = (int)p_Var87;
        if (local_158._4_4_ <= (uint)local_158) {
          p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 4);
          auVar95 = FUN_00ffe354(local_228 + 0x28,local_1f0,0);
          p_Var61 = extraout_x9_08;
          p_Var63 = extraout_x10_09;
          p_Var28 = extraout_x11_09;
          p_Var64 = extraout_x12_08;
        }
        p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)local_1b8._4_4_;
        *(uint *)(local_160 + (ulong)(uint)local_158 * 4) = local_1b8._4_4_;
        local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_158._4_4_,(uint)local_158 + 1);
        break;
      case (undefined **)0xab70d8:
        local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(uVar18,(uint)local_1b8);
        p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)((byte)local_d8._0_1_ & 1);
        if (((ulong)local_d8 & 1) == 0) {
          uVar49 = 0;
          if (local_c8 != 0) {
            p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)(local_c8 - 1);
            p_Var63 = local_d0;
            goto LAB_00ab7370;
          }
LAB_00ab70f8:
          local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)((ulong)local_d8 | 1);
          uVar27 = uVar49;
          p_Var74 = local_d0;
LAB_00ab8128:
          uVar53 = (ulong)local_d8 & 1;
          local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(ulong)((uint)local_d8 & 1);
          if (uVar53 == 0) {
            lVar51 = uVar49 << 2;
            p_Var91 = local_d0;
          }
          else {
            lVar51 = 0x20;
            p_Var91 = local_230 + 8;
          }
          p_Var28 = p_Var91 + lVar51;
          for (; p_Var64 = p_Var74, p_Var28 != p_Var91; p_Var91 = p_Var91 + 4) {
            if (p_Var91 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              *(undefined4 *)p_Var91 = 0x7fffffff;
            }
          }
          for (; p_Var64 != p_Var74 + uVar27 * 4; p_Var64 = p_Var64 + 4) {
            uVar22 = *(uint *)p_Var64;
            p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)uVar22;
            if (uVar22 + 0x7fffffff < 0xfffffffe) {
              if (((ulong)local_d8 & 1) == 0) {
                if (local_c8 == 0) goto LAB_00ab7c80;
                p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)(local_c8 - 1);
                p_Var91 = local_d0;
              }
              else {
                p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((long)&uRam0000000000000000 + 7);
                p_Var91 = local_230 + 8;
              }
              uVar38 = (uint)p_Var57 & uVar22 * 0x25;
              p_Var28 = p_Var91 + (ulong)uVar38 * 4;
              uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
              p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uVar20;
              if ((uVar22 == uVar20) || (uVar20 == 0x7fffffff)) {
LAB_00ab81a4:
                p_Var63 = p_Var28;
              }
              else {
                p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((long)&uRam0000000000000000 + 1);
                p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0;
                do {
                  if ((p_Var63 ==
                       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0) && ((int)p_Var54 == -0x80000000)) {
                    p_Var63 = p_Var28;
                  }
                  iVar24 = (int)p_Var59;
                  p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)(iVar24 + 1);
                  uVar38 = uVar38 + iVar24 & (uint)p_Var57;
                  p_Var28 = p_Var91 + (ulong)uVar38 * 4;
                  uVar20 = *(uint *)(p_Var91 + (ulong)uVar38 * 4);
                  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar20;
                  if (uVar22 == uVar20) goto LAB_00ab81a4;
                } while (uVar20 != 0x7fffffff);
                if (p_Var63 ==
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) goto LAB_00ab81a4;
              }
              *(uint *)p_Var63 = uVar22;
              local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)(ulong)((uint)local_d8 & 1 | (((uint)local_d8 >> 1) + 1) * 2);
            }
          }
          operator_delete(p_Var74);
          uVar22 = (byte)local_d8._0_1_ & 1;
          p_Var63 = extraout_x10_11;
          p_Var28 = extraout_x11_11;
          uVar32 = extraout_d0_06;
          uVar96 = extraout_var_07;
LAB_00ab7b4c:
          auVar95._8_8_ = uVar96;
          auVar95._0_8_ = uVar32;
          auVar11._8_8_ = uVar96;
          auVar11._0_8_ = uVar32;
          if (uVar22 == 0) {
            if (local_c8 == 0) {
              local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)CONCAT44(local_d8._4_4_,
                                     (uint)local_d8 & 1 | (((uint)local_d8 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
              pcVar48 = (code *)SoftwareBreakpoint(1000,0xab7bb4);
              (*pcVar48)();
            }
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)(local_c8 - 1);
            p_Var64 = local_d0;
          }
          else {
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 7);
            p_Var64 = local_230 + 8;
          }
          p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)local_1b8._4_4_;
          uVar22 = (uint)p_Var61 & local_1b8._4_4_ * 0x25;
          p_Var50 = p_Var64 + (ulong)uVar22 * 4;
          uVar38 = *(uint *)(p_Var64 + (ulong)uVar22 * 4);
          if ((local_1b8._4_4_ != uVar38) && (uVar38 != 0x7fffffff)) {
            p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
            do {
              if ((p_Var63 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0) && (uVar38 == 0x80000000)) {
                p_Var63 = p_Var50;
              }
              iVar24 = (int)p_Var28;
              p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)(iVar24 + 1);
              uVar22 = uVar22 + iVar24 & (uint)p_Var61;
              p_Var50 = p_Var64 + (ulong)uVar22 * 4;
              uVar38 = *(uint *)(p_Var64 + (ulong)uVar22 * 4);
              if (local_1b8._4_4_ == uVar38) goto LAB_00ab7b80;
            } while (uVar38 != 0x7fffffff);
            if (p_Var63 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              iVar24 = ((uint)local_d8 >> 1) + 1;
              p_Var50 = p_Var63;
              goto LAB_00ab73d0;
            }
          }
LAB_00ab7b80:
          iVar24 = ((uint)local_d8 >> 1) + 1;
          auVar95 = auVar11;
        }
        else {
          p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 7);
          p_Var63 = local_230 + 8;
LAB_00ab7370:
          uVar22 = uVar85 & (uint)p_Var44;
          p_Var28 = p_Var63 + (ulong)uVar22 * 4;
          uVar38 = *(uint *)(p_Var63 + (ulong)uVar22 * 4);
          if (uVar18 == uVar38) break;
          if (uVar38 == 0x7fffffff) {
LAB_00ab738c:
            p_Var50 = p_Var28;
            p_Var28 = p_Var50;
          }
          else {
            p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
            do {
              if ((p_Var50 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0) && (uVar38 == 0x80000000)) {
                p_Var50 = p_Var28;
              }
              iVar24 = (int)p_Var61;
              p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)(iVar24 + 1);
              uVar22 = uVar22 + iVar24 & (uint)p_Var44;
              p_Var28 = p_Var63 + (ulong)uVar22 * 4;
              uVar38 = *(uint *)(p_Var63 + (ulong)uVar22 * 4);
              if (uVar18 == uVar38) goto LAB_00ab6a54;
            } while (uVar38 != 0x7fffffff);
            if (p_Var50 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) goto LAB_00ab738c;
          }
          iVar24 = ((uint)local_d8 >> 1) + 1;
          if (((ulong)local_d8 & 1) == 0) {
            uVar49 = (ulong)local_c8;
            if (local_c8 * 3 <= (uint)(iVar24 * 4)) {
              if (local_c8 * 2 < 8) goto LAB_00ab70f8;
              uVar22 = local_c8 * 2 - 1;
              uVar22 = uVar22 | uVar22 >> 1;
              uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)CONCAT44(uStack_1c8._4_4_,local_c8);
              p_Stack_1d0 = local_d0;
              uVar22 = uVar22 | uVar22 >> 2;
              uVar22 = uVar22 | uVar22 >> 4;
              uVar22 = uVar22 | uVar22 >> 8;
              uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
              if (uVar22 < 0x40) {
                uVar22 = 0x40;
              }
              local_d0 = operator_new((ulong)uVar22 << 2);
              uVar49 = (ulong)uVar22;
              uVar27 = (ulong)uStack_1c8 & 0xffffffff;
              p_Var74 = p_Stack_1d0;
              local_c8 = uVar22;
              goto LAB_00ab8128;
            }
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(ulong)(local_c8 >> 3);
            uVar22 = local_c8;
          }
          else {
            p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)&uRam0000000000000000 + 1);
            uVar22 = 8;
            if (0x17 < (uint)(iVar24 * 4)) {
              if ((uint)local_d0 + 0x7fffffff < 0xfffffffe) {
                uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)CONCAT44(uStack_1a8._4_4_,(uint)local_d0);
                uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)((long)&uStack_1a8 + 4);
              }
              else {
                uStack_1c8 = p_Var26;
              }
              if (local_d0._4_4_ + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = local_d0._4_4_;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (local_c8 + 0x7fffffff < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(uint *)uStack_1c8 = local_c8;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (iStack_c4 + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = iStack_c4;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (iStack_c0 + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = iStack_c0;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (iStack_bc + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = iStack_bc;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if ((int)uStack_b8 + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = (int)uStack_b8;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              if (uStack_b8._4_4_ + 0x7fffffffU < 0xfffffffe) {
                if (uStack_1c8 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(int *)uStack_1c8 = uStack_b8._4_4_;
                }
                uStack_1c8 = uStack_1c8 + 4;
              }
              lVar51 = 0x100;
              p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)CONCAT44(p_Stack_1d0._4_4_,0x40);
              local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)((ulong)local_d8 & 0xfffffffffffffffe);
              p_Var91 = operator_new(0x100);
              uVar49 = (ulong)local_d8 & 1;
              uVar22 = (uint)local_d8 & 1;
              local_c8 = (uint)p_Stack_1d0;
              local_d0 = p_Var91;
              local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)(ulong)uVar22;
              p_Var74 = p_Var91;
              if (uVar49 != 0) {
                lVar51 = 0x20;
                p_Var74 = local_230 + 8;
              }
              p_Var28 = p_Var74 + lVar51;
              for (; p_Var28 != p_Var74; p_Var74 = p_Var74 + 4) {
                if (p_Var74 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(undefined4 *)p_Var74 = 0x7fffffff;
                }
              }
              p_Var63 = extraout_x10_07;
              p_Var28 = extraout_x11_07;
              uVar32 = extraout_d0_04;
              uVar96 = extraout_var_05;
              if (uStack_1c8 != p_Var26) {
                p_Var28 = p_Var26;
                do {
                  uVar38 = *(uint *)p_Var28;
                  p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uVar38;
                  if (uVar38 + 0x7fffffff < 0xfffffffe) {
                    if (uVar22 == 0) {
                      if ((uint)p_Stack_1d0 == 0) goto LAB_00ab7c80;
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(ulong)((uint)p_Stack_1d0 - 1);
                      p_Var59 = p_Var91;
                    }
                    else {
                      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)((long)&uRam0000000000000000 + 7);
                      p_Var59 = local_230 + 8;
                    }
                    uVar22 = (uint)p_Var54 & uVar38 * 0x25;
                    p_Var74 = p_Var59 + (ulong)uVar22 * 4;
                    uVar20 = *(uint *)(p_Var59 + (ulong)uVar22 * 4);
                    if ((uVar38 == uVar20) || (uVar20 == 0x7fffffff)) {
LAB_00ab7b1c:
                      p_Var64 = p_Var74;
                    }
                    else {
                      p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)((long)&uRam0000000000000000 + 1);
                      p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)0x0;
                      do {
                        if ((p_Var64 ==
                             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)0x0) && (uVar20 == 0x80000000)) {
                          p_Var64 = p_Var74;
                        }
                        iVar24 = (int)p_Var58;
                        p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)(ulong)(iVar24 + 1);
                        uVar22 = uVar22 + iVar24 & (uint)p_Var54;
                        p_Var74 = p_Var59 + (ulong)uVar22 * 4;
                        uVar20 = *(uint *)(p_Var59 + (ulong)uVar22 * 4);
                        if (uVar38 == uVar20) goto LAB_00ab7b1c;
                      } while (uVar20 != 0x7fffffff);
                      if (p_Var64 ==
                          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0) goto LAB_00ab7b1c;
                    }
                    *(uint *)p_Var64 = uVar38;
                    uVar22 = (uint)local_d8 & 1;
                    local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                *)(ulong)(uVar22 | (((uint)local_d8 >> 1) + 1) * 2);
                  }
                  p_Var28 = p_Var28 + 4;
                } while (p_Var28 != uStack_1c8);
              }
              goto LAB_00ab7b4c;
            }
          }
          uVar22 = (uVar22 - local_d8._4_4_) - iVar24;
          p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)uVar22;
          if ((uint)p_Var63 < uVar22) {
          }
          else {
            FUN_00ab584c(local_230);
            auVar95 = FUN_00ab578c(local_230,(long)&local_1b8 + 4,p_Var26);
            p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_1b8 >> 0x20);
            iVar24 = ((uint)local_d8 >> 1) + 1;
            p_Var50 = uStack_1a8;
            p_Var61 = extraout_x9_05;
            p_Var63 = extraout_x10_05;
            p_Var28 = extraout_x11_05;
            p_Var64 = extraout_x12_05;
          }
        }
LAB_00ab73d0:
        p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((long)&local_1b8 + 4);
        if (*(int *)p_Var50 != 0x7fffffff) {
          local_d8._4_4_ = local_d8._4_4_ + -1;
        }
        local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)CONCAT44(local_d8._4_4_,(uint)local_d8 & 1 | iVar24 << 1);
        *(int *)p_Var50 = (int)p_Var87;
        if (local_a4 <= local_a8) {
          p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 4);
          auVar95 = FUN_00ffe354(local_230 + 0x28,local_230 + 0x38,0);
          p_Var61 = extraout_x9_06;
          p_Var63 = extraout_x10_06;
          p_Var28 = extraout_x11_06;
          p_Var64 = extraout_x12_06;
        }
        p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)local_1b8._4_4_;
        *(uint *)(local_b0 + (ulong)local_a8 * 4) = local_1b8._4_4_;
        local_a8 = local_a8 + 1;
        break;
      case (undefined **)0xabe9d4:
        FUN_00ffe354();
        *(undefined **)(lStack_138 + ((ulong)local_130 & 0xffffffff) * 8) = unaff_x24;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013f4188);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013f4188;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013e9919);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013e9919;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013edba9);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013edba9;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013e9918);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013e9918;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013e99f9);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013e99f9;
        local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_130._4_4_,(uint)local_130 + 1);
        FUN_00f01624(p_Var26,&DAT_013eac10);
        unaff_x24 = &DAT_013eac10;
        ppuVar39 = (undefined **)((ulong)local_130 & 0xffffffff);
        ppuVar34 = (undefined **)((ulong)local_130 >> 0x20);
code_r0x00abeb4c:
        if ((uint)ppuVar34 <= (uint)ppuVar39) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
          ppuVar39 = (undefined **)((ulong)local_130 & 0xffffffff);
        }
        *(undefined **)(lStack_138 + (long)ppuVar39 * 8) = unaff_x24;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013eb090);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013eb090;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013f10e0);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013f10e0;
        local_130._0_4_ = (uint)local_130 + 1;
        FUN_00f01624(p_Var26,&DAT_013e99f8);
        if (local_130._4_4_ <= (uint)local_130) {
          FUN_00ffe354(&lStack_138,&local_128,0,8);
        }
        *(undefined **)(lStack_138 + (ulong)(uint)local_130 * 8) = &DAT_013e99f8;
        local_130 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_130._4_4_,(uint)local_130 + 1);
        FUN_00f01624(p_Var26,&DAT_013e95d0);
        ppuVar39 = (undefined **)&DAT_013edbc0;
        ppuVar34 = (undefined **)p_Var26;
code_r0x00abec48:
        FUN_00f01624(ppuVar34,ppuVar39);
code_r0x00abec4c:
        ppuVar39 = &PTR____class_type_info_013b4000;
        ppuVar34 = (undefined **)p_Var26;
code_r0x00abec54:
        FUN_00f01624(ppuVar34,*(undefined8 *)((long)ppuVar39 + 0xdf0));
        ppuVar39 = (undefined **)p_Var26;
code_r0x00abec60:
        ppuVar34 = (undefined **)p_Var73;
code_r0x00abec64:
code_r0x00abec6c:
        p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)FUN_00a58388(ppuVar34,ppuVar39);
        return p_Var73;
      case (undefined **)0xabeb4c:
        goto code_r0x00abeb4c;
      case (undefined **)0xabec48:
        goto code_r0x00abec48;
      case (undefined **)0xabec4c:
        goto code_r0x00abec4c;
      case (undefined **)0xabec54:
        goto code_r0x00abec54;
      case (undefined **)0xabec60:
        goto code_r0x00abec60;
      case (undefined **)0xabec64:
        goto code_r0x00abec64;
      case (undefined **)0xabec6c:
        goto code_r0x00abec6c;
      case (undefined **)0xac7468:
        goto code_r0x00ac7468;
      case (undefined **)0xac7848:
        goto code_r0x00ac7848;
      case (undefined **)0xac7f70:
        goto code_r0x00ac7f70;
      case (undefined **)0xac7ff4:
        goto code_r0x00ac7ff4;
      case (undefined **)0xac8064:
        goto code_r0x00ac8064;
      case (undefined **)0xac844c:
        goto code_r0x00ac844c;
      case (undefined **)0xac8468:
        goto code_r0x00ac8468;
      case (undefined **)0xac9c68:
        goto code_r0x00ac9c68;
      case (undefined **)0xaca9a0:
        p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)*ppuVar34;
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)*(ushort *)(lVar51 + 0xab6ac8);
        if (p_Var26 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          uVar85 = 0xff;
          p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
          uVar18 = 0;
          uVar23 = 0;
          p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uRam0000000000000000 + 1);
          p_Var64 = p_Var89 + 0x10;
          uVar22 = 0xffffffff;
          goto LAB_00aca9ec;
        }
        _Var77 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  )0xff;
        uVar18 = 0;
        uVar38 = 0xffffffff;
        uVar23 = 0;
        goto LAB_00acaa7c;
      case (undefined **)0xacb7c0:
        goto code_r0x00acb7c0;
      case (undefined **)0xacb840:
        goto code_r0x00acb840;
      case (undefined **)0xacb844:
        goto code_r0x00acb844;
      case (undefined **)0xacb854:
        goto code_r0x00acb854;
      case (undefined **)0xacb860:
        goto code_r0x00acb860;
      case (undefined **)0xacb868:
        goto code_r0x00acb868;
      case (undefined **)0xacc840:
        p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
        local_200 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)ppuVar34;
        goto LAB_00acc848;
      case (undefined **)0xacefc0:
        memset(ppuVar34,0xab6ab4,(size_t)(p_Var44 + 4));
        uVar23 = *(uint *)((long)param_1 + 0x48);
        p_Stack_f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)&DAT_000000a8;
        uStack_e8._0_4_ = 0;
        uStack_e8._4_4_ = 8;
        if (8 < uVar23) {
          FUN_00ffe354(0x98,0xa8,uVar23,0x28);
        }
        uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(uStack_e8._4_4_,uVar23);
        ppuVar34 = (undefined **)(p_Stack_f0 + (ulong)uVar23 * 0x28);
        ppuVar39 = (undefined **)p_Stack_f0;
        if (p_Stack_f0 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar34) goto LAB_00acf004;
        goto LAB_00acf038;
      case (undefined **)0xacf004:
        goto LAB_00acf004;
      case (undefined **)0xacf00c:
        goto code_r0x00acf00c;
      case (undefined **)0xacf010:
        goto code_r0x00acf010;
      case (undefined **)0xacf048:
        goto code_r0x00acf048;
      case (undefined **)0xacf054:
        goto code_r0x00acf054;
      case (undefined **)0xacf058:
        goto code_r0x00acf058;
      case (undefined **)0xacf06c:
        goto code_r0x00acf06c;
      case (undefined **)0xacf074:
        goto code_r0x00acf074;
      case (undefined **)0xacf084:
        goto code_r0x00acf084;
      case (undefined **)0xacf090:
        goto code_r0x00acf090;
      case (undefined **)0xacf09c:
        goto code_r0x00acf09c;
      case (undefined **)0xacf334:
        p_Var89 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0xab6ab4;
        p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(lVar51 + 0xab6b4c);
        param_1 = (undefined **)0xf94063f3;
        uVar23 = *(uint *)(p_Var74 + 0x120);
        ppuVar34 = (undefined **)(ulong)uVar23;
        if ((0x794063f3 < uVar23) &&
           (p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        **)(*(long *)(p_Var74 + 0x118) + 0x3ca031f98),
           p_Var71 !=
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0)) goto LAB_00acf36c;
        ppuVar82 = (undefined **)0x3ca031f98;
        p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x794063f4;
        if (0x794063f3 < uVar23) goto LAB_00acf424;
        p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x794063f4;
        bVar15 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)ppuVar34 ==
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x794063f4;
        bVar14 = true;
        if (ppuVar34 <
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x794063f5) goto code_r0x00acf86c;
        *(undefined4 *)(p_Var74 + 0x120) = 0x794063f4;
        lVar51 = *(long *)(p_Var74 + 0x118);
        goto LAB_00acf428;
      case (undefined **)0xacf468:
        goto LAB_00acf468;
      case (undefined **)0xacf470:
        goto code_r0x00acf470;
      case (undefined **)0xacf838:
        goto code_r0x00acf838;
      case (undefined **)0xacf86c:
        goto code_r0x00acf86c;
      case (undefined **)0xacfb20:
        if (((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)ppuVar34 != p_Var50 + (long)p_Var44 * 8) && ((long)*ppuVar34 + 2U < 2)) {
          p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(lVar51 + 0xab6abc);
          while (p_Var73 != p_Var50 + (long)p_Var44 * 8) {
            lVar51 = *(long *)p_Var73;
            p_Var73 = p_Var73 + 8;
            if (1 < lVar51 + 2U) {
              return p_Var26;
            }
          }
        }
        return p_Var26;
      case (undefined **)0xad0040:
        goto LAB_00ad0040;
      case (undefined **)0xad0048:
        goto code_r0x00ad0048;
      case (undefined **)0xad0064:
        goto code_r0x00ad0064;
      case (undefined **)0xad0080:
        goto code_r0x00ad0080;
      case (undefined **)0xad0084:
        goto code_r0x00ad0084;
      case (undefined **)0xad0088:
        goto code_r0x00ad0088;
      case (undefined **)0xad008c:
        goto code_r0x00ad008c;
      case (undefined **)0xad0094:
        goto code_r0x00ad0094;
      case (undefined **)0xad009c:
        goto code_r0x00ad009c;
      case (undefined **)0xad0334:
        goto code_r0x00ad0334;
      case (undefined **)0xad0438:
        goto code_r0x00ad0438;
      case (undefined **)0xad0850:
        goto code_r0x00ad0850;
      case (undefined **)0xad0870:
        goto code_r0x00ad0870;
      case (undefined **)0xad087c:
        goto code_r0x00ad087c;
      case (undefined **)0xad0c84:
        goto code_r0x00ad0c84;
      case (undefined **)0xad0f34:
        goto code_r0x00ad0f34;
      case (undefined **)0xad0fcc:
        goto code_r0x00ad0fcc;
      case (undefined **)0xad103c:
        goto code_r0x00ad103c;
      case (undefined **)0xad1050:
        goto code_r0x00ad1050;
      case (undefined **)0xad1064:
        goto code_r0x00ad1064;
      case (undefined **)0xad1074:
        goto LAB_00ad1074;
      case (undefined **)0xad1080:
        goto LAB_00ad1080;
      case (undefined **)0xad1084:
        goto code_r0x00ad1084;
      case (undefined **)0xad1840:
        uVar49 = (ulong)p_Var57 & 0xffffffff | ((ulong)p_Var57 & 0xffffffff) >> 1;
        uVar49 = uVar49 | uVar49 >> 2;
        uVar49 = uVar49 | uVar49 >> 4;
        uVar49 = uVar49 | uVar49 >> 8;
        local_a8 = ((uint)uVar49 | (uint)(uVar49 >> 0x10)) + 1;
        if (local_a8 < 0x40) {
          local_a8 = 0x40;
        }
        uStack_b8 = operator_new((ulong)local_a8 << 4);
        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)param_1 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          for (puVar79 = uStack_b8; puVar79 != uStack_b8 + (ulong)local_a8 * 2;
              puVar79 = puVar79 + 2) {
            if (puVar79 != (undefined8 *)0x0) {
              *puVar79 = 0xfffffffffffffff8;
            }
          }
        }
        else {
          puVar79 = uStack_b8;
          while( true ) {
            p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)param_1;
            uVar49 = uRam0000000000000000;
            if (puVar79 == uStack_b8 + (ulong)local_a8 * 2) break;
            if (puVar79 != (undefined8 *)0x0) {
              *puVar79 = 0xfffffffffffffff8;
            }
            puVar79 = puVar79 + 2;
          }
          for (; p_Var26 !=
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)((long)param_1 + ((ulong)p_Var73 & 0xffffffff) * 0x10); p_Var26 = p_Var26 + 0x10
              ) {
            uRam0000000000000000 = *(ulong *)p_Var26;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              if (local_a8 == 0) {
                    /* WARNING: Does not return */
                pcVar48 = (code *)SoftwareBreakpoint(1000,0xad1938);
                (*pcVar48)();
              }
              uVar27 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & local_a8 - 1);
              puVar31 = uStack_b8 + uVar27 * 2;
              uVar53 = uStack_b8[uVar27 * 2];
              if ((uRam0000000000000000 != uVar53) && (uVar53 != 0xfffffffffffffff8)) {
                iVar24 = 1;
                puVar33 = (ulong *)0x0;
                do {
                  if ((puVar33 == (ulong *)0x0) && (uVar53 == 0xfffffffffffffff0)) {
                    puVar33 = puVar31;
                  }
                  uVar23 = (int)uVar27 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar27 = (ulong)(uVar23 & local_a8 - 1);
                  puVar31 = uStack_b8 + uVar27 * 2;
                  uVar53 = uStack_b8[uVar27 * 2];
                  if (uRam0000000000000000 == uVar53) goto LAB_00ad18e8;
                } while (uVar53 != 0xfffffffffffffff8);
                if (puVar33 != (ulong *)0x0) {
                  puVar31 = puVar33;
                }
              }
LAB_00ad18e8:
              *puVar31 = uRam0000000000000000;
              uRam0000000000000000 = uVar49;
              puVar31[1] = *(ulong *)(p_Var26 + 8);
              uVar49 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar49;
            uVar49 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar49;
          operator_delete(param_1);
        }
        FUN_00a9a250(p_Var74,auStack_246 + -0x1a,auStack_246 + -0x22);
        *unaff_x26 = unaff_x27;
        unaff_x26[1] = unaff_x28;
        return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&DAT_00000028;
      case (undefined **)0xad1bd0:
        if (p_Var50 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar34) {
          bVar17 = (*(code *)p_Var50)(0x28,ppuVar82,param_1);
          ppuVar34 = (undefined **)(ulong)bVar17;
          goto code_r0x00ad23c8;
        }
        goto LAB_00ad1bd8;
      case (undefined **)0xad1c38:
        goto code_r0x00ad1c38;
      case (undefined **)0xad1c64:
        goto code_r0x00ad1c64;
      case (undefined **)0xad1c70:
        goto code_r0x00ad1c70;
      case (undefined **)0xad2038:
        goto code_r0x00ad2038;
      case (undefined **)0xad2070:
        goto code_r0x00ad2070;
      case (undefined **)0xad23c8:
code_r0x00ad23c8:
        if ((int)ppuVar34 != 0) goto LAB_00ad1bf0;
LAB_00ad1bd8:
        cVar16 = FUN_00b275c4(0x28,ppuVar82,param_1);
        if (cVar16 == '\0') {
          return p_Var91;
        }
LAB_00ad1bf0:
        ppuVar34 = *(undefined ***)((long)ppuVar82 + 0x28);
        p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)local_1f8 >> 0x20);
        p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((long)ppuVar34 + (ulong)*(uint *)((long)ppuVar82 + 0x30) * 0x20);
        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar34 != p_Var44) goto LAB_00ad1c18;
        return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0;
      case (undefined **)0xad23d8:
        goto code_r0x00ad23d8;
      case (undefined **)0xad2448:
        goto code_r0x00ad2448;
      case (undefined **)0xad2458:
        goto code_r0x00ad2458;
      case (undefined **)0xad2470:
        goto LAB_00ad2470;
      case (undefined **)0xad247c:
        goto code_r0x00ad247c;
      case (undefined **)0xad2488:
        goto code_r0x00ad2488;
      case (undefined **)0xad2734:
        goto LAB_00ad2734;
      case (undefined **)0xad2858:
        p_Var69 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0xab6ab4;
        if ((int)p_Var44 == 0) {
          local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
LAB_00ad2924:
          return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)((ulong)local_230 & 0xff);
        }
        ppuVar34 = (undefined **)(ulong)((int)p_Var44 - 1);
code_r0x00ad2864:
        local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)((long)ppuVar34 + 1) * 8);
        local_210 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&local_160;
        local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&local_188;
        local_208 = (code *)&LAB_005bb278;
        local_200 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)&uStack_1a0 + 7);
        local_1f8 = &local_158;
        local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)local_230 & 0xffffffff00000000);
        p_Var89 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
        p_Var80 = p_Var69;
        goto LAB_00ad28b8;
      case (undefined **)0xad2864:
        goto code_r0x00ad2864;
      case (undefined **)0xad33cc:
        goto code_r0x00ad33cc;
      case (undefined **)0xad33f4:
        goto code_r0x00ad33f4;
      case (undefined **)0xad3448:
        goto code_r0x00ad3448;
      case (undefined **)0xad3470:
        goto code_r0x00ad3470;
      case (undefined **)0xad3734:
        goto code_r0x00ad3734;
      case (undefined **)0xad3768:
        goto code_r0x00ad3768;
      case (undefined **)0xad37fc:
        goto code_r0x00ad37fc;
      case (undefined **)0xad3838:
        goto code_r0x00ad3838;
      case (undefined **)0xad3848:
        goto code_r0x00ad3848;
      case (undefined **)0xad386c:
        goto LAB_00ad386c;
      case (undefined **)0xad3888:
        goto LAB_00ad3888;
      case (undefined **)0xad3b34:
        goto code_r0x00ad3b34;
      case (undefined **)0xad3c00:
        goto code_r0x00ad3c00;
      case (undefined **)0xad3c40:
        goto code_r0x00ad3c40;
      case (undefined **)0xad3c48:
        goto code_r0x00ad3c48;
      case (undefined **)0xad3c58:
        goto code_r0x00ad3c58;
      case (undefined **)0xad3c6c:
        goto code_r0x00ad3c6c;
      case (undefined **)0xad3c7c:
        goto code_r0x00ad3c7c;
      case (undefined **)0xad3c80:
        goto LAB_00ad3c80;
      case (undefined **)0xad3c98:
        goto LAB_00ad3c98;
      case (undefined **)0xad3fc0:
        goto code_r0x00ad3fc0;
      case (undefined **)0xad3fec:
        goto code_r0x00ad3fec;
      case (undefined **)0xad404c:
        goto code_r0x00ad404c;
      case (undefined **)0xad4050:
        goto code_r0x00ad4050;
      case (undefined **)0xad4064:
        goto code_r0x00ad4064;
      case (undefined **)0xad406c:
        goto code_r0x00ad406c;
      case (undefined **)0xad4734:
        goto code_r0x00ad4734;
      case (undefined **)0xad4bc8:
        goto LAB_00ad4bc8;
      case (undefined **)0xad4fbc:
        goto code_r0x00ad4fbc;
      case (undefined **)0xad5000:
        goto LAB_00ad5000;
      case (undefined **)0xad503c:
        goto code_r0x00ad503c;
      case (undefined **)0xad507c:
        do {
          p_Var91 = local_20 + (long)p_Var71;
          p_Var26 = local_20 + (long)p_Var71;
          p_Var71 = p_Var71 + 8;
          p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
          if (*(long *)p_Var26 != 0) {
            if (uStack_64 <= uStack_68) {
              FUN_00ffe354(param_1,ppuVar82,0,8);
            }
            *(undefined8 *)(local_70 + (ulong)uStack_68 * 8) = *(undefined8 *)p_Var91;
            p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)uStack_68 + 1);
            uStack_68 = (uint)p_Var74;
          }
        } while (p_Var71 !=
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)((long)p_Var73 * 8));
        return p_Var74;
      case (undefined **)0xad5458:
        goto code_r0x00ad5458;
      }
LAB_00ab6a54:
      p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)(uVar18 + 1);
      p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)(uVar85 + 0x25);
      if (uVar18 + 1 == uVar23) {
LAB_00ab6ab4:
        p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)local_1e8 >> 0x20);
        p_Var44 = local_1e0;
        p_Var91 = local_1d8;
        goto LAB_00ab6ac4;
      }
      iVar19 = *(int *)((long)ppuVar82 + 0x20);
      lVar51 = *(long *)((long)ppuVar82 + 8);
      goto LAB_00ab69e8;
    }
LAB_00ab6ac4:
    p_Var26 = local_218;
    uVar25 = local_210._4_4_;
    FUN_00ab5558(local_228,local_218,ppuVar82,(ulong)p_Var74 & 0xffffffff,&local_1b0,&local_1b8,
                 local_210._4_4_);
    FUN_00ab5558(local_220,p_Var26,ppuVar82,(ulong)p_Var74 & 0xffffffff,&local_1b0,&local_1b8,uVar25
                );
    p_Var73 = local_230 + 0x38;
    FUN_00ab5558(local_230,p_Var26,ppuVar82,(ulong)p_Var74 & 0xffffffff,&local_1b0,&local_1b8,uVar25
                );
    if (local_b0 != p_Var73) {
      free(local_b0);
    }
    if (((ulong)local_d8 & 1) == 0) {
      operator_delete(local_d0);
    }
    if (local_108 != local_220 + 0x38) {
      free(local_108);
    }
    if (((ulong)local_130 & 1) == 0) {
      operator_delete(local_128);
    }
    if (local_160 != local_228 + 0x38) {
      free(local_160);
    }
    if (((ulong)local_188 & 1) == 0) {
      operator_delete(local_180);
    }
  }
  p_Var73 = local_220 + 0x10;
  local_128._0_4_ = 0;
  local_128._4_4_ = 8;
  lVar51 = *(long *)((long)ppuVar82 + 8);
  iVar24 = *(int *)((long)ppuVar82 + 0x20);
  iVar81 = (int)(*(long *)((long)ppuVar82 + 0x10) - lVar51 >> 3) * -0x33333333;
  iVar19 = iVar81 - iVar24;
  local_130 = p_Var73;
  if (iVar81 == iVar24) goto LAB_00ab6268;
  uVar23 = 0;
  goto LAB_00ab60f8;
LAB_00acc848:
  p_Var26 = p_Var73 + *(long *)(p_Var87 + 0x70);
  if (*(int *)(p_Var73 + *(long *)(p_Var87 + 0x70)) == 4) {
    if (p_Var87[0x14] ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         )0x0) {
      p_Var74 = local_210 + 0x18;
      do {
        cVar16 = '\x01';
        bVar14 = (bool)ExclusiveMonitorPass(p_Var74,0x10);
        if (bVar14) {
          *(int *)p_Var74 = *(int *)p_Var74 + 1;
          cVar16 = ExclusiveMonitorsStatus();
        }
      } while (cVar16 != '\0');
      if (local_210[0x1c] ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           )0x0) {
        FUN_01002ae4(local_210);
      }
      local_1e0 = local_218;
      local_238 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var71 + *(long *)(*(long *)p_Var87 + 0x40));
      lVar52 = *(long *)(p_Var87 + 0x30);
      uVar32 = *(undefined8 *)(local_238 + 8);
      local_1f8 = (undefined8 *)((ulong)local_1f8 & 0xffffffff00000000);
      uVar23 = *(uint *)(*(long *)((long)param_1 + 0x70) + (ulong)**(uint **)(p_Var26 + 0x18) * 0x28
                        + 8) & *(uint *)(p_Var26 + 4);
      local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)&DAT_800000000;
      lVar51 = FUN_009ece00(lVar52,uVar32);
      uVar27 = *(ulong *)(*(long *)(lVar52 + 0x108) + (ulong)*(uint *)(lVar51 + 0x30) * 0x10 + 8);
      p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_009f8ac0(*param_1,uVar32);
      uVar49 = (ulong)local_1f8 & 0xffffffff;
      uVar53 = uVar27 & 0xfffffffffffffff8;
      uVar85 = (uint)(uVar27 >> 1) & 3;
      uVar45 = *(ulong *)(p_Var74 + 8);
      uVar27 = uVar45 >> 1 & 3;
      uVar18 = uVar23;
      if ((*(uint *)((uVar45 & 0xfffffffffffffff8) + 0x18) | (uint)uVar27) <
          (*(uint *)(uVar53 + 0x18) | uVar85)) {
        while (uVar27 != 3) {
          if ((uint)uVar49 < local_1d8._4_4_) {
            uVar49 = uVar49 & 0xffffffff;
            lVar51 = uVar49 << 4;
            p_Var28 = p_Var74;
          }
          else {
            uVar27 = (ulong)local_1d8._4_4_ + 2;
            uVar42 = uVar27 | uVar27 >> 1;
            uVar42 = uVar42 | uVar42 >> 2;
            uVar42 = uVar42 | uVar42 >> 4;
            uVar42 = uVar42 | uVar42 >> 8;
            local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)((uVar42 | uVar42 >> 0x10 | uVar27 >> 0x20) + 1);
            if (local_1e8 <
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_100000000) {
              sVar92 = (long)local_1e8 * 0x10;
              local_1f8 = (undefined8 *)CONCAT44(local_1f8._4_4_,(int)local_1e8);
            }
            else {
              local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0xffffffff;
              local_1f8 = (undefined8 *)CONCAT44(local_1f8._4_4_,0xffffffff);
              sVar92 = 0xffffffff0;
            }
            local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)CONCAT44(local_228._4_4_,(uint)uVar49);
            local_230 = p_Var74;
            p_Var91 = malloc(sVar92);
            p_Var74 = local_228;
            if (p_Var91 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              local_1f8 = (undefined8 *)CONCAT44((uint)local_228,(uint)local_1f8);
              local_228 = p_Var91;
              FUN_00fec3b8(local_200,1);
              p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)((ulong)local_1f8 >> 0x20);
              p_Var91 = local_228;
            }
            uVar49 = (ulong)p_Var74 & 0xffffffff;
            lVar51 = uVar49 * 0x10;
            p_Var28 = p_Var91;
            for (p_Var74 = local_1e0; p_Var74 != local_1e0 + lVar51; p_Var74 = p_Var74 + 0x10) {
              if (p_Var28 !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                uVar32 = *(undefined8 *)(p_Var74 + 8);
                *(undefined8 *)p_Var28 = *(undefined8 *)p_Var74;
                *(undefined8 *)(p_Var28 + 8) = uVar32;
              }
              p_Var28 = p_Var28 + 0x10;
            }
            if (local_1e0 != local_218) {
              local_228 = p_Var91;
              free(local_1e0);
              uVar49 = (ulong)local_1d8 & 0xffffffff;
              lVar51 = uVar49 << 4;
              p_Var91 = local_228;
            }
            local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)CONCAT44((uint)local_1f8,(uint)local_1d8);
            p_Var28 = local_230;
            local_1e0 = p_Var91;
          }
          if (local_1e0 + lVar51 !=
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0) {
            *(ulong *)(local_1e0 + lVar51) = uVar45;
            *(uint *)(local_1e0 + lVar51 + 8) = uVar18;
            uVar49 = (ulong)local_1d8 & 0xffffffff;
          }
          p_Var74 = p_Var28 + 0x18;
          uVar49 = uVar49 + 1;
          local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1d8._4_4_,(int)uVar49);
          if ((p_Var74 ==
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)(*(long *)*param_1 + (ulong)*(uint *)((long)*param_1 + 8) * 0x18)) ||
             (uVar22 = *(uint *)(uVar53 + 0x18) | uVar85,
             uVar22 <= (*(uint *)((*(ulong *)p_Var74 & 0xfffffffffffffff8) + 0x18) |
                       (uint)(*(ulong *)p_Var74 >> 1) & 3))) break;
          lVar51 = *(long *)((long)param_1 + 0x70) + (ulong)**(uint **)(p_Var28 + 0x28) * 0x28;
          uVar18 = uVar18 & (*(uint *)(lVar51 + 4) ^ 0xffffffff);
          if ((uVar18 == 0) || (*(long *)(lVar51 + 0x10) == 0)) break;
          uVar45 = *(ulong *)(p_Var28 + 0x20);
          uVar27 = uVar45 >> 1 & 3;
          if (uVar22 <= (*(uint *)((uVar45 & 0xfffffffffffffff8) + 0x18) | (uint)uVar27))
          goto LAB_00accc08;
        }
        uVar49 = *(ulong *)(local_238 + 8);
        lVar51 = FUN_009ece00(*(undefined8 *)(p_Var87 + 0x30),uVar49);
        p_Var91 = local_1e0;
        p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(lVar51 + 0x20);
        if ((uVar49 >> 1 & 3) != 0) {
          if (((uVar49 & 0xfffffffffffffff8) == 0) ||
             (puVar79 = *(undefined8 **)((uVar49 & 0xfffffffffffffff8) + 0x10),
             puVar79 == (undefined8 *)0x0)) {
                    /* WARNING: Does not return */
            pcVar48 = (code *)SoftwareBreakpoint(1000,0xaccd58);
            (*pcVar48)();
          }
          if (((uint)*puVar79 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar79 + 0x36) >> 3 & 1) != 0) {
              puVar79 = (undefined8 *)puVar79[1];
            }
            p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)puVar79[1];
          }
          else {
            p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)puVar79[1];
          }
        }
        if ((*(ulong *)local_1e0 & 0xfffffffffffffff8) == 0) {
          p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
        }
        else {
          p_Var28 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)((*(ulong *)local_1e0 & 0xfffffffffffffff8) + 0x10);
        }
        uVar49 = 0;
        do {
          uVar18 = *(uint *)((long)param_1 + 8);
          uVar85 = *(uint *)((long)param_1 + 0xc);
          if (1 < (ushort)(**(short **)(p_Var74 + 0x18) - 0xcU)) {
            puVar29 = *(uint **)(p_Var74 + 0x28);
            puVar2 = puVar29 + (ulong)*(uint *)(p_Var74 + 0x30) * 8;
            if (puVar29 != puVar2) {
              if (uVar85 == 0) {
LAB_00accb3c:
                do {
                  if (((char)*puVar29 == '\0') && ((*puVar29 & 0x1000000) == 0)) {
                    if (uVar18 != puVar29[1]) {
                      puVar29 = puVar29 + 8;
                      if (puVar2 == puVar29) break;
                      goto LAB_00accb3c;
                    }
                    if (((*puVar29 & 0x30000000) == 0) &&
                       ((uVar23 & *(uint *)(*(long *)(*(long *)(p_Var87 + 0x38) + 0xe8) +
                                           ((ulong)(*puVar29 >> 8) & 0xfff) * 4)) != 0))
                    goto LAB_00accad4;
                  }
                  puVar29 = puVar29 + 8;
                } while (puVar2 != puVar29);
              }
              else {
                do {
                  if (((((char)*puVar29 == '\0') && ((*puVar29 & 0x1000000) == 0)) &&
                      (uVar18 == puVar29[1])) && ((*puVar29 & 0x30000000) == 0)) {
                    plVar70 = *(long **)(p_Var87 + 0x38);
                    if ((*puVar29 >> 8 & 0xfff) == 0) {
                      uVar27 = (ulong)uVar85;
                    }
                    else {
                      local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)CONCAT44(local_228._4_4_,uVar18);
                      local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)CONCAT44(local_230._4_4_,(int)uVar49);
                      local_1f8 = (undefined8 *)CONCAT44(local_1f8._4_4_,uVar85);
                      local_238 = p_Var28;
                      uVar27 = (**(code **)(*plVar70 + 0x80))(plVar70,uVar85);
                      plVar70 = *(long **)(p_Var87 + 0x38);
                      uVar49 = (ulong)local_230 & 0xffffffff;
                      p_Var28 = local_238;
                      uVar18 = (uint)local_228;
                      uVar85 = (uint)local_1f8;
                    }
                    if ((uVar23 & *(uint *)(plVar70[0x1d] + (uVar27 & 0xffffffff) * 4)) != 0)
                    goto LAB_00accad4;
                  }
                  puVar29 = puVar29 + 8;
                } while (puVar2 != puVar29);
              }
            }
          }
          if (p_Var28 == p_Var74) {
            uVar23 = (int)uVar49 + 1;
            uVar49 = (ulong)uVar23;
            if (uVar23 == (uint)local_1d8) goto LAB_00accd58;
            lVar51 = uVar49 * 0x10;
            if ((*(ulong *)(p_Var91 + lVar51) & 0xfffffffffffffff8) == 0) {
              p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)0x0;
              uVar23 = *(uint *)(p_Var91 + lVar51 + 8);
            }
            else {
              p_Var28 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          **)((*(ulong *)(p_Var91 + lVar51) & 0xfffffffffffffff8) + 0x10);
              uVar23 = *(uint *)(p_Var91 + lVar51 + 8);
            }
          }
          if (((uint)*(undefined8 *)p_Var74 >> 2 & 1) == 0) {
            uVar10 = *(ushort *)(p_Var74 + 0x36);
            while ((uVar10 >> 3 & 1) != 0) {
              p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          **)(p_Var74 + 8);
              uVar10 = *(ushort *)(p_Var74 + 0x36);
            }
          }
          p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)(p_Var74 + 8);
        } while( true );
      }
LAB_00accc08:
      p_Var91 = local_1e0;
LAB_00accad8:
      if (p_Var91 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)(local_208 + 0x10)) {
        free(p_Var91);
      }
    }
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  goto LAB_00acc85c;
LAB_00accad4:
  goto LAB_00accad8;
LAB_00accd58:
  *(undefined4 *)p_Var26 = 3;
  FUN_007a21bc(&PTR_s_regalloc_013bb3c0);
  if (p_Var91 != local_218) {
    free(p_Var91);
  }
LAB_00acc85c:
  p_Var73 = p_Var73 + 0x28;
  p_Var71 = p_Var71 + 8;
  if (p_Var73 == local_220) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)((long)&uRam0000000000000000 + 1);
  }
  goto LAB_00acc848;
code_r0x00ab6bd8:
  if (*(code **)((long)ppuVar39 + 0x120) != (code *)&LAB_005bb294) {
    cVar16 = (**(code **)((long)ppuVar39 + 0x120))(local_208,local_238);
    p_Var61 = extraout_x9_04;
    p_Var63 = extraout_x10_04;
    p_Var28 = extraout_x11_04;
    p_Var64 = extraout_x12_04;
    uVar32 = extraout_d0_03;
    uVar96 = extraout_var_04;
    if (cVar16 == '\0') goto LAB_00ab5fa0;
  }
  cVar16 = FUN_00b37a68(local_208,local_238);
  auVar95._8_8_ = extraout_var_01;
  auVar95._0_8_ = extraout_d0_00;
  p_Var61 = extraout_x9_00;
  p_Var63 = extraout_x10_00;
  p_Var28 = extraout_x11_00;
  p_Var64 = extraout_x12_00;
  uVar32 = extraout_d0_00;
  uVar96 = extraout_var_01;
  if (cVar16 != '\0') goto LAB_00ab5fa0;
  lVar51 = *(long *)((long)param_1 + 0x70);
  if (lVar51 == 0) {
    local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_1e8._4_4_,1);
    local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_80;
    p_Var44 = p_Var26;
    ppuVar82 = (undefined **)p_Var73;
    goto LAB_00ab5fac;
  }
  local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_80;
  p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)&local_70;
  local_78 = 0x200000000;
  p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)(lVar51 + 0x30);
  ppuVar82 = (undefined **)(p_Var71 + (ulong)*(uint *)(lVar51 + 0x38) * 0x10);
  if (p_Var71 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)ppuVar82) {
    p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0;
    local_80 = p_Var86;
    goto LAB_00ab6c40;
  }
LAB_00ab6d30:
  local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_1e8._4_4_,1);
  p_Var44 = p_Var26;
  ppuVar82 = (undefined **)p_Var73;
  goto LAB_00ab5fac;
code_r0x00ac8468:
  uVar23 = (uint)ppuVar39 & (uint)ppuVar34;
  lVar51 = (ulong)uVar23 * ((ulong)p_Var57 & 0xffffffff);
  if ((int)p_Var50 == *(int *)(p_Var44 + lVar51)) goto LAB_00ac7728;
  if (*(int *)(p_Var44 + lVar51) == -1) goto LAB_00ac7748;
  ppuVar39 = (undefined **)(ulong)(uVar23 + (int)p_Var54);
  p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)((int)p_Var54 + 1);
  goto code_r0x00ac8468;
LAB_00ac85c8:
  p_Var26 = uStack_1a8;
  uVar18 = (uint)uStack_1a8;
  if (uVar23 != (uint)uStack_1a8) {
    local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&uStack_60;
    local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&uStack_e8;
    FUN_00abfd28(local_1f0,0x28,p_Var74,lRam0000000080000247,p_Ram000000008000008f,
                 lRam0000000080000087,0x8000023f,0x8000011f);
    local_1e8 = local_1f0;
    FUN_00af7f88(uRam0000000080000397,local_1f0,0);
    FUN_00af5fd8(uRam0000000080000397);
    local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_00afde00(uRam0000000080000397,
                                *(undefined8 *)(p_Var91 + ((ulong)p_Var26 & 0xffffffff) * 8));
    uVar32 = FUN_00afdf3c(uRam0000000080000397,
                          *(undefined8 *)(p_Var91 + ((ulong)local_1b0 & 0xffffffff) * 8));
    FUN_00b016d4(uRam0000000080000397,local_1f0,uVar32);
    uStack_e8 = local_1e0 + 0x10;
    p_Stack_e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&DAT_800000000;
    FUN_00afeb68(uRam0000000080000397,local_1e0);
    FUN_009f4040(uRam0000000080000317,_DAT_00000098,
                 *(long *)p_Stack_50 + ((ulong)local_20 & 0xffffffff) * 4,
                 (ulong)*(uint *)(p_Stack_50 + 8) - ((ulong)local_20 & 0xffffffff),
                 p_Ram000000008000008f);
    uVar85 = 1;
    if (uVar18 == 0) {
      uVar85 = (uint)(byte)local_1d8[0x20];
    }
    uVar18 = 1;
    if (uVar23 == (uint)local_1b0) {
      uVar18 = (uint)(byte)local_1d8[0x21];
    }
    p_Var26 = local_1e8;
    if (uVar23 <= ((uint)local_1b0 - (uint)uStack_1a8) + uVar85 + uVar18) {
      uVar49 = (ulong)p_Stack_e0 & 0xffffffff;
      if ((int)p_Stack_e0 != 0) {
        lVar51 = 0;
        iVar24 = 0;
        do {
          if (*(int *)(uStack_e8 + lVar51) == 1) {
            local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)CONCAT44(local_1f0._4_4_,(int)uVar49);
            local_1e8 = p_Var26;
            lVar52 = FUN_009ecf78(p_Ram000000008000008f,
                                  *(undefined4 *)
                                   (*(long *)p_Stack_50 + (ulong)(uint)(iVar24 + (int)local_20) * 4)
                                 );
            FUN_00abe5ac(0x7fffffff,lVar52 + 0x70,3);
            uVar49 = (ulong)local_1f0 & 0xffffffff;
            p_Var26 = local_1e8;
          }
          iVar24 = iVar24 + 1;
          lVar51 = lVar51 + 4;
        } while (iVar24 != (int)uVar49);
      }
    }
    do {
      cVar16 = '\x01';
      bVar14 = (bool)ExclusiveMonitorPass(0x13bb2b8,0x10);
      if (bVar14) {
        cVar16 = ExclusiveMonitorsStatus();
        DAT_013bb2b8 = DAT_013bb2b8 + 1;
      }
    } while (cVar16 != '\0');
    if (DAT_013bb2bc == '\0') {
      local_1f0 = p_Var26;
      FUN_01002ae4();
      p_Var26 = local_1f0;
    }
    if (uStack_e8 != local_1e0 + 0x10) {
      local_1f0 = p_Var26;
      free(uStack_e8);
      p_Var26 = local_1f0;
    }
    FUN_00abfdf8(p_Var26);
  }
  if (uStack_118 != uStack_1a0 + 0x10) {
    free(uStack_118);
  }
  if (p_Stack_148 != uStack_1c0 + 0x10) {
    free(p_Stack_148);
  }
LAB_00ac761c:
  if (*(int *)(p_Var74 + 8) == 0) {
    plVar70 = (long *)(*(ulong *)(*(long *)(p_Ram000000008000007f + 0x18) +
                                 ((ulong)_DAT_00000098 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8);
    lVar52 = (ulong)*(ushort *)(*plVar70 + 0x18) * 0x18;
    lVar51 = lRam000000008000009f + lVar52;
    if (*(int *)(p_Var89 + 8) != *(int *)(lRam000000008000009f + lVar52)) {
      FUN_00aca92c(p_Var89,plVar70);
    }
    if (*(char *)(lVar51 + 8) != '\0') {
      uStack_58 = 0x28;
      p_Stack_50 = p_Var74;
      uStack_60 = &PTR_LAB_013aa030;
      uStack_30 = 0;
      lStack_48 = *(long *)(lRam0000000080000247 + 0x28);
      p_Stack_40 = p_Ram000000008000008f;
      uStack_38 = lRam0000000080000087;
      pcVar48 = *(code **)(**(long **)(lRam0000000080000247 + 0x10) + 0x28);
      if (pcVar48 != (code *)&LAB_005bb2fc) {
        uStack_30 = (*pcVar48)(*(long **)(lRam0000000080000247 + 0x10));
      }
      local_10 = &_Stack0000000000000010;
      local_28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x8000023f;
      uStack0000000000000030 = &uStack0000000000000050;
      uStack0000000000000040 = 4;
      local_20._0_5_ = (uint5)*(uint *)(p_Var74 + 8);
      local_18 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x8000011f;
      uStack0000000000000044 = 0;
      in_stack_00000048 = 0;
      *(undefined8 **)(lStack_48 + 8) = &uStack_60;
      in_stack_00000038 = uStack0000000000000030;
      local_8 = local_10;
      FUN_00af7f88(uRam0000000080000397,&uStack_60,1);
      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)*(uint *)(lRam000000008000038f + 0xd0);
      lVar51 = *(long *)(lRam000000008000038f + 200);
      if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)((long)&uRam0000000000000000 + 1) <
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)(ulong)*(uint *)(lRam000000008000038f + 0xd0)) {
        local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(**(code **)(*plRam0000000080000257 + 0xa8))
                                 (plRam0000000080000257,plVar70,lRam0000000080000247);
        lVar62 = (ulong)*(ushort *)(*(long *)local_1e0 + 0x18) * 0x18;
        lVar52 = lRam000000008000025f + lVar62;
        if (iRam0000000080000267 != *(int *)(lRam000000008000025f + lVar62)) {
          FUN_00aca92c(&lRam000000008000025f,local_1e0);
        }
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
        local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_1d8._4_4_,*(undefined4 *)(lVar52 + 4));
        do {
          local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)p_Var26 << 3);
          uVar49 = *(ulong *)(lVar51 + (long)p_Var26 * 8) & 0xfffffffffffffff8;
          if ((uVar49 == 0) || (lVar52 = *(long *)(uVar49 + 0x10), lVar52 == 0)) {
LAB_00ac9a0c:
            FUN_00af5fd8(uRam0000000080000397);
            p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)FUN_00afde00(uRam0000000080000397,*(undefined8 *)(local_1f0 + lVar51));
            uVar32 = FUN_00afdf3c(uRam0000000080000397,*(undefined8 *)(local_1f0 + lVar51));
            FUN_00b016d4(uRam0000000080000397,p_Stack_1d0,uVar32);
          }
          else if ((**(short **)(lVar52 + 0x18) != 0xf) ||
                  (((**(uint **)(lVar52 + 0x28) >> 8 & 0xfff) != 0 ||
                   (((*(uint **)(lVar52 + 0x28))[8] >> 8 & 0xfff) != 0)))) {
            plVar70 = (long *)FUN_00a5b048(lVar52,_DAT_00000098,local_1e0,plRam000000008000024f,
                                           plRam0000000080000257,1);
            if (plVar70 == (long *)0x0) {
              iVar24 = 0;
            }
            else {
              lVar52 = (ulong)*(ushort *)(*plVar70 + 0x18) * 0x18;
              p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(lRam000000008000025f + lVar52);
              if (iRam0000000080000267 != *(int *)(lRam000000008000025f + lVar52)) {
                p_Stack_1d0 = p_Var91;
                FUN_00aca92c(&lRam000000008000025f,plVar70);
                p_Var91 = p_Stack_1d0;
              }
              iVar24 = *(int *)(p_Var91 + 4);
            }
            if ((uint)local_1d8 != iVar24) goto LAB_00ac9a0c;
          }
          p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)((int)p_Var26 + 1);
        } while (local_1e8 != p_Var26);
        if ((int)local_20 != *(int *)(p_Stack_50 + 8)) {
          local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&uStack_e8;
          uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&local_d8;
          p_Stack_e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&DAT_800000000;
          FUN_00afeb68(uRam0000000080000397,local_1e0);
          FUN_009f4040(uRam0000000080000317,_DAT_00000098,
                       *(long *)p_Stack_50 + ((ulong)local_20 & 0xffffffff) * 4,
                       (ulong)*(uint *)(p_Stack_50 + 8) - ((ulong)local_20 & 0xffffffff),
                       p_Ram000000008000008f);
          local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&uRam0000000080000367;
          FUN_00abd868(&lRam0000000080000357,*(undefined4 *)(p_Ram000000008000007f + 0x20),
                       &uRam0000000080000367);
          uVar49 = (ulong)local_20 & 0xffffffff;
          lVar51 = *(long *)p_Stack_50;
          uVar23 = *(uint *)(p_Stack_50 + 8);
          FUN_00abd868(&lRam0000000080000357,*(undefined4 *)(p_Ram000000008000007f + 0x20),local_1f0
                      );
          for (puVar29 = (uint *)(lVar51 + uVar49 * 4);
              puVar29 != (uint *)(lVar51 + (ulong)uVar23 * 4); puVar29 = puVar29 + 1) {
            lVar52 = ((ulong)*puVar29 & 0x7fffffff) * 8;
            if (*(int *)(lRam0000000080000357 + lVar52) == 0) {
              *(undefined4 *)(lRam0000000080000357 + lVar52) = 4;
            }
          }
          if (uStack_e8 != local_1e0 + 0x10) {
            free(uStack_e8);
          }
        }
      }
      uStack_60 = &PTR_LAB_013aa030;
      *(undefined8 *)(lStack_48 + 8) = 0;
      if (uStack0000000000000030 != in_stack_00000038) {
        free(in_stack_00000038);
      }
      if (local_10 != local_8) {
        free(local_8);
      }
    }
  }
  if (local_160 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    FUN_01008760();
  }
LAB_00ac7684:
  iVar24 = *(int *)(p_Var74 + 8);
LAB_00ac7814:
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0;
  if ((uint)local_1b8 == iVar24) {
LAB_00ac7824:
    if (_DAT_0000009c == **(float **)((long)ppuVar82 + 0x848)) {
LAB_00ac76bc:
      if (((uint)local_1f8 < DAT_013ed118) || (DAT_013ecc90 != '\0')) {
        local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&uStack_e8;
        uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&local_c8;
        ppuVar82 = (undefined **)&uStack_16c;
        local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)((long)&uRam0000000000000000 + 4);
        local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)((ulong)local_d0 & 0xffffffff00000000);
        auStack_150[0] = 0;
        local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
        local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
        p_Stack_e0 = uStack_e8;
        FUN_00ac208c(param_1,0x98);
        uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)&p_Stack_148;
        p_Stack_148 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&lStack_138;
        uStack_1a0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)((long)param_1 + 0x50);
        local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&uStack_118;
        uStack_198 = &local_160;
        p_Stack_190 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&uStack_168;
        local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&uStack_60;
        uStack_68 = -uStack_a0;
        local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&p_Stack_50;
        uStack_140 = 0;
        uStack_13c = 4;
        goto LAB_00ac7ac8;
      }
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0xffffffff;
      bRam0000000080000353 = bRam0000000080000353 | 1;
      goto LAB_00ac7510;
    }
    if ((DAT_013ed1d0 != '\0') &&
       (*(int *)(lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8) < 5)) {
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      FUN_00abd868(&lRam0000000080000357,*(undefined4 *)(p_Ram000000008000007f + 0x20),
                   &uRam0000000080000367);
      *(undefined4 *)(lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8) = 5;
      FUN_005f7ce4(p_Var74);
      goto LAB_00ac7510;
    }
    param_1 = &PTR_id_013b5000;
code_r0x00ac7848:
    local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x8000023f;
    pcVar46 = *(char **)((long)param_1 + 0xc20);
    local_1f8 = (undefined8 *)strlen(pcVar46);
    strlen("Register Allocation");
    FUN_01008da0(&uStack_e8,"spill",5,"Spiller",7,pcVar46,local_1f8);
    uStack_58 = 0x28;
    p_Stack_50 = p_Var74;
    uStack_60 = &PTR_LAB_013aa030;
    p_Stack_40 = p_Ram000000008000008f;
    lStack_48 = *(long *)(lRam0000000080000247 + 0x28);
    uStack_38 = lRam0000000080000087;
    pcVar48 = *(code **)(**(long **)(lRam0000000080000247 + 0x10) + 0x28);
    if (pcVar48 == (code *)&LAB_005bb2fc) {
      uStack_30 = 0;
    }
    else {
      uStack_30 = (*pcVar48)();
    }
    local_28 = local_1f0;
    uStack0000000000000030 = &uStack0000000000000050;
    local_10 = &_Stack0000000000000010;
    local_20._0_5_ = (uint5)*(uint *)(p_Var74 + 8);
    uStack0000000000000040 = 4;
    local_18 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x8000011f;
    uStack0000000000000044 = 0;
    in_stack_00000048 = 0;
    *(undefined8 **)(lStack_48 + 8) = &uStack_60;
    in_stack_00000038 = uStack0000000000000030;
    local_8 = local_10;
    (**(code **)(*plRam0000000080000327 + 0x18))(plRam0000000080000327);
    puVar29 = *(uint **)p_Var74;
    puVar2 = puVar29 + *(uint *)(p_Var74 + 8);
    FUN_00abd868(&lRam0000000080000357,*(undefined4 *)(p_Ram000000008000007f + 0x20),
                 &uRam0000000080000367);
    for (; puVar29 != puVar2; puVar29 = puVar29 + 1) {
      lVar51 = ((ulong)*puVar29 & 0x7fffffff) * 8;
      if (*(int *)(lRam0000000080000357 + lVar51) == 0) {
        *(undefined4 *)(lRam0000000080000357 + lVar51) = 6;
      }
    }
    if (DAT_013f1ab8 != '\0') {
      FUN_00aa26ec(lRam0000000080000247,0x7fffffff,"After spilling",1);
    }
    uStack_60 = &PTR_LAB_013aa030;
    *(undefined8 *)(lStack_48 + 8) = 0;
    if (uStack0000000000000030 != in_stack_00000038) {
      free(in_stack_00000038);
    }
    if (local_10 != local_8) {
      free(local_8);
    }
    if (uStack_e8 !=
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
      FUN_01008760();
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      goto LAB_00ac7510;
    }
LAB_00ac77ec:
    p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0;
    goto LAB_00ac7510;
  }
LAB_00ac7c24:
  if (iRam0000000080000387 == 0) goto LAB_00ac7510;
  uVar23 = iRam0000000080000387 - 1U & _DAT_00000098 * 0x25;
  lVar51 = (ulong)uVar23 * 0xc;
  if (_DAT_00000098 != *(uint *)(lRam0000000080000377 + lVar51)) {
    if (*(uint *)(lRam0000000080000377 + lVar51) != 0xffffffff) {
      iVar24 = 1;
      do {
        uVar23 = uVar23 + iVar24;
        iVar24 = iVar24 + 1;
        uVar23 = uVar23 & iRam0000000080000387 - 1U;
        lVar51 = (ulong)uVar23 * 0xc;
        if (_DAT_00000098 == *(uint *)(lRam0000000080000377 + lVar51)) goto LAB_00ac7c5c;
      } while (*(uint *)(lRam0000000080000377 + lVar51) != 0xffffffff);
    }
    goto LAB_00ac7510;
  }
LAB_00ac7c5c:
  *(undefined4 *)(lRam0000000080000377 + lVar51) = 0xfffffffe;
  goto LAB_00ac74f8;
LAB_00ad2734:
  for (; p_Var91 !=
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)0x0;
      p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(p_Var91 + 0x68)) {
    if ((((uint)p_Var74 & *(uint *)(p_Var91 + 0x70)) == 0) &&
       (lVar51 = FUN_009ecefc(p_Var91,puStack_240), lVar51 != 0)) {
      p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((long)&uRam0000000000000000 + 1);
      FUN_009f96a8(p_Var91,lVar51);
    }
  }
  if ((int)p_Var87 == 0) goto LAB_00ad2360;
  FUN_009fb678(param_1);
  p_Var44 = _DAT_00000050;
  goto LAB_00ad2138;
LAB_00ad0040:
  ppuVar34 = (undefined **)((long)param_1 + 0x40);
code_r0x00ad0048:
  FUN_00ffe354(ppuVar34,(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)((long)param_1 + 0x50),0);
  uVar23 = *(uint *)((long)param_1 + 0x48);
LAB_00acffb8:
  do {
    p_Var89 = p_Var89 + 8;
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)(*(long *)((long)param_1 + 0x40) + (ulong)uVar23 * 8) = p_Ram000000007fffffff;
    ppuVar34 = (undefined **)((ulong)*(uint *)((long)param_1 + 0x48) + 1);
    uVar25 = SUB84(ppuVar34,0);
    *(undefined4 *)((long)param_1 + 0x48) = uVar25;
    if (p_Var91 == p_Var89) {
      p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)uStack_1a0 & 0xffffffff);
      p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_00000018;
code_r0x00ad0080:
      p_Var26 = uStack_1a8;
code_r0x00ad0084:
      p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(((ulong)p_Var73 & 0xffffffff) * ((ulong)p_Var74 & 0xffffffff));
code_r0x00ad0088:
      p_Var73 = p_Var26 + (long)p_Var73;
code_r0x00ad008c:
      if (p_Var26 != p_Var73) {
code_r0x00ad0094:
        ppuVar39 = (undefined **)(ulong)*(uint *)((long)param_1 + 8);
        p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)&local_220;
code_r0x00ad009c:
        do {
          p_Var91 = p_Var26 + 0x18;
          local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)*(undefined8 *)(p_Var26 + 8);
          local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)*(undefined8 *)p_Var26;
          local_210 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)*(ulong *)(*(long *)((long)param_1 + 0x40) +
                                   (ulong)**(uint **)(p_Var26 + 0x10) * 8);
          if (*(uint *)((long)param_1 + 0xc) <= (uint)ppuVar39) {
            FUN_00ffe354(param_1,(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  *)((long)param_1 + 0x10),0,0x18);
            ppuVar39 = (undefined **)(ulong)*(uint *)((long)param_1 + 8);
          }
          uVar32 = *(undefined8 *)(p_Var86 + 8);
          puVar79 = (undefined8 *)
                    ((long)*param_1 + ((ulong)ppuVar39 & 0xffffffff) * ((ulong)p_Var74 & 0xffffffff)
                    );
          ppuVar34 = *(undefined ***)(p_Var86 + 0x10);
          *puVar79 = *(undefined8 *)p_Var86;
          puVar79[1] = uVar32;
          puVar79[2] = ppuVar34;
          ppuVar39 = (undefined **)((ulong)*(uint *)((long)param_1 + 8) + 1);
          *(int *)((long)param_1 + 8) = (int)ppuVar39;
          p_Var26 = p_Var91;
        } while (p_Var91 != p_Var73);
      }
code_r0x00ad0064:
      return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)ppuVar34;
    }
    lVar51 = (long)*ppuVar82;
    lVar52 = (lVar51 + 0xfU & 0xfffffffffffffff0) - lVar51;
    lVar62 = *(long *)p_Var89;
    *(long *)((long)ppuVar82 + 0x50) = *(long *)((long)ppuVar82 + 0x50) + 0x10;
    if (lVar52 + 0x10U <= (ulong)(*(long *)((long)ppuVar82 + 8) - lVar51)) {
      local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(lVar51 + lVar52);
      *ppuVar82 = local_220 + 0x10;
      *(undefined4 *)local_220 = uVar25;
      *(undefined8 *)(local_220 + 8) = *(undefined8 *)(lVar62 + 8);
      uVar23 = *(uint *)((long)param_1 + 0x48);
      if (*(uint *)((long)param_1 + 0x4c) <= uVar23) break;
      goto LAB_00acffb8;
    }
    uVar23 = *(uint *)((long)ppuVar82 + 0x18);
    sVar92 = 0x40000000000;
    if (uVar23 >> 7 < 0x1e) {
      sVar92 = 0x1000L << ((ulong)(uVar23 >> 7) & 0x3f);
    }
    p_Var73 = malloc(sVar92);
    if (p_Var73 ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
      local_228 = p_Var73;
      FUN_00fec3b8(puStack_240,1);
      uVar23 = *(uint *)((long)ppuVar82 + 0x18);
      local_220 = local_228;
      p_Var73 = local_228;
      if (*(uint *)((long)ppuVar82 + 0x1c) <= uVar23) goto LAB_00ad0144;
    }
    else {
      local_220 = p_Var73;
      if (*(uint *)((long)ppuVar82 + 0x1c) <= uVar23) {
LAB_00ad0144:
        local_228 = local_220;
        FUN_00ffe354(local_230,local_238,0,8);
        uVar23 = *(uint *)((long)ppuVar82 + 0x18);
        p_Var73 = local_228;
      }
    }
    local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)(p_Var73 + 0xf) & 0xfffffffffffffff0);
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)(*(long *)((long)ppuVar82 + 0x10) + (ulong)uVar23 * 8) = p_Ram000000007fffffff;
    *ppuVar82 = local_220 + 0x10;
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)((long)ppuVar82 + 8) = p_Var73 + sVar92;
    *(int *)((long)ppuVar82 + 0x18) = *(int *)((long)ppuVar82 + 0x18) + 1;
    *(undefined4 *)local_220 = uVar25;
    *(undefined8 *)(local_220 + 8) = *(undefined8 *)(lVar62 + 8);
    uVar23 = *(uint *)((long)param_1 + 0x48);
  } while (uVar23 < *(uint *)((long)param_1 + 0x4c));
  goto LAB_00ad0040;
code_r0x00ad0334:
  if (local_b0[0x10] !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       )0x0) {
    p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(ulong)*(byte *)(*(long *)((long)param_1 + 0x20) + 0x1d);
  }
  uVar23 = *(uint *)(p_Var87 + 0x48);
  p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)&local_b0;
  local_70 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)&uStack_60;
  uVar49 = (ulong)uVar23;
  local_78 = CONCAT44(local_a4,local_a8);
  local_80 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               **)(p_Stack_98 + 0x98);
  uStack_a0 = 0;
  uStack_9c = 0;
  uVar83 = SUB81(p_Var86,0);
  uStack_68 = 0;
  uStack_64 = 8;
  local_b0 = p_Var87;
  local_a8 = *(uint *)((long)param_1 + 0xc);
  local_a4 = *(uint *)((long)param_1 + 0x14);
  uStack_9b = uVar83;
  p_Stack_98 = p_Var74;
  p_Stack_90 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)param_1;
  if (8 < uVar49) {
    FUN_00ffe354(&local_70,local_70,uVar49,4);
  }
  uStack_68 = uVar23;
  if (local_70 + uVar49 * 4 != local_70) {
    memset(local_70,0xff,
           ((long)(local_70 + uVar49 * 4) - (long)(local_70 + 4) & 0xfffffffffffffffcU) + 4);
  }
  uVar23 = *(uint *)(p_Var87 + 0x48);
  p_Stack_40 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&uStack_30;
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 8;
  if (8 < uVar23) {
    FUN_00ffe354(&p_Stack_40,p_Stack_40,uVar23,0x28);
  }
  uStack_38 = CONCAT44(uStack_38._4_4_,uVar23);
  p_Var30 = p_Stack_40 + (ulong)uVar23 * 0x28;
  ppuVar39 = (undefined **)p_Stack_40;
  ppuVar82 = ppuVar34;
  uStack0000000000000125 = uVar83;
  if (p_Var30 != p_Stack_40) {
    do {
      if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)ppuVar39 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        *(undefined4 *)ppuVar39 = 0;
        *(undefined4 *)((long)ppuVar39 + 4) = 0;
        *(undefined4 *)((long)ppuVar39 + 8) = 0;
        *(undefined8 *)((long)ppuVar39 + 0x10) = 0;
        *(undefined8 *)((long)ppuVar39 + 0x18) = 0;
        *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((long)ppuVar39 + 0x20) =
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              )0x0;
        *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((long)ppuVar39 + 0x21) =
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              )0x0;
        ppuVar82 = ppuVar34;
code_r0x00ad0438:
        ppuVar34 = ppuVar82;
        *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((long)ppuVar39 + 0x22) =
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              )0x0;
        *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((long)ppuVar39 + 0x23) =
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              )0x0;
      }
      uStack0000000000000125 = SUB81(p_Var86,0);
      ppuVar39 = (undefined **)((long)ppuVar39 + 0x28);
      ppuVar82 = ppuVar34;
    } while (p_Var30 !=
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)ppuVar39);
  }
  uVar23 = *(uint *)((long)ppuVar82 + 0x48);
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)&uStack0000000000000110;
  in_stack_00000138 = p_Stack_98;
  uStack0000000000000150 = &_Stack0000000000000160;
  uStack0000000000000118 = *(undefined4 *)((long)param_1 + 8);
  uStack000000000000011c = *(undefined4 *)((long)param_1 + 0x10);
  uVar49 = (ulong)uVar23;
  in_stack_00000148 = CONCAT44(local_a4,local_a8);
  in_stack_00000140 = *(undefined8 *)(p_Stack_98 + 0x98);
  uStack0000000000000120 = 0;
  uStack0000000000000124 = 0;
  uStack0000000000000158 = 0;
  uStack000000000000015c = 8;
  uStack0000000000000110 =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        *)ppuVar82;
  in_stack_00000128 = p_Var74;
  in_stack_00000130 =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        *)param_1;
  if (8 < uVar49) {
    FUN_00ffe354(&uStack0000000000000150,uStack0000000000000150,uVar49,4);
  }
  uStack0000000000000158 = uVar23;
  if (uStack0000000000000150 + uVar49 * 4 != uStack0000000000000150) {
    memset(uStack0000000000000150,0xff,
           ((long)(uStack0000000000000150 + uVar49 * 4) - (long)(uStack0000000000000150 + 4) &
           0xfffffffffffffffcU) + 4);
  }
  uVar23 = *(uint *)((long)ppuVar82 + 0x48);
  uStack0000000000000180 = &_Stack0000000000000190;
  uStack0000000000000188 = 0;
  uStack000000000000018c = 8;
  if (8 < uVar23) {
    FUN_00ffe354(&uStack0000000000000180,uStack0000000000000180,uVar23,0x28);
  }
  for (p_Var91 = uStack0000000000000180; p_Var91 != uStack0000000000000180 + (ulong)uVar23 * 0x28;
      p_Var91 = p_Var91 + 0x28) {
    if (p_Var91 !=
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
      *(undefined4 *)p_Var91 = 0;
      *(undefined4 *)(p_Var91 + 4) = 0;
      *(undefined4 *)(p_Var91 + 8) = 0;
      *(undefined8 *)(p_Var91 + 0x10) = 0;
      *(undefined8 *)(p_Var91 + 0x18) = 0;
      p_Var91[0x20] =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x0;
      p_Var91[0x21] =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x0;
      p_Var91[0x22] =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x0;
      p_Var91[0x23] =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x0;
    }
  }
  lVar51 = 0;
  iVar24 = *(int *)(uStack0000000000000110 + 0x48);
  uStack0000000000000188 = uVar23;
  iVar19 = 0;
  if (iVar24 != 0) {
    do {
      iVar81 = iVar19 + 1;
      FUN_00ace5e8(p_Var26,iVar19,p_Var71);
      p_Var91 = uStack0000000000000180 + lVar51;
      lVar51 = lVar51 + 0x28;
      if (*(int *)p_Var91 == 5) {
        local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)local_230 & 0xffffffff);
        goto LAB_00ad0598;
      }
      iVar19 = iVar81;
    } while (iVar81 != iVar24);
  }
  uVar23 = FUN_00acee64(p_Var71,p_Var26);
  local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(CONCAT44(uVar23,(uint)local_230) & 0xffffffffff);
  if ((uVar23 & 0xff) == 0) goto LAB_00ad0598;
  cVar16 = FUN_00acc7dc(p_Var26,p_Var71);
  if (cVar16 == '\0') {
LAB_00ad0648:
    local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)local_230 & 0xffffffff);
    goto LAB_00ad0598;
  }
  uVar23 = FUN_00acc7dc(p_Var71,p_Var26);
  local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(CONCAT44(uVar23,(uint)local_230) & 0xffffffffff);
  if ((uVar23 & 0xff) == 0) goto LAB_00ad0648;
  lVar51 = *(long *)(p_Var87 + 0x68);
  lVar52 = *(long *)((long)ppuVar82 + 0x68);
  if (lVar51 == 0) {
    if (lVar52 != 0) {
      uVar23 = *(uint *)((long)param_1 + 0x10);
      if (uVar23 != 0) goto LAB_00ad0768;
      local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_228._4_4_,*(undefined4 *)((long)param_1 + 0x14));
LAB_00ad0aa8:
      p_Var91 = p_Stack_98;
      if ((uint)local_228 == 0) {
        uVar25 = *(undefined4 *)(*(long *)((long)param_1 + 0x20) + 0x18);
      }
      else {
        uVar25 = *(undefined4 *)
                  (*(long *)(CONCAT44(local_a4,local_a8) + 0xe8) +
                  ((ulong)local_228 & 0xffffffff) * 4);
      }
      local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_238._4_4_,uVar25);
      local_180 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
      p_Stack_190 = operator_new(0x20);
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)p_Stack_190 = p_Var73;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)(p_Stack_190 + 8) = p_Var91 + 0xb0;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)(p_Stack_190 + 0x10) = p_Var87;
      *(undefined ***)(p_Stack_190 + 0x18) = param_1;
      local_178 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)FUN_00ad1330;
      local_180 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)FUN_00acb1d8;
      FUN_009fadec(ppuVar82,p_Var91 + 0xb0,(ulong)local_238 & 0xffffffff,&p_Stack_190);
      if (local_180 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        (*(code *)local_180)(&p_Stack_190,&p_Stack_190,3);
      }
      goto LAB_00ad083c;
    }
    goto LAB_00ad0924;
  }
  uVar23 = *(uint *)((long)param_1 + 0x10);
  if (lVar52 == 0) {
    if (uVar23 == 0) {
      uVar25 = *(undefined4 *)(*(long *)((long)param_1 + 0x20) + 0x18);
    }
    else {
      uVar25 = *(undefined4 *)(*(long *)(CONCAT44(local_a4,local_a8) + 0xe8) + (ulong)uVar23 * 4);
    }
    FUN_00ad0168(ppuVar82,p_Stack_98 + 0xb0,uVar25,ppuVar82);
    lVar51 = *(long *)(p_Var87 + 0x68);
LAB_00ad0794:
    local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_228._4_4_,*(undefined4 *)((long)param_1 + 0x14));
    if (lVar51 == 0) goto LAB_00ad0aa8;
  }
  else {
    if (uVar23 != 0) {
LAB_00ad0768:
      do {
        uVar25 = (**(code **)(*(long *)CONCAT44(local_a4,local_a8) + 0x88))
                           ((long *)CONCAT44(local_a4,local_a8),uVar23,
                            *(undefined4 *)(lVar52 + 0x70));
        *(undefined4 *)(lVar52 + 0x70) = uVar25;
        lVar52 = *(long *)(lVar52 + 0x68);
      } while (lVar52 != 0);
      lVar51 = *(long *)(p_Var87 + 0x68);
      goto LAB_00ad0794;
    }
    local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_228._4_4_,*(undefined4 *)((long)param_1 + 0x14));
  }
  if ((uint)local_228 == 0) {
    local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_00ad1330;
    local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_00acb1d8;
    do {
      local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_238._4_4_,*(undefined4 *)(lVar51 + 0x70));
      p_Var91 = p_Stack_98 + 0xb0;
      local_180 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
      p_Stack_190 = operator_new(0x20);
      *(long *)(p_Stack_190 + 0x10) = lVar51;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)p_Stack_190 = p_Var73;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)(p_Stack_190 + 8) = p_Var91;
      *(undefined ***)(p_Stack_190 + 0x18) = param_1;
      local_178 = local_228;
      local_180 = local_220;
      FUN_009fadec(ppuVar82,p_Var91,(ulong)local_238 & 0xffffffff,&p_Stack_190);
      if (local_180 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        (*(code *)local_180)(&p_Stack_190,&p_Stack_190,3);
      }
      lVar51 = *(long *)(lVar51 + 0x68);
    } while (lVar51 != 0);
  }
  else {
    local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_00ad1330;
    local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_00acb1d8;
    do {
      uVar25 = (**(code **)(*(long *)CONCAT44(local_a4,local_a8) + 0x88))
                         ((long *)CONCAT44(local_a4,local_a8),(ulong)local_228 & 0xffffffff,
                          *(undefined4 *)(lVar51 + 0x70));
      local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_238._4_4_,uVar25);
      local_180 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
      p_Var91 = p_Stack_98 + 0xb0;
      p_Stack_190 = operator_new(0x20);
      *(long *)(p_Stack_190 + 0x10) = lVar51;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)p_Stack_190 = p_Var73;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)(p_Stack_190 + 8) = p_Var91;
      *(undefined ***)(p_Stack_190 + 0x18) = param_1;
      local_178 = local_220;
      local_180 = local_218;
      FUN_009fadec(ppuVar82,p_Var91,(ulong)local_238 & 0xffffffff,&p_Stack_190);
      if (local_180 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        (*(code *)local_180)(&p_Stack_190,&p_Stack_190,3);
      }
      lVar51 = *(long *)(lVar51 + 0x68);
    } while (lVar51 != 0);
  }
LAB_00ad083c:
  p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)&p_Stack_190;
  if (*(int *)(uStack0000000000000110 + 0x48) == 0) goto LAB_00ad0900;
  ppuVar34 = (undefined **)(ulong)(*(int *)(uStack0000000000000110 + 0x48) - 1);
  ppuVar39 = (undefined **)&DAT_00000028;
code_r0x00ad0850:
  local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0;
  p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0;
  local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((long)ppuVar39 + (long)ppuVar34 * (long)ppuVar39);
  goto LAB_00ad0880;
code_r0x00acf010:
  *(undefined4 *)((long)ppuVar39 + 8) = 0;
  *(undefined8 *)((long)ppuVar39 + 0x10) = 0;
  *(undefined8 *)((long)ppuVar39 + 0x18) = 0;
  *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    *)((long)ppuVar39 + 0x20) =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        )0x0;
  *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    *)((long)ppuVar39 + 0x21) =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        )0x0;
  *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    *)((long)ppuVar39 + 0x22) =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        )0x0;
  *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    *)((long)ppuVar39 + 0x23) =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        )0x0;
  do {
    ppuVar39 = (undefined **)((long)ppuVar39 + 0x28);
    if (ppuVar34 == ppuVar39) {
LAB_00acf038:
      ppuVar39 = (undefined **)*ppuVar82;
      p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((long)&uRam0000000000000000 + 1);
      p_Var89 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)*(uint *)(p_Var74 + 0x48);
      p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_00000008;
code_r0x00acf048:
      p_Var86 = &_Stack0000000000000060;
      p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)*(uint *)(p_Var87 + 8);
      p_Var54 = p_Ram000000007fffffff;
code_r0x00acf054:
      ppuVar34 = (undefined **)(p_Var86 + 0x50);
code_r0x00acf058:
      p_Var26 = p_Var89;
      uVar23 = (uint)p_Var26;
      p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)*(uint *)(p_Var87 + 0x10);
      p_Var57 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)((long)ppuVar39 + 0x98);
      bVar14 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)((long)&uRam0000000000000000 + 7) < p_Var26;
      bVar15 = p_Var26 ==
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&DAT_00000008;
      __Stack0000000000000060 = p_Var74;
code_r0x00acf06c:
      uStack0000000000000068 = (int)p_Var59;
      uStack000000000000006c = (int)p_Var58;
code_r0x00acf074:
      uStack0000000000000070 = uVar85;
      uStack0000000000000074 = (char)p_Var44;
      uStack0000000000000075 = (char)p_Var44;
      in_stack_00000078 = p_Var73;
code_r0x00acf084:
      in_stack_00000080 = p_Var87;
      in_stack_00000088 =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)ppuVar39;
      uStack0000000000000090 = p_Var57;
code_r0x00acf090:
      _iStack0000000000000098 = p_Var54;
      in_stack_000000a0 =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)ppuVar34;
      uStack00000000000000a8 = 0;
code_r0x00acf09c:
      uStack00000000000000ac = (int)p_Var50;
      if (bVar14 && !bVar15) {
        FUN_00ffe354(p_Var86 + 0x40,ppuVar34,p_Var26,4);
        ppuVar34 = (undefined **)in_stack_000000a0;
      }
      uStack00000000000000a8 = uVar23;
      if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)ppuVar34 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)((long)ppuVar34 + (long)p_Var26 * 4)) {
        memset(ppuVar34,0xff,
               (((long)ppuVar34 + (long)p_Var26 * 4) - (long)((long)ppuVar34 + 4) &
               0xfffffffffffffffcU) + 4);
      }
      uVar23 = *(uint *)(p_Var74 + 0x48);
      in_stack_000000d0 = p_Var86 + 0x80;
      in_stack_000000d8 = 0;
      uStack00000000000000dc = 8;
      if (8 < uVar23) {
        FUN_00ffe354(p_Var86 + 0x70,in_stack_000000d0,uVar23,0x28);
      }
      for (p_Var26 = in_stack_000000d0; in_stack_000000d0 + (ulong)uVar23 * 0x28 != p_Var26;
          p_Var26 = p_Var26 + 0x28) {
        if (p_Var26 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          *(undefined4 *)p_Var26 = 0;
          *(undefined4 *)(p_Var26 + 4) = 0;
          *(undefined4 *)(p_Var26 + 8) = 0;
          *(undefined8 *)(p_Var26 + 0x10) = 0;
          *(undefined8 *)(p_Var26 + 0x18) = 0;
          p_Var26[0x20] =
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                )0x0;
          p_Var26[0x21] =
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                )0x0;
          p_Var26[0x22] =
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                )0x0;
          p_Var26[0x23] =
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                )0x0;
        }
      }
      iVar24 = *(int *)(__Stack0000000000000060 + 0x48);
      in_stack_000000d8 = uVar23;
      iVar19 = 0;
      if (iVar24 != 0) {
        do {
          iVar81 = iVar19 + 1;
          FUN_00ace5e8(p_Var86,iVar19,0x28);
          iVar19 = iVar81;
        } while (iVar81 != iVar24);
      }
      FUN_00acee64(0x28,p_Var86);
      FUN_00acc7dc(p_Var86,0x28);
      FUN_00acc7dc(0x28,p_Var86);
      local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x800000000;
      puStack_240 = &local_230;
      FUN_00acc254(p_Var86,0x28,&puStack_240);
      FUN_00acc254(0x28,p_Var86,&puStack_240);
      FUN_00acb148(p_Var86);
      FUN_00acb148(0x28);
      FUN_009fde50(p_Var74,param_1,in_stack_000000a0,CONCAT44(iStack_11c,local_120),p_Var73);
      if ((int)local_238 != 0) {
        FUN_00a02f74(*ppuVar82,p_Var74,puStack_240,(ulong)local_238 & 0xffffffff,0,0);
      }
      if (puStack_240 != &local_230) {
        free(puStack_240);
      }
      if (in_stack_000000d0 != p_Var86 + 0x80) {
        free(in_stack_000000d0);
      }
      if (in_stack_000000a0 != p_Var86 + 0x50) {
        free(in_stack_000000a0);
      }
      if (p_Stack_f0 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)&DAT_000000a8) {
        free(p_Stack_f0);
      }
      if ((undefined1 *)CONCAT44(iStack_11c,local_120) != &DAT_00000078) {
        free((undefined1 *)CONCAT44(iStack_11c,local_120));
      }
      if (local_1f0 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)&local_120) {
        free(local_1f0);
        local_1f0 = extraout_x0_01;
      }
      return local_1f0;
    }
LAB_00acf004:
  } while ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)ppuVar39 ==
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0);
  *(undefined4 *)ppuVar39 = 0;
code_r0x00acf00c:
  *(undefined4 *)((long)ppuVar39 + 4) = 0;
  goto code_r0x00acf010;
code_r0x00ab6c48:
  do {
    if (local_78._4_4_ <= (uint)p_Var54) {
      auVar95 = FUN_00ffe354(local_218,p_Var86,0,4);
      p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(local_78 & 0xffffffff);
      p_Var61 = extraout_x9_03;
      p_Var63 = extraout_x10_03;
      p_Var28 = extraout_x11_03;
      p_Var64 = extraout_x12_03;
    }
    *(undefined4 *)(local_80 + ((ulong)p_Var54 & 0xffffffff) * 4) = *(undefined4 *)p_Var71;
code_r0x00ab6c60:
    p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((local_78 & 0xffffffff) + 1);
    local_78 = CONCAT44(local_78._4_4_,(int)p_Var54);
LAB_00ab6c6c:
    do {
      p_Var71 = p_Var71 + 0x10;
      if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)ppuVar82 == p_Var71) {
        p_Var54 = local_80 + ((ulong)p_Var54 & 0xffffffff) * 4;
        p_Var57 = local_80;
        goto code_r0x00ab6c80;
      }
LAB_00ab6c40:
    } while (*(int *)p_Var71 < 0);
  } while( true );
code_r0x00ad5458:
  do {
    FUN_01002ae4(p_Var74);
    do {
      lVar51 = FUN_009ecf78(lRam0000000080000097,(ulong)p_Var26 & 0xffffffff);
      if ((*(long *)(lVar51 + 0x68) != 0) &&
         ((p_Ram000000008000007f[0x10] ==
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x0 || (*(char *)((*(ulong *)(*(long *)(p_Ram000000008000007f + 0x18) +
                                          ((ulong)p_Var26 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8
                               ) + 0x1d) == '\0')))) {
        FUN_009fb5fc();
      }
joined_r0x00ad54a4:
      p_Var73 = p_Var73 + 4;
      if (p_Var73 ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)&DAT_00000028) {
        if (DAT_013ed7d8 != '\0') {
          FUN_00aa26ec(uRam0000000080000077,0x7fffffff,"After register coalescing",1);
        }
        return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)((long)&uRam0000000000000000 + 1);
      }
      uVar23 = *(uint *)(p_Var73 + lRam0000000080000287);
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)uVar23;
      if ((int)uVar23 < 0) {
        lVar51 = *(long *)(*(long *)(p_Ram000000008000007f + 0x18) +
                           ((ulong)p_Var26 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        lVar51 = *(long *)(*(long *)(p_Ram000000008000007f + 0xf8) + (long)p_Var26 * 8);
      }
      while( true ) {
        if (lVar51 == 0) goto joined_r0x00ad54a4;
        if (-1 < *(char *)(lVar51 + 3)) break;
        lVar51 = *(long *)(lVar51 + 0x18);
      }
      cVar16 = FUN_00a80a88(p_Ram000000008000007f,uVar23);
      if (cVar16 == '\0') goto joined_r0x00ad54a4;
      p_Var91 = p_Var74 + 0x18;
      do {
        cVar16 = '\x01';
        bVar14 = (bool)ExclusiveMonitorPass(p_Var91,0x10);
        if (bVar14) {
          *(int *)p_Var91 = *(int *)p_Var91 + 1;
          cVar16 = ExclusiveMonitorsStatus();
        }
      } while (cVar16 != '\0');
    } while (p_Var74[0x1c] !=
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              )0x0);
  } while( true );
code_r0x00acf86c:
  if (!bVar14 || bVar15) {
LAB_00acf424:
    lVar51 = *(long *)(p_Var74 + 0x118);
    goto LAB_00acf428;
  }
  if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)(ulong)*(uint *)(p_Var74 + 0x124) < p_Var87) {
    FUN_00ffe354(p_Var74 + 0x118,p_Var74 + 0x128,p_Var87,8);
    ppuVar34 = (undefined **)(ulong)*(uint *)(p_Var74 + 0x120);
  }
  lVar51 = *(long *)(p_Var74 + 0x118);
  uVar32 = *(undefined8 *)(p_Var74 + 0x128);
  puVar79 = (undefined8 *)(lVar51 + (long)ppuVar34 * 8);
  puVar36 = (undefined8 *)(lVar51 + (long)p_Var87 * 8);
  if (puVar79 == puVar36) goto LAB_00acf968;
  uVar53 = (ulong)puVar79 >> 3 & 1;
  uVar45 = (ulong)((long)puVar36 - (long)(puVar79 + 1)) >> 3;
  uVar49 = uVar45 + 1;
  uVar27 = uVar49;
  if (uVar53 < uVar49) {
    uVar27 = uVar53;
  }
  if (uVar49 < 7) {
    uVar27 = uVar49;
LAB_00acf8bc:
    *puVar79 = uVar32;
    puVar36 = puVar79 + 1;
    if (uVar27 == 1) {
LAB_00acf980:
      puVar79 = puVar36;
    }
    else {
      puVar79[1] = uVar32;
      puVar36 = puVar79 + 2;
      if (uVar27 == 2) goto LAB_00acf980;
      puVar79[2] = uVar32;
      puVar36 = puVar79 + 3;
      if (uVar27 == 3) goto LAB_00acf980;
      puVar79[3] = uVar32;
      puVar36 = puVar79 + 4;
      if (uVar27 == 4) goto LAB_00acf980;
      puVar79[4] = uVar32;
      puVar36 = puVar79 + 5;
      if (uVar27 != 6) goto LAB_00acf980;
      puVar79[5] = uVar32;
      puVar79 = puVar79 + 6;
    }
    if (uVar49 == uVar27) goto LAB_00acf964;
  }
  else if (uVar27 != 0) goto LAB_00acf8bc;
  uVar53 = ((uVar49 - uVar27) - 2 >> 1) + 1;
  if (uVar45 == uVar27) goto LAB_00acf960;
  uVar45 = 0;
  puVar36 = (undefined8 *)(lVar51 + (long)((long)ppuVar34 + uVar27) * 8);
  do {
    puVar36[1] = uVar32;
    *puVar36 = uVar32;
    uVar45 = uVar45 + 1;
    puVar36 = puVar36 + 2;
  } while (uVar45 < uVar53);
  puVar79 = puVar79 + uVar53 * 2;
  if (uVar49 - uVar27 != uVar53 * 2) {
LAB_00acf960:
    *puVar79 = uVar32;
  }
LAB_00acf964:
  lVar51 = *(long *)(p_Var74 + 0x118);
LAB_00acf968:
  *(int *)(p_Var74 + 0x120) = (int)p_Var71;
LAB_00acf428:
  uVar32 = FUN_00a016b8((ulong)param_1 & 0xffffffff);
  *(undefined8 *)((long)ppuVar82 + lVar51) = uVar32;
  p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)((long)ppuVar82 + *(long *)(p_Var74 + 0x118));
  FUN_00a01eb0(p_Var74,p_Var71);
  ppuVar34 = (undefined **)(ulong)*(uint *)(uStack_110 + 0x120);
  p_Var74 = uStack_110;
  if (p_Var89[0x1a] ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       )0x0) {
    ppuVar82 = (undefined **)(ulong)*(uint *)(p_Var89 + 8);
    uVar23 = *(uint *)(p_Var89 + 8) & 0x7fffffff;
    ppuVar39 = (undefined **)(ulong)uVar23;
    if (*(uint *)(uStack_110 + 0x120) <= uVar23) goto LAB_00acf468;
LAB_00acf37c:
    plVar70 = *(long **)(*(long *)(p_Var74 + 0x118) + (long)ppuVar39 * 8);
    if (plVar70 == (long *)0x0) goto LAB_00acf46c;
  }
  else {
LAB_00acf36c:
    ppuVar82 = (undefined **)(ulong)*(uint *)(p_Var89 + 0xc);
    uVar23 = *(uint *)(p_Var89 + 0xc) & 0x7fffffff;
    ppuVar39 = (undefined **)(ulong)uVar23;
    if (uVar23 < (uint)ppuVar34) goto LAB_00acf37c;
LAB_00acf468:
LAB_00acf46c:
    p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((long)ppuVar39 << 3);
    param_1 = (undefined **)(ulong)((int)ppuVar39 + 1);
code_r0x00acf470:
    uVar23 = (uint)param_1;
    if ((uint)ppuVar34 < uVar23) {
      uVar27 = (ulong)param_1 & 0xffffffff;
      uVar49 = (ulong)ppuVar34 & 0xffffffff;
      if (uVar27 < uVar49) {
        *(uint *)(p_Var74 + 0x120) = uVar23;
        lVar51 = *(long *)(p_Var74 + 0x118);
      }
      else {
        if (uVar27 <= uVar49) goto LAB_00acf478;
        if (*(uint *)(p_Var74 + 0x124) < uVar27) {
          FUN_00ffe354(p_Var74 + 0x118,p_Var74 + 0x128,uVar27,8);
          uVar49 = (ulong)*(uint *)(p_Var74 + 0x120);
        }
        lVar51 = *(long *)(p_Var74 + 0x118);
        p_Var57 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var74 + 0x128);
        auVar95._8_8_ = p_Var57;
        auVar95._0_8_ = p_Var57;
        p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(lVar51 + uVar49 * 8);
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(lVar51 + uVar27 * 8);
        if (p_Var44 != p_Var26) {
          uVar45 = (ulong)p_Var44 >> 3 & 1;
          uVar42 = (ulong)((long)p_Var26 - (long)(p_Var44 + 8)) >> 3;
          uVar27 = uVar42 + 1;
          uVar53 = uVar27;
          if (uVar45 < uVar27) {
            uVar53 = uVar45;
          }
          if (uVar27 < 7) {
            uVar53 = uVar27;
LAB_00acf7a8:
            *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)p_Var44 = p_Var57;
            p_Var26 = p_Var44 + 8;
            if (uVar53 == 1) {
LAB_00acf988:
              p_Var44 = p_Var26;
            }
            else {
              *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var44 + 8) = p_Var57;
              p_Var26 = p_Var44 + 0x10;
              if (uVar53 == 2) goto LAB_00acf988;
              *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var44 + 0x10) = p_Var57;
              p_Var26 = p_Var44 + 0x18;
              if (uVar53 == 3) goto LAB_00acf988;
              *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var44 + 0x18) = p_Var57;
              p_Var26 = p_Var44 + 0x20;
              if (uVar53 == 4) goto LAB_00acf988;
              *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var44 + 0x20) = p_Var57;
              p_Var26 = p_Var44 + 0x28;
              if (uVar53 != 6) goto LAB_00acf988;
              *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var44 + 0x28) = p_Var57;
              p_Var44 = p_Var44 + 0x30;
            }
            if (uVar27 != uVar53) goto LAB_00acf804;
          }
          else {
            if (uVar53 != 0) goto LAB_00acf7a8;
LAB_00acf804:
            p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(uVar27 - uVar53);
            p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(((ulong)(p_Var50 + -2) >> 1) + 1);
            p_Var58 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)p_Var54 * 2);
            if (uVar42 != uVar53) {
              ppuVar39 = (undefined **)0x0;
              ppuVar34 = (undefined **)(lVar51 + (uVar53 + uVar49) * 8);
              do {
                *(undefined1 (*) [16])ppuVar34 = auVar95;
                ppuVar39 = (undefined **)((long)ppuVar39 + 1);
                ppuVar34 = (undefined **)((long)ppuVar34 + 0x10);
code_r0x00acf838:
                uVar23 = (uint)param_1;
              } while (ppuVar39 < p_Var54);
              p_Var44 = p_Var44 + (long)p_Var58 * 8;
              if (p_Var58 == p_Var50) goto LAB_00acf850;
            }
            *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)p_Var44 = p_Var57;
          }
LAB_00acf850:
          lVar51 = *(long *)(p_Var74 + 0x118);
        }
        *(uint *)(p_Var74 + 0x120) = uVar23;
      }
    }
    else {
LAB_00acf478:
      lVar51 = *(long *)(p_Var74 + 0x118);
    }
    uVar32 = FUN_00a016b8((ulong)ppuVar82 & 0xffffffff);
    *(undefined8 *)(p_Var86 + lVar51) = uVar32;
    plVar70 = *(long **)(p_Var86 + *(long *)(p_Var74 + 0x118));
    FUN_00a01eb0(p_Var74,plVar70);
    p_Var74 = uStack_110;
  }
  uVar49 = FUN_009ec9b0(*(undefined8 *)(p_Var74 + 0x98),p_Var73);
  uVar49 = uVar49 & 0xfffffffffffffff8;
  puVar31 = (ulong *)FUN_009f8ac0(plVar70,uVar49 | 4);
  if ((puVar31 == (ulong *)(*plVar70 + (ulong)*(uint *)(plVar70 + 1) * 0x18)) ||
     ((*(uint *)(uVar49 + 0x18) | 2) <
      (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar31 >> 1) & 3))) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  puStack_240 = (undefined8 *)puVar31[2];
  uVar27 = puStack_240[1];
  if (uVar27 != (uVar49 | 4)) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(uVar49 | 2);
  puVar33 = (ulong *)FUN_009f8ac0(p_Var71,local_238);
  if (puVar33 == (ulong *)(*(long *)p_Var71 + (ulong)*(uint *)(p_Var71 + 8) * 0x18)) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  if ((*(uint *)(uVar49 + 0x18) | 1) <
      (*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3)) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  uVar53 = puVar33[2];
  uVar49 = *(ulong *)(uVar53 + 8) & 0xfffffffffffffff8;
  if (uVar49 == 0) {
    lVar51 = 0;
  }
  else {
    lVar51 = *(long *)(uVar49 + 0x10);
  }
  bVar17 = FUN_00ace41c(p_Var89,lVar51);
  if (bVar17 == 0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  if (**(short **)(lVar51 + 0x18) != 0xf) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  if ((**(uint **)(lVar51 + 0x28) >> 8 & 0xfff) != 0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  if (((*(uint **)(lVar51 + 0x28))[8] >> 8 & 0xfff) != 0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  uVar49 = *(ulong *)(uVar53 + 8);
  uVar45 = uVar49 >> 1 & 3;
  if (uVar45 == 0) {
    uVar49 = *(ulong *)(uVar49 & 0xfffffffffffffff8) | 6;
  }
  else {
    uVar23 = (int)uVar45 - 1;
    uVar49 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar23 << 1 |
             uVar49 & 0xfffffffffffffff8;
  }
  local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)FUN_00acce98(plVar70,uVar49);
  puVar79 = puStack_240;
  if (local_218 ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)(*plVar70 + (ulong)*(uint *)(plVar70 + 1) * 0x18)) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  uVar45 = *(ulong *)((long)local_218 + 8);
  uVar49 = uVar45 >> 1 & 3;
  if (uVar49 == 0) {
    uVar49 = *(ulong *)(uVar45 & 0xfffffffffffffff8);
  }
  else {
    uVar23 = (int)uVar49 - 1;
    uVar49 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar23 << 1 |
             uVar45 & 0xfffffffffffffff8;
  }
  if ((uVar49 & 0xfffffffffffffff8) == 0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  local_230 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)((uVar49 & 0xfffffffffffffff8) + 0x10);
  if (local_230 ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)((long)local_230 + 0x20) != uStack_110) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  if (puVar31 != (ulong *)((long)local_218 + 0x18)) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  local_228 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)((long)local_218 + 0x18);
  local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_210;
  puStack_240[1] = uVar45;
  local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)puStack_240;
  local_200 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)puStack_240;
  local_210 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)uVar45;
  local_208 = (code *)local_228;
  local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)uVar45;
  local_1e0 = local_228;
  FUN_009fe35c(plVar70,local_220);
  if (*(undefined8 **)((long)local_218 + 0x10) != puVar79) {
    FUN_009f98bc(plVar70,puVar79);
  }
  plVar93 = (long *)plVar70[0xd];
  do {
    if (plVar93 == (long *)0x0) {
      uVar23 = FUN_00a5a418(local_230,(int)plVar70[0xe],1,0);
      if (uVar23 != 0xffffffff) {
        lVar51 = *(long *)((long)local_230 + 0x28) + (ulong)uVar23 * 0x20;
        *(byte *)(lVar51 + 3) = *(byte *)(lVar51 + 3) & 0xfb;
      }
      FUN_00a5b26c(p_Var73,*(undefined4 *)(p_Var71 + 0x70),(int)plVar70[0xe],0,
                   CONCAT44(iStack_11c,local_120));
      if (uVar27 != puVar33[1]) {
        plVar70 = *(long **)(p_Var71 + 0x68);
        while( true ) {
          if (plVar70 == (long *)0x0) goto LAB_00acfacc;
          lVar51 = FUN_00acce98(plVar70,local_238);
          if ((lVar51 != *plVar70 + (ulong)*(uint *)(plVar70 + 1) * 0x18) &&
             (uVar27 == *(ulong *)(lVar51 + 8))) break;
          plVar70 = (long *)plVar70[0xd];
        }
      }
      FUN_00acb570(&uStack_110,p_Var71,0);
LAB_00acfacc:
      FUN_007a21bc(&PTR_s_regalloc_013bb3a0);
      return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)(ulong)bVar17;
    }
    puVar31 = (ulong *)FUN_00acce98(plVar93,uVar27);
    if (puVar31 == (ulong *)(*plVar93 + (ulong)*(uint *)(plVar93 + 1) * 0x18)) {
LAB_00acf6e4:
      puStack_240 = (undefined8 *)FUN_009ecefc(plVar93,uVar27);
      local_1e0 = local_228;
      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)uVar45;
      local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)puStack_240;
      *(undefined8 **)((long)local_220 + 0x10) = puStack_240;
      *(ulong *)local_220 = uVar45;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)((long)local_220 + 8) = local_228;
      FUN_009fe35c(plVar93,local_220);
      uVar49 = *(ulong *)(uVar53 + 8);
      uVar42 = uVar49 >> 1 & 3;
      if (uVar42 == 0) {
        uVar49 = *(ulong *)(uVar49 & 0xfffffffffffffff8) | 6;
      }
      else {
        uVar23 = (int)uVar42 - 1;
        uVar49 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar23 << 1 |
                 uVar49 & 0xfffffffffffffff8;
      }
      puVar79 = (undefined8 *)FUN_009ecefc(plVar93,uVar49);
      if (puStack_240 != puVar79) {
        FUN_009f98bc(plVar93,puStack_240,puVar79);
      }
    }
    else {
      if ((*puVar31 & 0xfffffffffffffff8) != (puVar31[1] & 0xfffffffffffffff8)) goto LAB_00acf6e4;
      FUN_009f93d0(plVar93,*puVar31,puVar31[1],1);
    }
    plVar93 = (long *)plVar93[0xd];
  } while( true );
code_r0x00ab6c80:
  if (p_Var54 != p_Var57) {
    uVar49 = (ulong)local_210 >> 0x20;
    if ((int)p_Var74 == 0) {
      lVar51 = *(long *)(p_Var73 + 8);
      iVar24 = *(int *)(p_Var73 + 0x20);
      do {
        p_Var44 = p_Var57 + 4;
        iVar19 = *(int *)p_Var57;
        lVar52 = (ulong)(uint)(iVar19 + iVar24) * 0x28;
        uVar18 = *(uint *)(lVar51 + lVar52 + 0x10);
        p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)uVar18;
        uVar23 = (uint)local_1b8;
        if ((uint)local_1b8 < uVar18) {
          uVar23 = uVar18;
        }
        p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)uVar23;
        local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_1b8._4_4_,uVar23);
        uVar27 = 0;
        if (p_Var61 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          uVar27 = uVar49 / (ulong)p_Var61;
        }
        lVar62 = uVar49 - uVar27 * (long)p_Var61;
        uVar27 = 0;
        if (p_Var61 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          uVar27 = (ulong)(local_1b0 + (long)p_Var61 + (-1 - lVar62)) / (ulong)p_Var61;
        }
        lVar62 = lVar62 + uVar27 * (long)p_Var61;
        *(long *)(lVar51 + lVar52) = lVar62;
        iVar24 = *(int *)(p_Var73 + 0x20);
        lVar51 = *(long *)(p_Var73 + 8);
        local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(lVar62 + *(long *)(lVar51 + (ulong)(uint)(iVar19 + iVar24) * 0x28 + 8));
        p_Var57 = p_Var44;
      } while (p_Var54 != p_Var44);
    }
    else {
      p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_00000028;
      do {
        p_Var44 = p_Var57 + 4;
        lVar52 = (ulong)(uint)(*(int *)p_Var57 + *(int *)(p_Var73 + 0x20)) * 0x28;
        lVar51 = *(long *)(p_Var73 + 8) + lVar52;
        uVar18 = *(uint *)(lVar51 + 0x10);
        uVar27 = (ulong)uVar18;
        uVar23 = (uint)local_1b8;
        if ((uint)local_1b8 < uVar18) {
          uVar23 = uVar18;
        }
        local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_1b8._4_4_,uVar23);
        uVar53 = 0;
        if (uVar27 != 0) {
          uVar53 = uVar49 / uVar27;
        }
        lVar62 = uVar49 - uVar53 * uVar27;
        uVar53 = 0;
        if (uVar27 != 0) {
          uVar53 = (ulong)(local_1b0 + (((uVar27 - 1) + *(long *)(lVar51 + 8)) - lVar62)) / uVar27;
        }
        local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(lVar62 + uVar53 * uVar27);
        *(long *)(*(long *)(p_Var73 + 8) + lVar52) = -(long)local_1b0;
        p_Var57 = p_Var44;
      } while (p_Var44 != p_Var54);
    }
    p_Var54 = local_80;
  }
  if (p_Var54 != local_218 + 0x10) {
    free(p_Var54);
    auVar95._8_8_ = extraout_var_02;
    auVar95._0_8_ = extraout_d0_01;
    p_Var61 = extraout_x9_01;
    p_Var63 = extraout_x10_01;
    p_Var28 = extraout_x11_01;
    p_Var64 = extraout_x12_01;
  }
  goto LAB_00ab6d30;
LAB_00aca9ec:
  uVar10 = *(ushort *)(p_Var28 + (long)p_Var61 * 2);
  uVar38 = uVar22;
  if (((long)p_Var63 << (uVar10 & 0x3f) & *(ulong *)(_DAT_00000068 + (ulong)(uVar10 >> 6) * 8)) == 0
     ) {
    uVar38 = *(uint *)(_DAT_00000040[0x1b] + (ulong)uVar10 * 8);
    if (uVar38 < uVar85) {
      uVar85 = uVar38;
    }
    if (*(short *)(_DAT_00000050 + (ulong)uVar10 * 2) != 0) {
      local_208 = (code *)CONCAT26(uVar10,(undefined6)local_208);
      if (local_1f8._4_4_ <= (uint)local_1f8) {
        local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(uVar85,(uint)local_230);
        local_238 = p_Var64;
        local_228 = p_Var28;
        local_220 = p_Var26;
        local_218 = p_Var63;
        FUN_00ffe354(p_Var89,p_Var64,0,2);
        p_Var26 = local_220;
        p_Var28 = local_228;
        p_Var63 = local_218;
        p_Var64 = local_238;
        uVar85 = local_230._4_4_;
      }
      *(undefined2 *)(local_200 + (ulong)(uint)local_1f8 * 2) = local_208._6_2_;
      local_1f8 = (undefined8 *)CONCAT44(local_1f8._4_4_,(uint)local_1f8 + 1);
      p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)((int)p_Var61 + 1);
      uVar38 = uVar22;
      if (p_Var61 == p_Var26) goto LAB_00acaa78;
      goto LAB_00aca9ec;
    }
    if (uVar22 != uVar38) {
      uVar18 = uVar23;
    }
    *(ushort *)(*(long *)(p_Var87 + 0x10) + (ulong)uVar23 * 2) = uVar10;
    uVar23 = uVar23 + 1;
  }
  p_Var61 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)((int)p_Var61 + 1);
  uVar22 = uVar38;
  if (p_Var61 == p_Var26) {
LAB_00acaa78:
    _Var77 = SUB41(uVar85,0);
LAB_00acaa7c:
    uVar84 = (undefined2)uVar18;
    *(uint *)(p_Var87 + 4) = uVar23 + (uint)local_1f8;
    if ((uint)local_1f8 != 0) {
      uVar85 = uVar23 + (uint)local_1f8;
      lVar51 = 0;
      do {
        p_Var26 = local_200 + lVar51;
        lVar51 = lVar51 + 2;
        uVar20 = *(uint *)(_DAT_00000040[0x1b] + (ulong)*(ushort *)p_Var26 * 8);
        *(ushort *)(*(long *)(p_Var87 + 0x10) + (ulong)uVar23 * 2) = *(ushort *)p_Var26;
        uVar22 = uVar23;
        if (uVar38 == uVar20) {
          uVar22 = uVar18;
        }
        uVar84 = (undefined2)uVar22;
        uVar23 = uVar23 + 1;
        uVar18 = uVar22;
        uVar38 = uVar20;
      } while (uVar23 != uVar85);
    }
    if ((DAT_013ed378 == 0) || (*(uint *)(p_Var87 + 4) <= DAT_013ed378)) {
      pcVar48 = *(code **)(*_DAT_00000040 + 0xa8);
    }
    else {
      *(uint *)(p_Var87 + 4) = DAT_013ed378;
      pcVar48 = *(code **)(*_DAT_00000040 + 0xa8);
    }
    if (pcVar48 != (code *)&LAB_005bb260) {
      p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(*pcVar48)(_DAT_00000040,p_Var91,_DAT_00000038);
      p_Var26 = _DAT_00000028;
      if ((p_Var28 !=
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0) && (p_Var91 != p_Var28)) {
        lVar51 = (ulong)*(ushort *)(*(long *)p_Var28 + 0x18) * 0x18;
        if (_DAT_00000030 != *(uint *)(_DAT_00000028 + lVar51)) {
          FUN_00aca92c(0x28,p_Var28);
        }
        if (*(uint *)(p_Var87 + 4) < *(uint *)(p_Var26 + lVar51 + 4)) {
          p_Var87[8] = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        )0x1;
        }
      }
    }
    p_Var87[9] = _Var77;
    *(undefined2 *)(p_Var87 + 10) = uVar84;
    *(uint *)(p_Var74 + (long)p_Var73) = _DAT_00000030;
    if (local_200 != p_Var89 + 0x10) {
      free(local_200);
      local_200 = extraout_x0_00;
    }
    return local_200;
  }
  goto LAB_00aca9ec;
code_r0x00ac7f70:
  cVar16 = FUN_00abdc34(local_1f0,p_Var89);
  if (cVar16 != '\0') goto LAB_00ac7ac8;
LAB_00ac7f88:
  iVar24 = (int)p_Var87;
  uVar23 = (uint)p_Var89;
  if (*(long *)((long)param_1 + 0x78) == 0) {
    puVar29 = (uint *)*param_1;
    puVar2 = puVar29 + *(uint *)((long)param_1 + 8);
    for (; puVar29 != puVar2; puVar29 = puVar29 + 1) {
      if (uVar23 == *puVar29) {
        bVar14 = puVar2 != puVar29;
        goto LAB_00ac7fcc;
      }
    }
  }
  else if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             **)((long)param_1 + 0x60) !=
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0) {
    p_Var28 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)((long)param_1 + 0x60);
    p_Var64 = p_Stack_1d0;
    do {
      if (*(uint *)(p_Var28 + 0x20) < uVar23) {
        p_Var63 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var28 + 0x18);
      }
      else {
        p_Var63 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var28 + 0x10);
        p_Var64 = p_Var28;
      }
      p_Var28 = p_Var63;
    } while (p_Var63 !=
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)0x0);
    if (p_Stack_1d0 != p_Var64) {
      bVar14 = *(uint *)(p_Var64 + 0x20) <= uVar23;
LAB_00ac7fcc:
      if (bVar14) goto LAB_00ac7ac8;
    }
  }
  if (uStack_e8 == p_Stack_e0) {
    uVar23 = local_d8._4_4_;
    p_Var44 = uStack_e8 + (ulong)local_d8._4_4_ * 8;
    p_Var54 = uStack_e8;
    if (uStack_e8 != p_Var44) {
      p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      p_Var64 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)uStack_e8;
      ppuVar34 = (undefined **)uStack_e8;
      while (p_Var91 != p_Var64) {
        if (p_Var64 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0xfffffffffffffffe) {
          p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)ppuVar34;
        }
        ppuVar34 = (undefined **)((long)ppuVar34 + 8);
        if (p_Var44 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar34) {
          if (p_Var28 ==
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0) goto LAB_00ac8424;
          *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            **)p_Var28 = p_Var91;
          local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)CONCAT44(local_d0._4_4_,(uint)local_d0 + -1);
          goto LAB_00ac7ff0;
        }
        p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)*ppuVar34;
      }
      goto LAB_00ac8004;
    }
LAB_00ac8424:
    if ((uint)local_d8 <= local_d8._4_4_) goto LAB_00ac7fe0;
    local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)CONCAT44(local_d8._4_4_ + 1,(uint)local_d8);
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)p_Var44 = p_Var91;
    ppuVar34 = (undefined **)(ulong)uVar23;
    ppuVar39 = (undefined **)uStack_e8;
code_r0x00ac844c:
    p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((long)ppuVar39 + (long)ppuVar34 * 8);
  }
  else {
LAB_00ac7fe0:
    p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)FUN_00ffdf30(local_1e0,p_Var91);
    p_Var54 = uStack_e8;
  }
LAB_00ac7ff0:
  ppuVar34 = (undefined **)p_Var28;
  p_Var44 = p_Stack_e0;
code_r0x00ac7ff4:
  iVar24 = (int)p_Var87;
  if (p_Var44 == p_Var54) {
    p_Var44 = p_Var54 + ((ulong)local_d8 >> 0x20) * 8;
  }
  else {
    p_Var44 = p_Var44 + ((ulong)local_d8 & 0xffffffff) * 8;
  }
LAB_00ac8004:
  if (p_Var44 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)ppuVar34) {
    lVar51 = (long)*ppuVar34;
    while ((lVar51 + 2U < 2 &&
           (ppuVar34 = (undefined **)((long)ppuVar34 + 8),
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)ppuVar34 != p_Var44))) {
      lVar51 = (long)*ppuVar34;
    }
  }
joined_r0x00ac801c:
  if (iVar24 == 0) {
    uStack_1c8._4_4_ = (undefined4)((ulong)uStack_1c8 >> 0x20);
    uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(CONCAT44(uStack_1c8._4_4_,*(ushort *)uStack_1a8 + (uint)uStack_1c8) &
                    0xffffffff0000ffff);
    if (*(ushort *)uStack_1a8 == 0) goto LAB_00ac804c;
    goto joined_r0x00ac8048;
  }
  p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)(iVar24 - 1);
  p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)(*(long *)(local_1e8 + 0x70) + (long)p_Var87 * 8);
  p_Var89 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)*(uint *)(p_Var91 + 0x70);
  if ((*(int *)(lRam0000000080000357 + ((ulong)p_Var89 & 0x7fffffff) * 8) == 6) &&
     (local_1d8 ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)(*(ulong *)(*(long *)(p_Ram000000008000007f + 0x18) + ((ulong)p_Var89 & 0x7fffffff) * 0x10)
         & 0xfffffffffffffff8))) {
    local_1f0 = p_Ram000000008000007f;
    cVar16 = FUN_00abdc34(p_Ram000000008000007f,_DAT_00000098);
    if (cVar16 == '\0') {
LAB_00ac7ac8:
      do {
        do {
          if (-1 < (int)uStack_68) {
            if ((char)uStack_64 == '\0') {
              iVar24 = (int)local_70;
              puVar88 = (ushort *)(local_78 + (long)(int)uStack_68 * 2);
              uVar23 = uStack_68;
              do {
                if (iVar24 <= (int)uVar23) goto LAB_00ac7b10;
                uVar23 = uVar23 + 1;
                uVar10 = *puVar88;
                uStack_16c = (uint)uVar10;
                uStack_68 = uVar23;
                cVar16 = FUN_00abff20(p_Var73,ppuVar82);
                puVar88 = puVar88 + 1;
              } while (cVar16 != '\0');
              goto LAB_00ac7c88;
            }
LAB_00ac7b10:
            p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0xffffffff;
LAB_00ac7b14:
            if (p_Stack_148 != uStack_1c0 + 0x10) {
              free(p_Stack_148);
            }
            operator_delete(local_160);
            if (uStack_e8 != p_Stack_e0) {
              free(p_Stack_e0);
            }
            goto LAB_00ac7510;
          }
          uVar10 = *(ushort *)
                    (CONCAT44(local_a4,local_a8) + (ulong)uStack_a0 * 2 + (long)(int)uStack_68 * 2);
          uStack_68 = uStack_68 + 1;
LAB_00ac7c88:
          p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)uVar10;
          if (uVar10 == 0) goto LAB_00ac7b10;
          if (uStack_e8 == p_Stack_e0) {
LAB_00ac7d58:
            local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)((ulong)local_d8 & 0xffffffff);
            local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)((ulong)local_d0 & 0xffffffff00000000);
            if ((uint)local_158 == 0) goto LAB_00ac7ccc;
LAB_00ac7d68:
            if ((auStack_150[0] <= (uint)local_158 * 4) || (auStack_150[0] < 0x41))
            goto LAB_00ac7d00;
            if (((uint)local_158 + -1 == 0) ||
               (uVar23 = 1 << (ulong)(0x21U - (int)LZCOUNT((uint)local_158 + -1) & 0x1f),
               (int)uVar23 < 0x41)) {
              uVar23 = 0x40;
LAB_00ac81a4:
              operator_delete(local_160);
              uVar23 = (uVar23 << 2) / 3 + 1;
              uVar23 = uVar23 | uVar23 >> 1;
              uVar23 = uVar23 | uVar23 >> 2;
              uVar23 = uVar23 | uVar23 >> 4;
              uVar23 = uVar23 | uVar23 >> 8;
              lVar51 = (ulong)(uVar23 | uVar23 >> 0x10) + 1;
              auStack_150[0] = (uint)lVar51;
              local_160 = operator_new(lVar51 * 8);
              local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0;
              for (p_Var91 = local_160; p_Var91 != local_160 + (ulong)auStack_150[0] * 8;
                  p_Var91 = p_Var91 + 8) {
                if (p_Var91 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(undefined4 *)p_Var91 = 0xffffffff;
                }
              }
            }
            else {
              if (auStack_150[0] != uVar23) goto LAB_00ac81a4;
              local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0;
              for (p_Var91 = local_160; p_Var91 != local_160 + (ulong)auStack_150[0] * 8;
                  p_Var91 = p_Var91 + 8) {
                if (p_Var91 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0) {
                  *(undefined4 *)p_Var91 = 0xffffffff;
                }
              }
            }
          }
          else {
            if (((uint)local_d8 <= (local_d8._4_4_ - (uint)local_d0) * 4) || ((uint)local_d8 < 0x21)
               ) {
              memset(p_Stack_e0,-1,((ulong)local_d8 & 0xffffffff) << 3);
              goto LAB_00ac7d58;
            }
            FUN_00ffdc60(local_1e0);
            if ((uint)local_158 != 0) goto LAB_00ac7d68;
LAB_00ac7ccc:
            if (local_158._4_4_ != 0) {
              if ((auStack_150[0] == 0) || (auStack_150[0] < 0x41)) {
LAB_00ac7d00:
                for (p_Var91 = local_160; p_Var91 != local_160 + (ulong)auStack_150[0] * 8;
                    p_Var91 = p_Var91 + 8) {
                  *(undefined4 *)p_Var91 = 0xffffffff;
                }
                local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x0;
              }
              else {
                operator_delete(local_160);
                auStack_150[0] = 0;
                local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x0;
                local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x0;
              }
            }
          }
          uStack_140 = 0;
          iVar24 = FUN_00a12ebc(lRam0000000080000097,0x28,p_Var26);
        } while (1 < iVar24);
        local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(*(ulong *)(*(long *)(p_Ram000000008000007f + 0x18) +
                                  ((ulong)_DAT_00000098 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8);
        if (plRam0000000080000257 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar48 = (code *)SoftwareBreakpoint(1000,0xac83d0);
          (*pcVar48)();
        }
        p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)param_1 + 0x58);
        uVar23 = *(uint *)(plRam0000000080000257[1] + (long)p_Var26 * 0x18 + 0x10);
        lVar51 = (ulong)(uVar23 >> 4) * 2;
        uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(plRam0000000080000257[7] + lVar51);
        uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(CONCAT44(uStack_1c8._4_4_,
                                  (uint)*(ushort *)(plRam0000000080000257[7] + lVar51) +
                                  (uint)uVar10 * (uVar23 & 0xf)) & 0xffffffff0000ffff);
joined_r0x00ac8048:
        uStack_1a8 = uStack_1a8 + 2;
        if (uStack_1a8 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
LAB_00ac804c:
          uStack_118 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0;
          uStack_110 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0;
          local_108 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0;
          ppuVar34 = (undefined **)local_1e0;
          ppuVar39 = (undefined **)p_Stack_e0;
          p_Var87 = local_1e0;
code_r0x00ac8064:
          auVar95 = FUN_00ac19d8(ppuVar34,ppuVar39);
          p_Var91 = auVar95._0_8_;
          local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)FUN_00ac1154(p_Var87);
LAB_00ac80ec:
          if (p_Var91 != local_1f0) {
            uStack_168 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)CONCAT44(uStack_168._4_4_,*(undefined4 *)(*(long *)p_Var91 + 0x70));
            FUN_00ac1b20(0x7fffffff,local_1b8,*(undefined8 *)p_Var91);
            pp_Var1 = uStack_198;
            if (auStack_150[0] == 0) {
LAB_00ac8120:
              uVar23 = auStack_150[0] * 2;
LAB_00ac8124:
              FUN_00670be8(uStack_198,uVar23);
              FUN_00670a48(pp_Var1,p_Stack_190,local_1b0);
              iVar24 = (uint)local_158 + 1;
              p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)uStack_60;
LAB_00ac8150:
              if (*(int *)p_Var28 != -1) {
                local_158._4_4_ = local_158._4_4_ + -1;
              }
              local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(local_158._4_4_,iVar24);
              *(uint *)p_Var28 = (uint)uStack_168;
              *(undefined4 *)(p_Var28 + 4) = 0;
            }
            else {
              uVar49 = (ulong)(auStack_150[0] - 1 & (uint)uStack_168 * 0x25);
              p_Var28 = local_160 + uVar49 * 8;
              uVar23 = *(uint *)(local_160 + uVar49 * 8);
              if ((uint)uStack_168 != uVar23) {
                if (uVar23 != 0xffffffff) {
                  iVar24 = 1;
                  p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x0;
                  do {
                    if ((p_Var64 ==
                         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)0x0) && (uVar23 == 0xfffffffe)) {
                      p_Var64 = p_Var28;
                    }
                    uVar23 = (int)uVar49 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar49 = (ulong)(uVar23 & auStack_150[0] - 1);
                    p_Var28 = local_160 + uVar49 * 8;
                    uVar23 = *(uint *)(local_160 + uVar49 * 8);
                    if ((uint)uStack_168 == uVar23) goto LAB_00ac80a8;
                  } while (uVar23 != 0xffffffff);
                  if (p_Var64 !=
                      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)0x0) {
                    p_Var28 = p_Var64;
                  }
                }
                iVar24 = (uint)local_158 + 1;
                if (auStack_150[0] * 3 <= (uint)(iVar24 * 4)) goto LAB_00ac8120;
                uVar23 = auStack_150[0];
                if ((auStack_150[0] - local_158._4_4_) - iVar24 <= auStack_150[0] >> 3)
                goto LAB_00ac8124;
                goto LAB_00ac8150;
              }
            }
LAB_00ac80a8:
            *(undefined4 *)(p_Var28 + 4) =
                 *(undefined4 *)
                  (*(long *)(lRam0000000080000087 + 0x90) +
                  (ulong)((uint)uStack_168 & 0x7fffffff) * 4);
            FUN_00a12b58(lRam0000000080000097,*(undefined8 *)p_Var91);
            do {
              p_Var91 = p_Var91 + 8;
              if (auVar95._8_8_ == p_Var91) break;
            } while (*(long *)p_Var91 + 2U < 2);
            goto LAB_00ac80ec;
          }
          FUN_00a129ac(lRam0000000080000097,0x28,(ulong)p_Var26 & 0xffffffff);
          uStack_60 = (undefined **)local_188;
          uStack_58 = 0x1000000000;
          if (*(int *)((long)param_1 + 8) != 0) {
            FUN_0050d3e0(local_1b0,param_1);
          }
          __Stack0000000000000010 = (_Rb_tree_node *)(local_1b0 + 0x58);
          local_8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)local_8 & 0xffffffff00000000);
          _uStack0000000000000000 = (_Rb_tree_node *)0x0;
          in_stack_00000018 = 0;
          if (*(_Rb_tree_node **)((long)param_1 + 0x60) != (_Rb_tree_node *)0x0) {
            _uStack0000000000000000 =
                 (_Rb_tree_node *)
                 std::
                 _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 ::_M_copy(local_1b0 + 0x50,*(_Rb_tree_node **)((long)param_1 + 0x60),
                           __Stack0000000000000010);
            p_Var40 = _uStack0000000000000000;
            do {
              p_Var40 = *(_Rb_tree_node **)(p_Var40 + 0x10);
              __Stack0000000000000010 = _uStack0000000000000000;
            } while (p_Var40 != (_Rb_tree_node *)0x0);
            for (; *(_Rb_tree_node **)(__Stack0000000000000010 + 0x18) != (_Rb_tree_node *)0x0;
                __Stack0000000000000010 = *(_Rb_tree_node **)(__Stack0000000000000010 + 0x18)) {
            }
            in_stack_00000018 = *(undefined8 *)(uStack_1a0 + 0x28);
          }
          iVar24 = (uint)local_1f8 + 1;
LAB_00ac8a40:
          if (uStack_118 != uStack_110) {
            do {
              p_Var91 = p_Ram000000008000008f;
              uVar18 = *(uint *)(p_Ram000000008000008f + 0x120);
              uVar49 = (ulong)uVar18;
              uVar85 = ~*(uint *)(uStack_118 + 4);
              uVar23 = uVar85 & 0x7fffffff;
              if ((uVar18 <= uVar23) ||
                 (lVar51 = *(long *)(*(long *)(p_Ram000000008000008f + 0x118) + (ulong)uVar23 * 8),
                 lVar51 == 0)) {
                p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((ulong)uVar23 << 3);
                uVar23 = uVar23 + 1;
                if (uVar18 < uVar23) {
                  local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)uVar23;
                  if (local_1f0 < uVar49) {
                    *(uint *)(p_Ram000000008000008f + 0x120) = uVar23;
                    local_1e8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  **)(p_Var91 + 0x118);
                  }
                  else {
                    if (local_1f0 <= uVar49) goto LAB_00ac8b7c;
                    if ((ulong)*(uint *)(p_Ram000000008000008f + 0x124) < local_1f0) {
                      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)CONCAT44(local_1e8._4_4_,uVar85);
                      local_1d8 = p_Var28;
                      FUN_00ffe354(p_Ram000000008000008f + 0x118,p_Ram000000008000008f + 0x128,
                                   local_1f0,8);
                      uVar49 = (ulong)*(uint *)(p_Var91 + 0x120);
                      p_Var28 = local_1d8;
                      uVar85 = (uint)local_1e8;
                    }
                    local_1e8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  **)(p_Var91 + 0x118);
                    uVar32 = *(undefined8 *)(p_Var91 + 0x128);
                    p_Var64 = local_1e8 + uVar49 * 8;
                    if (p_Var64 != local_1e8 + (long)local_1f0 * 8) {
                      uVar45 = (ulong)p_Var64 >> 3 & 1;
                      uVar42 = (ulong)((long)(local_1e8 + (long)local_1f0 * 8) - (long)(p_Var64 + 8)
                                      ) >> 3;
                      uVar27 = uVar42 + 1;
                      uVar53 = uVar27;
                      if (uVar45 < uVar27) {
                        uVar53 = uVar45;
                      }
                      if (uVar27 < 7) {
                        uVar53 = uVar27;
LAB_00ac8c1c:
                        *(undefined8 *)p_Var64 = uVar32;
                        p_Var63 = p_Var64 + 8;
                        if (uVar53 == 1) {
LAB_00ac9068:
                          p_Var64 = p_Var63;
                        }
                        else {
                          *(undefined8 *)(p_Var64 + 8) = uVar32;
                          p_Var63 = p_Var64 + 0x10;
                          if (uVar53 == 2) goto LAB_00ac9068;
                          *(undefined8 *)(p_Var64 + 0x10) = uVar32;
                          p_Var63 = p_Var64 + 0x18;
                          if (uVar53 == 3) goto LAB_00ac9068;
                          *(undefined8 *)(p_Var64 + 0x18) = uVar32;
                          p_Var63 = p_Var64 + 0x20;
                          if (uVar53 == 4) goto LAB_00ac9068;
                          *(undefined8 *)(p_Var64 + 0x20) = uVar32;
                          p_Var63 = p_Var64 + 0x28;
                          if (uVar53 != 6) goto LAB_00ac9068;
                          *(undefined8 *)(p_Var64 + 0x28) = uVar32;
                          p_Var64 = p_Var64 + 0x30;
                        }
                        if (uVar53 != uVar27) goto LAB_00ac8c78;
                      }
                      else {
                        if (uVar53 != 0) goto LAB_00ac8c1c;
LAB_00ac8c78:
                        uVar45 = ((uVar27 - uVar53) - 2 >> 1) + 1;
                        if (uVar53 != uVar42) {
                          uVar42 = 0;
                          p_Var63 = local_1e8 + (uVar53 + uVar49) * 8;
                          do {
                            *(undefined8 *)(p_Var63 + 8) = uVar32;
                            *(undefined8 *)p_Var63 = uVar32;
                            uVar42 = uVar42 + 1;
                            p_Var63 = p_Var63 + 0x10;
                          } while (uVar42 < uVar45);
                          p_Var64 = p_Var64 + uVar45 * 0x10;
                          if (uVar45 * 2 == uVar27 - uVar53) goto LAB_00ac8cc4;
                        }
                        *(undefined8 *)p_Var64 = uVar32;
                      }
LAB_00ac8cc4:
                      local_1e8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                    **)(p_Var91 + 0x118);
                    }
                    *(uint *)(p_Var91 + 0x120) = uVar23;
                  }
                }
                else {
LAB_00ac8b7c:
                  local_1e8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                **)(p_Ram000000008000008f + 0x118);
                }
                local_1f0 = p_Var28;
                uVar32 = FUN_00a016b8(uVar85);
                *(undefined8 *)(local_1e8 + (long)local_1f0) = uVar32;
                lVar51 = *(long *)(local_1f0 + *(long *)(p_Var91 + 0x118));
                FUN_00a01eb0(p_Var91,lVar51);
              }
              if (0xf < (long)uStack_110 - (long)uStack_118) {
                uVar32 = *(undefined8 *)(uStack_110 + -8);
                *(undefined4 *)(uStack_110 + -8) = *(undefined4 *)uStack_118;
                *(undefined4 *)(uStack_110 + -4) = *(undefined4 *)(uStack_118 + 4);
                FUN_00ac2bcc(uStack_118,0,(long)(uStack_110 + (-8 - (long)uStack_118)) >> 3,uVar32,0
                            );
              }
              uStack_110 = uStack_110 + -8;
              iVar19 = FUN_00ac7300(0x7fffffff,lVar51,uStack_1c0,param_1,iVar24);
              p_Var91 = local_1b0;
              if (iVar19 == -1) goto LAB_00ac8cd8;
              if (iVar19 == 0) goto LAB_00ac8cd0;
              FUN_00a129ac(lRam0000000080000097,lVar51);
              FUN_00ac208c(param_1,lVar51 + 0x70);
              if (uStack_118 == uStack_110) break;
            } while( true );
          }
          p_Var73 = p_Stack_148 + (ulong)uStack_140 * 4;
          for (p_Var91 = p_Stack_148; p_Var91 != p_Var73; p_Var91 = p_Var91 + 4) {
            uStack_168._4_4_ = (int)((ulong)uStack_168 >> 0x20);
            uStack_168 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)CONCAT44(uStack_168._4_4_,*(undefined4 *)p_Var91);
            FUN_005f7ce4(p_Var74,&uStack_168);
          }
          FUN_00a12b58(lRam0000000080000097,0x28);
          FUN_00ac1a50(local_1b0);
          if (uStack_118 !=
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0) {
            operator_delete(uStack_118);
          }
          goto LAB_00ac7b14;
        }
        local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)FUN_00a12e38(lRam0000000080000097,0x28,(ulong)uStack_1c8 & 0xffffffff);
        uVar23 = FUN_00b66720(local_1e8,DAT_013ecbd8);
        if ((uVar23 < DAT_013ecbd8) || (DAT_013ecc90 != '\0')) goto LAB_00ac7f00;
        bRam0000000080000353 = bRam0000000080000353 | 2;
      } while( true );
    }
    goto code_r0x00ac7f70;
  }
  goto LAB_00ac7f88;
LAB_00ac8cd0:
  if (*(int *)(lVar51 + 8) != 0) goto LAB_00ac8cd8;
  goto LAB_00ac8a40;
LAB_00ac8cd8:
  FUN_0050d3e0(param_1,local_1b0,iVar19);
  p_Var26 = uStack_1a0;
  if (uStack_1a0 != p_Var91 + 0x50) {
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(uStack_1a0,*(_Rb_tree_node **)((long)param_1 + 0x60));
    *(undefined8 *)((long)param_1 + 0x60) = 0;
    p_Var40 = (_Rb_tree_node *)((long)param_1 + 0x58);
    *(_Rb_tree_node **)((long)param_1 + 0x68) = p_Var40;
    *(_Rb_tree_node **)((long)param_1 + 0x70) = p_Var40;
    *(undefined8 *)(p_Var26 + 0x28) = 0;
    if (_uStack0000000000000000 != (_Rb_tree_node *)0x0) {
      lVar51 = std::
               _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               ::_M_copy(p_Var26,_uStack0000000000000000,p_Var40);
      *(long *)((long)param_1 + 0x60) = lVar51;
      for (lVar52 = lVar51; *(long *)(lVar52 + 0x10) != 0; lVar52 = *(long *)(lVar52 + 0x10)) {
      }
      *(long *)((long)param_1 + 0x68) = lVar52;
      for (; *(long *)(lVar51 + 0x18) != 0; lVar51 = *(long *)(lVar51 + 0x18)) {
      }
      *(long *)((long)param_1 + 0x70) = lVar51;
      *(undefined8 *)(uStack_1a0 + 0x28) = in_stack_00000018;
    }
  }
  FUN_00a12b58(lRam0000000080000097,0x28);
  p_Var91 = p_Stack_148 + (ulong)uStack_140 * 4;
  p_Var28 = local_1e0;
  for (p_Var26 = p_Stack_148; local_1e0 = p_Var28, p_Var26 != p_Var91; p_Var26 = p_Var26 + 4) {
    lVar51 = FUN_009ecf78(p_Ram000000008000008f,*(undefined4 *)p_Var26);
    if (uStack_e8 == p_Stack_e0) {
      p_Var64 = uStack_e8 + ((ulong)local_d8 >> 0x20) * 8;
      p_Var28 = uStack_e8;
      if (uStack_e8 == p_Var64) goto LAB_00ac8e3c;
      do {
        if (lVar51 == *(long *)p_Var28) goto LAB_00ac8e3c;
        p_Var28 = p_Var28 + 8;
      } while (p_Var64 != p_Var28);
    }
    else {
      p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)FUN_00ffdd34(local_1e0,lVar51);
      if (lVar51 == *(long *)p_Var28) {
LAB_00ac8e3c:
        p_Var64 = p_Var28;
      }
      else if (uStack_e8 == p_Stack_e0) {
        p_Var64 = uStack_e8 + ((ulong)local_d8 >> 0x20) * 8;
      }
      else {
        p_Var64 = p_Stack_e0 + ((ulong)local_d8 & 0xffffffff) * 8;
      }
    }
    p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)FUN_00ac19d8(local_1e0,p_Var64);
    if (uStack_e8 == p_Stack_e0) {
      p_Var64 = uStack_e8 + ((ulong)local_d8 >> 0x20) * 8;
    }
    else {
      p_Var64 = p_Stack_e0 + ((ulong)local_d8 & 0xffffffff) * 8;
    }
    if (p_Var28 == p_Var64) {
      FUN_005f7ce4(p_Var74,p_Var26);
    }
    p_Var28 = local_1e0;
  }
  local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&uStack_170;
  auVar95 = FUN_00ac19d8(p_Var28,p_Stack_e0);
  plVar70 = auVar95._0_8_;
  plVar93 = (long *)FUN_00ac1154(p_Var28);
LAB_00ac8e8c:
  if (plVar70 != plVar93) {
    uStack_170 = *(uint *)(*plVar70 + 0x70);
    if (*(int *)(*(long *)(lRam0000000080000087 + 0x90) + (ulong)(uStack_170 & 0x7fffffff) * 4) != 0
       ) {
      FUN_00a12b58(lRam0000000080000097,*plVar70);
    }
    pp_Var1 = uStack_198;
    if (auStack_150[0] == 0) {
LAB_00ac9034:
      uVar23 = auStack_150[0] * 2;
LAB_00ac9038:
      FUN_00670be8(uStack_198,uVar23);
      FUN_00670a48(pp_Var1,local_1f0,p_Stack_190);
      iVar24 = (uint)local_158 + 1;
      p_Var91 = uStack_168;
LAB_00ac8f5c:
      if (*(int *)p_Var91 != -1) {
        local_158._4_4_ = local_158._4_4_ + -1;
      }
      local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_158._4_4_,iVar24);
      *(uint *)p_Var91 = uStack_170;
      uVar25 = 0;
      *(undefined4 *)(p_Var91 + 4) = 0;
    }
    else {
      uVar49 = (ulong)(auStack_150[0] - 1 & uStack_170 * 0x25);
      p_Var26 = local_160 + uVar49 * 8;
      uVar23 = *(uint *)(local_160 + uVar49 * 8);
      if (uStack_170 != uVar23) {
        if (uVar23 == 0xffffffff) {
LAB_00ac8f28:
          p_Var91 = p_Var26;
        }
        else {
          iVar24 = 1;
          p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
          do {
            if ((p_Var91 ==
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x0) && (uVar23 == 0xfffffffe)) {
              p_Var91 = p_Var26;
            }
            uVar23 = (int)uVar49 + iVar24;
            iVar24 = iVar24 + 1;
            uVar49 = (ulong)(uVar23 & auStack_150[0] - 1);
            p_Var26 = local_160 + uVar49 * 8;
            uVar23 = *(uint *)(local_160 + uVar49 * 8);
            if (uStack_170 == uVar23) goto LAB_00ac8ee8;
          } while (uVar23 != 0xffffffff);
          if (p_Var91 ==
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0) goto LAB_00ac8f28;
        }
        iVar24 = (uint)local_158 + 1;
        if (auStack_150[0] * 3 <= (uint)(iVar24 * 4)) goto LAB_00ac9034;
        uVar23 = auStack_150[0];
        if ((auStack_150[0] - local_158._4_4_) - iVar24 <= auStack_150[0] >> 3) goto LAB_00ac9038;
        goto LAB_00ac8f5c;
      }
LAB_00ac8ee8:
      uVar25 = *(undefined4 *)(p_Var26 + 4);
    }
    FUN_00a129ac(lRam0000000080000097,*plVar70,uVar25);
    do {
      plVar70 = plVar70 + 1;
      if (auVar95._8_8_ == plVar70) break;
    } while (*plVar70 + 2U < 2);
    goto LAB_00ac8e8c;
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(local_1b0 + 0x50,_uStack0000000000000000);
  if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)uStack_60 != local_188) {
    free(uStack_60);
  }
  if (uStack_118 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    operator_delete(uStack_118);
  }
  goto LAB_00ac7ac8;
LAB_00ac7f00:
  iVar24 = *(int *)(local_1e8 + 0x78);
  goto joined_r0x00ac801c;
code_r0x00ad0870:
  bVar15 = p_Var86 == local_228;
  local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)ppuVar34;
code_r0x00ad087c:
  if (bVar15) {
LAB_00ad0900:
    FUN_00acd5d8(p_Var26,ppuVar82,&uStack0000000000000000);
    FUN_00acd5d8(p_Var71,ppuVar82,&uStack0000000000000000);
LAB_00ad0924:
    local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&p_Stack_1d0;
    local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_800000000;
    local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_1e0;
    FUN_00acc40c(p_Var26,p_Var71,
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&local_1e0,1);
    local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&p_Stack_190;
    local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_210;
    FUN_00acc40c(p_Var71,p_Var26,
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&local_1e0,1);
    local_210 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_200;
    local_208 = (code *)&DAT_800000000;
    FUN_00accf04(p_Var26,&uStack00000000000000a8,
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&local_210,ppuVar82);
    FUN_00accf04(p_Var71,&uStack00000000000000a8,
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)&local_210,0);
    while( true ) {
      uVar49 = (ulong)local_208 & 0xffffffff;
      if ((int)local_208 == 0) break;
      local_208 = (code *)CONCAT44(local_208._4_4_,(int)local_208 + -1);
      uVar32 = FUN_009ecf78(p_Stack_98,*(undefined4 *)(local_210 + uVar49 * 4 + -4));
      if (DAT_013bb35c == '\0') {
        FUN_01002ae4(&PTR_s_regalloc_013bb340);
      }
      do {
        cVar16 = '\x01';
        bVar14 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
        if (bVar14) {
          cVar16 = ExclusiveMonitorsStatus();
          DAT_013bb358 = DAT_013bb358 + 1;
        }
      } while (cVar16 != '\0');
      cVar16 = FUN_00a091cc(p_Stack_98,uVar32,0);
      if (cVar16 != '\0') {
        local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&DAT_800000000;
        p_Stack_190 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&local_180;
        FUN_00a066d0(p_Stack_98,uVar32,local_238);
        if (p_Stack_190 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)&local_180) {
          free(p_Stack_190);
        }
      }
    }
    FUN_009fde50(ppuVar82,p_Var87,uStack0000000000000150,local_70,p_Var74);
    FUN_00a810d0(local_b0,*(undefined4 *)((long)ppuVar82 + 0x70));
    FUN_00a810d0(local_b0,*(undefined4 *)(p_Var87 + 0x70));
    if ((uint)local_1d8 != 0) {
      FUN_00a02f74(p_Stack_98,ppuVar82,local_1e0,(ulong)local_1d8 & 0xffffffff,0,0);
    }
    if (local_210 != local_228 + 0x10) {
      free(local_210);
    }
    if (local_1e0 != local_220 + 0x10) {
      free(local_1e0);
    }
LAB_00ad0598:
    if (uStack0000000000000180 != p_Var26 + 0x80) {
      free(uStack0000000000000180);
    }
    if (uStack0000000000000150 != p_Var26 + 0x50) {
      free(uStack0000000000000150);
    }
    if (p_Stack_40 != p_Var71 + 0x80) {
      free(p_Stack_40);
    }
    if (local_70 != p_Var71 + 0x50) {
      free(local_70);
    }
    if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)CONCAT44(uStack_13c,uStack_140) != p_Var74 + 0x10) {
      free((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)CONCAT44(uStack_13c,uStack_140));
    }
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)((ulong)local_230 >> 0x20 & 0xff);
  }
LAB_00ad0880:
  if (((*(int *)(uStack0000000000000180 + (long)p_Var86) == 0) &&
      (uVar49 = *(ulong *)(*(long *)(local_238 + *(long *)(uStack0000000000000110 + 0x40)) + 8),
      (uVar49 & 0xfffffffffffffff8) != 0)) && ((uVar49 >> 1 & 3) != 0)) {
    for (lVar51 = *(long *)((long)ppuVar82 + 0x68); lVar51 != 0; lVar51 = *(long *)(lVar51 + 0x68))
    {
      FUN_00acd3b4(p_Var91,lVar51,uVar49);
      if ((local_188 !=
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0) && (uVar49 == *(ulong *)(local_188 + 8))) goto LAB_00ad0864;
    }
    (uStack0000000000000180 + (long)p_Var86)[0x21] =
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          )0x1;
  }
LAB_00ad0864:
  p_Var86 = p_Var86 + 0x28;
  ppuVar34 = (undefined **)(local_238 + 8);
  goto code_r0x00ad0870;
code_r0x00ad33f4:
  p_Var89 = p_Var91;
  if (!bVar14 || bVar15) goto LAB_00ad3324;
  p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)(p_Var71 + 0x68);
  do {
    if (p_Var71 ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
LAB_00ad3400:
      *(byte *)((long)ppuVar82 + 3) =
           (byte)*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((long)ppuVar82 + 3) | 0x10;
LAB_00ad3324:
      ppuVar82 = *(undefined ***)((long)ppuVar82 + 0x18);
      do {
        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar82 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          do {
            pcVar46 = *(char **)(p_Var69 + 0x28);
            pcVar4 = pcVar46 + (ulong)*(uint *)(p_Var69 + 0x30) * 0x20;
            for (; pcVar46 != pcVar4; pcVar46 = pcVar46 + 0x20) {
              if (((*pcVar46 == '\0') && ((pcVar46[3] & 1U) != 0)) &&
                 (*(int *)(pcVar46 + 4) == uStack_198._4_4_)) {
                pcVar46[3] = pcVar46[3] | 0x10;
              }
            }
            FUN_00a091cc(*(undefined8 *)(p_Var87 + 0x98),p_Var73,0);
LAB_00ad2f44:
            psVar37 = *(short **)(p_Var69 + 0x18);
LAB_00ad2f48:
            param_1 = (undefined **)p_Var87;
            if (*psVar37 != 9) {
              FUN_00acbf94(p_Var87,p_Stack_190);
            }
LAB_00ad2910:
            *(undefined8 *)(p_Var80 + (long)p_Var89) = 0;
LAB_00ad2914:
            do {
              p_Var89 = p_Var89 + 8;
              if (p_Var89 == local_238) goto LAB_00ad2924;
LAB_00ad28b8:
              lVar51 = *(long *)(p_Var80 + (long)p_Var89);
            } while (lVar51 == 0);
            p_Var54 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        **)((long)param_1 + 0x1d8);
            p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((long)param_1 + 0x1d8);
            p_Var91 = p_Var80;
            p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)param_1;
            if (p_Var54 ==
                *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)((long)param_1 + 0x1e0)) {
              p_Var50 = p_Var54 + (ulong)*(uint *)((long)param_1 + 0x1ec) * 8;
              ppuVar34 = (undefined **)p_Var54;
              p_Var57 = p_Var54;
              if (p_Var54 == p_Var50) {
                p_Var50 = p_Var54;
code_r0x00ad3448:
              }
              else {
                lVar52 = *(long *)p_Var54;
                while (lVar51 != lVar52) {
                  ppuVar34 = (undefined **)((long)ppuVar34 + 8);
                  if (p_Var50 ==
                      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)ppuVar34) {
                    ppuVar34 = (undefined **)p_Var50;
                    goto LAB_00ad2db0;
                  }
                  lVar52 = (long)*ppuVar34;
                }
              }
LAB_00ad2db0:
              p_Var80 = p_Var91;
              if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)ppuVar34 != p_Var50) {
                p_Var26 = p_Var54;
                param_1 = (undefined **)p_Var87;
                p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)ppuVar34;
                if ((long)*ppuVar34 + 2U < 2) goto LAB_00ad2e08;
LAB_00ad2dc8:
                p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)ppuVar34;
                if (p_Var57 == p_Var26) goto LAB_00ad2e30;
LAB_00ad2dd0:
                ppuVar34 = (undefined **)p_Var73;
                p_Var50 = p_Var26 + (ulong)*(uint *)(p_Var74 + 0x10) * 8;
                p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)param_1;
              }
            }
            else {
              p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)FUN_00ffdd34(p_Var74,lVar51);
              p_Var54 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          **)((long)param_1 + 0x1d8);
              p_Var57 = p_Var54;
              if (lVar51 == *(long *)p_Var73) {
                p_Var26 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            **)((long)param_1 + 0x1e0);
                if (p_Var54 == p_Var26) {
                  p_Var50 = p_Var54 + (ulong)*(uint *)((long)param_1 + 0x1ec) * 8;
                  ppuVar34 = (undefined **)p_Var73;
                  goto LAB_00ad2db0;
                }
                ppuVar34 = (undefined **)(p_Var26 + (ulong)*(uint *)((long)param_1 + 0x1e8) * 8);
                p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)ppuVar34;
                if (p_Var73 ==
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)ppuVar34) goto LAB_00ad2908;
                if (1 < lVar51 + 2U) goto LAB_00ad2dd0;
LAB_00ad2e08:
                do {
                  ppuVar34 = (undefined **)(p_Var73 + 8);
                  if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)ppuVar34 == p_Var50) goto LAB_00ad2dc8;
                  p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)ppuVar34;
                } while ((long)*ppuVar34 + 2U < 2);
                if (p_Var57 != p_Var26) goto LAB_00ad2dd0;
LAB_00ad2e30:
                p_Var50 = p_Var57 + (ulong)*(uint *)(p_Var74 + 0x14) * 8;
                p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)param_1;
              }
              else {
                if (p_Var54 ==
                    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)((long)param_1 + 0x1e0)) {
                  p_Var50 = p_Var54 + (ulong)*(uint *)((long)param_1 + 0x1ec) * 8;
                  ppuVar34 = (undefined **)p_Var50;
                  goto LAB_00ad2db0;
                }
                ppuVar34 = (undefined **)
                           (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)((long)param_1 + 0x1e0) +
                           (ulong)*(uint *)((long)param_1 + 0x1e8) * 8);
                p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)ppuVar34;
              }
            }
LAB_00ad2908:
            param_1 = (undefined **)p_Var87;
            if (p_Var50 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar34) goto LAB_00ad2910;
            p_Var69 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        **)(p_Var80 + (long)p_Var89);
            local_188 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          **)(p_Var87 + 0x88);
            local_180 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)0x0;
            local_178 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)0x0;
            uStack_170 = uStack_170 & 0xff000000;
            uStack_168 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)0x0;
            p_Stack_190 = p_Var69;
            uVar23 = FUN_00ace124(local_228,p_Var69);
            local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(CONCAT44(local_220._4_4_,uVar23) & 0xffffffff000000ff);
            if ((uVar23 & 0xff) == 0) goto LAB_00ad2910;
            if (uStack_168 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) goto LAB_00ad2af0;
            uVar53 = *(ulong *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0x18) +
                               ((ulong)local_180 >> 0x20 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
            uVar27 = *(ulong *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0x18) +
                               ((ulong)local_180 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
            uVar49 = uVar53;
            uVar25 = local_178._4_4_;
            uVar56 = (uint)local_178;
            if (uStack_170._2_1_ != '\0') {
              uVar49 = uVar27;
              uVar27 = uVar53;
              uVar25 = (uint)local_178;
              uVar56 = local_178._4_4_;
            }
            pcVar48 = *(code **)(**(long **)(p_Var87 + 0x88) + 0x198);
            if (pcVar48 != (code *)&LAB_005bb2dc) {
              cVar16 = (*pcVar48)(*(long **)(p_Var87 + 0x88),p_Var69,uVar49,uVar25,uVar27,uVar56,
                                  uStack_168,*(undefined8 *)(p_Var87 + 0x98));
              if (cVar16 == '\0') goto LAB_00ad2910;
              if (uStack_168 ==
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) goto LAB_00ad2af0;
            }
            cVar16 = FUN_00a5c31c(p_Var69);
            if (cVar16 != '\0') {
              uVar23 = *(uint *)(p_Var87 + 0x240);
              if (*(uint *)(p_Var87 + 0x244) <= uVar23) {
                FUN_00ffe354(p_Var87 + 0x238,p_Var87 + 0x248,0,8);
                uVar23 = *(uint *)(p_Var87 + 0x240);
              }
              *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(*(long *)(p_Var87 + 0x238) + (ulong)uVar23 * 8) = p_Stack_190;
              *(int *)(p_Var87 + 0x240) = *(int *)(p_Var87 + 0x240) + 1;
              FUN_00acb888(p_Var87);
              goto LAB_00ad2e88;
            }
            if (uStack_168 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
LAB_00ad2af0:
              uVar23 = local_180._4_4_;
              if (local_180._4_4_ == (uint)local_180) {
                lVar51 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),local_180._4_4_);
                p_Var73 = p_Stack_190;
                uVar32 = FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),p_Stack_190)
                ;
                FUN_00acd3b4(local_210,lVar51,uVar32);
                if ((local_160 != local_158) &&
                   (local_158 !=
                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0)) {
                  FUN_009f98bc(lVar51);
                  lVar51 = *(long *)(lVar51 + 0x68);
                  if (lVar51 != 0) {
                    do {
                      FUN_00acd3b4(&uStack_110,lVar51,uVar32);
                      if ((uStack_110 != local_108) &&
                         (local_108 !=
                          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)0x0)) {
                        FUN_009f98bc(lVar51);
                      }
                      lVar51 = *(long *)(lVar51 + 0x68);
                    } while (lVar51 != 0);
                  }
                }
                FUN_00acbf94(p_Var87,p_Var73);
                goto LAB_00ad2e88;
              }
              p_Var91 = p_Var80;
              if (uStack_168 ==
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                if ((1L << ((uint)local_180 & 0x3f) &
                    *(ulong *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0x118) +
                              (ulong)((uint)local_180 >> 6) * 8)) != 0) {
                  lVar51 = *(long *)(p_Var87 + 0x98);
                  uVar18 = local_180._4_4_ & 0x7fffffff;
                  uVar85 = *(uint *)(lVar51 + 0x120);
                  if ((uVar85 <= uVar18) ||
                     (lVar52 = *(long *)(*(long *)(lVar51 + 0x118) + (ulong)uVar18 * 8), lVar52 == 0
                     )) {
                    uVar22 = uVar18 + 1;
                    if (uVar85 < uVar22) {
                      uVar27 = (ulong)uVar22;
                      uVar49 = (ulong)uVar85;
                      if (uVar27 < uVar49) {
                        *(uint *)(lVar51 + 0x120) = uVar22;
                        lVar52 = *(long *)(lVar51 + 0x118);
                      }
                      else {
                        if (uVar27 <= uVar49) goto LAB_00ad3cc0;
                        if (*(uint *)(lVar51 + 0x124) < uVar27) {
                          FUN_00ffe354(lVar51 + 0x118,lVar51 + 0x128,uVar27,8);
                          uVar49 = (ulong)*(uint *)(lVar51 + 0x120);
                        }
                        lVar52 = *(long *)(lVar51 + 0x118);
                        uVar32 = *(undefined8 *)(lVar51 + 0x128);
                        puVar36 = (undefined8 *)(lVar52 + uVar49 * 8);
                        puVar79 = (undefined8 *)(lVar52 + uVar27 * 8);
                        if (puVar36 != puVar79) {
                          uVar45 = (ulong)puVar36 >> 3 & 1;
                          uVar42 = (ulong)((long)puVar79 - (long)(puVar36 + 1)) >> 3;
                          uVar27 = uVar42 + 1;
                          uVar53 = uVar27;
                          if (uVar45 < uVar27) {
                            uVar53 = uVar45;
                          }
                          if (uVar27 < 7) {
                            uVar53 = uVar27;
LAB_00ad418c:
                            *puVar36 = uVar32;
                            puVar79 = puVar36 + 1;
                            if (uVar53 != 1) {
                              puVar36[1] = uVar32;
                              puVar79 = puVar36 + 2;
                              if (uVar53 != 2) {
                                puVar36[2] = uVar32;
                                puVar79 = puVar36 + 3;
                                if (uVar53 != 3) {
                                  puVar36[3] = uVar32;
                                  puVar79 = puVar36 + 4;
                                  if (uVar53 != 4) {
                                    puVar36[4] = uVar32;
                                    puVar79 = puVar36 + 5;
                                    if (uVar53 == 6) {
                                      puVar36[5] = uVar32;
                                      puVar79 = puVar36 + 6;
                                    }
                                  }
                                }
                              }
                            }
                            puVar36 = puVar79;
                            if (uVar27 != uVar53) goto LAB_00ad41ec;
                          }
                          else {
                            if (uVar53 != 0) goto LAB_00ad418c;
LAB_00ad41ec:
                            uVar45 = ((uVar27 - uVar53) - 2 >> 1) + 1;
                            if (uVar53 != uVar42) {
                              uVar42 = 0;
                              puVar79 = (undefined8 *)(lVar52 + (uVar53 + uVar49) * 8);
                              do {
                                puVar79[1] = uVar32;
                                *puVar79 = uVar32;
                                uVar42 = uVar42 + 1;
                                puVar79 = puVar79 + 2;
                              } while (uVar42 < uVar45);
                              puVar36 = puVar36 + uVar45 * 2;
                              if (uVar27 - uVar53 == uVar45 * 2) goto LAB_00ad4238;
                            }
                            *puVar36 = uVar32;
                          }
LAB_00ad4238:
                          lVar52 = *(long *)(lVar51 + 0x118);
                        }
                        *(uint *)(lVar51 + 0x120) = uVar22;
                      }
                    }
                    else {
LAB_00ad3cc0:
                      lVar52 = *(long *)(lVar51 + 0x118);
                    }
                    uVar32 = FUN_00a016b8(uVar23);
                    *(undefined8 *)(lVar52 + (ulong)uVar18 * 8) = uVar32;
                    lVar52 = *(long *)(*(long *)(lVar51 + 0x118) + (ulong)uVar18 * 8);
                    FUN_00a01eb0(lVar51,lVar52);
                  }
                  if (*(int *)(lVar52 + 0x48) == 1) goto LAB_00ad2b10;
                }
                bVar17 = FUN_00ad1a08(p_Var87,local_228,p_Stack_190,&uStack_110);
                p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)bVar17;
code_r0x00ad3b34:
                uVar23 = (uint)p_Var73;
                param_1 = (undefined **)p_Var87;
                p_Var80 = p_Var91;
                if (uVar23 == 0) {
                  uVar85 = (uint)(byte)uStack_110._0_1_;
                  uVar18 = (uint)local_230;
                }
                else {
                  uVar85 = 0;
                  uVar18 = uVar23;
                }
                goto LAB_00ad32cc;
              }
              if (uStack_170._0_1_ ==
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   )0x0) {
                lVar51 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),local_180._4_4_);
                uVar23 = *(uint *)(lVar51 + 8);
                lVar51 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),(ulong)local_180 & 0xffffffff)
                ;
                if ((*(uint *)(lVar51 + 8) < uVar23) && ((int)(uint)local_180 < 1)) {
                  local_180 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)CONCAT44((uint)local_180,local_180._4_4_);
                  local_178 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)CONCAT44((uint)local_178,local_178._4_4_);
                  uStack_170 = uStack_170 ^ 0x10000;
                }
              }
LAB_00ad2b10:
              p_Var28 = local_180;
              *(undefined4 *)(p_Var87 + 0x130) = 0;
              p_Var87[0x134] =
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    )0x0;
              if (uStack_168 ==
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0) {
                uVar23 = local_180._4_4_;
                p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)local_180._4_4_;
                uVar25 = (uint)local_180;
                p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)((ulong)local_180 & 0xffffffff);
                uVar32 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),p_Var26);
                cVar16 = FUN_00a812a8(*(undefined8 *)(p_Var87 + 0x80),p_Var73);
                if (cVar16 == '\0') {
                  lVar51 = *(long *)(p_Var87 + 0x88);
                  if (lVar51 == 0) {
                    /* WARNING: Does not return */
                    pcVar48 = (code *)SoftwareBreakpoint(1000,0xad3b68);
                    (*pcVar48)();
                  }
                  plVar70 = (long *)(lVar51 + 8);
                  uVar18 = *(uint *)(*plVar70 + (long)p_Var73 * 0x18 + 0x10);
                  lVar52 = (ulong)(uVar18 >> 4) * 2;
                  psVar37 = (short *)(*(long *)(lVar51 + 0x38) + lVar52 + 2);
                  uVar10 = *(short *)(*(long *)(lVar51 + 0x38) + lVar52) +
                           ((ushort)uVar18 & 0xf) * (short)p_Var28;
                  if (psVar37 != (short *)0x0) {
                    local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)CONCAT44(local_1e0._4_4_,uVar25);
                    local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)CONCAT44(local_1d8._4_4_,uVar23);
                    local_1f0 = p_Var89;
                    local_1e8 = p_Var74;
                    do {
                      uVar49 = (ulong)uVar10;
                      uVar8 = *(ushort *)(plVar70[5] + uVar49 * 4);
                      uVar7 = *(ushort *)(plVar70[5] + uVar49 * 4 + 2);
                      if ((uVar8 != 0) &&
                         (((1L << (uVar8 & 0x3f) &
                           *(ulong *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0x118) +
                                     (ulong)(uVar8 >> 6) * 8)) == 0 ||
                          ((uVar7 != 0 &&
                           ((1L << (uVar7 & 0x3f) &
                            *(ulong *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0x118) +
                                      (ulong)(uVar7 >> 6) * 8)) == 0)))))) {
LAB_00ad3ba0:
                        p_Var74 = local_1e8;
                        p_Var89 = local_1f0;
                        goto LAB_00ad3268;
                      }
                      lVar51 = *(long *)(p_Var87 + 0x98);
                      lVar52 = *(long *)(lVar51 + 0x228);
                      plVar70 = *(long **)(lVar52 + uVar49 * 8);
                      if (plVar70 == (long *)0x0) {
                        p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                       *)CONCAT44(p_Stack_1d0._4_4_,(uint)DAT_013e99b8);
                        plVar70 = operator_new(0x68);
                        *(undefined4 *)((long)plVar70 + 0xc) = 2;
                        *(undefined4 *)((long)plVar70 + 0x4c) = 2;
                        *plVar70 = (long)(plVar70 + 2);
                        *(undefined4 *)(plVar70 + 1) = 0;
                        plVar70[8] = (long)(plVar70 + 10);
                        *(undefined4 *)(plVar70 + 9) = 0;
                        if ((uint)p_Stack_1d0 == 0) {
                          plVar70[0xc] = 0;
                        }
                        else {
                          pvVar76 = operator_new(0x30);
                          *(undefined4 *)((long)pvVar76 + 8) = 0;
                          *(undefined8 *)((long)pvVar76 + 0x10) = 0;
                          *(undefined8 *)((long)pvVar76 + 0x28) = 0;
                          *(long *)((long)pvVar76 + 0x18) = (long)pvVar76 + 8;
                          *(long *)((long)pvVar76 + 0x20) = (long)pvVar76 + 8;
                          plVar70[0xc] = (long)pvVar76;
                        }
                        *(long **)(lVar52 + uVar49 * 8) = plVar70;
                        FUN_00a01728(lVar51,plVar70,uVar49);
                      }
                      if (((int)plVar70[1] != 0) &&
                         (cVar16 = FUN_009f8b64(uVar32,plVar70,*plVar70), cVar16 != '\0'))
                      goto LAB_00ad3ba0;
                      uVar10 = *psVar37 + uVar10;
                      if ((*psVar37 == 0) || (psVar37 = psVar37 + 1, psVar37 == (short *)0x0))
                      goto LAB_00ad3210;
                      if (*(long *)(p_Var87 + 0x88) == 0) {
                    /* WARNING: Does not return */
                        pcVar48 = (code *)SoftwareBreakpoint(1000,0xad3b88);
                        (*pcVar48)();
                      }
                      plVar70 = (long *)(*(long *)(p_Var87 + 0x88) + 8);
                    } while( true );
                  }
                  goto LAB_00ad3220;
                }
                goto LAB_00ad3a4c;
              }
              cVar16 = FUN_00ad02d8(p_Var87,local_228);
              if (cVar16 == '\0') goto LAB_00ad3268;
              goto LAB_00ad2b30;
            }
            FUN_00acb620(*(undefined8 *)(p_Var87 + 0x88),p_Var69,&uStack_198,(long)&uStack_198 + 4,
                         local_210,&uStack_110);
            lVar51 = *(long *)(p_Var87 + 0x98);
            uVar49 = FUN_009ec9b0(*(undefined8 *)(lVar51 + 0x98),p_Var69);
            lVar51 = FUN_009ecf78(lVar51,(ulong)uStack_198 & 0xffffffff);
            if (((int)local_160 != 0) &&
               (plVar70 = *(long **)(lVar51 + 0x68), plVar70 != (long *)0x0)) {
              uVar23 = *(uint *)(*(long *)(*(long *)(p_Var87 + 0x88) + 0xe8) +
                                ((ulong)local_160 & 0xffffffff) * 4);
              local_1f0 = p_Var69;
              while ((((uVar23 & *(uint *)(plVar70 + 0xe)) == 0 ||
                      (puVar31 = (ulong *)FUN_009f8ac0(plVar70,uVar49),
                      puVar31 == (ulong *)(*plVar70 + (ulong)*(uint *)(plVar70 + 1) * 0x18))) ||
                     (((uint)(uVar49 >> 1) & 3 | *(uint *)((uVar49 & 0xfffffffffffffff8) + 0x18)) <
                      (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar31 >> 1) & 3
                      )))) {
                plVar70 = (long *)plVar70[0xd];
                if (plVar70 == (long *)0x0) {
                  p_Var69 = local_1f0;
                  goto LAB_00ad2ea8;
                }
              }
              goto LAB_00ad2af0;
            }
            cVar16 = FUN_00accdb0(lVar51,uVar49);
            if (cVar16 != '\0') goto LAB_00ad2af0;
LAB_00ad2ea8:
            uVar27 = uVar49 & 0xfffffffffffffff8 | 4;
            p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),uStack_198._4_4_);
            lVar51 = FUN_00acce98(p_Var73,uVar27);
            if (lVar51 == *(long *)p_Var73 + (ulong)*(uint *)(p_Var73 + 8) * 0x18) {
              FUN_009ecefc(p_Var73,CONCAT44(_DAT_0000000c,_DAT_00000008));
                    /* WARNING: Does not return */
              pcVar48 = (code *)SoftwareBreakpoint(1000,0xad3080);
              (*pcVar48)();
            }
            lVar51 = FUN_009ecefc(p_Var73,*(undefined8 *)(lVar51 + 8));
            if ((lVar51 != 0) && ((*(ulong *)(lVar51 + 8) >> 1 & 3) == 0)) {
              uVar49 = (ulong)*(uint *)(p_Var69 + 0x30);
              psVar37 = (short *)(*(long *)(*(long *)(p_Var87 + 0x90) + 8) + 0x240);
              *(short **)(p_Var69 + 0x18) = psVar37;
              if (*(uint *)(p_Var69 + 0x30) != 0) goto LAB_00ad2f14;
              goto LAB_00ad2f48;
            }
            lVar51 = FUN_009ecefc(p_Var73,uVar49);
            if (lVar51 == 0) {
              FUN_00a065ac(*(undefined8 *)(p_Var87 + 0x98),p_Var73,uVar27);
            }
            else {
              uVar32 = FUN_009ecefc(p_Var73,uVar27);
              FUN_009f98bc(p_Var73,uVar32,lVar51);
              lVar51 = *(long *)(p_Var73 + 0x68);
              uVar23 = *(uint *)(*(long *)(*(long *)(p_Var87 + 0x88) + 0xe8) +
                                ((ulong)uStack_110 & 0xffffffff) * 4);
              while (lVar51 != 0) {
                if ((uVar23 & *(uint *)(lVar51 + 0x70)) == 0) {
                  lVar51 = *(long *)(lVar51 + 0x68);
                }
                else {
                  uVar32 = FUN_009ecefc(lVar51,uVar27);
                  FUN_009f96a8(lVar51,uVar32);
                  lVar51 = *(long *)(lVar51 + 0x68);
                }
              }
              FUN_009fb678(p_Var73);
            }
            if ((long)uStack_198 < 0) {
              ppuVar82 = *(undefined ***)
                          (*(long *)(*(long *)(p_Var87 + 0x80) + 0x18) +
                           ((ulong)uStack_198._4_4_ & 0x7fffffff) * 0x10 + 8);
            }
            else {
              ppuVar82 = *(undefined ***)
                          (*(long *)(*(long *)(p_Var87 + 0x80) + 0xf8) + (ulong)uStack_198._4_4_ * 8
                          );
            }
            for (; (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)ppuVar82 !=
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0; ppuVar82 = *(undefined ***)((long)ppuVar82 + 0x18)) {
              _Var77 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)((long)ppuVar82 + 3);
              if (-1 < (char)_Var77) goto LAB_00ad3320;
            }
          } while( true );
        }
        _Var77 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((long)ppuVar82 + 3);
        if (-1 < (char)_Var77) goto LAB_00ad3320;
        ppuVar82 = *(undefined ***)((long)ppuVar82 + 0x18);
      } while( true );
    }
LAB_00ad339c:
    if (((uint)p_Var86 & *(uint *)(p_Var71 + 0x70)) != 0) {
      ppuVar34 = (undefined **)FUN_009f8ac0(p_Var71,p_Var74);
      bVar15 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)ppuVar34 ==
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)(*(long *)p_Var71 + (ulong)*(uint *)(p_Var71 + 8) * 0x18);
      p_Var91 = p_Var89;
code_r0x00ad33cc:
      p_Var89 = p_Var91;
      if (!bVar15) goto code_r0x00ad33d0;
    }
    p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var71 + 0x68);
  } while( true );
LAB_00ad3210:
  p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((ulong)local_1e0 & 0xffffffff);
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((ulong)local_1d8 & 0xffffffff);
  p_Var74 = local_1e8;
  p_Var89 = local_1f0;
LAB_00ad3220:
  uStack_110 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0;
  local_108 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0;
  local_100 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)local_100 & 0xffffffff00000000);
  cVar16 = FUN_00a03f38(*(undefined8 *)(p_Var87 + 0x98),uVar32,&uStack_110);
  if ((cVar16 == '\0') ||
     ((1L << ((uint)p_Var73 & 0x3f) & *(ulong *)(uStack_110 + ((ulong)p_Var73 >> 6) * 8)) != 0)) {
    free(uStack_110);
LAB_00ad3a4c:
    if (uStack_170._2_1_ != '\0') {
      local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)FUN_00a80f10(*(undefined8 *)(p_Var87 + 0x80),p_Var26);
      goto LAB_00ad3a64;
    }
    cVar16 = FUN_00a81010(*(undefined8 *)(p_Var87 + 0x80),p_Var26);
    if (cVar16 != '\0') {
      lVar51 = FUN_00a03a40(*(undefined8 *)(p_Var87 + 0x98),uVar32);
      if (lVar51 != 0) {
        param_1 = (undefined **)FUN_00a80f10(*(undefined8 *)(p_Var87 + 0x80),p_Var26);
        p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var87 + 0x80);
        if ((int)p_Var26 < 0) {
          ppuVar34 = *(undefined ***)
                      (*(long *)(p_Var71 + 0x18) + ((ulong)p_Var26 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          ppuVar34 = *(undefined ***)(*(long *)(p_Var71 + 0xf8) + (long)p_Var26 * 8);
        }
        ppuVar39 = param_1;
        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar34 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          ppuVar39 = (undefined **)
                     (ulong)((byte)*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                     *)((long)ppuVar34 + 3) & 0x81);
code_r0x00ad3c00:
          iVar24 = (int)ppuVar39;
          ppuVar39 = param_1;
          if (iVar24 != 0) {
            ppuVar34 = *(undefined ***)((long)ppuVar34 + 0x18);
            if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar34 ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              ppuVar34 = (undefined **)0x0;
            }
            else {
              do {
                param_1 = ppuVar39;
                if (((byte)*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)((long)ppuVar34 + 3) & 0x81) == 0) break;
LAB_00ad3c98:
                ppuVar39 = param_1;
                ppuVar34 = *(undefined ***)((long)ppuVar34 + 0x18);
              } while ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)ppuVar34 !=
                       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0);
            }
          }
        }
        local_1f0 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)((long)ppuVar34 + 8);
        ppuVar82 = *(undefined ***)(*(long *)(p_Var87 + 0x98) + 0x98);
        uVar49 = FUN_009ec9b0(ppuVar82,local_1f0);
        p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(uVar49 & 0xfffffffffffffff8);
code_r0x00ad3c40:
        p_Var30 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)ppuVar82;
        p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)p_Var86 | 4);
code_r0x00ad3c48:
        ppuVar34 = (undefined **)p_Var71;
        uVar49 = FUN_009ec9b0(p_Var30,ppuVar39);
        p_Var43 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)p_Var73 & 0xffffffff);
        ppuVar82 = (undefined **)(uVar49 & 0xfffffffffffffff8);
code_r0x00ad3c58:
        ppuVar39 = ppuVar82;
        cVar16 = FUN_00a812a8(ppuVar34,p_Var43);
        p_Var80 = p_Var91;
        if (cVar16 != '\0') {
LAB_00ad3e28:
          ppuVar34 = *(undefined ***)(p_Var87 + 0x98);
LAB_00ad3e2c:
          FUN_00a064a4(ppuVar34,(ulong)p_Var73 & 0xffffffff,p_Var86);
          if ((int)p_Var26 < 0) {
            lVar51 = *(long *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0x18) +
                               ((ulong)p_Var26 & 0x7fffffff) * 0x10 + 8);
          }
          else {
            lVar51 = *(long *)(*(long *)(*(long *)(p_Var87 + 0x80) + 0xf8) +
                              ((ulong)p_Var26 & 0xffffffff) * 8);
          }
          if (lVar51 == 0) goto LAB_00ad3e68;
          bVar17 = *(byte *)(lVar51 + 3);
          if ((bVar17 & 1) != 0) goto LAB_00ad3f04;
          goto LAB_00ad3e54;
        }
        ppuVar34 = *(undefined ***)(p_Var87 + 0x98);
        ppuVar82 = ppuVar39;
code_r0x00ad3c6c:
        p_Var54 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)((long)ppuVar34 + 0x98);
        p_Var57 = p_Var54 + 0xd8;
LAB_00ad3c80:
        do {
          ppuVar39 = *(undefined ***)((long)ppuVar39 + 8);
          if (p_Var57 ==
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)ppuVar39) {
            p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(*(ulong *)(p_Var54 + 0xd8) & 0xfffffffffffffff9);
            ppuVar39 = ppuVar82;
            goto LAB_00ad3da0;
          }
          p_Var44 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)((long)ppuVar39 + 0x10);
code_r0x00ad3c7c:
        } while (p_Var44 ==
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x0);
        p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)ppuVar39 & 0xfffffffffffffff9 | 4);
        ppuVar39 = ppuVar82;
LAB_00ad3da0:
        p_Var80 = p_Var91;
        if (p_Var86 == p_Var28) goto LAB_00ad3e2c;
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)p_Var26 & 0xffffffff);
        local_1e8 = p_Var91;
        local_1e0 = p_Var74;
        while( true ) {
          p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)p_Var28 & 0xfffffffffffffff8);
          if (p_Var91 ==
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0) {
            uVar32 = 0;
          }
          else {
            uVar32 = *(undefined8 *)(p_Var91 + 0x10);
          }
          iVar24 = FUN_00a5a418(uVar32,(ulong)p_Var73 & 0xffffffff,0,*(undefined8 *)(p_Var87 + 0x88)
                               );
          p_Var74 = local_1e0;
          if (iVar24 != -1) break;
          do {
            p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        **)(p_Var91 + 8);
            if (p_Var57 == p_Var91) {
              p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(*(ulong *)(p_Var54 + 0xd8) & 0xfffffffffffffff9);
              goto LAB_00ad3e0c;
            }
          } while (*(long *)(p_Var91 + 0x10) == 0);
          p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)p_Var91 & 0xfffffffffffffff9 | (ulong)p_Var28 & 6);
LAB_00ad3e0c:
          if (p_Var86 == p_Var28) {
            p_Var80 = local_1e8;
            goto LAB_00ad3e28;
          }
        }
        p_Var91 = local_1e8;
      }
    }
  }
  else {
    free(uStack_110);
  }
LAB_00ad3268:
  local_1e8 = p_Stack_190;
  cVar16 = FUN_00ad1a08(p_Var87,local_228,p_Stack_190,local_200);
  if (cVar16 != '\0') goto LAB_00ad3958;
  uVar23 = 0;
  if ((uStack_170._0_1_ !=
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        )0x0) ||
     (uStack_168 ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0)) goto LAB_00ad396c;
  cVar16 = FUN_00acf314(p_Var87,local_228,local_1e8);
  if (cVar16 != '\0') {
    uVar23 = (uint)local_220;
    FUN_00acbf94(p_Var87,p_Stack_190);
    uVar85 = 0;
    goto LAB_00ad32c8;
  }
  if (uStack_170._2_1_ == '\0') {
    uVar25 = local_180._4_4_;
  }
  else {
    uVar25 = (uint)local_180;
  }
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),uVar25);
  if (uStack_170._2_1_ == '\0') {
    uVar25 = (uint)local_180;
  }
  else {
    uVar25 = local_180._4_4_;
  }
  p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),uVar25);
  uVar49 = FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),local_1e8);
  p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(uVar49 & 0xfffffffffffffff8);
  local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)p_Var28 | 4);
  p_Stack_1d0 = p_Var28;
  puVar31 = (ulong *)FUN_009f8ac0(p_Var71,local_1e0);
  p_Var73 = p_Stack_1d0;
  if ((puVar31 == (ulong *)(*(long *)p_Var71 + (ulong)*(uint *)(p_Var71 + 8) * 0x18)) ||
     ((*(uint *)(p_Var28 + 0x18) | 2) <
      (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar31 >> 1) & 3))) {
    local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
  }
  else {
    local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)puVar31[2];
  }
  uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)((ulong)p_Stack_1d0 | 2);
  puVar31 = (ulong *)FUN_009f8ac0(p_Var26,uStack_1c8);
  if ((puVar31 == (ulong *)(*(long *)p_Var26 + (ulong)*(uint *)(p_Var26 + 8) * 0x18)) ||
     ((*(uint *)(p_Var73 + 0x18) | 1) <
      (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar31 >> 1) & 3)))
  goto LAB_00ad4394;
  param_1 = (undefined **)puVar31[2];
  uVar23 = 0;
  if ((*(ulong *)((long)param_1 + 8) >> 1 & 3) != 0) {
    uVar49 = *(ulong *)((long)param_1 + 8) & 0xfffffffffffffff8;
    if (uVar49 != 0) {
      ppuVar82 = *(undefined ***)(uVar49 + 0x10);
      if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)ppuVar82 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        if (((uint)*(undefined8 *)(*(long *)((long)ppuVar82 + 0x18) + 8) >> 0x16 & 1) != 0) {
          ppuVar34 = (undefined **)FUN_00a5a740(ppuVar82,*(undefined4 *)(p_Var26 + 0x70),0,0,0);
          lVar52 = ((ulong)ppuVar34 & 0xffffffff) * 0x20;
          lVar51 = *(long *)((long)ppuVar82 + 0x28) + lVar52;
          if (*(char *)(*(long *)((long)ppuVar82 + 0x28) + lVar52) == '\0') {
            if ((*(byte *)(lVar51 + 3) & 1) != 0) {
              p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)0x0;
              if ((*(byte *)(lVar51 + 2) & 0xf0) != 0) {
code_r0x00ad4734:
                uVar23 = (uint)p_Var73;
                uVar25 = FUN_00a5a980(ppuVar82,(ulong)ppuVar34 & 0xffffffff);
                uStack_198 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)CONCAT44(uVar25,(uint)uStack_198);
                local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)CONCAT44(local_160._4_4_,0xffffffff);
                cVar16 = (**(code **)(**(long **)(p_Var87 + 0x90) + 0xc0))
                                   (*(long **)(p_Var87 + 0x90),ppuVar82,(long)&uStack_198 + 4,
                                    local_210);
                if (cVar16 != '\0') {
                  iVar24 = *(int *)(*(long *)((long)ppuVar82 + 0x28) +
                                    ((ulong)local_160 & 0xffffffff) * 0x20 + 4);
                  local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)CONCAT44(local_1d8._4_4_,iVar24);
                  if (iVar24 == *(int *)(p_Var71 + 0x70)) {
                    FUN_00acd3b4((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  *)&uStack_110,p_Var71,*(undefined8 *)((long)param_1 + 8));
                    if (p_Stack_f8._0_1_ !=
                        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         )0x0) {
                      cVar16 = FUN_00a03c48(*(undefined8 *)(p_Var87 + 0x98),p_Var26,param_1);
                      if (cVar16 == '\0') {
                        puVar31 = *(ulong **)p_Var26;
                        puVar33 = puVar31 + (ulong)*(uint *)(p_Var26 + 8) * 3;
                        for (; puVar31 != puVar33; puVar31 = puVar31 + 3) {
                          if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)param_1 ==
                              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)puVar31[2]) {
                            puVar65 = *(ulong **)p_Var71;
                            puVar47 = puVar65;
                            for (lVar51 = ((long)((ulong)*(uint *)(p_Var71 + 8) * 0x18) >> 3) *
                                          -0x5555555555555555; 0 < lVar51;
                                lVar51 = (lVar51 - lVar52) + -1) {
                              while (lVar52 = lVar51 >> 1,
                                    (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(*puVar31 >> 1) & 3) <
                                    (*(uint *)((puVar47[lVar52 * 3] & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(puVar47[lVar52 * 3] >> 1) & 3)) {
                                lVar51 = lVar52;
                                if (lVar52 == 0) goto LAB_00ad4c00;
                              }
                              puVar47 = puVar47 + lVar52 * 3 + 3;
                            }
LAB_00ad4c00:
                            if (puVar65 != puVar47) {
                              puVar47 = puVar47 + -3;
                            }
                            if (puVar65 + (ulong)*(uint *)(p_Var71 + 8) * 3 != puVar47) {
                              uVar18 = *(uint *)((*puVar47 & 0xfffffffffffffff8) + 0x18);
                              uVar85 = *(uint *)((puVar31[1] & 0xfffffffffffffff8) + 0x18) |
                                       (uint)(puVar31[1] >> 1) & 3;
                              uVar22 = uVar18 | (uint)(*puVar47 >> 1) & 3;
                              while (uVar22 <= uVar85) {
                                if (local_1f0 !=
                                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                     *)puVar47[2]) {
                                  uVar18 = uVar18 | (uint)(*puVar47 >> 1) & 3;
                                  uVar22 = *(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) |
                                           (uint)(*puVar31 >> 1) & 3;
                                  if (uVar22 < uVar18) {
                                    if (uVar18 < uVar85) goto LAB_00ad43d4;
                                  }
                                  else if (uVar22 < (*(uint *)((puVar47[1] & 0xfffffffffffffff8) +
                                                              0x18) | (uint)(puVar47[1] >> 1) & 3))
                                  goto LAB_00ad43d4;
                                }
                                puVar47 = puVar47 + 3;
                                if (puVar65 + (ulong)*(uint *)(p_Var71 + 8) * 3 == puVar47) break;
                                uVar18 = *(uint *)((*puVar47 & 0xfffffffffffffff8) + 0x18);
                                uVar22 = uVar18 | (uint)(*puVar47 >> 1) & 3;
                              }
                            }
                          }
                        }
                        auVar95 = FUN_00ace024(*(undefined8 *)(p_Var87 + 0x80),
                                               *(undefined4 *)(p_Var26 + 0x70));
                        lVar51 = auVar95._0_8_;
                        p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)&uStack_110;
LAB_00ad4838:
                        if (auVar95._8_8_ != lVar51) {
                          lVar67 = *(long *)(lVar51 + 8);
                          lVar62 = *(long *)(lVar67 + 0x28);
                          uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                        *)ppuVar82;
                          local_1b8 = p_Var91;
                          local_1b0 = p_Var74;
                          uStack_1a8 = p_Var73;
                          uVar32 = FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),
                                                lVar67);
                          lVar52 = FUN_00acce98(p_Var26,uVar32);
                          p_Var91 = local_1b8;
                          p_Var74 = local_1b0;
                          if ((((lVar52 != *(long *)p_Var26 + (ulong)*(uint *)(p_Var26 + 8) * 0x18)
                               && (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                     **)(lVar52 + 0x10) ==
                                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                    *)param_1)) &&
                              (lVar62 = (lVar51 - lVar62 >> 5 & 0xffffffffU) * 0x20,
                              lVar52 = *(long *)(lVar67 + 0x28) + lVar62,
                              *(char *)(*(long *)(lVar67 + 0x28) + lVar62) == '\0')) &&
                             (((*(byte *)(lVar52 + 3) & 1) == 0 &&
                              ((*(byte *)(lVar52 + 2) & 0xf0) != 0)))) goto LAB_00ad43d4;
                          do {
                            lVar51 = *(long *)(lVar51 + 0x18);
                            ppuVar82 = (undefined **)uStack_1c0;
                            p_Var73 = uStack_1a8;
                            if (lVar51 == 0) break;
                          } while ((*(byte *)(lVar51 + 3) & 0x81) != 0);
                          goto LAB_00ad4838;
                        }
                        uStack_1c0 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                       **)((long)ppuVar82 + 0x20);
                        p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)FUN_00b2583c(*(undefined8 *)(p_Var87 + 0x90),ppuVar82,0,
                                                  uStack_198._4_4_,(ulong)local_160 & 0xffffffff);
                        if (p_Var28 !=
                            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)0x0) {
                          if ((int)*(uint *)(p_Var26 + 0x70) < 0) {
                            if (*(int *)(p_Var71 + 0x70) < 0) {
                              local_1b8 = p_Var28;
                              lVar51 = FUN_00a80724(*(long *)(p_Var87 + 0x80),
                                                    *(int *)(p_Var71 + 0x70),
                                                    *(ulong *)(*(long *)(*(long *)(p_Var87 + 0x80) +
                                                                        0x18) +
                                                              ((ulong)*(uint *)(p_Var26 + 0x70) &
                                                              0x7fffffff) * 0x10) &
                                                    0xfffffffffffffff8,0);
                              p_Var28 = local_1b8;
                              if (lVar51 == 0) goto LAB_00ad43d4;
                            }
                          }
                          if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)ppuVar82 != p_Var28) {
                            local_230 = p_Var28;
                            FUN_00ad16a8(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),ppuVar82,
                                         p_Var28);
                            p_Var74 = uStack_1c0;
                            FUN_00a240d8(uStack_1c0 + 0x10,local_230);
                            uVar49 = (ulong)*ppuVar82;
                            *(undefined ***)(local_230 + 8) = ppuVar82;
                            *(ulong *)local_230 =
                                 *(ulong *)local_230 & 7 | uVar49 & 0xfffffffffffffff8;
                            *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)((uVar49 & 0xfffffffffffffff8) + 8) = local_230;
                            *ppuVar82 = (undefined *)((ulong)local_230 | (ulong)*ppuVar82 & 7);
                            FUN_00acc650(p_Var74,ppuVar82);
                          }
                          p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                     *)FUN_00acdfc4(*(undefined8 *)(p_Var87 + 0x80),
                                                    *(undefined4 *)(p_Var26 + 0x70));
                          if (p_Var28 !=
                              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)0x0) {
                            ppuVar34 = (undefined **)p_Var71;
                            local_230 = p_Var73;
                            while( true ) {
                              for (p_Var73 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                               **)(p_Var28 + 0x18);
                                  (p_Var73 !=
                                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                    *)0x0 && (((byte)p_Var73[3] & 1) != 0));
                                  p_Var73 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                              **)(p_Var73 + 0x18)) {
                              }
                              p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                         *)ppuVar34;
                              if (((byte)p_Var28[3] >> 4 & 1) == 0) {
                                p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                            **)(p_Var28 + 8);
                                if (**(short **)(p_Var74 + 0x18) == 0xc) {
                                  FUN_00a78440(p_Var28,(ulong)local_1d8 & 0xffffffff);
                                }
                                else {
                                  uStack_1c0 = p_Var28;
                                  uVar49 = FUN_009ec9b0(*(undefined8 *)
                                                         (*(long *)(p_Var87 + 0x98) + 0x98),p_Var74)
                                  ;
                                  lVar51 = FUN_00acce98(p_Var26,uVar49 & 0xfffffffffffffff8 | 2);
                                  if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                        **)(lVar51 + 0x10) ==
                                      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                       *)param_1) {
                                    uStack_1c0[3] =
                                         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                          )((byte)uStack_1c0[3] & 0xfb);
                                    if ((int)(uint)local_1d8 < 1) {
                                      FUN_00a78440(uStack_1c0,(ulong)local_1d8 & 0xffffffff);
                                    }
                                    else {
                                      FUN_00a785a0(uStack_1c0,(ulong)local_1d8 & 0xffffffff,
                                                   *(undefined8 *)(p_Var87 + 0x88));
                                    }
                                    if ((local_1e8 != p_Var74) &&
                                       (**(short **)(p_Var74 + 0x18) == 0xf)) {
                                      if (((*(uint **)(p_Var74 + 0x28))[1] ==
                                           *(uint *)((long)ppuVar34 + 0x70)) &&
                                         ((**(uint **)(p_Var74 + 0x28) >> 8 & 0xfff) == 0)) {
                                        ppuVar82 = (undefined **)(uVar49 & 0xfffffffffffffff8 | 4);
                                        ppuVar39 = (undefined **)FUN_009ecefc(ppuVar34,ppuVar82);
                                        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                             *)ppuVar39 !=
                                            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                             *)0x0) {
                                          p_Var44 = local_1f0;
code_r0x00ad4fbc:
                                          local_1f0 = (
                                                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                                  *)FUN_009f98bc(ppuVar34,ppuVar39,p_Var44);
                                          for (p_Var86 = *(
                                                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                                  **)(p_Var71 + 0x68);
                                              p_Var86 !=
                                              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                               *)0x0; p_Var86 = *(
                                                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                                  **)(p_Var86 + 0x68)) {
                                            uStack_1c0 = (
                                                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                                  *)FUN_009ecefc(p_Var86,ppuVar82);
                                            if (uStack_1c0 !=
                                                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                                 *)0x0) {
                                              uVar32 = FUN_009ecefc(p_Var86,local_1e0);
                                              FUN_009f98bc(p_Var86,uStack_1c0,uVar32);
                                            }
LAB_00ad5000:
                                          }
                                          FUN_00acbf94(p_Var87,p_Var74);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              p_Var28 = p_Var73;
                              if (p_Var28 ==
                                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)0x0) break;
                              ppuVar34 = (undefined **)p_Var71;
                            }
                            p_Var73 = local_230;
                          }
                          uStack_198 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                        **)((ulong)uStack_198 & 0xffffffffffffff00);
                          lVar52 = *(long *)(p_Var26 + 0x68);
                          lVar51 = *(long *)(p_Var87 + 0x98) + 0xb0;
                          if (lVar52 == 0) {
                            if (*(long *)(p_Var71 + 0x68) != 0) {
                              uVar25 = FUN_00a811e8(*(undefined8 *)(p_Var87 + 0x80),
                                                    *(undefined4 *)(p_Var26 + 0x70));
                              FUN_00ad0168(p_Var26,lVar51,uVar25,p_Var26);
                              lVar52 = *(long *)(p_Var26 + 0x68);
                              goto LAB_00ad4e7c;
                            }
                          }
                          else {
                            if (*(long *)(p_Var71 + 0x68) == 0) {
                              uVar25 = FUN_00a811e8(*(undefined8 *)(p_Var87 + 0x80),
                                                    *(undefined4 *)(p_Var71 + 0x70));
                              FUN_00ad0168(p_Var71,lVar51,uVar25,p_Var71);
                              lVar52 = *(long *)(p_Var26 + 0x68);
LAB_00ad4e7c:
                              if (lVar52 != 0) goto LAB_00ad4cf4;
                              p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                         *)0x0;
code_r0x00ad503c:
                              uVar23 = (uint)p_Var74;
                            }
                            else {
LAB_00ad4cf4:
                              local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                           *)&uStack_198;
                              local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                           *)FUN_00ad10a8;
                              uVar23 = 0;
                              local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                           *)FUN_00acb2d8;
                              do {
                                uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                              *)FUN_009ecefc(lVar52,uStack_1c8);
                                local_100 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                             *)0x0;
                                uVar23 = uVar23 | *(uint *)(lVar52 + 0x70);
                                uStack_110 = operator_new(0x28);
                                *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  **)(uStack_110 + 0x10) = local_1e0;
                                *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  **)(uStack_110 + 0x18) = uStack_1c0;
                                *(long *)uStack_110 = lVar51;
                                *(long *)(uStack_110 + 8) = lVar52;
                                *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  **)(uStack_110 + 0x20) = local_230;
                                p_Stack_f8 = local_1e8;
                                local_100 = local_1d8;
                                FUN_009fadec(p_Var71,lVar51,*(undefined4 *)(lVar52 + 0x70),p_Var73);
                                if (local_100 !=
                                    (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                     *)0x0) {
                                  (*(code *)local_100)(p_Var73,p_Var73,3);
                                }
                                lVar52 = *(long *)(lVar52 + 0x68);
                              } while (lVar52 != 0);
                            }
                            for (lVar51 = *(long *)(p_Var71 + 0x68); lVar51 != 0;
                                lVar51 = *(long *)(lVar51 + 0x68)) {
                              if ((((uVar23 & *(uint *)(lVar51 + 0x70)) == 0) &&
                                  (puVar31 = (ulong *)FUN_00acce28(lVar51,local_1e0),
                                  puVar31 != (ulong *)0x0)) &&
                                 (p_Stack_1d0 ==
                                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   *)(*puVar31 & 0xfffffffffffffff8))) {
                                FUN_009f93d0(lVar51,*puVar31,puVar31[1],1);
                              }
                            }
                          }
                          *(undefined8 *)(local_1f0 + 8) = *(undefined8 *)((long)param_1 + 8);
                          FUN_00acb420(p_Var71,local_1f0,p_Var26,param_1);
                          uStack_198 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                        **)CONCAT71(uStack_198._1_7_,
                                                    extraout_var | (byte)uStack_198._0_1_);
                          FUN_00a065ac(*(undefined8 *)(p_Var87 + 0x98),p_Var26,
                                       *(undefined8 *)((long)param_1 + 8));
                          FUN_007a21bc(&PTR_s_regalloc_013bb2e0);
                          _Var77 = uStack_198._0_1_;
                          uVar23 = (uint)(byte)uStack_198._0_1_;
                          FUN_00acbf94(p_Var87,p_Stack_190);
                          if ((byte)_Var77 != 0) {
                            if (uStack_170._2_1_ == '\0') {
                              uVar25 = (uint)local_180;
                            }
                            else {
                              uVar25 = local_180._4_4_;
                            }
                            local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                         *)CONCAT44(local_220._4_4_,(uint)(byte)_Var77);
                            uVar32 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),uVar25);
                            FUN_00acb570(p_Var87 + 0x98,uVar32,0);
                            uVar85 = 0;
                            goto LAB_00ad32c8;
                          }
                          goto LAB_00ad3958;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00ad43d4:
  if (((((uStack_170._0_1_ ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           )0x0) &&
        (uStack_168 !=
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)0x0)) &&
       ((local_1f0 = p_Stack_190, **(short **)(p_Stack_190 + 0x18) == 0xf &&
        (((**(uint **)(p_Stack_190 + 0x28) >> 8 & 0xfff) == 0 &&
         (((*(uint **)(p_Stack_190 + 0x28))[8] >> 8 & 0xfff) == 0)))))) &&
      (lVar51 = *(long *)(p_Stack_190 + 0x20), *(char *)(lVar51 + 0xb4) == '\0')) &&
     ((int)(*(long *)(lVar51 + 0x48) - *(long *)(lVar51 + 0x40) >> 3) == 2)) {
    if (uStack_170._2_1_ == '\0') {
      uVar25 = local_180._4_4_;
    }
    else {
      uVar25 = (uint)local_180;
    }
    ppuVar82 = (undefined **)FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),uVar25);
    if (uStack_170._2_1_ == '\0') {
      uVar25 = (uint)local_180;
    }
    else {
      uVar25 = local_180._4_4_;
    }
    ppuVar39 = (undefined **)FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),uVar25);
    uVar49 = FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),local_1f0);
    p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(uVar49 & 0xfffffffffffffff8);
    local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)p_Var73 | 2);
    local_1e0 = p_Var73;
    puVar31 = (ulong *)FUN_009f8ac0(ppuVar82,local_1e8);
    if ((puVar31 == (ulong *)((long)*ppuVar82 + (ulong)*(uint *)((long)ppuVar82 + 8) * 0x18)) ||
       ((*(uint *)(p_Var73 + 0x18) | 1) <
        (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar31 >> 1) & 3))) {
LAB_00ad4394:
                    /* WARNING: Does not return */
      pcVar48 = (code *)SoftwareBreakpoint(1000,0xad43a0);
      (*pcVar48)();
    }
    if (((*(ulong *)(puVar31[2] + 8) >> 1 & 3) == 0) &&
       (cVar16 = FUN_009f8f58(ppuVar39,*(undefined8 *)
                                        (*(long *)(*(long *)(*(long *)(p_Var87 + 0x98) + 0x98) +
                                                  0x108) + (ulong)*(uint *)(lVar51 + 0x30) * 0x10),
                              local_1e8), cVar16 == '\0')) {
      plVar70 = *(long **)(lVar51 + 0x40);
      plVar93 = *(long **)(lVar51 + 0x48);
      if (plVar70 != plVar93) {
        bVar14 = false;
        uVar49 = 0x18;
        p_Stack_1d0 = p_Var89;
        uStack_1c8 = p_Var91;
        uStack_1c0 = p_Var74;
        lVar51 = 0;
        do {
          lVar52 = *plVar70;
          uVar27 = *(ulong *)(*(long *)(*(long *)(*(long *)(p_Var87 + 0x98) + 0x98) + 0x108) +
                              (ulong)*(uint *)(lVar52 + 0x30) * 0x10 + 8);
          uVar53 = uVar27 >> 1 & 3;
          if (uVar53 == 0) {
            uVar27 = *(ulong *)(uVar27 & 0xfffffffffffffff8) | 6;
          }
          else {
            uVar18 = (int)uVar53 - 1;
            uVar27 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1 |
                     uVar27 & 0xfffffffffffffff8;
          }
          local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1d8._4_4_,(int)uVar49);
          puVar31 = (ulong *)FUN_009f8ac0(ppuVar82,uVar27);
          p_Var74 = uStack_1c0;
          p_Var91 = uStack_1c8;
          p_Var89 = p_Stack_1d0;
          uVar49 = (ulong)local_1d8 & 0xffffffff;
          if ((puVar31 == (ulong *)((long)*ppuVar82 + *(uint *)((long)ppuVar82 + 8) * uVar49)) ||
             ((*(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar27 >> 1) & 3) <
              (*(uint *)((*puVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar31 >> 1) & 3)))
          goto LAB_00ad4394;
          uVar27 = *(ulong *)(puVar31[2] + 8) & 0xfffffffffffffff8;
          if (uVar27 != 0) {
            lVar62 = *(long *)(uVar27 + 0x10);
            if ((lVar62 != 0) && (**(short **)(lVar62 + 0x18) == 0xf)) {
              puVar29 = *(uint **)(lVar62 + 0x28);
              if (((*puVar29 >> 8 & 0xfff) == 0) &&
                 (((((puVar29[8] >> 8 & 0xfff) == 0 &&
                    (puVar29[1] == *(uint *)((long)ppuVar82 + 0x70))) &&
                   (puVar29[9] == *(uint *)((long)ppuVar39 + 0x70))) &&
                  (lVar52 == *(long *)(lVar62 + 0x20))))) {
                plVar60 = *(long **)((long)ppuVar39 + 0x40);
                plVar5 = plVar60 + *(uint *)((long)ppuVar39 + 0x48);
                if (plVar60 != plVar5) {
                  do {
                    uVar53 = *(ulong *)(*plVar60 + 8) & 0xfffffffffffffff8;
                    if (((uVar53 != 0) &&
                        (uVar18 = *(uint *)(uVar53 + 0x18) |
                                  (uint)(*(ulong *)(*plVar60 + 8) >> 1) & 3,
                        ((uint)(*(ulong *)(puVar31[2] + 8) >> 1) & 3 | *(uint *)(uVar27 + 0x18)) <
                        uVar18)) &&
                       (uVar53 = *(ulong *)(*(long *)(*(long *)(*(long *)(p_Var87 + 0x98) + 0x98) +
                                                     0x108) + (ulong)*(uint *)(lVar52 + 0x30) * 0x10
                                           + 8),
                       uVar18 < (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) |
                                (uint)(uVar53 >> 1) & 3))) goto LAB_00ad4630;
                    plVar60 = plVar60 + 1;
                  } while (plVar5 != plVar60);
                }
                bVar14 = true;
                lVar52 = lVar51;
              }
            }
          }
LAB_00ad4630:
          plVar70 = plVar70 + 1;
          if (plVar93 == plVar70) goto LAB_00ad3540;
          lVar51 = lVar52;
        } while( true );
      }
    }
  }
LAB_00ad396c:
  local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_220._4_4_,(uint)local_230);
  uVar85 = 1;
LAB_00ad32c8:
  param_1 = (undefined **)p_Var87;
  p_Var80 = p_Var91;
  uVar18 = (uint)local_220;
LAB_00ad32cc:
  local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_230._4_4_,uVar18);
  if (uVar85 <= uVar23) goto LAB_00ad2910;
  goto LAB_00ad2914;
  while( true ) {
    bVar17 = *(byte *)(lVar51 + 3);
    if ((bVar17 & 1) == 0) {
      lVar51 = 0;
      break;
    }
LAB_00ad3f04:
    if ((bVar17 >> 6 & 1) != 0) break;
LAB_00ad3e54:
    lVar51 = *(long *)(lVar51 + 0x18);
    if (lVar51 == 0) break;
  }
LAB_00ad3e68:
  lVar52 = *(long *)(p_Var87 + 0x88);
  if (lVar52 == 0) {
                    /* WARNING: Does not return */
    pcVar48 = (code *)SoftwareBreakpoint(1000,0xad4008);
    (*pcVar48)();
  }
  uVar23 = *(uint *)(*(long *)(lVar52 + 8) + ((ulong)p_Var73 & 0xffffffff) * 0x18 + 0x10);
  lVar62 = (ulong)(uVar23 >> 4) * 2;
  p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(*(long *)(lVar52 + 0x38) + lVar62 + 2);
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)(ushort)(*(short *)(*(long *)(lVar52 + 0x38) + lVar62) +
                              ((ushort)uVar23 & 0xf) * (short)p_Var73);
  if (p_Var71 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    local_230 = p_Var74;
    if (lVar51 == 0) {
      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)ppuVar39 | 4);
      ppuVar82 = (undefined **)((long)&uRam0000000000000000 + 2);
      do {
        p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var87 + 0x98);
        p_Var91 = p_Var80;
code_r0x00ad3fc0:
        sVar68 = (short)p_Var26;
        p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)p_Var26 & 0xffffffff);
        param_1 = *(undefined ***)(p_Var74 + 0x228);
        p_Var73 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)((long)param_1 + ((ulong)p_Var26 & 0xffffffff) * 8);
        if (p_Var73 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) {
          local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1e0._4_4_,(uint)DAT_013e99b8);
          ppuVar34 = operator_new(0x68);
          p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)ppuVar34;
code_r0x00ad404c:
          ppuVar39 = (undefined **)((ulong)local_1e0 & 0xffffffff);
code_r0x00ad4050:
          p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((long)ppuVar34 + 0x10);
          ppuVar34 = (undefined **)((long)ppuVar34 + 0x50);
          *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            **)p_Var73 = p_Var28;
          *(undefined4 *)(p_Var73 + 8) = 0;
          *(int *)(p_Var73 + 0xc) = (int)ppuVar82;
code_r0x00ad4064:
          *(undefined ***)(p_Var73 + 0x40) = ppuVar34;
          *(undefined4 *)(p_Var73 + 0x48) = 0;
code_r0x00ad406c:
          *(int *)(p_Var73 + 0x4c) = (int)ppuVar82;
          if ((int)ppuVar39 == 0) {
            *(undefined8 *)(p_Var73 + 0x60) = 0;
          }
          else {
LAB_00ad4bc8:
            pvVar76 = operator_new(0x30);
            *(undefined4 *)((long)pvVar76 + 8) = 0;
            *(undefined8 *)((long)pvVar76 + 0x10) = 0;
            *(undefined8 *)((long)pvVar76 + 0x28) = 0;
            *(long *)((long)pvVar76 + 0x18) = (long)pvVar76 + 8;
            *(long *)((long)pvVar76 + 0x20) = (long)pvVar76 + 8;
            *(void **)(p_Var73 + 0x60) = pvVar76;
          }
          *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            **)((long)param_1 + (long)p_Var86 * 8) = p_Var73;
          sVar68 = (short)p_Var26;
          FUN_00a01728(p_Var74,p_Var73,(ulong)p_Var26 & 0xffffffff);
          p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)(p_Var87 + 0x98);
        }
        FUN_009ffc48(p_Var73,local_1e8,p_Var74 + 0xb0);
        ppuVar34 = (undefined **)(ulong)*(ushort *)p_Var71;
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)(ushort)(*(ushort *)p_Var71 + sVar68);
code_r0x00ad3fec:
        p_Var80 = p_Var91;
        if ((int)ppuVar34 == 0) goto LAB_00ad3efc;
        p_Var71 = p_Var71 + 2;
      } while (p_Var71 !=
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0);
      p_Var74 = local_230;
    }
    else {
      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)ppuVar39 | 2);
      do {
        lVar51 = *(long *)(p_Var87 + 0x98);
        lVar52 = *(long *)(lVar51 + 0x228);
        plVar70 = *(long **)(lVar52 + (long)p_Var26 * 8);
        if (plVar70 == (long *)0x0) {
          local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1e0._4_4_,(uint)DAT_013e99b8);
          plVar70 = operator_new(0x68);
          *plVar70 = (long)(plVar70 + 2);
          *(undefined4 *)(plVar70 + 1) = 0;
          *(undefined4 *)((long)plVar70 + 0xc) = 2;
          plVar70[8] = (long)(plVar70 + 10);
          *(undefined4 *)(plVar70 + 9) = 0;
          *(undefined4 *)((long)plVar70 + 0x4c) = 2;
          if ((int)local_1e0 == 0) {
            plVar70[0xc] = 0;
          }
          else {
            pvVar76 = operator_new(0x30);
            *(undefined4 *)((long)pvVar76 + 8) = 0;
            *(undefined8 *)((long)pvVar76 + 0x10) = 0;
            *(undefined8 *)((long)pvVar76 + 0x28) = 0;
            *(long *)((long)pvVar76 + 0x18) = (long)pvVar76 + 8;
            *(long *)((long)pvVar76 + 0x20) = (long)pvVar76 + 8;
            plVar70[0xc] = (long)pvVar76;
          }
          *(long **)(lVar52 + (long)p_Var26 * 8) = plVar70;
          FUN_00a01728(lVar51,plVar70,p_Var26);
          lVar51 = *(long *)(p_Var87 + 0x98);
        }
        FUN_009ffc48(plVar70,local_1e8,lVar51 + 0xb0);
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(ulong)(ushort)(*(short *)p_Var71 + (short)p_Var26);
      } while ((*(short *)p_Var71 != 0) &&
              (p_Var71 = p_Var71 + 2,
              p_Var71 !=
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0));
LAB_00ad3efc:
      p_Var74 = local_230;
    }
  }
LAB_00ad3a64:
  plVar70 = *(long **)(p_Var87 + 0x1d8);
  if (plVar70 == *(long **)(p_Var87 + 0x1e0)) {
    uVar23 = *(uint *)(p_Var74 + 0x14);
    plVar93 = plVar70 + uVar23;
    if (plVar70 == plVar93) {
LAB_00ad4258:
      if (*(uint *)(p_Var74 + 0x10) <= uVar23) goto LAB_00ad3a74;
      *(uint *)(p_Var74 + 0x14) = uVar23 + 1;
      *plVar93 = (long)local_1f0;
      lVar51 = *(long *)(p_Var87 + 0x1d8);
      plVar60 = (long *)(lVar51 + (ulong)(*(int *)(p_Var74 + 0x14) - 1) * 8);
      goto LAB_00ad3a84;
    }
    p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)*plVar70;
    if (local_1f0 != p_Var73) {
      plVar60 = (long *)0x0;
      do {
        if (p_Var73 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0xfffffffffffffffe) {
          plVar60 = plVar70;
        }
        plVar70 = plVar70 + 1;
        if (plVar93 == plVar70) {
          if (plVar60 == (long *)0x0) goto LAB_00ad4258;
          *plVar60 = (long)local_1f0;
          *(int *)(p_Var74 + 0x18) = *(int *)(p_Var74 + 0x18) + -1;
          lVar51 = *(long *)(p_Var87 + 0x1d8);
          goto LAB_00ad3a84;
        }
        p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)*plVar70;
      } while (local_1f0 != p_Var73);
    }
  }
  else {
LAB_00ad3a74:
    plVar60 = (long *)FUN_00ffdf30(p_Var74,local_1f0);
    lVar51 = *(long *)(p_Var87 + 0x1d8);
LAB_00ad3a84:
    plVar70 = plVar60;
    if (*(long *)(p_Var87 + 0x1e0) == lVar51) {
      plVar93 = (long *)(lVar51 + (ulong)*(uint *)(p_Var74 + 0x14) * 8);
    }
    else {
      plVar93 = (long *)(*(long *)(p_Var87 + 0x1e0) + (ulong)*(uint *)(p_Var74 + 0x10) * 8);
    }
  }
  p_Var73 = local_1f0;
  if (plVar93 != plVar70) {
    lVar51 = *plVar70;
    while ((lVar51 + 2U < 2 && (plVar70 = plVar70 + 1, plVar70 != plVar93))) {
      lVar51 = *plVar70;
    }
  }
  FUN_00af0b50(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),local_1f0);
  FUN_00a5a078(p_Var73);
  FUN_00a810d0(*(undefined8 *)(p_Var87 + 0x80),local_180._4_4_);
LAB_00ad2b30:
  if (uStack_170._1_1_ != '\0') {
    ppuVar34 = &PTR_s_regalloc_013bb380;
    ppuVar39 = (undefined **)&DAT_013bb398;
    do {
      p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)*(uint *)ppuVar39;
      p_Var91 = p_Var80;
code_r0x00ad3470:
      p_Var80 = p_Var91;
      cVar16 = '\x01';
      bVar14 = (bool)ExclusiveMonitorPass(ppuVar39,0x10);
      if (bVar14) {
        *(int *)ppuVar39 = (int)p_Var44 + 1;
        cVar16 = ExclusiveMonitorsStatus();
      }
    } while (cVar16 != '\0');
    if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((long)ppuVar34 + 0x1c) ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         )0x0) {
      FUN_01002ae4();
    }
    FUN_00a80714(*(undefined8 *)(p_Var87 + 0x80),(ulong)local_180 & 0xffffffff,uStack_168);
  }
  if (uStack_168 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    lVar52 = *(long *)(p_Var87 + 0xb0);
    lVar51 = (ulong)*(ushort *)(*(long *)uStack_168 + 0x18) * 0x18;
    if (*(int *)(p_Var87 + 0xb8) != *(int *)(lVar52 + lVar51)) {
      FUN_00aca92c();
    }
    if (*(char *)(lVar52 + lVar51 + 8) != '\0') {
      uVar23 = *(uint *)(p_Var87 + 0x290);
      uStack_110 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)CONCAT44(uStack_110._4_4_,(uint)local_180);
      if (*(uint *)(p_Var87 + 0x294) <= uVar23) {
        FUN_00ffe354(p_Var87 + 0x288,p_Var87 + 0x298,0,4);
        uVar23 = *(uint *)(p_Var87 + 0x290);
      }
      *(int *)(*(long *)(p_Var87 + 0x288) + (ulong)uVar23 * 4) = (int)uStack_110;
      *(int *)(p_Var87 + 0x290) = *(int *)(p_Var87 + 0x290) + 1;
    }
  }
  puVar79 = *(undefined8 **)(p_Var87 + 0x188);
  if (puVar79 == puVar79 + *(uint *)(p_Var87 + 400)) {
    puVar36 = *(undefined8 **)(p_Var87 + 0x138);
    puVar79 = puVar36 + *(uint *)(p_Var87 + 0x140);
    uVar23 = (uint)local_220;
    if (puVar36 != puVar79) goto LAB_00ad2bf8;
LAB_00ad34bc:
    FUN_009b661c(p_Var74);
  }
  else {
    uVar23 = 0;
    puVar36 = puVar79;
    do {
      puVar35 = puVar36 + 1;
      if (p_Stack_190 ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)*puVar36) {
        uVar23 = uVar23 + 1;
      }
      puVar36 = puVar35;
    } while (puVar79 + *(uint *)(p_Var87 + 400) != puVar35);
    puVar36 = *(undefined8 **)(p_Var87 + 0x138);
    uVar18 = (uint)(uVar23 < 2);
    puVar79 = puVar36 + *(uint *)(p_Var87 + 0x140);
    uVar23 = (uint)(uVar23 < 2);
    if (puVar36 != puVar79) {
LAB_00ad2bf8:
      uVar18 = uVar23;
      uVar23 = 0;
      do {
        puVar35 = puVar36 + 1;
        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)*puVar36 == p_Stack_190) {
          uVar23 = uVar23 + 1;
        }
        puVar36 = puVar35;
      } while (puVar79 != puVar35);
      local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_220._4_4_,(uint)(uVar23 < 2));
    }
    if (((uint)local_220 != 0) && (uVar18 != 0)) goto LAB_00ad34bc;
  }
  if ((uint)local_178 != 0) {
    FUN_00ad0c28(p_Var87,(ulong)local_180 & 0xffffffff);
  }
  FUN_00ad0c28(p_Var87,local_180._4_4_,(ulong)local_180 & 0xffffffff,local_178._4_4_);
  if (*(int *)(p_Var87 + 0x130) != 0) {
    lVar52 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),(ulong)local_180 & 0xffffffff);
    for (lVar51 = *(long *)(lVar52 + 0x68); lVar51 != 0; lVar51 = *(long *)(lVar51 + 0x68)) {
      if ((*(uint *)(p_Var87 + 0x130) & *(uint *)(lVar51 + 0x70)) != 0) {
        FUN_00a08b70(*(undefined8 *)(p_Var87 + 0x98),lVar51,*(undefined4 *)(lVar52 + 0x70));
      }
    }
    FUN_009fb678(lVar52);
  }
  local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_160._4_4_,local_180._4_4_);
  cVar16 = FUN_008c11a4(p_Var87 + 0x2b8,local_210,&uStack_110);
  if (cVar16 == '\0') {
    if (p_Var87[0x134] ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         )0x0) goto LAB_00ad2c94;
  }
  else {
    p_Var87[0x134] =
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          )0x1;
  }
  uVar32 = FUN_009ecf78(*(undefined8 *)(p_Var87 + 0x98),(ulong)local_180 & 0xffffffff);
  FUN_00acb570(p_Var87 + 0x98,uVar32,0);
LAB_00ad2c94:
  lVar52 = *(long *)(p_Var87 + 0x98);
  lVar51 = *(long *)(lVar52 + 0x118);
  uVar23 = local_180._4_4_ & 0x7fffffff;
  puVar79 = *(undefined8 **)(lVar51 + (ulong)uVar23 * 8);
  if (puVar79 != (undefined8 *)0x0) {
    FUN_009fb5fc(puVar79);
    pvVar76 = (void *)puVar79[0xc];
    if (pvVar76 != (void *)0x0) {
      FUN_009fb3a8(pvVar76,*(undefined8 *)((long)pvVar76 + 0x10));
      operator_delete(pvVar76);
    }
    if ((undefined8 *)puVar79[8] != puVar79 + 10) {
      free((undefined8 *)puVar79[8]);
    }
    if ((undefined8 *)*puVar79 != puVar79 + 2) {
      free((undefined8 *)*puVar79);
    }
    operator_delete(puVar79);
    lVar51 = *(long *)(lVar52 + 0x118);
  }
  *(undefined8 *)(lVar51 + (ulong)uVar23 * 8) = 0;
  pcVar48 = *(code **)(**(long **)(p_Var87 + 0x88) + 0x100);
  if (pcVar48 != local_208) {
    (*pcVar48)(*(long **)(p_Var87 + 0x88),local_180._4_4_,(ulong)local_180 & 0xffffffff,
               *(undefined8 *)(p_Var87 + 0x78));
  }
  do {
    cVar16 = '\x01';
    bVar14 = (bool)ExclusiveMonitorPass(0x13bb2d8,0x10);
    if (bVar14) {
      cVar16 = ExclusiveMonitorsStatus();
      DAT_013bb2d8 = DAT_013bb2d8 + 1;
    }
  } while (cVar16 != '\0');
  if (DAT_013bb2dc == '\0') {
    FUN_01002ae4();
  }
LAB_00ad2e88:
  local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_230._4_4_,1);
  param_1 = (undefined **)p_Var87;
  goto LAB_00ad2910;
LAB_00ad3540:
  if (bVar14) {
    p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&uStack_110;
    if (lVar52 != 0) {
      if (1 < (uint)(*(long *)(lVar52 + 0x60) - *(long *)(lVar52 + 0x58) >> 3)) goto LAB_00ad396c;
      puVar31 = (ulong *)FUN_00a243c4(lVar52);
      if (puVar31 != (ulong *)(lVar52 + 0x18)) {
        lVar51 = *(long *)(*(long *)(p_Var87 + 0x98) + 0x98);
        uVar49 = FUN_009ec9b0(lVar51,puVar31);
        cVar16 = FUN_009f8f58(ppuVar39,uVar49 & 0xfffffffffffffff8 | 2,
                              *(undefined8 *)
                               (*(long *)(lVar51 + 0x108) + (ulong)*(uint *)(lVar52 + 0x30) * 0x10 +
                               8));
        if (cVar16 != '\0') goto LAB_00ad396c;
      }
      p_Var73 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(lVar52 + 0x38);
      p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&uStack_110;
      local_1d8._0_4_ = *(undefined4 *)((long)ppuVar39 + 0x70);
      local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)FUN_00a510d4(p_Var73,*(long *)(*(long *)(p_Var87 + 0x90) + 8) + 0x3c0,
                                  local_1f0 + 0x48,0);
      FUN_00a240d8(lVar52 + 0x10,local_230);
      uVar49 = *puVar31;
      *(ulong **)(local_230 + 8) = puVar31;
      *(ulong *)local_230 = *(ulong *)local_230 & 7 | uVar49 & 0xfffffffffffffff8;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)((uVar49 & 0xfffffffffffffff8) + 8) = local_230;
      *puVar31 = (ulong)local_230 | *puVar31 & 7;
      local_108 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
      uStack_110 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)CONCAT44((uint)local_1d8,0x1000000);
      local_100 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
      p_Stack_f8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0;
      FUN_00a5f49c(local_230,p_Var73,p_Var86);
      local_108 = local_230;
      uStack_110 = p_Var73;
      lVar51 = FUN_008c08b0(p_Var86,*(undefined4 *)((long)ppuVar82 + 0x70),0,0);
      p_Var73 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(lVar51 + 8);
      p_Var26 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(*(long *)(p_Var87 + 0x98) + 0x98);
      uVar49 = FUN_00acc708(p_Var26,p_Var73);
      p_Stack_1d0 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)((uVar49 & 0xfffffffffffffff8) + 8);
      iVar24 = *(int *)((uVar49 & 0xfffffffffffffff8) + 0x18);
      uVar23 = (uint)(*(int *)(p_Stack_1d0 + 0x18) - iVar24) >> 1;
      local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(CONCAT44(local_1d8._4_4_,uVar23) & 0xfffffffffffffffc);
      local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_230._4_4_,(uVar23 & 0xfffffffc) + iVar24);
      param_1 = (undefined **)FUN_005c90c4(p_Var26 + 0x70,0x20,8);
      *(undefined8 *)((long)param_1 + 8) = 0;
      *param_1 = (undefined *)0x0;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)((long)param_1 + 0x10) = p_Var73;
      *(uint *)((long)param_1 + 0x18) = (uint)local_230;
      lVar51 = *(long *)p_Stack_1d0;
      *param_1 = (undefined *)lVar51;
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)((long)param_1 + 8) = p_Stack_1d0;
      *(undefined ***)(lVar51 + 8) = param_1;
      *(undefined ***)p_Stack_1d0 = param_1;
      p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar39;
      if ((uint)local_1d8 == 0) {
code_r0x00ad3734:
        FUN_00af11e0(p_Var26,param_1);
      }
      local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)param_1 & 0xfffffffffffffff9);
      local_160 = p_Var73;
      FUN_00ad1408(p_Var86,p_Var26 + 0xf0,local_210,local_1f8);
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)param_1 & 0xfffffffffffffff8 | 4);
code_r0x00ad3768:
      ppuVar39 = (undefined **)p_Var71;
      FUN_009ffc48(ppuVar39,p_Var26,*(long *)(p_Var87 + 0x98) + 0xb0);
      for (lVar51 = *(long *)((long)ppuVar39 + 0x68); lVar51 != 0; lVar51 = *(long *)(lVar51 + 0x68)
          ) {
        FUN_009ffc48(lVar51,p_Var26,*(long *)(p_Var87 + 0x98) + 0xb0);
      }
      FUN_009b661c(p_Var74,p_Var73);
    }
    p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)local_1e0 | 4);
    FUN_00acbf94(p_Var87,local_1f0);
    local_160 = local_210 + 0x10;
    local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_800000000;
    FUN_00acd3b4(p_Var86,ppuVar39,local_1e8);
    ppuVar34 = *(undefined ***)(p_Var87 + 0x98);
    p_Var26 = p_Var44;
    p_Var71 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)ppuVar39;
    p_Var73 = local_108;
code_r0x00ad37fc:
    FUN_00a0a380(ppuVar34,ppuVar39,p_Var44);
    *(undefined8 *)(p_Var73 + 8) = 0;
    FUN_00a02f74(*(undefined8 *)(p_Var87 + 0x98),p_Var71,local_160,(ulong)local_158 & 0xffffffff,0,0
                );
    ppuVar34 = *(undefined ***)(p_Var71 + 0x68);
    ppuVar39 = (undefined **)local_1e8;
    while (local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)ppuVar39,
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)ppuVar34 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
      local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)((ulong)local_158 & 0xffffffff00000000);
      p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar34;
code_r0x00ad3838:
      p_Var44 = p_Var26;
      FUN_00acd3b4(ppuVar34,ppuVar39);
      ppuVar34 = *(undefined ***)(p_Var87 + 0x98);
      p_Var26 = p_Var44;
      p_Var74 = local_108;
code_r0x00ad3848:
      FUN_00a0a380(ppuVar34,p_Var73,p_Var44,local_210);
      *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        **)(p_Var74 + 8) =
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
      ppuVar39 = (undefined **)0x0;
      ppuVar34 = (undefined **)((ulong)local_158 & 0xffffffff);
      p_Var44 = local_160;
      p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
LAB_00ad3888:
      while ((int)ppuVar39 != (int)ppuVar34) {
LAB_00ad386c:
        if (local_1e0 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(*(ulong *)(p_Var44 + (long)p_Var50 * 8) & 0xfffffffffffffff8)) {
          *(undefined8 *)(p_Var44 + (long)p_Var50 * 8) =
               *(undefined8 *)(p_Var44 + ((ulong)ppuVar34 & 0xffffffff) * 8 + -8);
          ppuVar34 = (undefined **)(((ulong)local_158 & 0xffffffff) - 1);
          local_158 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_158._4_4_,(int)ppuVar34);
          p_Var44 = local_160;
        }
        else {
          ppuVar39 = (undefined **)(ulong)((int)ppuVar39 + 1);
          p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)ppuVar39;
        }
      }
      FUN_00a02f74(*(undefined8 *)(p_Var87 + 0x98),p_Var73);
      ppuVar39 = (undefined **)local_1e8;
      ppuVar34 = *(undefined ***)(p_Var73 + 0x68);
    }
    if (DAT_013bb35c == '\0') {
      FUN_01002ae4();
    }
    do {
      cVar16 = '\x01';
      bVar14 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
      if (bVar14) {
        cVar16 = ExclusiveMonitorsStatus();
        DAT_013bb358 = DAT_013bb358 + 1;
      }
    } while (cVar16 != '\0');
    cVar16 = FUN_00a091cc(*(undefined8 *)(p_Var87 + 0x98),p_Var71,0);
    if (cVar16 != '\0') {
      local_108 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)&DAT_800000000;
      uStack_110 = p_Var86 + 0x10;
      FUN_00a066d0(*(undefined8 *)(p_Var87 + 0x98),p_Var71,p_Var86);
      if (uStack_110 != p_Var86 + 0x10) {
        free(uStack_110);
      }
    }
    if (DAT_013bb35c == '\0') {
      FUN_01002ae4();
    }
    do {
      cVar16 = '\x01';
      bVar14 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
      if (bVar14) {
        cVar16 = ExclusiveMonitorsStatus();
        DAT_013bb358 = DAT_013bb358 + 1;
      }
    } while (cVar16 != '\0');
    cVar16 = FUN_00a091cc(*(undefined8 *)(p_Var87 + 0x98),ppuVar82,0);
    if (cVar16 != '\0') {
      local_108 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)&DAT_800000000;
      uStack_110 = p_Var86 + 0x10;
      FUN_00a066d0(*(undefined8 *)(p_Var87 + 0x98),ppuVar82,p_Var86);
      if (uStack_110 != p_Var86 + 0x10) {
        free(uStack_110);
      }
    }
    if (local_160 != local_210 + 0x10) {
      free(local_160);
    }
LAB_00ad3958:
    uVar85 = 0;
    uVar23 = (uint)local_220;
    goto LAB_00ad32c8;
  }
  goto LAB_00ad396c;
LAB_00ad2f14:
  do {
    uVar23 = (int)uVar49 - 1;
    uVar49 = (ulong)uVar23;
    if ((*(char *)(*(long *)(p_Var69 + 0x28) + uVar49 * 0x20) == '\0') &&
       ((*(byte *)(*(long *)(p_Var69 + 0x28) + uVar49 * 0x20 + 3) & 1) == 0)) {
      FUN_00a5ab64(p_Var69,uVar49);
    }
  } while (uVar23 != 0);
  goto LAB_00ad2f44;
LAB_00ad3320:
  if (((byte)_Var77 & 1) != 0) goto LAB_00ad3324;
  p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var87 + 0x98) + 0x98),
                            *(undefined8 *)((long)ppuVar82 + 8));
  uVar23 = *(uint *)(*(long *)(*(long *)(p_Var87 + 0x88) + 0xe8) +
                    ((ulong)(*(uint *)ppuVar82 >> 8) & 0xfff) * 4);
  p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)(ulong)uVar23;
  if ((uVar23 != 0xffffffff) &&
     (p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(p_Var73 + 0x68),
     p_Var71 !=
     (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      *)0x0)) {
    local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)p_Var74 >> 1 & 3);
    p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)p_Var74 & 0xfffffffffffffff8);
    goto LAB_00ad339c;
  }
  cVar16 = FUN_00accdb0(p_Var73,p_Var74);
  if (cVar16 == '\0') goto LAB_00ad3400;
  goto LAB_00ad3324;
code_r0x00ad33d0:
  uVar23 = *(uint *)(((ulong)*ppuVar34 & 0xfffffffffffffff8) + 0x18) |
           (uint)((ulong)*ppuVar34 >> 1) & 3;
  bVar14 = ((uint)local_220 | *(uint *)(p_Var26 + 0x18)) <= uVar23;
  bVar15 = uVar23 == ((uint)local_220 | *(uint *)(p_Var26 + 0x18));
  p_Var91 = p_Var89;
  goto code_r0x00ad33f4;
LAB_00ab60f8:
  lVar51 = lVar51 + (ulong)(iVar24 + uVar23) * 0x28;
  if (((*(char *)(lVar51 + 0x20) == '\0') ||
      (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)((long)ppuVar82 + 0x294) ==
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        )0x0)) &&
     ((uVar23 < *(uint *)((long)param_1 + 0x78) || (*(uint *)((long)param_1 + 0x7c) < uVar23)))) {
    lVar52 = *(long *)((long)param_1 + 0x70);
    if (lVar52 != 0) {
      puVar29 = *(uint **)(lVar52 + 0x30);
      puVar2 = puVar29 + (ulong)*(uint *)(lVar52 + 0x38) * 4;
      for (; puVar29 != puVar2; puVar29 = puVar29 + 4) {
        if (uVar23 == *puVar29) goto joined_r0x00ab616c;
      }
    }
    if (((*(long *)(lVar51 + 8) != -1) && (*(uint *)((long)ppuVar82 + 0x44) != uVar23)) &&
       ((uint)local_210 != uVar23)) {
      if (local_8 ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        for (p_Var26 = local_80; p_Var26 != local_80 + (local_78 & 0xffffffff) * 4;
            p_Var26 = p_Var26 + 4) {
          if (uVar23 == *(uint *)p_Var26) {
            if (local_80 + (local_78 & 0xffffffff) * 4 != p_Var26) goto joined_r0x00ab616c;
            break;
          }
        }
      }
      else if (local_20 !=
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0) {
        p_Var26 = local_20;
        p_Var28 = local_218 + 0x58;
        do {
          while (p_Var64 = p_Var26, (int)uVar23 <= *(int *)(p_Var64 + 0x20)) {
            p_Var26 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        **)(p_Var64 + 0x10);
            p_Var28 = p_Var64;
            if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(p_Var64 + 0x10) ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) goto LAB_00ab6210;
          }
          p_Var26 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      **)(p_Var64 + 0x18);
        } while (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   **)(p_Var64 + 0x18) !=
                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x0);
LAB_00ab6210:
        if ((p_Var28 != local_218 + 0x58) && (*(int *)(p_Var28 + 0x20) <= (int)uVar23))
        goto joined_r0x00ab616c;
      }
      local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)CONCAT44(local_d8._4_4_,uVar23);
      if (local_128._4_4_ <= (uint)local_128) {
        FUN_00ffe354(local_220,p_Var73,0,4);
      }
      *(uint *)(local_130 + (ulong)(uint)local_128 * 4) = (uint)local_d8;
      local_128._0_4_ = (uint)local_128 + 1;
    }
  }
joined_r0x00ab616c:
  if (uVar23 + 1 == iVar19) goto LAB_00ab6268;
  uVar23 = uVar23 + 1;
  iVar24 = *(int *)((long)ppuVar82 + 0x20);
  lVar51 = *(long *)((long)ppuVar82 + 8);
  goto LAB_00ab60f8;
LAB_00ad1074:
  while (p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     **)(p_Var71 + 0x18),
        p_Var71 !=
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
    if (((*(uint *)p_Var71 >> 8 & 0xfff) != 0) && (((byte)p_Var71[3] >> 4 & 1) == 0)) {
      ppuVar39 = *(undefined ***)(p_Var71 + 8);
      ppuVar34 = *(undefined ***)((long)ppuVar39 + 0x18);
code_r0x00ad103c:
      if (*(short *)ppuVar34 != 0xc) {
        ppuVar34 = *(undefined ***)(*(long *)(p_Var89 + 0x98) + 0x98);
code_r0x00ad1050:
        uVar49 = FUN_009ec9b0(ppuVar34,ppuVar39);
        p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(uVar49 & 0xfffffffffffffff8);
        ppuVar34 = *(undefined ***)(p_Var89 + 0x88);
code_r0x00ad1064:
        FUN_00acd4d0(ppuVar34,ppuVar82,param_1,(ulong)p_Var50 | 2);
      }
    }
  }
  ppuVar34 = *(undefined ***)(p_Var89 + 0x80);
  local_200 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&uStack_1c0;
  uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&uStack_1a0;
  local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&DAT_00000008;
  local_1b8 = uStack_1c0;
code_r0x00ad0c84:
  local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)local_1b0 & 0xffffffff);
  uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)((ulong)uStack_1a8 & 0xffffffff00000000);
  if ((int)p_Var26 < 0) {
LAB_00ad1080:
    ppuVar39 = *(undefined ***)((long)ppuVar34 + 0x18);
code_r0x00ad1084:
    p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((long)ppuVar39 + ((long)p_Var26 * 0x10 & 0x7fffffff0));
    p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var74 + 8);
  }
  else {
    p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)((long)ppuVar34 + 0xf8);
    p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var74 + ((ulong)p_Var26 & 0xffffffff) * 8);
  }
  if (p_Var71 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_1f0;
    local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(((ulong)p_Var73 & 0x7fffffff) << 4);
    ppuVar82 = &local_1e0;
    local_1f8 = (undefined8 *)(((ulong)local_208 & 0xffffffff) << 2);
    p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(ulong)((int)local_208 != 0);
    local_238 = p_Var89 + 0x134;
LAB_00ad0cc8:
    do {
      ppuVar39 = *(undefined ***)(p_Var71 + 8);
      do {
        p_Var71 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(p_Var71 + 0x18);
        if (p_Var71 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) break;
      } while ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)ppuVar39 ==
               *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 **)(p_Var71 + 8));
      ppuVar34 = ppuVar39;
      if ((int)p_Var26 != (int)p_Var73) {
LAB_00ad0ce8:
        local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&DAT_800000000;
        local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)ppuVar82;
        uVar23 = FUN_00a5a550(ppuVar34,(ulong)p_Var26 & 0xffffffff,p_Var86);
        uVar18 = uVar23 & 0xff;
        if (((uVar23 & 0xff |
             (uint)((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)param_1 ==
                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)0x0)) < (uint)p_Var74) && (**(short **)((long)ppuVar34 + 0x18) != 0xc)) {
          uVar32 = FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var89 + 0x98) + 0x98),ppuVar34);
          uVar18 = FUN_00accdb0(param_1,uVar32);
          uVar18 = uVar18 & 0xff;
        }
        if ((uint)local_1e8 != 0) {
          p_Var87 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(((ulong)((uint)local_1e8 - 1) + 1) * 4);
          local_210 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)ppuVar82;
          p_Var72 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)local_208 >> 0x20);
          p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)local_208 & 0xffffffff);
          local_220 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(CONCAT44((int)p_Var26,uVar18) ^ 1);
          p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)0x0;
          local_218 = p_Var86;
          local_228 = p_Var71;
          do {
            p_Var86 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(*(long *)((long)ppuVar34 + 0x28) +
                         (ulong)*(uint *)(local_1f0 + (long)p_Var26) * 0x20);
            if ((int)p_Var74 != 0) {
              _Var77 = p_Var86[3];
              if (((byte)_Var77 & 1) != 0) {
                p_Var86[3] = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              )((byte)_Var77 & 0xe0 |
                               (byte)_Var77 & 0xf | (byte)(((uint)local_220 & 1) << 4));
                if (((byte)_Var77 & 1) != 0) goto LAB_00ad0e40;
              }
              if ((*(char *)(*(long *)(p_Var89 + 0x80) + 0x10) != '\0') &&
                 (*(char *)((*(ulong *)(local_230 + *(long *)(*(long *)(p_Var89 + 0x80) + 0x18)) &
                            0xfffffffffffffff8) + 0x1d) != '\0')) {
                if (*(long *)((long)param_1 + 0x68) == 0) {
                  FUN_00ad0168(param_1,*(long *)(p_Var89 + 0x98) + 0xb0,
                               *(undefined4 *)
                                (*(long *)(*(long *)(p_Var89 + 0x88) + 0xe8) + (long)local_1f8),
                               param_1);
                }
                if (**(short **)((long)ppuVar34 + 0x18) == 0xc) {
                  p_Var64 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)((long)ppuVar34 + 0x20);
                  p_Var57 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)(p_Var64 + 0x20);
                  p_Var28 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)(*(long *)(p_Var89 + 0x98) + 0x98);
                  ppuVar82 = ppuVar34;
                  if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)ppuVar34 != p_Var57) {
                    p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)*(uint *)(p_Var28 + 0x100);
                    p_Var50 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                **)(p_Var28 + 0xf0);
                    p_Var63 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)(*(uint *)(p_Var28 + 0x100) - 1);
                    p_Var61 = p_Var50 + (long)p_Var54 * 0x10;
                    do {
                      ppuVar34 = (undefined **)((ulong)*ppuVar34 & 0xfffffffffffffff8);
                      if (((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)ppuVar34 ==
                           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)0x0) || (((uint)*ppuVar34 >> 2 & 1) == 0)) {
                        while( true ) {
                          ppuVar39 = (undefined **)(ulong)*(ushort *)((long)ppuVar34 + 0x36);
code_r0x00ad0f34:
                          if (((uint)ppuVar39 >> 2 & 1) == 0) break;
                          ppuVar34 = (undefined **)((ulong)*ppuVar34 & 0xfffffffffffffff8);
                        }
                      }
                      if ((int)p_Var54 != 0) {
                        uVar49 = (ulong)(((uint)((ulong)ppuVar34 >> 4) & 0xfffffff ^
                                         (uint)ppuVar34 >> 9) & (uint)p_Var63);
                        lVar51 = uVar49 * 0x10;
                        if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)ppuVar34 ==
                            *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)(p_Var50 + lVar51)) {
LAB_00ad0f5c:
                          if (p_Var61 != p_Var50 + lVar51) {
                            uVar49 = *(ulong *)(p_Var50 + lVar51 + 8);
                            ppuVar34 = ppuVar82;
                            goto LAB_00ad0e20;
                          }
                        }
                        else if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   **)(p_Var50 + lVar51) !=
                                 (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  *)&DAT_fffffffffffffff8) {
                          iVar24 = 1;
                          do {
                            uVar23 = (int)uVar49 + iVar24;
                            iVar24 = iVar24 + 1;
                            uVar49 = (ulong)(uVar23 & (uint)p_Var63);
                            lVar51 = uVar49 * 0x10;
                            if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)ppuVar34 ==
                                *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  **)(p_Var50 + lVar51)) goto LAB_00ad0f5c;
                          } while (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                     **)(p_Var50 + lVar51) !=
                                   (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                    *)&DAT_fffffffffffffff8);
                        }
                      }
                    } while (p_Var57 !=
                             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)ppuVar34);
                  }
                  uVar49 = *(ulong *)(*(long *)(p_Var28 + 0x108) +
                                     (ulong)*(uint *)(p_Var64 + 0x30) * 0x10);
                  ppuVar34 = ppuVar82;
                }
                else {
                  uVar49 = FUN_009ec9b0(*(undefined8 *)(*(long *)(p_Var89 + 0x98) + 0x98),ppuVar34);
                }
LAB_00ad0e20:
                FUN_00acd4d0(*(undefined8 *)(p_Var89 + 0x88),local_238,param_1,
                             uVar49 & 0xfffffffffffffff8 | 2,p_Var86,p_Var91);
              }
            }
LAB_00ad0e40:
            if ((int)p_Var72 == 0) {
              FUN_00a784b8(p_Var86,(ulong)p_Var73 & 0xffffffff,p_Var91,
                           *(undefined8 *)(p_Var89 + 0x88));
            }
            else {
              FUN_00a785a0(p_Var86,(ulong)p_Var73 & 0xffffffff,*(undefined8 *)(p_Var89 + 0x88));
            }
            p_Var26 = p_Var26 + 4;
          } while (p_Var26 != p_Var87);
          p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)((ulong)local_220 >> 0x20);
          p_Var71 = local_228;
          ppuVar82 = (undefined **)local_210;
          p_Var86 = local_218;
        }
        if (local_1f0 !=
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar82) {
          free(local_1f0);
        }
        if (p_Var71 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) break;
        goto LAB_00ad0cc8;
      }
      ppuVar34 = (undefined **)local_200;
      p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar39;
code_r0x00ad0fcc:
      FUN_00acfadc(ppuVar34,ppuVar39);
      ppuVar34 = (undefined **)p_Var91;
      if (local_1e0._0_1_ !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           )0x0) goto LAB_00ad0ce8;
    } while (p_Var71 !=
             (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)0x0);
    p_Var74 = local_1b8;
    if (uStack_1c0 != local_1b8) {
      free(local_1b8);
      p_Var74 = extraout_x0_02;
    }
  }
  return p_Var74;
LAB_00ab6268:
  iVar24 = (int)p_Var74;
  if ((uint)local_210 != 0x7fffffff) {
    if (iVar24 == 0) {
      plVar70 = (long *)(*(long *)((long)ppuVar82 + 8) +
                        (ulong)((uint)local_210 + *(int *)((long)ppuVar82 + 0x20)) * 0x28);
    }
    else {
      plVar70 = (long *)(*(long *)((long)ppuVar82 + 8) +
                        (ulong)((uint)local_210 + *(int *)((long)ppuVar82 + 0x20)) * 0x28);
      local_1b0 = local_1b0 + plVar70[1];
    }
    uVar18 = *(uint *)(plVar70 + 2);
    uVar49 = (ulong)uVar18;
    uVar23 = (uint)local_1b8;
    if ((uint)local_1b8 < uVar18) {
      uVar23 = uVar18;
    }
    uVar27 = 0;
    if (uVar49 != 0) {
      uVar27 = ((ulong)local_210 >> 0x20) / uVar49;
    }
    local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_1b8._4_4_,uVar23);
    lVar51 = ((ulong)local_210 >> 0x20) - uVar27 * uVar49;
    uVar27 = 0;
    if (uVar49 != 0) {
      uVar27 = (ulong)(local_1b0 + ((uVar49 - 1) - lVar51)) / uVar49;
    }
    local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(lVar51 + uVar27 * uVar49);
    if (iVar24 == 0) {
      *plVar70 = (long)local_1b0;
      local_1b0 = local_1b0 +
                  *(long *)(*(long *)((long)ppuVar82 + 8) +
                            (ulong)((uint)local_210 + *(int *)((long)ppuVar82 + 0x20)) * 0x28 + 8);
    }
    else {
      *plVar70 = -(long)local_1b0;
    }
  }
  iVar19 = FUN_00babe50(*(undefined8 *)(local_238 + 8));
  if (((iVar19 != 0) && ((*(byte *)(*(long *)(local_238 + 8) + 0x2a0) & 1) != 0)) &&
     (*(code **)(*(long *)p_Var44 + 0xe0) != (code *)&LAB_00608158)) {
    (**(code **)(*(long *)p_Var44 + 0xe0))(p_Var44,local_238,local_220);
  }
  if (((((uint)local_128 == 0) ||
       (iVar19 = FUN_00babe50(*(undefined8 *)(local_238 + 8)), iVar19 == 0)) ||
      (-1 < *(int *)((long)ppuVar82 + 0x44))) ||
     ((*(code **)(*(long *)p_Var44 + 0x40) == (code *)&LAB_0060811c ||
      (cVar16 = (**(code **)(*(long *)p_Var44 + 0x40))(p_Var44,local_238), cVar16 == '\0')))) {
LAB_00ab6354:
    plVar70 = (long *)0x0;
    uVar23 = 0;
  }
  else {
    iVar19 = *(int *)((long)param_1 + 0x78);
    iVar81 = *(int *)((long)param_1 + 0x7c);
    if (0x7fffffff < (long)p_Var91) goto LAB_00ab6354;
    iVar90 = (int)p_Var91;
    if (iVar90 == 0) {
      plVar70 = (long *)0x0;
      uVar23 = 0;
    }
    else {
      local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_230._4_4_,iVar90);
      uVar18 = iVar90 + 0x3fU >> 6;
      sVar92 = (ulong)uVar18 << 3;
      plVar70 = realloc((void *)0x0,sVar92);
      uVar23 = (uint)local_230;
      if (plVar70 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar23 = (uint)local_230;
      }
      if (uVar18 == 0) {
        uVar18 = 0;
        if (uVar23 != 0) goto LAB_00ab7840;
      }
      else {
        local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_230._4_4_,uVar23);
        memset(plVar70,0,sVar92);
        memset(plVar70,-1,sVar92);
        uVar23 = 0;
        if ((uint)local_230 != 0) {
          memset(plVar70,-1,(ulong)uVar18 << 3);
          uVar23 = (uint)local_230;
LAB_00ab7840:
          if ((uVar23 & 0x3f) != 0) {
            plVar70[uVar18 - 1] =
                 plVar70[uVar18 - 1] & (-1L << (uVar23 & 0x3f) ^ 0xffffffffffffffffU);
          }
        }
      }
    }
    local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_d8;
    local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&local_c8;
    local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x1000000000;
    if (-*(int *)((long)ppuVar82 + 0x20) == 0) {
      local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_188._4_4_,iVar19);
      if (iVar19 <= iVar81) {
        local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&local_188;
        uVar18 = 0;
        goto LAB_00ab75c4;
      }
    }
    else {
      local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)&local_188;
      uVar18 = 0;
      local_188._0_4_ = -*(int *)((long)ppuVar82 + 0x20);
      while( true ) {
        *(uint *)(local_d8 + (ulong)uVar18 * 4) = (uint)local_188;
        uVar18 = (uint)local_d0 + 1;
        local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)CONCAT44(local_d0._4_4_,uVar18);
        local_188._0_4_ = (uint)local_188 + 1;
        if ((uint)local_188 == 0) break;
        if (local_d0._4_4_ <= uVar18) {
          FUN_00ffe354(local_230,
                       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&local_c8,0,4);
          uVar18 = (uint)local_d0;
        }
      }
      local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_188._4_4_,iVar19);
      if (iVar19 <= iVar81) {
LAB_00ab75c4:
        p_Var26 = local_228;
        p_Var73 = local_230 + 0x10;
        do {
          if (local_d0._4_4_ <= uVar18) {
            FUN_00ffe354(local_230,p_Var73,0,4);
            uVar18 = (uint)local_d0;
          }
          *(undefined4 *)(local_d8 + (ulong)uVar18 * 4) = *(undefined4 *)p_Var26;
          iVar19 = (uint)local_188 + 1;
          local_188 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_188._4_4_,iVar19);
          uVar18 = (uint)local_d0 + 1;
          local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)CONCAT44(local_d0._4_4_,uVar18);
        } while (iVar19 <= iVar81);
      }
      for (p_Var73 = local_d8; p_Var73 != local_d8 + (ulong)uVar18 * 4; p_Var73 = p_Var73 + 4) {
        lVar51 = (ulong)(uint)(*(int *)p_Var73 + *(int *)((long)ppuVar82 + 0x20)) * 0x28;
        uVar22 = (uint)*(undefined8 *)(*(long *)((long)ppuVar82 + 8) + lVar51);
        iVar19 = (int)*(undefined8 *)(*(long *)((long)ppuVar82 + 8) + lVar51 + 8);
        uVar85 = iVar19 + uVar22;
        if (iVar24 != 0) {
          uVar85 = -uVar22;
          uVar22 = uVar85 - iVar19;
        }
        if ((0 < (int)uVar85) && (uVar22 != uVar85)) {
          uVar38 = uVar22 >> 6;
          if (uVar38 == uVar85 >> 6) {
            plVar70[uVar38] =
                 plVar70[uVar38] &
                 ((1L << (uVar85 & 0x3f)) - (1L << (uVar22 & 0x3f)) ^ 0xffffffffffffffffU);
          }
          else {
            uVar21 = uVar22 + 0x3f & 0xffffffc0;
            uVar20 = uVar21 + 0x40;
            plVar70[uVar38] = plVar70[uVar38] & (-1L << (uVar22 & 0x3f) ^ 0xffffffffffffffffU);
            if (uVar85 < uVar20) {
              uVar20 = uVar21;
            }
            else {
              while( true ) {
                plVar70[uVar20 - 0x40 >> 6] = 0;
                if (uVar85 < uVar20 + 0x40) break;
                uVar20 = uVar20 + 0x40;
              }
            }
            if (uVar20 < uVar85) {
              plVar70[uVar20 >> 6] = plVar70[uVar20 >> 6] & -(1L << (uVar85 & 0x3f));
            }
          }
        }
      }
    }
    if (local_d8 != local_230 + 0x10) {
      local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_230._4_4_,uVar23);
      free(local_d8);
      uVar23 = (uint)local_230;
    }
  }
  if (local_130 != local_130 + (ulong)(uint)local_128 * 4) {
    p_Var73 = local_130;
    do {
      iVar19 = *(int *)p_Var73;
      lVar67 = *(long *)((long)ppuVar82 + 8);
      lVar62 = (ulong)(uint)(iVar19 + *(int *)((long)ppuVar82 + 0x20)) * 0x28;
      lVar51 = lVar67 + lVar62;
      lVar52 = *(long *)(lVar51 + 8);
      if (lVar52 == 0) {
        uVar18 = *(uint *)(lVar51 + 0x10);
LAB_00ab655c:
        uVar49 = (ulong)uVar18;
        lVar51 = uVar49 - 1;
        if (iVar24 != 0) goto LAB_00ab6568;
      }
      else {
        uVar18 = uVar23 + 0x3f >> 6;
        if (uVar18 == 0) {
LAB_00ab63e4:
          uVar18 = *(uint *)(lVar51 + 0x10);
          uVar23 = 0;
          uVar49 = (ulong)uVar18;
          lVar51 = uVar49 - 1;
        }
        else {
          if (*plVar70 == 0) {
            plVar93 = plVar70;
            do {
              plVar93 = plVar93 + 1;
              if (plVar93 == plVar70 + (ulong)(uVar18 - 1) + 1) goto LAB_00ab63e4;
            } while (*plVar93 == 0);
          }
          uVar18 = *(uint *)(lVar51 + 0x10);
          if ((uint)local_1b8 < uVar18) goto LAB_00ab655c;
          if (uVar23 == 0) {
            uVar85 = 0xffffffff;
            uVar22 = 0xffffffff;
          }
          else {
            uVar22 = uVar23 - 1;
            uVar49 = 0;
            do {
              uVar85 = (uint)uVar49;
              uVar27 = plVar70[uVar49] &
                       0xffffffffffffffffU >> ((ulong)(0x3f - (uVar22 & 0x3f)) & 0x3f);
              if (uVar22 >> 6 != uVar85) {
                uVar27 = plVar70[uVar49];
              }
              if (uVar27 != 0) {
                uVar49 = (uVar27 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar27 & 0x5555555555555555) << 1;
                uVar49 = (uVar49 & 0xcccccccccccccccc) >> 2 | (uVar49 & 0x3333333333333333) << 2;
                uVar49 = (uVar49 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar49 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar49 = (uVar49 & 0xff00ff00ff00ff00) >> 8 | (uVar49 & 0xff00ff00ff00ff) << 8;
                uVar49 = (uVar49 & 0xffff0000ffff0000) >> 0x10 | (uVar49 & 0xffff0000ffff) << 0x10;
                uVar85 = (int)LZCOUNT(uVar49 >> 0x20 | uVar49 << 0x20) + uVar85 * 0x40;
                goto LAB_00ab65c4;
              }
              uVar49 = (ulong)(uVar85 + 1);
            } while (uVar85 + 1 <= uVar22 >> 6);
            uVar85 = 0xffffffff;
          }
LAB_00ab65c4:
          uVar49 = (ulong)uVar18;
          uVar38 = uVar22 >> 6;
          lVar51 = uVar49 - 1;
          while (uVar85 != 0xffffffff) {
            iVar81 = (int)lVar52;
            uVar53 = (ulong)(uVar85 + iVar24 * iVar81);
            uVar20 = uVar85 + 1;
            uVar27 = 0;
            if (uVar49 != 0) {
              uVar27 = (lVar51 + uVar53) / uVar49;
            }
            if (uVar53 == uVar27 * uVar49) {
              lVar66 = (long)(int)uVar85;
              if ((long)(ulong)uVar23 < lVar52 + lVar66) break;
              if (lVar52 < 1) {
LAB_00ab666c:
                if (iVar24 != 0) {
                  lVar66 = (long)(int)-(uVar85 + iVar81);
                }
                uVar18 = uVar85 + iVar81;
                *(long *)(lVar67 + lVar62) = lVar66;
                if (uVar18 != uVar85) {
                  uVar22 = uVar85 >> 6;
                  if (uVar22 == uVar18 >> 6) {
                    plVar70[uVar22] =
                         plVar70[uVar22] &
                         ((1L << (uVar18 & 0x3f)) - (1L << (uVar85 & 0x3f)) ^ 0xffffffffffffffffU);
                  }
                  else {
                    uVar20 = uVar85 + 0x3f & 0xffffffc0;
                    uVar38 = uVar20 + 0x40;
                    plVar70[uVar22] =
                         plVar70[uVar22] & (-1L << (uVar85 & 0x3f) ^ 0xffffffffffffffffU);
                    if (uVar18 < uVar38) {
                      uVar38 = uVar20;
                    }
                    else {
                      while( true ) {
                        plVar70[uVar38 - 0x40 >> 6] = 0;
                        if (uVar18 < uVar38 + 0x40) break;
                        uVar38 = uVar38 + 0x40;
                      }
                    }
                    if (uVar38 < uVar18) {
                      plVar70[uVar38 >> 6] = plVar70[uVar38 >> 6] & -(1L << (uVar18 & 0x3f));
                    }
                  }
                }
                goto LAB_00ab6454;
              }
              if ((1L << (uVar85 & 0x3f) & plVar70[uVar85 >> 6]) != 0) {
                uVar55 = 0;
                uVar21 = uVar20;
                do {
                  uVar55 = uVar55 + 1;
                  if (lVar52 <= (long)(ulong)uVar55) goto LAB_00ab666c;
                  uVar9 = uVar21 >> 6;
                  uVar6 = uVar21 & 0x3f;
                  uVar21 = uVar21 + 1;
                } while ((1L << uVar6 & plVar70[uVar9]) != 0);
              }
            }
            if ((uVar23 == uVar20) || (uVar85 = uVar20 >> 6, uVar38 < uVar85)) break;
            uVar27 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar20 & 0x3f)) & 0x3f));
            uVar21 = uVar85;
            if ((uVar20 & 0x3f) == 0) {
              uVar27 = 0xffffffffffffffff;
            }
            while( true ) {
              uVar53 = plVar70[uVar21] & uVar27;
              if (uVar85 != uVar21) {
                uVar53 = plVar70[uVar21];
              }
              uVar45 = uVar53 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar22 & 0x3f)) & 0x3f);
              if (uVar38 != uVar21) {
                uVar45 = uVar53;
              }
              if (uVar45 != 0) break;
              uVar21 = uVar21 + 1;
              if (uVar38 < uVar21) goto LAB_00ab63f4;
            }
            uVar27 = (uVar45 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar45 & 0x5555555555555555) << 1;
            uVar27 = (uVar27 & 0xcccccccccccccccc) >> 2 | (uVar27 & 0x3333333333333333) << 2;
            uVar27 = (uVar27 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar27 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar27 = (uVar27 & 0xff00ff00ff00ff00) >> 8 | (uVar27 & 0xff00ff00ff00ff) << 8;
            uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
            uVar85 = (int)LZCOUNT(uVar27 >> 0x20 | uVar27 << 0x20) + uVar21 * 0x40;
          }
        }
LAB_00ab63f4:
        if (iVar24 != 0) {
LAB_00ab6568:
          local_1b0 = local_1b0 + lVar52;
        }
      }
      uVar27 = 0;
      if (uVar49 != 0) {
        uVar27 = ((ulong)local_210 >> 0x20) / uVar49;
      }
      if (uVar18 < (uint)local_1b8) {
        uVar18 = (uint)local_1b8;
      }
      local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_1b8._4_4_,uVar18);
      lVar52 = ((ulong)local_210 >> 0x20) - uVar27 * uVar49;
      uVar27 = 0;
      if (uVar49 != 0) {
        uVar27 = (ulong)(local_1b0 + (lVar51 - lVar52)) / uVar49;
      }
      local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(lVar52 + uVar27 * uVar49);
      if (iVar24 == 0) {
        *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          **)(lVar67 + lVar62) = local_1b0;
        local_1b0 = local_1b0 +
                    *(long *)(*(long *)((long)ppuVar82 + 8) +
                              (ulong)(uint)(iVar19 + *(int *)((long)ppuVar82 + 0x20)) * 0x28 + 8);
      }
      else {
        *(long *)(lVar67 + lVar62) = -(long)local_1b0;
      }
LAB_00ab6454:
      p_Var73 = p_Var73 + 4;
      local_230 = p_Var44;
    } while (local_130 + (ulong)(uint)local_128 * 4 != p_Var73);
  }
  lVar51 = *(long *)((long)param_1 + 0x70);
  if (((uint)local_1e8 == 0) && (lVar51 != 0)) {
    local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&local_d8;
    local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x200000000;
    local_d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&local_c8;
    piVar78 = *(int **)(lVar51 + 0x30);
    piVar3 = piVar78 + (ulong)*(uint *)(lVar51 + 0x38) * 4;
    if (piVar78 == piVar3) goto LAB_00ab6474;
    uVar23 = 0;
    do {
      if (-1 < *piVar78) {
        if (local_d0._4_4_ <= uVar23) {
          FUN_00ffe354(local_230,
                       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&local_c8,0,4);
          uVar23 = (uint)local_d0;
        }
        *(int *)(local_d8 + (ulong)uVar23 * 4) = *piVar78;
        uVar23 = (uint)local_d0 + 1;
        local_d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)CONCAT44(local_d0._4_4_,uVar23);
      }
      piVar78 = piVar78 + 4;
    } while (piVar3 != piVar78);
    p_Var73 = local_d8 + (ulong)uVar23 * 4;
    if (p_Var73 != local_d8) {
      uVar49 = (ulong)local_210 >> 0x20;
      p_Var26 = local_d8;
      if (iVar24 == 0) {
        lVar51 = *(long *)((long)ppuVar82 + 8);
        iVar24 = *(int *)((long)ppuVar82 + 0x20);
        do {
          p_Var74 = p_Var26 + 4;
          iVar19 = *(int *)p_Var26;
          lVar52 = (ulong)(uint)(iVar19 + iVar24) * 0x28;
          uVar18 = *(uint *)(lVar51 + lVar52 + 0x10);
          uVar27 = (ulong)uVar18;
          uVar23 = (uint)local_1b8;
          if ((uint)local_1b8 < uVar18) {
            uVar23 = uVar18;
          }
          local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1b8._4_4_,uVar23);
          uVar53 = 0;
          if (uVar27 != 0) {
            uVar53 = uVar49 / uVar27;
          }
          lVar62 = uVar49 - uVar53 * uVar27;
          uVar53 = 0;
          if (uVar27 != 0) {
            uVar53 = (ulong)(local_1b0 + ((uVar27 - 1) - lVar62)) / uVar27;
          }
          lVar62 = lVar62 + uVar53 * uVar27;
          *(long *)(lVar51 + lVar52) = lVar62;
          iVar24 = *(int *)((long)ppuVar82 + 0x20);
          lVar51 = *(long *)((long)ppuVar82 + 8);
          local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(lVar62 + *(long *)(lVar51 + (ulong)(uint)(iVar19 + iVar24) * 0x28 + 8));
          p_Var26 = p_Var74;
        } while (p_Var74 != p_Var73);
      }
      else {
        do {
          p_Var74 = p_Var26 + 4;
          lVar52 = (ulong)(uint)(*(int *)p_Var26 + *(int *)((long)ppuVar82 + 0x20)) * 0x28;
          lVar51 = *(long *)((long)ppuVar82 + 8) + lVar52;
          uVar18 = *(uint *)(lVar51 + 0x10);
          uVar27 = (ulong)uVar18;
          uVar23 = (uint)local_1b8;
          if ((uint)local_1b8 < uVar18) {
            uVar23 = uVar18;
          }
          local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1b8._4_4_,uVar23);
          uVar53 = 0;
          if (uVar27 != 0) {
            uVar53 = uVar49 / uVar27;
          }
          lVar62 = uVar49 - uVar53 * uVar27;
          uVar53 = 0;
          if (uVar27 != 0) {
            uVar53 = (ulong)(local_1b0 + (((uVar27 - 1) + *(long *)(lVar51 + 8)) - lVar62)) / uVar27
            ;
          }
          local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(lVar62 + uVar53 * uVar27);
          *(long *)(*(long *)((long)ppuVar82 + 8) + lVar52) = -(long)local_1b0;
          p_Var26 = p_Var74;
        } while (p_Var74 != p_Var73);
      }
      p_Var73 = local_d8;
    }
    if (p_Var73 == local_230 + 0x10) goto LAB_00ab6474;
    free(p_Var73);
    pcVar48 = *(code **)(*(long *)p_Var44 + 0x30);
  }
  else {
LAB_00ab6474:
    pcVar48 = *(code **)(*(long *)p_Var44 + 0x30);
  }
  if ((pcVar48 != (code *)&LAB_0060810c) && (cVar16 = (*pcVar48)(p_Var44), cVar16 != '\0'))
  goto LAB_00ab64d4;
  if (*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        *)((long)ppuVar82 + 0x40) ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       )0x0) {
LAB_00ab6494:
    if ((*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)((long)ppuVar82 + 0x24) !=
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          )0x0) ||
       ((cVar16 = FUN_00b37a68(local_208,local_238), cVar16 != '\0' &&
        (*(int *)((long)ppuVar82 + 0x20) !=
         (int)(*(long *)((long)ppuVar82 + 0x10) - *(long *)((long)ppuVar82 + 8) >> 3) * -0x33333333)
        ))) goto LAB_00ab649c;
    uVar23 = *(uint *)(p_Var44 + 0x10);
  }
  else {
    pcVar48 = *(code **)(*(long *)p_Var44 + 0x98);
    if (pcVar48 == FUN_00a4dcd4) {
      bVar17 = (**(code **)(*(long *)p_Var44 + 0x90))(p_Var44,local_238);
      bVar17 = bVar17 ^ 1;
    }
    else {
      bVar17 = (*pcVar48)(p_Var44,local_238);
    }
    if (bVar17 == 0) {
      _Var77 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((long)ppuVar82 + 0x40);
    }
    else {
      _Var77 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((long)ppuVar82 + 0x40);
      uVar49 = (ulong)*(uint *)((long)ppuVar82 + 0x4c);
      if (*(uint *)((long)ppuVar82 + 0x4c) == 0xffffffff) {
        uVar49 = 0;
      }
      local_1b0 = local_1b0 + uVar49;
    }
    if (_Var77 == (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   )0x0) goto LAB_00ab6494;
LAB_00ab649c:
    uVar23 = *(uint *)(p_Var44 + 0xc);
  }
  if (uVar23 < (uint)local_1b8) {
    uVar23 = (uint)local_1b8;
  }
  uVar27 = (ulong)uVar23;
  uVar49 = 0;
  if (uVar27 != 0) {
    uVar49 = ((ulong)local_210 >> 0x20) / uVar27;
  }
  lVar51 = ((ulong)local_210 >> 0x20) - uVar49 * uVar27;
  uVar49 = 0;
  if (uVar27 != 0) {
    uVar49 = (ulong)(local_1b0 + ((uVar27 - 1) - lVar51)) / uVar27;
  }
  local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(lVar51 + uVar49 * uVar27);
LAB_00ab64d4:
  *(long *)((long)ppuVar82 + 0x30) = (long)local_1b0 - (long)local_200;
  iVar24 = (int)((long)local_1b0 - (long)local_200);
  if (iVar24 != 0) {
    do {
      cVar16 = '\x01';
      bVar14 = (bool)ExclusiveMonitorPass(0x13bb218,0x10);
      if (bVar14) {
        cVar16 = ExclusiveMonitorsStatus();
        DAT_013bb218 = DAT_013bb218 + iVar24;
      }
    } while (cVar16 != '\0');
    if (DAT_013bb21c == '\0') {
      FUN_01002ae4();
    }
  }
  free(plVar70);
  if (local_130 != local_220 + 0x10) {
    free(local_130);
  }
  p_Var73 = local_218;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (local_218 + 0x50),(_Rb_tree_node *)local_20);
  if (local_80 != p_Var73 + 0x10) {
    free(local_80);
    local_80 = extraout_x0;
  }
  return local_80;
code_r0x00acb7c0:
  free(ppuVar34);
  free(pvRam0000000000000140);
  if (pvRam0000000000000130 != (void *)0x0) {
    operator_delete__(pvRam0000000000000130);
  }
  free(_DAT_00000118);
  if (pvRam0000000000000100 != (void *)0x110) {
    free(pvRam0000000000000100);
  }
  lVar51 = lRam00000000000000d8;
  if (lRam00000000000000d8 != 0) {
    lVar52 = lRam00000000000000d8 + *(long *)(lRam00000000000000d8 + -8) * 0x18;
    while (lVar51 != lVar52) {
      lVar62 = lVar52 + -0x18;
      puVar79 = (undefined8 *)(lVar52 + -8);
      lVar52 = lVar62;
      if ((void *)*puVar79 != (void *)0x0) {
        operator_delete__((void *)*puVar79);
      }
    }
    operator_delete__((void *)(lVar51 + -8));
  }
  ppuVar39 = &PTR____class_type_info_013b4000;
  ppuVar34 = (undefined **)_DAT_00000080;
code_r0x00acb840:
  ppuVar39 = *(undefined ***)((long)ppuVar39 + 0x820);
code_r0x00acb844:
  _DAT_00000028 =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        *)((long)ppuVar39 + 0x10);
  free(ppuVar34);
  ppuVar34 = (undefined **)_DAT_00000068;
code_r0x00acb854:
  free(ppuVar34);
  free(_DAT_00000050);
code_r0x00acb860:
  ppuVar39 = &PTR_id_013b5000;
  ppuVar34 = (undefined **)&DAT_00000028;
code_r0x00acb868:
  _DAT_00000028 =
       (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        *)(*(long *)((long)ppuVar39 + 0xcd8) + 0x10);
  p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)FUN_00f013f8(ppuVar34);
  return p_Var73;
LAB_00ac7728:
  *(undefined4 *)(p_Var44 + lVar51) = 0xfffffffe;
  iRam000000008000037f = iRam000000008000037f + -1;
  iRam0000000080000383 = iRam0000000080000383 + 1;
LAB_00ac7748:
  if (((p_Ram0000000080006abf ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) || (cVar16 = FUN_00abd554(0x7fffffff,(ulong)p_Var26 & 0xffffffff), cVar16 == '\0'))
     || (*(int *)(p_Var74 + 8) != 0)) goto LAB_00ac7510;
  iVar24 = *(int *)(lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8);
  if (iVar24 == 4) {
    if (_DAT_0000009c == INFINITY) goto LAB_00ac7510;
    FUN_00af5d18(lRam000000008000038f,0x28);
    p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)FUN_00abd238(0x7fffffff);
    uVar32 = 1;
    if (p_Ram0000000080006abf <= p_Var91) goto LAB_00ac7510;
  }
  else {
    if (1 < iVar24) goto LAB_00ac7510;
    FUN_00af5d18(lRam000000008000038f,0x28);
    uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)uStack_e8 & 0xffffffff00000000);
    uStack_60 = (undefined **)p_Ram0000000080006abf;
    iVar24 = FUN_00ac576c(0x7fffffff,p_Var73,&uStack_60,&uStack_e8,1,0);
    if (iVar24 == -1) goto LAB_00ac7510;
    FUN_00ac0648(0x7fffffff,0x28,iVar24,0,p_Var74);
    uVar32 = 0xffffffff;
  }
  if (*(int *)(p_Var74 + 8) != 0) goto LAB_00ac77ec;
  iVar24 = *(int *)(lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8);
  if (iVar24 == 2) {
    if (_DAT_0000009c != INFINITY) {
LAB_00ac7ba0:
      if (((*(code **)(*plRam0000000080000327 + 0x20) == (code *)&LAB_00abcffc) ||
          (cVar16 = (**(code **)(*plRam0000000080000327 + 0x20))(plRam0000000080000327,0x28),
          cVar16 == '\0')) && (cVar16 = FUN_00aca850(p_Var89), cVar16 != '\0')) {
        uVar49 = FUN_00ac7300(0x7fffffff,0x28,p_Var74,param_1,(ulong)local_1f8 & 0xffffffff);
        p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(uVar49 & 0xffffffff);
        goto LAB_00ac7510;
      }
      goto LAB_00ac76a4;
    }
    local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)CONCAT44(local_1b8._4_4_,*(undefined4 *)(p_Var74 + 8));
LAB_00ac7578:
    unaff_s12 = INFINITY;
    ppuVar82 = &PTR____class_type_info_013b4000;
    lVar51 = FUN_00a03a40(p_Ram000000008000008f,0x28);
    if (lVar51 != 0) {
      local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x129ab88;
      local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)strlen("regalloc");
      strlen("Register Allocation");
      FUN_01008da0(&local_160,"local_split",0xb,local_1e8,0xf,"regalloc",local_1f0);
      FUN_00af5d18(lRam000000008000038f,0x28);
      local_1d8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(lRam000000008000038f + 0x118);
      if (*(int *)(lRam000000008000038f + 0x120) == 1) {
        p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(lRam000000008000038f + 200);
        if (2 < *(uint *)(lRam000000008000038f + 0xd0)) {
          uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&p_Stack_148;
          p_Stack_148 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)&lStack_138;
          uVar23 = *(uint *)(lRam000000008000038f + 0xd0) - 1;
          p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)uVar23;
          uStack_140 = 0;
          uStack_13c = 8;
          cVar16 = FUN_00a12dac(lRam0000000080000097,0x28,0);
          if (cVar16 != '\0') {
            ppuVar34 = (undefined **)local_1d8;
code_r0x00ac9c68:
            uVar23 = (uint)p_Var26;
            lVar51 = (ulong)*(uint *)((long)*ppuVar34 + 0x30) * 8;
            uVar18 = *(uint *)(*(long *)(p_Ram000000008000008f + 0x1d8) + lVar51 + 4);
            p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(*(long *)(p_Ram000000008000008f + 0x138) +
                         (ulong)*(uint *)(*(long *)(p_Ram000000008000008f + 0x1d8) + lVar51) * 8);
            uVar27 = (ulong)uVar18;
            p_Var26 = p_Var28;
            for (uVar49 = uVar27; 0 < (long)uVar49; uVar49 = (uVar49 - uVar53) - 1) {
              while( true ) {
                uVar53 = (long)uVar49 >> 1;
                if ((*(uint *)((*(ulong *)(p_Var26 + uVar53 * 8) & 0xfffffffffffffff8) + 0x18) |
                    (uint)(*(ulong *)(p_Var26 + uVar53 * 8) >> 1) & 3) <
                    (*(uint *)((*(ulong *)p_Var91 & 0xfffffffffffffff8) + 0x18) | 2)) break;
                uVar49 = uVar53;
                if (uVar53 == 0) goto LAB_00ac9cf4;
              }
              p_Var26 = p_Var26 + uVar53 * 8 + 8;
            }
LAB_00ac9cf4:
            uStack_60 = (undefined **)((ulong)uStack_60 & 0xffffffff00000000);
            uVar49 = (long)p_Var26 - (long)p_Var28 >> 3;
            uVar85 = 0;
            p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&uStack_60;
            if (uVar18 != (uint)uVar49) {
              do {
                uVar85 = uVar85 + 1;
                if (*(uint *)((*(ulong *)(p_Var28 + (uVar49 & 0xffffffff) * 8) & 0xfffffffffffffff8)
                             + 0x18) <=
                    *(uint *)((*(ulong *)(p_Var91 + (ulong)uVar85 * 8) & 0xfffffffffffffff8) + 0x18)
                   ) {
                  if (((*(ulong *)(p_Var91 + (ulong)uVar85 * 8) & 0xfffffffffffffff8) ==
                       (*(ulong *)(p_Var28 + (uVar49 & 0xffffffff) * 8) & 0xfffffffffffffff8)) &&
                     (uVar23 == uVar85)) break;
                  local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)CONCAT44(local_1e8._4_4_,(int)uVar27);
                  local_1f0 = p_Var26;
                  local_1e0 = p_Var28;
                  p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 *)(uVar49 & 0xffffffff);
                  FUN_005f7ce4(uStack_1c0,p_Var26);
                  uVar85 = (int)(float)uStack_60 + 1;
                  uVar27 = (ulong)local_1e8 & 0xffffffff;
                  p_Var64 = p_Stack_1d0;
                  while( true ) {
                    p_Var28 = local_1e0;
                    p_Var26 = local_1f0;
                    if (*(uint *)((*(ulong *)(p_Var91 + (ulong)uVar85 * 8) & 0xfffffffffffffff8) +
                                 0x18) <=
                        *(uint *)((*(ulong *)(local_1e0 + (long)p_Var64 * 8) & 0xfffffffffffffff8) +
                                 0x18)) break;
                    uVar18 = (int)uVar49 + 1;
                    uVar49 = (ulong)uVar18;
                    if ((uint)local_1e8 == uVar18) break;
                    p_Var64 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)uVar18;
                  }
                }
                uStack_60 = (undefined **)CONCAT44(uStack_60._4_4_,uVar85);
                if (((int)uVar27 == (int)uVar49) || (uVar23 == uVar85)) break;
              } while( true );
            }
          }
          uStack_1a0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&uStack_118;
          fVar98 = 0.0;
          uVar27 = *(ulong *)(*(long *)(lRam000000008000030f + 0x100) +
                             (ulong)*(uint *)(*(long *)local_1d8 + 0x30) * 8);
          local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)CONCAT44(local_1e0._4_4_,
                                  *(undefined4 *)
                                   (lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8))
          ;
          uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)((long)&local_178 + 4);
          uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)CONCAT44(uStack_1a8._4_4_,uVar23);
          local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_1b0 & 0xffffffff00000000);
          uVar49 = FUN_00a2c72c(uRam00000000800002e7);
          uStack_118 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&local_108;
          uStack_110 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)&DAT_800000000;
          uStack_68 = -uStack_a0;
LAB_00ac8564:
          uVar18 = uStack_68;
          if ((int)uStack_68 < 0) {
            uStack_68 = uStack_68 + 1;
            uVar18 = (uint)*(ushort *)
                            (CONCAT44(local_a4,local_a8) +
                            (ulong)uStack_a0 * 2 + (long)(int)uVar18 * 2);
          }
          else {
            if ((char)uStack_64 != '\0') goto LAB_00ac85c8;
            p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(p_Stack_1d0._4_4_,(int)local_70);
            p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)(local_78 + (long)(int)uStack_68 * 2);
            uVar85 = uStack_68;
            do {
              if ((int)(uint)p_Stack_1d0 <= (int)uVar85) goto LAB_00ac85c8;
              uVar85 = uVar85 + 1;
              local_1e8 = p_Var26 + 2;
              local_178 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)(ulong)CONCAT24(*(ushort *)p_Var26,(uint)local_178);
              local_1f0._4_4_ = (undefined4)((ulong)local_1e8 >> 0x20);
              local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)CONCAT44(local_1f0._4_4_,(uint)*(ushort *)p_Var26);
              uStack_68 = uVar85;
              cVar16 = FUN_00abff20(p_Var73,uStack_1c8);
              p_Var26 = local_1e8;
              uVar18 = (uint)local_1f0;
            } while (cVar16 != '\0');
          }
          if (uVar18 != 0) {
            FUN_00ac2530(0x7fffffff,uVar18,uStack_1a0);
            cVar16 = FUN_00a12dac(lRam0000000080000097,0x28,uVar18);
            if ((cVar16 != '\0') && (uStack_140 != 0)) {
              lVar51 = 0;
              do {
                p_Var26 = p_Stack_148 + lVar51;
                lVar51 = lVar51 + 4;
                *(float *)(uStack_118 + (ulong)*(uint *)p_Var26 * 4) = unaff_s12;
              } while (lVar51 != ((ulong)(uStack_140 - 1) + 1) * 4);
            }
            uVar18 = 1;
            uStack_60 = (undefined **)CONCAT44(uStack_60._4_4_,*(undefined4 *)uStack_118);
            uVar85 = 0;
LAB_00ac87d8:
            uVar22 = 1;
            if (uVar85 == 0) {
              uVar22 = (uint)(byte)local_1d8[0x20];
            }
            if ((uVar23 == uVar18) &&
               (local_1d8[0x21] ==
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 )0x0)) {
              if (uVar22 == 0) goto LAB_00ac8564;
              iVar19 = 0;
              iVar24 = 0;
            }
            else {
              iVar19 = 1;
              iVar24 = 1;
            }
            uVar38 = (uVar18 - uVar85) + uVar22 + iVar24;
            if ((((uVar23 <= uVar38) && (2 < (int)local_1e0)) || (unaff_s12 <= (float)uStack_60)) ||
               (fVar94 = ((float)uVar27 * (1.0 / (float)uVar49) * (float)(uVar38 + 1)) /
                         (float)(((*(uint *)((*(ulong *)(p_Var91 + (ulong)uVar18 * 8) &
                                             0xfffffffffffffff8) + 0x18) |
                                  (uint)(*(ulong *)(p_Var91 + (ulong)uVar18 * 8) >> 1) & 3) -
                                 (*(uint *)((*(ulong *)(p_Var91 + (ulong)uVar85 * 8) &
                                            0xfffffffffffffff8) + 0x18) |
                                 (uint)(*(ulong *)(p_Var91 + (ulong)uVar85 * 8) >> 1) & 3)) +
                                 (uVar22 + iVar19) * 0x10 + 400),
               fVar94 * 0.97998047 < (float)uStack_60)) {
              uVar22 = uVar85 + 1;
              if (uVar18 <= uVar22) {
                uStack_60 = (undefined **)((ulong)uStack_60._4_4_ << 0x20);
                fVar97 = 0.0;
                uVar85 = uVar22;
                goto LAB_00ac88f8;
              }
              if ((float)uStack_60 <= *(float *)(uStack_118 + (ulong)uVar85 * 4)) {
                fVar94 = *(float *)(uStack_118 + (ulong)uVar22 * 4);
                uVar38 = uVar85 + 2;
                uStack_60 = (undefined **)CONCAT44(uStack_60._4_4_,fVar94);
                if (uVar18 == uVar38) goto LAB_00ac8944;
                uVar20 = uVar38;
                do {
                  uVar53 = (ulong)uVar20;
                  uVar20 = uVar20 + 1;
                  fVar97 = *(float *)(uStack_118 + uVar53 * 4);
                  if (*(float *)(uStack_118 + uVar53 * 4) <= fVar94) {
                    fVar97 = fVar94;
                  }
                  fVar94 = fVar97;
                  uStack_60 = (undefined **)CONCAT44(uStack_60._4_4_,fVar94);
                } while (uVar20 != uVar18);
                uVar18 = ((uVar18 - 2) + uVar38) - uVar85;
                uVar85 = uVar22;
              }
              else {
LAB_00ac8944:
                uVar85 = uVar22;
              }
            }
            else {
              fVar94 = fVar94 - (float)uStack_60;
              fVar97 = (float)uStack_60;
              if (fVar98 < fVar94) {
                fVar98 = fVar94 * 0.97998047;
                local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)CONCAT44(local_1b0._4_4_,uVar18);
                uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              *)CONCAT44(uStack_1a8._4_4_,uVar85);
              }
LAB_00ac88f8:
              if (uVar23 <= uVar18) goto LAB_00ac8564;
              uVar53 = (ulong)uVar18;
              uVar18 = uVar18 + 1;
              fVar94 = *(float *)(uStack_118 + uVar53 * 4);
              if (*(float *)(uStack_118 + uVar53 * 4) <= fVar97) {
                fVar94 = fVar97;
              }
              uStack_60 = (undefined **)CONCAT44(uStack_60._4_4_,fVar94);
            }
            goto LAB_00ac87d8;
          }
          goto LAB_00ac85c8;
        }
      }
      goto LAB_00ac761c;
    }
    local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x129aba8;
    local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)strlen("regalloc");
    strlen("Register Allocation");
    FUN_01008da0(&p_Stack_148,"global_split",0xc,local_1e8,0x10,"regalloc",local_1f0);
    FUN_00af5d18(lRam000000008000038f,0x28);
    if (*(char *)(lRam000000008000038f + 0x28c) == '\0') {
LAB_00ac9130:
      local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_1d8._4_4_,_DAT_00000098);
      uVar49 = (ulong)_DAT_00000098 & 0x7fffffff;
      if (*(int *)(lRam0000000080000357 + uVar49 * 8) < 3) {
        lVar51 = FUN_00a80f5c(p_Ram000000008000007f,_DAT_00000098);
        uVar32 = uRam000000008000031f;
        plVar70 = plRam000000008000024f;
        if ((lVar51 == 0) ||
           (((**(short **)(lVar51 + 0x18) != 9 &&
             ((((uint)*(undefined8 *)(*(short **)(lVar51 + 0x18) + 4) >> 0x1a & 1) == 0 ||
              ((cVar16 = (**(code **)(*plRam000000008000024f + 0x10))
                                   (plRam000000008000024f,lVar51,uRam000000008000031f),
               cVar16 == '\0' && (cVar16 = FUN_00b275c4(plVar70,lVar51,uVar32), cVar16 == '\0'))))))
            || (_DAT_00000030 <= DAT_013ecb20)))) {
          local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)((ulong)local_160 & 0xffffffff00000000);
          p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)FUN_00abd238(0x7fffffff);
          puVar41 = puRam0000000080005e1f;
          uStack_118 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)0x0;
          p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&uStack_60;
          if (*(int *)(lRam000000008000038f + 0x288) == 0) {
LAB_00ac91ac:
            uStack_60 = (undefined **)((ulong)uStack_60 & 0xffffffffffffff00);
            uStack_118 = p_Var91;
            iVar24 = FUN_00ac576c(0x7fffffff,p_Var73,&uStack_118,&local_160,0,p_Var26);
            cVar16 = '\0';
            if (iVar24 == -1) goto LAB_00ac91dc;
          }
          else {
            lVar51 = *(long *)(puRam0000000080005e1f + 2);
            *puRam0000000080005e1f = 0;
            puVar41[1] = 0;
            *(undefined8 *)(puVar41 + 4) = 0;
            if (lVar51 != 0) {
              *(int *)(lVar51 + 8) = *(int *)(lVar51 + 8) + -1;
            }
            *(undefined8 *)(puVar41 + 2) = 0;
            puVar41[10] = 0;
            puVar41[0xe] = 0;
            FUN_00af40fc(lRam000000008000030f,puVar41 + 6);
            uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)0x0;
            uStack_58 = 0;
            uStack_60 = *(undefined ***)(puVar41 + 2);
            if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)uStack_60 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              *(int *)((long)uStack_60 + 8) = *(int *)((long)uStack_60 + 8) + 1;
            }
            local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)&uStack_60;
            cVar16 = FUN_00abf85c(0x7fffffff,local_1f0,&uStack_e8);
            uStack_58 = 0;
            if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)uStack_60 !=
                (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0) {
              *(int *)((long)uStack_60 + 8) = *(int *)((long)uStack_60 + 8) + -1;
            }
            p_Var26 = local_1f0;
            if (cVar16 == '\0') goto LAB_00ac91ac;
            cVar16 = FUN_00abf1b4(0x7fffffff,puVar41);
            p_Var26 = local_1f0;
            if (cVar16 == '\0') goto LAB_00ac91ac;
            FUN_00af4304(lRam000000008000030f);
            uVar23 = puVar41[10] + 0x3f >> 6;
            p_Var26 = local_1f0;
            if (uVar23 == 0) goto LAB_00ac91ac;
            plVar70 = *(long **)(puVar41 + 6);
            if (*plVar70 == 0) {
              plVar93 = plVar70 + (ulong)(uVar23 - 1) + 1;
              do {
                plVar70 = plVar70 + 1;
                if (plVar70 == plVar93) goto LAB_00ac91ac;
              } while (*plVar70 == 0);
            }
            local_160 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)CONCAT44(local_160._4_4_,1);
            uStack_118 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)0xffffffffffffffff;
            uStack_60 = (undefined **)((ulong)uStack_60 & 0xffffffffffffff00);
            iVar24 = FUN_00ac576c(0x7fffffff,p_Var73,&uStack_118,&local_160,0,local_1f0);
            if (p_Var91 < uStack_118 && iVar24 != -1) {
              cVar16 = p_Var91 < uStack_118 && iVar24 != -1;
              if (uStack_60._0_1_ !=
                  (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   )0x0) goto LAB_00ac91dc;
            }
          }
          uVar49 = FUN_00ac0648(0x7fffffff,0x28,iVar24,cVar16,p_Var74);
          if ((int)uVar49 != 0) goto LAB_00ac7c18;
        }
LAB_00ac91dc:
        iVar24 = *(int *)(p_Var74 + 8);
        if (iVar24 != 0) {
          if (p_Stack_148 ==
              (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0) goto LAB_00ac7814;
          FUN_01008760();
          goto LAB_00ac7684;
        }
        local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_1d8._4_4_,_DAT_00000098);
        uVar49 = (ulong)_DAT_00000098 & 0x7fffffff;
      }
      lVar52 = (ulong)*(ushort *)
                       (*(long *)(*(ulong *)(*(long *)(p_Ram000000008000007f + 0x18) + uVar49 * 0x10
                                            ) & 0xfffffffffffffff8) + 0x18) * 0x18;
      lVar51 = lRam000000008000009f + lVar52;
      if (*(int *)(p_Var89 + 8) != *(int *)(lRam000000008000009f + lVar52)) {
        FUN_00aca92c(p_Var89);
      }
      local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_1f0._4_4_,(uint)*(byte *)(lVar51 + 8));
      uStack_58 = 0x28;
      p_Stack_50 = p_Var74;
      uStack_60 = &PTR_LAB_013aa030;
      p_Stack_40 = p_Ram000000008000008f;
      lStack_48 = *(long *)(lRam0000000080000247 + 0x28);
      uStack_38 = lRam0000000080000087;
      pcVar48 = *(code **)(**(long **)(lRam0000000080000247 + 0x10) + 0x28);
      if (pcVar48 == (code *)&LAB_005bb2fc) {
        uStack_30 = 0;
      }
      else {
        uStack_30 = (*pcVar48)();
      }
      local_10 = &_Stack0000000000000010;
      local_18 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x8000011f;
      uStack0000000000000030 = &uStack0000000000000050;
      uStack0000000000000040 = 4;
      local_28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x8000023f;
      local_20._0_5_ = (uint5)*(uint *)(p_Var74 + 8);
      uStack0000000000000044 = 0;
      in_stack_00000048 = 0;
      *(undefined8 **)(lStack_48 + 8) = &uStack_60;
      in_stack_00000038 = uStack0000000000000030;
      local_8 = local_10;
      FUN_00af7f88(uRam0000000080000397,&uStack_60,DAT_013ecd50);
      uVar23 = *(uint *)(lRam000000008000038f + 0x120);
      local_1e8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)(lRam000000008000038f + 0x118);
      if ((ulong)uVar23 != 0) {
        uVar49 = 0;
        do {
          p_Var26 = local_1e8 + uVar49 * 0x28;
          cVar16 = FUN_00af66d4(lRam000000008000038f,p_Var26,(ulong)local_1f0 & 0xff);
          if (cVar16 != '\0') {
            FUN_00b01d04(uRam0000000080000397,p_Var26);
          }
          uVar49 = (ulong)((int)uVar49 + 1);
        } while (uVar23 != uVar49);
      }
      if ((int)local_20 != *(int *)(p_Stack_50 + 8)) {
        local_1e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&uStack_e8;
        uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&local_d8;
        p_Stack_e0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)&DAT_800000000;
        FUN_00afeb68(uRam0000000080000397,local_1e0);
        uVar49 = (ulong)local_1d8 & 0xffffffff;
        local_1e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&lRam0000000080000357;
        local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)&uRam0000000080000367;
        FUN_009f4040(uRam0000000080000317,uVar49,
                     *(long *)p_Stack_50 + ((ulong)local_20 & 0xffffffff) * 4,
                     (ulong)*(uint *)(p_Stack_50 + 8) - ((ulong)local_20 & 0xffffffff),
                     p_Ram000000008000008f);
        FUN_00abd868(&lRam0000000080000357,*(undefined4 *)(p_Ram000000008000007f + 0x20),
                     &uRam0000000080000367);
        local_1f0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)CONCAT44(local_1f0._4_4_,*(int *)(p_Stack_50 + 8) - (int)local_20);
        if (*(int *)(p_Stack_50 + 8) - (int)local_20 != 0) {
          lVar51 = 0;
          iVar24 = 0;
          do {
            p_Var26 = p_Ram000000008000008f;
            uVar85 = *(uint *)(*(long *)p_Stack_50 + (ulong)(uint)((int)local_20 + iVar24) * 4);
            uVar18 = *(uint *)(p_Ram000000008000008f + 0x120);
            uVar23 = uVar85 & 0x7fffffff;
            if ((uVar18 <= uVar23) ||
               (p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            **)(*(long *)(p_Ram000000008000008f + 0x118) + (ulong)uVar23 * 8),
               p_Var91 ==
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0)) {
              p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)((ulong)uVar23 << 3);
              uVar23 = uVar23 + 1;
              if (uVar18 < uVar23) {
                p_Stack_1d0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               *)(ulong)uVar23;
                uVar49 = (ulong)uVar18;
                if (p_Stack_1d0 < uVar49) {
                  *(uint *)(p_Ram000000008000008f + 0x120) = uVar23;
                  uStack_1c8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 **)(p_Var26 + 0x118);
                }
                else {
                  if (p_Stack_1d0 <= uVar49) goto LAB_00ac9618;
                  if ((ulong)*(uint *)(p_Ram000000008000008f + 0x124) < p_Stack_1d0) {
                    uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  *)CONCAT44(uStack_1c0._4_4_,uVar23);
                    uStack_1c8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  *)CONCAT44(uStack_1c8._4_4_,uVar85);
                    local_1b0 = p_Var91;
                    FUN_00ffe354(p_Ram000000008000008f + 0x118,p_Ram000000008000008f + 0x128,
                                 p_Stack_1d0,8);
                    uVar49 = (ulong)*(uint *)(p_Var26 + 0x120);
                    p_Var91 = local_1b0;
                    uVar85 = (uint)uStack_1c8;
                    uVar23 = (uint)uStack_1c0;
                  }
                  uStack_1c8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                 **)(p_Var26 + 0x118);
                  uVar32 = *(undefined8 *)(p_Var26 + 0x128);
                  p_Var28 = uStack_1c8 + uVar49 * 8;
                  if (p_Var28 != uStack_1c8 + (long)p_Stack_1d0 * 8) {
                    uVar45 = (ulong)p_Var28 >> 3 & 1;
                    uVar42 = (ulong)((long)(uStack_1c8 + (long)p_Stack_1d0 * 8) -
                                    (long)(p_Var28 + 8)) >> 3;
                    uVar27 = uVar42 + 1;
                    uVar53 = uVar27;
                    if (uVar45 < uVar27) {
                      uVar53 = uVar45;
                    }
                    if (uVar27 < 7) {
                      uVar53 = uVar27;
LAB_00ac96f0:
                      *(undefined8 *)p_Var28 = uVar32;
                      p_Var64 = p_Var28 + 8;
                      if (uVar53 != 1) {
                        *(undefined8 *)(p_Var28 + 8) = uVar32;
                        p_Var64 = p_Var28 + 0x10;
                        if (uVar53 != 2) {
                          *(undefined8 *)(p_Var28 + 0x10) = uVar32;
                          p_Var64 = p_Var28 + 0x18;
                          if (uVar53 != 3) {
                            *(undefined8 *)(p_Var28 + 0x18) = uVar32;
                            p_Var64 = p_Var28 + 0x20;
                            if (uVar53 != 4) {
                              *(undefined8 *)(p_Var28 + 0x20) = uVar32;
                              p_Var64 = p_Var28 + 0x28;
                              if (uVar53 == 6) {
                                *(undefined8 *)(p_Var28 + 0x28) = uVar32;
                                p_Var64 = p_Var28 + 0x30;
                              }
                            }
                          }
                        }
                      }
                      p_Var28 = p_Var64;
                      if (uVar27 != uVar53) goto LAB_00ac9750;
                    }
                    else {
                      if (uVar53 != 0) goto LAB_00ac96f0;
LAB_00ac9750:
                      uVar45 = ((uVar27 - uVar53) - 2 >> 1) + 1;
                      if (uVar42 != uVar53) {
                        uVar42 = 0;
                        p_Var64 = uStack_1c8 + (uVar53 + uVar49) * 8;
                        do {
                          *(undefined8 *)(p_Var64 + 8) = uVar32;
                          *(undefined8 *)p_Var64 = uVar32;
                          uVar42 = uVar42 + 1;
                          p_Var64 = p_Var64 + 0x10;
                        } while (uVar42 < uVar45);
                        p_Var28 = p_Var28 + uVar45 * 0x10;
                        if (uVar27 - uVar53 == uVar45 * 2) goto LAB_00ac979c;
                      }
                      *(undefined8 *)p_Var28 = uVar32;
                    }
LAB_00ac979c:
                    uStack_1c8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                   **)(p_Var26 + 0x118);
                  }
                  *(uint *)(p_Var26 + 0x120) = uVar23;
                }
              }
              else {
LAB_00ac9618:
                uStack_1c8 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                               **)(p_Ram000000008000008f + 0x118);
              }
              p_Stack_1d0 = p_Var91;
              uVar32 = FUN_00a016b8(uVar85);
              *(undefined8 *)(uStack_1c8 + (long)p_Stack_1d0) = uVar32;
              p_Stack_1d0 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                              **)(p_Stack_1d0 + *(long *)(p_Var26 + 0x118));
              FUN_00a01eb0(p_Var26,p_Stack_1d0);
              p_Var91 = p_Stack_1d0;
            }
            lVar52 = ((ulong)*(uint *)(p_Var91 + 0x70) & 0x7fffffff) * 8;
            puVar41 = (undefined4 *)(lRam0000000080000357 + lVar52);
            if ((*(int *)(lRam0000000080000357 + lVar52) == 0) &&
               (*(int *)(uStack_e8 + lVar51) == 0)) {
              p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uRam000000008000035f;
              uVar23 = *(uint *)(p_Ram000000008000007f + 0x20);
              p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                         *)(ulong)uVar23;
              if (p_Var26 < p_Var28) {
LAB_00ac95d0:
                puVar41 = (undefined4 *)
                          (lRam0000000080000357 +
                          ((ulong)*(uint *)(p_Var91 + 0x70) & 0x7fffffff) * 8);
                uRam000000008000035f = uVar23;
              }
              else if (p_Var28 < p_Var26) {
                if ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(ulong)uRam0000000080000363 < p_Var26) {
                  p_Stack_1d0 = p_Var26;
                  uStack_1c8 = p_Var91;
                  FUN_00ffe354(local_1e8,local_1d8,p_Var26,8);
                  p_Var28 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)(ulong)uRam000000008000035f;
                  p_Var26 = p_Stack_1d0;
                  p_Var91 = uStack_1c8;
                }
                puVar36 = (undefined8 *)(lRam0000000080000357 + (long)p_Var26 * 8);
                for (puVar79 = (undefined8 *)(lRam0000000080000357 + (long)p_Var28 * 8);
                    puVar79 != puVar36; puVar79 = puVar79 + 1) {
                  if (puVar79 != (undefined8 *)0x0) {
                    *puVar79 = uRam0000000080000367;
                  }
                }
                goto LAB_00ac95d0;
              }
              *puVar41 = 4;
            }
            iVar24 = iVar24 + 1;
            lVar51 = lVar51 + 4;
            if (iVar24 == (uint)local_1f0) break;
          } while( true );
        }
        if (DAT_013f1ab8 != '\0') {
          FUN_00aa26ec(lRam0000000080000247,0x7fffffff,
                       "After splitting live range around basic blocks",1);
        }
        if (uStack_e8 != local_1e0 + 0x10) {
          free(uStack_e8);
        }
      }
      uStack_60 = &PTR_LAB_013aa030;
      *(undefined8 *)(lStack_48 + 8) = 0;
      if (uStack0000000000000030 != in_stack_00000038) {
        free(in_stack_00000038);
      }
      if (local_10 != local_8) {
        free(local_8);
      }
      if (p_Stack_148 !=
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) {
        FUN_01008760();
      }
      goto LAB_00ac7684;
    }
    *(int *)(lRam0000000080000097 + 0x88) = *(int *)(lRam0000000080000097 + 0x88) + 1;
    uVar49 = FUN_00ac70f4(0x7fffffff,0x28,p_Var73,p_Var74);
    if ((int)uVar49 == 0) goto LAB_00ac9130;
LAB_00ac7c18:
    p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(uVar49 & 0xffffffff);
    if (p_Stack_148 !=
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
      FUN_01008760();
    }
    goto LAB_00ac7c24;
  }
  uVar49 = FUN_00ac6790(0x7fffffff,0x28,p_Var73,p_Var74,uVar32);
  ppuVar82 = (undefined **)(uVar49 & 0xffffffff);
  if ((int)uVar49 == 0) {
    if (_DAT_0000009c != INFINITY) goto LAB_00ac7ba0;
LAB_00ac76a4:
    ppuVar82 = &PTR____class_type_info_013b4000;
    if (iVar24 < 2) {
      uVar49 = (ulong)uRam000000008000035f;
      uVar23 = *(uint *)(p_Ram000000008000007f + 0x20);
      uVar27 = (ulong)uVar23;
      if (uVar27 < uVar49) {
        uRam000000008000035f = uVar23;
      }
      else if (uVar49 < uVar27) {
        if (uRam0000000080000363 < uVar27) {
          FUN_00ffe354(&lRam0000000080000357,&uRam0000000080000367,uVar27,8);
          uVar49 = (ulong)uRam000000008000035f;
        }
        puVar36 = (undefined8 *)(lRam0000000080000357 + uVar27 * 8);
        for (puVar79 = (undefined8 *)(lRam0000000080000357 + uVar49 * 8); puVar79 != puVar36;
            puVar79 = puVar79 + 1) {
          if (puVar79 != (undefined8 *)0x0) {
            *puVar79 = uRam0000000080000367;
          }
        }
        uRam000000008000035f = uVar23;
      }
      else {
      }
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      *(undefined4 *)(lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8) = 2;
      FUN_005f7ce4(p_Var74,0x98);
      goto LAB_00ac7510;
    }
    if (iVar24 < 4) {
      iVar24 = *(int *)(p_Var74 + 8);
      local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_1b8._4_4_,iVar24);
      if (*(int *)(lRam0000000080000357 + ((ulong)_DAT_00000098 & 0x7fffffff) * 8) < 4)
      goto LAB_00ac7578;
      goto LAB_00ac7814;
    }
    if (iVar24 < 6) goto LAB_00ac7824;
    goto LAB_00ac76bc;
  }
  lVar52 = (ulong)(_DAT_00000098 & 0x7fffffff) * 0x28;
  lVar51 = *(long *)(p_Ram000000008000007f + 0xb8) + lVar52;
  if ((((*(int *)(lVar51 + 0x10) != 0) &&
       (iVar24 = **(int **)(lVar51 + 8),
       *(int *)(*(long *)(p_Ram000000008000007f + 0xb8) + lVar52) == 0)) && (iVar24 != 0)) &&
     ((int)uVar49 != iVar24)) {
    p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x80005fff;
    uStack_e8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)&DAT_00000028;
    if ((uRam0000000080006acf & 1) == 0) {
      if (uRam0000000080006adf != 0) {
        uVar23 = uRam0000000080006adf - 1;
        plVar70 = lRam0000000080006ad7;
        goto LAB_00ac7e08;
      }
      p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
      iVar24 = (uRam0000000080006acf >> 1) + 1;
      uVar23 = 0;
LAB_00ac7428:
      uVar18 = uVar23 * 3;
    }
    else {
      plVar70 = &lRam0000000080006ad7;
      uVar23 = 7;
LAB_00ac7e08:
      uVar49 = (ulong)(uVar23 & 2);
      p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(plVar70 + uVar49);
      lVar51 = plVar70[uVar49];
      if (lVar51 == 0x28) goto LAB_00ac74b4;
      if (lVar51 == -8) {
LAB_00ac7e30:
        p_Var59 = p_Var73;
      }
      else {
        iVar24 = 1;
        p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)0x0;
        do {
          if ((p_Var59 ==
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0) && (lVar51 == -0x10)) {
            p_Var59 = p_Var73;
          }
          uVar18 = (int)uVar49 + iVar24;
          iVar24 = iVar24 + 1;
          uVar49 = (ulong)(uVar18 & uVar23);
          p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     *)(plVar70 + uVar49);
          lVar51 = plVar70[uVar49];
          if (lVar51 == 0x28) goto LAB_00ac74b4;
        } while (lVar51 != -8);
        if (p_Var59 ==
            (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)0x0) goto LAB_00ac7e30;
      }
      iVar24 = (uRam0000000080006acf >> 1) + 1;
      if ((uRam0000000080006acf & 1) == 0) {
        uVar23 = uRam0000000080006adf;
        goto LAB_00ac7428;
      }
      uVar18 = 0x18;
      uVar23 = 8;
    }
    if ((uint)(iVar24 * 4) < uVar18) {
      if ((uVar23 - iRam0000000080006ad3) - iVar24 <= uVar23 >> 3) goto LAB_00ac9bcc;
    }
    else {
      uVar23 = uVar23 * 2;
LAB_00ac9bcc:
      FUN_00ac6a74(&uRam0000000080006acf,uVar23);
      FUN_00ac3aec(&uRam0000000080006acf,&uStack_e8,&uStack_60);
      p_Var59 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)uStack_60;
    }
    ppuVar34 = (undefined **)
               (ulong)(uRam0000000080006acf & 1 | ((uRam0000000080006acf >> 1) + 1) * 2);
    p_Var50 = uStack_e8;
code_r0x00ac7468:
    *(int *)(p_Var26 + 0xad0) = (int)ppuVar34;
    if (*(long *)p_Var59 != -8) {
      *(int *)(p_Var26 + 0xad4) = *(int *)(p_Var26 + 0xad4) + -1;
    }
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)p_Var59 = p_Var50;
    uVar23 = *(uint *)(p_Var26 + 0xb20);
    if (*(uint *)(p_Var26 + 0xb24) <= uVar23) {
      FUN_00ffe354(p_Var26 + 0xb18,p_Var26 + 0xb28,0,8);
      uVar23 = *(uint *)(p_Var26 + 0xb20);
    }
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)(lRam0000000080006b17 + (ulong)uVar23 * 8) = uStack_e8;
    *(int *)(p_Var26 + 0xb20) = *(int *)(p_Var26 + 0xb20) + 1;
  }
LAB_00ac74b4:
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((ulong)ppuVar82 & 0xffffffff);
  if (iRam0000000080000387 == 0) goto LAB_00ac7510;
  uVar23 = _DAT_00000098 * 0x25 & iRam0000000080000387 - 1U;
  lVar51 = (ulong)uVar23 * 0xc;
  if (*(uint *)(lRam0000000080000377 + lVar51) != _DAT_00000098) {
    if (*(uint *)(lRam0000000080000377 + lVar51) != 0xffffffff) {
      iVar24 = 1;
      do {
        uVar23 = uVar23 + iVar24;
        iVar24 = iVar24 + 1;
        uVar23 = uVar23 & iRam0000000080000387 - 1U;
        lVar51 = (ulong)uVar23 * 0xc;
        if (*(uint *)(lRam0000000080000377 + lVar51) == _DAT_00000098) goto LAB_00ac74ec;
      } while (*(uint *)(lRam0000000080000377 + lVar51) != 0xffffffff);
      p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)((ulong)ppuVar82 & 0xffffffff);
    }
    goto LAB_00ac7510;
  }
LAB_00ac74ec:
  p_Var26 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((ulong)ppuVar82 & 0xffffffff);
  *(undefined4 *)(lRam0000000080000377 + lVar51) = 0xfffffffe;
LAB_00ac74f8:
  iRam000000008000037f = iRam000000008000037f + -1;
  iRam0000000080000383 = iRam0000000080000383 + 1;
LAB_00ac7510:
  if ((uint *)CONCAT44(local_a4,local_a8) != &local_120) {
    free((uint *)CONCAT44(local_a4,local_a8));
  }
  return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((ulong)p_Var26 & 0xffffffff);
code_r0x00ad1c38:
  while ((((ulong)p_Var50 & 0xfff00) != 0 && (((uint)ppuVar39 >> 4 & 1) == 0))) {
    do {
      ppuVar34 = (undefined **)((long)ppuVar34 + 0x20);
      if (p_Var44 ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)ppuVar34) {
        return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)0x0;
      }
LAB_00ad1c18:
    } while (((*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)ppuVar34 !=
               (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                )0x0) ||
             (ppuVar39 = (undefined **)
                         (ulong)(byte)*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                        *)((long)ppuVar34 + 3),
             ((byte)*(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)((long)ppuVar34 + 3) & 1) == 0)) ||
            ((int)p_Var54 != *(int *)((long)ppuVar34 + 4)));
    p_Var50 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(ulong)*(uint *)ppuVar34;
  }
  local_1f8._0_4_ = (uint)(uint3)local_1f8;
  uVar23 = FUN_00a5bf68(ppuVar82,local_100);
  local_238 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(CONCAT44(uVar23,(int)local_238) & 0xffffffffff);
  if ((uVar23 & 0xff) == 0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
code_r0x00ad1c64:
  ppuVar39 = *(undefined ***)((long)ppuVar82 + 0x18);
  bVar15 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((long)ppuVar39 + 4) ==
           (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            )0x1;
code_r0x00ad1c70:
  if (!bVar15) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  puVar29 = *(uint **)(p_Var74 + 0x28);
  local_230 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_230._4_4_,puVar29[1]);
  if (((*puVar29 >> 8 & 0xfff) != 0) && ((*(byte *)((long)puVar29 + 3) >> 4 & 1) == 0)) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  puVar29 = *(uint **)((long)ppuVar82 + 0x28);
  puVar2 = puVar29 + (ulong)*(uint *)((long)ppuVar82 + 0x30) * 8;
  while ((puVar29 != puVar2 &&
         (((((char)*puVar29 != '\0' || ((*(byte *)((long)puVar29 + 3) & 1) == 0)) ||
           (local_1f8._4_4_ != puVar29[1])) ||
          (((*puVar29 >> 8 & 0xfff) == 0 || ((*(byte *)((long)puVar29 + 3) >> 4 & 1) == 0))))))) {
    puVar29 = puVar29 + 8;
  }
  local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)CONCAT44(local_228._4_4_,(uint)(uVar18 != 0));
  uVar23 = (uint)(uVar18 != 0 && (int)p_Var73 != 0);
  local_208 = (code *)CONCAT44(local_208._4_4_,uVar23);
  if (uVar23 != 0) {
    return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            *)0x0;
  }
  param_1 = (undefined **)
            FUN_00b257ec(uStack_118,ppuVar39,0,CONCAT44(iStack_11c,local_120),local_130);
  if (**(short **)((long)ppuVar82 + 0x18) != 9) {
    ppuVar34 = (undefined **)CONCAT44(iStack_11c,local_120);
    p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((ulong)(**(uint **)((long)ppuVar82 + 0x28) >> 8) & 0xfff);
    if (*(uint *)((long)puStack_240 + 0x14) == 0) {
LAB_00ad2470:
      uVar49 = 0x7fffffff;
      if ((int)p_Var44 != 0) {
        ppuVar34 = (undefined **)CONCAT44(iStack_11c,local_120);
code_r0x00ad247c:
        goto LAB_00ad1d64;
      }
    }
    else {
      if ((int)p_Var44 != 0) {
        uVar49 = (**(code **)((long)*ppuVar34 + 0x80))();
        p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)(uVar49 & 0xffffffff);
        goto LAB_00ad2470;
      }
      p_Var44 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)(ulong)*(uint *)((long)puStack_240 + 0x14);
LAB_00ad1d64:
      uVar49 = FUN_00f8fb54((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                             *)((long)ppuVar34 + 8),0x7fffffff,p_Var44);
    }
    uVar27 = uVar49 >> 3 & 0x1fffffff;
    if (((uint)*(ushort *)((long)*param_1 + 0x16) <= (uint)uVar27) ||
       (((int)(uint)*(byte *)(*(long *)((long)*param_1 + 8) + uVar27) >> ((uint)uVar49 & 7) & 1U) ==
        0)) {
      return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)0x0;
    }
  }
  local_1f0 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var74 + 0x48);
  local_218 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_1f0;
  FUN_00620e6c(local_218);
  local_220 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var74 + 0x20);
  p_Var91 = p_Var74;
  if (((uint)*(undefined8 *)p_Var74 >> 2 & 1) == 0) {
    while ((*(ushort *)(p_Var91 + 0x36) >> 3 & 1) != 0) {
      p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(p_Var91 + 8);
    }
  }
  p_Var91 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)(p_Var91 + 8);
  (**(code **)(*(long *)uStack_118 + 0xa8))
            (uStack_118,
             *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               **)(p_Var74 + 0x20),p_Var91,0x7fffffff,(ulong)p_Var73 & 0xffffffff,ppuVar82,
             CONCAT44(iStack_11c,local_120));
  local_1e8 = p_Var91;
  FUN_005e1edc();
  p_Var71 = local_1e8;
  ppuVar34 = (undefined **)&uStack_1a0;
  uStack_1a0 = local_1f0;
  p_Var73 = local_1e8 + 0x48;
  FUN_00620e6c(ppuVar34);
  if (p_Var73 ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)ppuVar34) {
LAB_00ad2480:
    p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)ppuVar34;
    if (uStack_1a0 !=
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) {
code_r0x00ad2488:
      ppuVar34 = (undefined **)p_Var73;
      FUN_00ef1b74(ppuVar34);
    }
  }
  else {
    if (*(long *)(p_Var71 + 0x48) != 0) {
      FUN_00ef1b74(p_Var73);
    }
    *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      **)(p_Var71 + 0x48) = uStack_1a0;
    if (uStack_1a0 ==
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0) goto LAB_00ad2480;
    FUN_00ef4ba0(ppuVar34,uStack_1a0,p_Var73);
  }
  puStack_240 = (undefined8 *)puStack_240[4];
  if ((uint)local_228 != 0) {
    puVar29 = *(uint **)(p_Var71 + 0x28);
    if (uVar18 == (*puVar29 >> 8 & 0xfff)) {
      puVar79 = (undefined8 *)
                FUN_00b37528(CONCAT44(iStack_11c,local_120),param_1,
                             *(ulong *)(*(long *)(local_128 + 0x18) + 0x7fffffff0) &
                             0xfffffffffffffff8,0xffffffff);
      if (puVar79 != (undefined8 *)0x0) {
        uVar23 = *puVar29;
        *puVar29 = uVar23 & 0xfff000ff;
        *(byte *)((long)puVar29 + 3) = (byte)(uVar23 >> 0x18) & 0xef;
        puStack_240 = puVar79;
      }
    }
  }
  lVar51 = *(long *)(p_Var74 + 0x18);
  uStack_1a0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)((long)ppuVar34 + 0x10);
  uStack_198 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)&DAT_400000000;
  iVar24 = *(int *)(p_Var74 + 0x30);
  p_Var73 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)ppuVar34;
  if (4 < iVar24 - (uint)*(ushort *)(lVar51 + 2)) {
code_r0x00ad23d8:
    FUN_00ffe354(ppuVar34);
    lVar51 = *(long *)(p_Var74 + 0x18);
    iVar24 = *(int *)(p_Var74 + 0x30);
  }
  local_228 = p_Var73 + 0x10;
  for (uVar49 = (ulong)*(ushort *)(lVar51 + 2); (int)uVar49 != iVar24;
      uVar49 = (ulong)((int)uVar49 + 1)) {
    p_Var91 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)(*(long *)(p_Var74 + 0x28) + uVar49 * 0x20);
    if ((*(char *)(*(long *)(p_Var74 + 0x28) + uVar49 * 0x20) == '\0') &&
       (0 < *(int *)(p_Var91 + 4))) {
      if (uStack_198._4_4_ <= (uint)uStack_198) {
        local_208 = (code *)CONCAT44(iVar24,(int)local_208);
        local_210 = p_Var91;
        FUN_00ffe354(p_Var73,local_228,0,0x20);
        p_Var91 = local_210;
        iVar24 = local_208._4_4_;
      }
      uVar32 = *(undefined8 *)(p_Var91 + 8);
      p_Var28 = uStack_1a0 + (ulong)(uint)uStack_198 * 0x20;
      *(undefined8 *)p_Var28 = *(undefined8 *)p_Var91;
      *(undefined8 *)(p_Var28 + 8) = uVar32;
      uVar32 = *(undefined8 *)(p_Var91 + 0x18);
      *(undefined8 *)(p_Var28 + 0x10) = *(undefined8 *)(p_Var91 + 0x10);
      *(undefined8 *)(p_Var28 + 0x18) = uVar32;
      uStack_198 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    **)CONCAT44(uStack_198._4_4_,(uint)uStack_198 + 1);
    }
  }
  local_228 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&local_1e0;
  FUN_00ad16a8(*(undefined8 *)(uStack_110 + 0x98),p_Var74,p_Var71);
  FUN_00a5a078(p_Var74);
  FUN_00acfadc((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)&uStack_1c0,&uStack0000000000000030,p_Var74);
  p_Var74 = local_228 + 0x10;
  local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)&DAT_400000000;
  local_1e0 = p_Var74;
  iVar24 = *(int *)(p_Var71 + 0x30);
  p_Var44 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              **)(p_Var71 + 0x28);
  for (uVar49 = (ulong)*(ushort *)(*(long *)(p_Var71 + 0x18) + 2); (int)uVar49 != iVar24;
      uVar49 = (ulong)((int)uVar49 + 1)) {
    lVar51 = uVar49 * 0x20;
    if ((p_Var44[lVar51] ==
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          )0x0) && (((byte)p_Var44[lVar51 + 3] & 1) != 0)) {
      uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)CONCAT44(uStack_1c0._4_4_,*(undefined4 *)(p_Var44 + lVar51 + 4));
      if (local_1d8._4_4_ <= (uint)local_1d8) {
        local_208 = (code *)CONCAT44(iVar24,(int)local_208);
        local_210 = p_Var74;
        FUN_00ffe354(local_228,p_Var74,0,4);
        p_Var74 = local_210;
        iVar24 = local_208._4_4_;
      }
      *(uint *)(local_1e0 + (ulong)(uint)local_1d8 * 4) = (uint)uStack_1c0;
      p_Var44 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(p_Var71 + 0x28);
      local_1d8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                   *)CONCAT44(local_1d8._4_4_,(uint)local_1d8 + 1);
    }
  }
  ppuVar34 = (undefined **)(ulong)*(uint *)(p_Var44 + 4);
  p_Var57 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
             *)((ulong)local_230 & 0xffffffff);
  ppuVar82 = (undefined **)&uStack_1c0;
code_r0x00ad2038:
  ppuVar39 = ppuVar82;
  p_Var30 = p_Var71;
  p_Var71 = p_Var30;
  ppuVar82 = ppuVar39;
  if ((int)p_Var57 != (int)ppuVar34) {
    p_Var54 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)((long)&uRam0000000000000000 + 3);
    p_Var44[3] = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  )((byte)p_Var44[3] | 4);
    local_1b8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
    uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)((long)p_Var57 << 0x20);
code_r0x00ad2070:
    uStack_1c0._0_4_ = CONCAT13((char)p_Var54,(undefined3)uStack_1c0);
    local_1b0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                 *)0x0;
    uStack_1a8 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)0x0;
    uStack_1c0 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(CONCAT53(uStack_1c0._3_5_,(undefined3)uStack_1c0) & 0xffffffffff00ffff);
    FUN_00a627bc(p_Var30,ppuVar39);
    uVar49 = FUN_009ec9b0(*(undefined8 *)(uStack_110 + 0x98),p_Var71);
    lVar51 = CONCAT44(iStack_11c,local_120);
    if (lVar51 == 0) {
LAB_00ad2120:
                    /* WARNING: Does not return */
      pcVar48 = (code *)SoftwareBreakpoint(1000,0xad2128);
      (*pcVar48)();
    }
    uVar23 = *(uint *)(*(long *)(lVar51 + 8) +
                       (ulong)*(uint *)(*(long *)(p_Var71 + 0x28) + 4) * 0x18 + 0x10);
    lVar52 = (ulong)(uVar23 >> 4) * 2;
    uVar10 = *(short *)(*(long *)(lVar51 + 0x38) + lVar52) +
             (short)*(uint *)(*(long *)(p_Var71 + 0x28) + 4) * ((ushort)uVar23 & 0xf);
    psVar37 = (short *)(*(long *)(lVar51 + 0x38) + lVar52 + 2);
    while (psVar37 != (short *)0x0) {
      lVar51 = *(long *)(*(long *)(uStack_110 + 0x228) + (ulong)uVar10 * 8);
      if (lVar51 != 0) {
        FUN_009ffc48(lVar51,uVar49 & 0xfffffffffffffff8 | 4,uStack_110 + 0xb0);
      }
      psVar75 = psVar37 + 1;
      uVar10 = *psVar37 + uVar10;
      if (*psVar37 == 0) {
        psVar75 = (short *)0x0;
      }
      psVar37 = psVar75;
    }
LAB_00ad2360:
    p_Var44 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(p_Var71 + 0x28);
  }
LAB_00ad2138:
  if ((*(uint *)p_Var44 >> 8 & 0xfff) != 0) {
    p_Var44[3] = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  )((byte)p_Var44[3] | 0x10);
  }
  p_Var91 = uStack_1a0 + ((ulong)uStack_198 & 0xffffffff) * 0x20;
  for (p_Var74 = uStack_1a0; p_Var74 != p_Var91; p_Var74 = p_Var74 + 0x20) {
    FUN_00a627bc(p_Var71,p_Var74);
  }
  puVar79 = (undefined8 *)0x0;
  uVar49 = FUN_009ec9b0(*(undefined8 *)(uStack_110 + 0x98),p_Var71);
  puStack_240 = (undefined8 *)(((ulong)local_1d8 & 0xffffffff) << 2);
  while (puVar79 != puStack_240) {
    lVar51 = CONCAT44(iStack_11c,local_120);
    if (lVar51 == 0) goto LAB_00ad2120;
    uVar23 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)*(uint *)(local_1e0 + (long)puVar79) * 0x18 +
                      0x10);
    lVar52 = (ulong)(uVar23 >> 4) * 2;
    psVar37 = (short *)(*(long *)(lVar51 + 0x38) + lVar52 + 2);
    uVar10 = *(short *)(*(long *)(lVar51 + 0x38) + lVar52) +
             (short)*(uint *)(local_1e0 + (long)puVar79) * ((ushort)uVar23 & 0xf);
    if (psVar37 == (short *)0x0) {
LAB_00ad2228:
      puVar79 = (undefined8 *)((long)puVar79 + 4);
    }
    else {
      do {
        lVar51 = *(long *)(*(long *)(uStack_110 + 0x228) + (ulong)uVar10 * 8);
        if (lVar51 != 0) {
          FUN_009ffc48(lVar51,uVar49 & 0xfffffffffffffff8 | 4,uStack_110 + 0xb0);
        }
        uVar10 = *psVar37 + uVar10;
        if (*psVar37 == 0) goto LAB_00ad2228;
        psVar37 = psVar37 + 1;
      } while (psVar37 != (short *)0x0);
      puVar79 = (undefined8 *)((long)puVar79 + 4);
    }
  }
  FUN_007a21bc(&PTR_s_regalloc_013bb300);
  p_Var74 = local_128;
  puVar79 = local_1f8;
  uVar23 = local_1f8._4_4_;
  uVar49 = (ulong)local_1f8._4_4_;
  cVar16 = FUN_0062fcdc(local_128,uVar49);
  if (cVar16 == '\0') goto LAB_00ad2268;
  if ((long)puVar79 < 0) {
    ppuVar34 = (undefined **)(*(long *)(p_Var74 + 0x18) + (uVar49 & 0x7fffffff) * 0x10);
code_r0x00ad2458:
    p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)((long)ppuVar34 + 8);
  }
  else {
    p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                **)(*(long *)(p_Var74 + 0xf8) + (ulong)uVar23 * 8);
  }
  if (p_Var74 ==
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
LAB_00ad241c:
    p_Var74 = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *)0x0;
  }
  else if (((byte)p_Var74[3] & 1) != 0) {
    for (p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                     **)(p_Var74 + 0x18);
        p_Var74 !=
        (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
         *)0x0; p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            **)(p_Var74 + 0x18)) {
      if (((byte)p_Var74[3] & 1) == 0) goto LAB_00ad2420;
    }
    goto LAB_00ad241c;
  }
LAB_00ad2420:
  while (p_Var74 !=
         (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)0x0) {
    lVar51 = *(long *)(p_Var74 + 8);
    if (**(short **)(lVar51 + 0x18) == 0xc) {
      FUN_00a785a0(p_Var74,0x7fffffff,CONCAT44(iStack_11c,local_120));
      FUN_005df224(local_220,*(undefined8 *)(p_Var71 + 8),*(undefined8 *)(lVar51 + 0x20),lVar51);
    }
    do {
      p_Var74 = *(_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  **)(p_Var74 + 0x18);
      if (p_Var74 ==
          (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
           *)0x0) goto LAB_00ad2268;
    } while (((byte)p_Var74[3] & 1) != 0);
code_r0x00ad2448:
  }
LAB_00ad2268:
  cVar16 = FUN_008c11a4(&uStack0000000000000110,(long)&local_1f8 + 4,ppuVar82);
  if (cVar16 == '\0') {
    auVar95 = FUN_00ace024(local_128,local_1f8._4_4_);
    lVar51 = auVar95._0_8_;
    uVar23 = 0;
LAB_00ad22d0:
    if (auVar95._8_8_ != lVar51) {
      sVar68 = **(short **)(*(long *)(lVar51 + 8) + 0x18);
      if ((sVar68 == 0xf) || (sVar68 == 10)) {
        uVar23 = uVar23 + 1;
      }
      do {
        lVar51 = *(long *)(lVar51 + 0x18);
        if (lVar51 == 0) break;
      } while ((*(byte *)(lVar51 + 3) & 0x81) != 0);
      goto LAB_00ad22d0;
    }
    if (uVar23 < DAT_013ed4e8) {
      FUN_00acb570(&uStack_110,p_Var89,&uStack0000000000000090);
      if (iStack0000000000000098 != 0) {
        FUN_00acb888(p_Var26);
      }
    }
    else {
      FUN_00a9cbe8(ppuVar82,&uStack0000000000000110,(long)&local_1f8 + 4,&local_1f8);
    }
  }
  if (local_1e0 != local_228 + 0x10) {
    free(local_1e0);
  }
  if (uStack_1a0 != p_Var73 + 0x10) {
    free(uStack_1a0);
  }
  if (local_1f0 !=
      (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       *)0x0) {
    FUN_00ef1b74(local_218);
  }
  return (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)((ulong)local_238 >> 0x20);
}

