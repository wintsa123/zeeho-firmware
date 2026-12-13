// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00a9e3cc
// address: 0xa9e3cc
// body: available
// range: 0xa9e3cc-0xa9fceb inclusive
// range: 0xab1764-0xab187b inclusive
// range: 0xab1b9c-0xab22c3 inclusive
// range: 0xab6fd4-0xab709b inclusive
// range: 0xab70f0-0xab7113 inclusive
// range: 0xab7310-0xab7363 inclusive
// range: 0xab7370-0xab7423 inclusive
// range: 0xab791c-0xab7cf7 inclusive
// range: 0xab7d2c-0xab7d4b inclusive
// range: 0xab7e04-0xab805b inclusive
// range: 0xab80c8-0xab825f inclusive
// range: 0xab8430-0xab8437 inclusive
// range: 0xab8440-0xab844b inclusive
// range: 0xab8454-0xab851f inclusive
// range: 0xab85fc-0xab873f inclusive
// range: 0xab8748-0xab886f inclusive
// range: 0xab8948-0xab89bb inclusive
// range: 0xab8a10-0xab8a47 inclusive
// range: 0xab8cd4-0xab8d27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x00000050 */
/* WARNING: Removing unreachable block (ram,0x00abcb04) */
/* WARNING: Removing unreachable block (ram,0x00aba5ac) */
/* WARNING: Removing unreachable block (ram,0x00ab97dc) */
/* WARNING: Removing unreachable block (ram,0x00abc6cc) */
/* WARNING: Removing unreachable block (ram,0x00abc6d4) */
/* WARNING: Removing unreachable block (ram,0x00abc750) */
/* WARNING: Removing unreachable block (ram,0x00abbbe8) */
/* WARNING: Removing unreachable block (ram,0x00abbbf0) */
/* WARNING: Removing unreachable block (ram,0x00ab7828) */
/* WARNING: Removing unreachable block (ram,0x00aadcc8) */
/* WARNING: Removing unreachable block (ram,0x00ab9bd0) */
/* WARNING: Removing unreachable block (ram,0x00aba51c) */
/* WARNING: Removing unreachable block (ram,0x00aba8e4) */
/* WARNING: Removing unreachable block (ram,0x00aba59c) */
/* WARNING: Removing unreachable block (ram,0x00aba50c) */
/* WARNING: Removing unreachable block (ram,0x00ab9cc0) */
/* WARNING: Removing unreachable block (ram,0x00abbc40) */
/* WARNING: Removing unreachable block (ram,0x00abbc44) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined **
FUN_00a9e3cc(allocator *param_1,undefined **param_2,allocator *param_3,uint param_4,
            allocator *param_5,char *param_6,char *param_7,allocator *param_8,allocator *param_9,
            allocator *param_10,allocator *param_11,allocator *param_12,undefined **param_13,
            allocator *param_14,allocator *param_15,allocator *param_16,allocator *param_17,
            allocator *param_18,allocator *param_19,allocator *param_20,allocator *param_21,
            allocator *param_22,allocator *param_23,allocator *param_24,allocator *param_25,
            allocator *param_26,ulong param_27,undefined **param_28,undefined8 param_29,
            allocator *param_30,allocator *param_31,allocator *param_32,char *param_33,
            allocator *param_34,allocator *param_35,allocator *param_36,undefined8 param_37,
            allocator *param_38,undefined8 param_39,allocator *param_40,allocator *param_41,
            allocator *param_42,undefined8 param_43,undefined8 param_44,undefined8 param_45,
            allocator *param_46,undefined8 param_47)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  ushort uVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  allocator aVar13;
  char cVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined **__ptr;
  allocator *paVar23;
  undefined *puVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  long *plVar28;
  undefined8 uVar29;
  ulong *puVar30;
  allocator *extraout_x0;
  _List_node_base *p_Var31;
  void *pvVar32;
  ulong *puVar33;
  undefined4 *puVar34;
  char *pcVar35;
  undefined *puVar36;
  uint *puVar37;
  allocator *extraout_x0_00;
  int *piVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  size_t *psVar41;
  size_t *__dest;
  uint uVar42;
  allocator *paVar43;
  char *pcVar44;
  undefined8 *puVar45;
  undefined8 *puVar46;
  ulong *puVar47;
  ulong uVar48;
  ulong uVar49;
  int *piVar50;
  uint *puVar51;
  allocator *paVar52;
  ulong uVar53;
  _List_node_base *p_Var54;
  ulong uVar55;
  ulong uVar56;
  allocator *paVar57;
  long *plVar58;
  allocator *paVar59;
  uint uVar60;
  ushort *puVar61;
  code *pcVar62;
  long lVar63;
  void *pvVar64;
  code *pcVar65;
  undefined *puVar66;
  undefined8 *puVar67;
  ushort *puVar68;
  ulong uVar69;
  uint uVar70;
  undefined *puVar71;
  int *piVar72;
  allocator *paVar73;
  long lVar74;
  int iVar75;
  allocator *extraout_x8;
  allocator *extraout_x8_00;
  allocator *extraout_x8_01;
  allocator *extraout_x8_02;
  allocator *extraout_x8_03;
  allocator *extraout_x8_04;
  allocator *extraout_x8_05;
  allocator *extraout_x8_06;
  allocator *extraout_x8_07;
  allocator *extraout_x8_08;
  allocator *extraout_x8_09;
  allocator *extraout_x8_10;
  allocator *extraout_x8_11;
  allocator *extraout_x8_12;
  allocator *extraout_x8_13;
  allocator *in_x9;
  allocator *extraout_x9;
  allocator *extraout_x9_00;
  allocator *extraout_x9_01;
  allocator *extraout_x9_02;
  allocator *extraout_x9_03;
  allocator *extraout_x9_04;
  allocator *extraout_x9_05;
  allocator *extraout_x9_06;
  allocator *extraout_x9_07;
  allocator *extraout_x9_08;
  allocator *extraout_x9_09;
  allocator *extraout_x9_10;
  allocator *extraout_x9_11;
  allocator *extraout_x9_12;
  allocator *extraout_x9_13;
  allocator *in_x10;
  allocator *extraout_x10;
  allocator *extraout_x10_00;
  allocator *extraout_x10_01;
  allocator *extraout_x10_02;
  allocator *extraout_x10_03;
  allocator *extraout_x10_04;
  allocator *extraout_x10_05;
  allocator *extraout_x10_06;
  allocator *extraout_x10_07;
  allocator *extraout_x10_08;
  allocator *extraout_x10_09;
  allocator *extraout_x10_10;
  allocator *extraout_x10_11;
  allocator *extraout_x10_12;
  allocator *extraout_x10_13;
  allocator *in_x11;
  allocator *extraout_x11;
  allocator *extraout_x11_00;
  allocator *extraout_x11_01;
  allocator *extraout_x11_02;
  allocator *extraout_x11_03;
  allocator *extraout_x11_04;
  allocator *extraout_x11_05;
  allocator *extraout_x11_06;
  allocator *extraout_x11_07;
  allocator *extraout_x11_08;
  allocator *extraout_x11_09;
  allocator *extraout_x11_10;
  allocator *extraout_x11_11;
  allocator *extraout_x11_12;
  allocator *extraout_x11_13;
  undefined *in_x12;
  undefined *extraout_x12;
  undefined *extraout_x12_00;
  undefined *extraout_x12_01;
  undefined *extraout_x12_02;
  undefined *extraout_x12_03;
  undefined *extraout_x12_04;
  undefined *extraout_x12_05;
  undefined *extraout_x12_06;
  undefined *extraout_x12_07;
  undefined *extraout_x12_08;
  undefined *extraout_x12_09;
  undefined *extraout_x12_10;
  undefined *extraout_x12_11;
  undefined *extraout_x12_12;
  undefined *extraout_x12_13;
  allocator *in_x13;
  allocator *extraout_x13;
  allocator *extraout_x13_00;
  allocator *extraout_x13_01;
  allocator *extraout_x13_02;
  allocator *extraout_x13_03;
  allocator *extraout_x13_04;
  allocator *extraout_x13_05;
  allocator *extraout_x13_06;
  allocator *extraout_x13_07;
  allocator *extraout_x13_08;
  allocator *extraout_x13_09;
  allocator *extraout_x13_10;
  allocator *extraout_x13_11;
  allocator *extraout_x13_12;
  allocator *extraout_x13_13;
  int *piVar76;
  long lVar77;
  allocator *in_x14;
  allocator *extraout_x14;
  allocator *extraout_x14_00;
  allocator *extraout_x14_01;
  allocator *extraout_x14_02;
  allocator *extraout_x14_03;
  allocator *extraout_x14_04;
  allocator *extraout_x14_05;
  allocator *extraout_x14_06;
  allocator *extraout_x14_07;
  allocator *extraout_x14_08;
  allocator *extraout_x14_09;
  allocator *extraout_x14_10;
  allocator *extraout_x14_11;
  allocator *extraout_x14_12;
  allocator *extraout_x14_13;
  undefined8 in_x15;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x15_03;
  undefined8 extraout_x15_04;
  undefined8 extraout_x15_05;
  undefined8 extraout_x15_06;
  undefined8 extraout_x15_07;
  undefined8 extraout_x15_08;
  undefined8 extraout_x15_09;
  undefined8 extraout_x15_10;
  undefined8 extraout_x15_11;
  undefined8 extraout_x15_12;
  undefined8 extraout_x15_13;
  int *piVar78;
  long lVar79;
  allocator *in_x16;
  allocator *extraout_x16;
  allocator *extraout_x16_00;
  allocator *extraout_x16_01;
  allocator *extraout_x16_02;
  allocator *extraout_x16_03;
  allocator *extraout_x16_04;
  allocator *extraout_x16_05;
  allocator *extraout_x16_06;
  allocator *extraout_x16_07;
  allocator *extraout_x16_08;
  allocator *extraout_x16_09;
  allocator *extraout_x16_10;
  allocator *extraout_x16_11;
  allocator *extraout_x16_12;
  allocator *extraout_x16_13;
  ulong in_x18;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  ulong extraout_x18_02;
  ulong extraout_x18_03;
  ulong extraout_x18_04;
  ulong extraout_x18_05;
  ulong extraout_x18_06;
  ulong extraout_x18_07;
  ulong extraout_x18_08;
  ulong extraout_x18_09;
  ulong extraout_x18_10;
  ulong extraout_x18_11;
  ulong extraout_x18_12;
  ulong extraout_x18_13;
  long *plVar80;
  allocator *paVar81;
  uint uVar82;
  string *psVar83;
  allocator *paVar84;
  undefined **ppuVar85;
  int iVar86;
  allocator *unaff_x24;
  ulong *puVar87;
  allocator *unaff_x25;
  long lVar88;
  undefined **unaff_x26;
  _List_node_base *this;
  undefined **unaff_x27;
  int iVar89;
  allocator *unaff_x28;
  size_t sVar90;
  ulong unaff_x30;
  undefined1 auVar91 [16];
  undefined1 auVar92 [12];
  uint uStack0000000000000018;
  uint uStack000000000000001c;
  allocator *in_stack_00000150;
  uint in_stack_00000158;
  undefined1 uStack0000000000000170;
  undefined4 uStack0000000000000174;
  allocator *in_stack_00000178;
  undefined8 uStack0000000000000180;
  undefined4 uStack0000000000000188;
  undefined1 uStack000000000000018c;
  undefined3 uStack000000000000018d;
  uint uStack0000000000000190;
  uint uStack0000000000000194;
  allocator aStack0000000000000198;
  undefined4 uStack000000000000019c;
  allocator aStack00000000000001a0;
  char *in_stack_000001a8;
  allocator *in_stack_000001b0;
  allocator *in_stack_000001b8;
  allocator *in_stack_000001c0;
  char cStack00000000000001c8;
  undefined7 uStack00000000000001c9;
  allocator *in_stack_000001d0;
  uint uStack00000000000001d8;
  undefined4 uStack00000000000001dc;
  undefined1 uVar93;
  undefined1 auStack_150 [128];
  allocator *local_70;
  allocator *local_68;
  undefined8 local_60;
  allocator *in_stack_ffffffffffffffa8;
  allocator *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  allocator *local_30;
  allocator *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  allocator *in_stack_fffffffffffffff8;
  
  psVar83 = (string *)(ulong)param_4;
  ppuVar85 = *(undefined ***)(param_3 + 8);
  paVar81 = *(allocator **)((long)ppuVar85 + 0x18);
  aVar13 = paVar81[4];
  paVar52 = (allocator *)(ulong)(byte)aVar13;
  if (*(short *)paVar81 != 0x15) {
    if (param_4 < (byte)aVar13) {
      puVar24 = *(undefined **)(paVar81 + 0x28) + (long)psVar83 * 8;
      if (*param_3 != (allocator)0x0) {
        param_6 = (char *)0x0;
        unaff_x30 = 0xa9ed28;
        paVar52 = param_3;
        param_5 = (allocator *)psVar83;
        FUN_00a98bc8(param_2,"Explicit definition must be a register");
        paVar23 = (allocator *)(ulong)(byte)*param_3;
        param_1 = extraout_x8_03;
        in_x9 = extraout_x9_03;
        in_x10 = extraout_x10_03;
        in_x11 = extraout_x11_03;
        in_x12 = extraout_x12_03;
        in_x13 = extraout_x13_03;
        in_x14 = extraout_x14_03;
        in_x15 = extraout_x15_03;
        in_x16 = extraout_x16_03;
        in_x18 = extraout_x18_03;
        goto LAB_00a9e450;
      }
LAB_00a9e420:
      __ptr = (undefined **)(ulong)(byte)param_3[3];
      if (((byte)param_3[3] & 1) != 0) goto code_r0x00a9e470;
      if (((byte)puVar24[2] >> 2 & 1) != 0) goto code_r0x00a9e470;
      param_6 = (char *)0x0;
      unaff_x30 = 0xa9e44c;
      paVar52 = param_3;
      param_5 = (allocator *)psVar83;
      FUN_00a98bc8(param_2,"Explicit definition marked as use");
      paVar23 = (allocator *)(ulong)(byte)*param_3;
      param_1 = extraout_x8;
      in_x9 = extraout_x9;
      in_x10 = extraout_x10;
      in_x11 = extraout_x11;
      in_x12 = extraout_x12;
      in_x13 = extraout_x13;
      in_x14 = extraout_x14;
      in_x15 = extraout_x15;
      in_x16 = extraout_x16;
      in_x18 = extraout_x18;
      goto LAB_00a9e450;
    }
LAB_00a9e920:
    uVar8 = *(ushort *)(paVar81 + 2);
    uVar16 = (uint)uVar8;
    aVar13 = *param_3;
    paVar23 = (allocator *)(ulong)(byte)aVar13;
    bVar11 = param_4 == uVar8;
    if (param_4 < uVar8) {
      unaff_x25 = *(allocator **)(paVar81 + 0x28);
      unaff_x24 = (allocator *)((long)psVar83 << 3);
      if (aVar13 == (allocator)0x0) {
LAB_00a9edac:
        paVar52 = (allocator *)0x0;
        unaff_x30 = 0xa9edbc;
        cVar12 = FUN_005f5eb8(ppuVar85,0);
        in_x11 = extraout_x11_06;
        param_1 = extraout_x8_06;
        in_x9 = extraout_x9_06;
        in_x10 = extraout_x10_06;
        in_x12 = extraout_x12_06;
        in_x13 = extraout_x13_06;
        in_x14 = extraout_x14_06;
        in_x15 = extraout_x15_06;
        in_x16 = extraout_x16_06;
        in_x18 = extraout_x18_06;
        if ((cVar12 == '\0') ||
           (uVar16 = (uint)*(ushort *)(paVar81 + 2), *(ushort *)(paVar81 + 2) - 1 != param_4)) {
          uVar16 = (uint)(byte)param_3[3];
          if ((((byte)param_3[3] & 1) != 0) &&
             (unaff_x25 = unaff_x25 + (long)unaff_x24, ((byte)unaff_x25[2] >> 2 & 1) == 0)) {
            param_6 = (char *)0x0;
            unaff_x30 = 0xa9ee24;
            paVar52 = param_3;
            param_5 = (allocator *)psVar83;
            FUN_00a98bc8(param_2,"Explicit operand marked as def");
            uVar16 = (uint)(byte)param_3[3];
            param_1 = extraout_x8_07;
            in_x9 = extraout_x9_07;
            in_x10 = extraout_x10_07;
            in_x11 = extraout_x11_07;
            in_x12 = extraout_x12_07;
            in_x13 = extraout_x13_07;
            in_x14 = extraout_x14_07;
            in_x15 = extraout_x15_07;
            in_x16 = extraout_x16_07;
            in_x18 = extraout_x18_07;
          }
          if ((uVar16 >> 1 & 1) != 0) {
            param_6 = (char *)0x0;
            unaff_x30 = 0xa9f0b8;
            paVar52 = param_3;
            param_5 = (allocator *)psVar83;
            FUN_00a98bc8(param_2,"Explicit operand marked as implicit");
            param_1 = extraout_x8_12;
            in_x9 = extraout_x9_12;
            in_x10 = extraout_x10_12;
            in_x11 = extraout_x11_12;
            in_x12 = extraout_x12_12;
            in_x13 = extraout_x13_12;
            in_x14 = extraout_x14_12;
            in_x15 = extraout_x15_12;
            in_x16 = extraout_x16_12;
            in_x18 = extraout_x18_12;
          }
          paVar23 = (allocator *)(ulong)(byte)*param_3;
          uVar16 = (uint)*(ushort *)(paVar81 + 2);
        }
        else {
          paVar23 = (allocator *)(ulong)(byte)*param_3;
        }
      }
      goto joined_r0x00a9edf4;
    }
    if (aVar13 != (allocator)0x0) goto LAB_00a9e450;
LAB_00a9e934:
    bVar10 = true;
    paVar23 = (allocator *)0x0;
    if (((byte)param_3[3] >> 1 & 1) != 0) goto LAB_00a9e458;
    paVar52 = (allocator *)0x0;
    unaff_x30 = 0xa9e950;
    cVar12 = FUN_005f5eb8(ppuVar85,0);
    param_1 = extraout_x8_00;
    in_x9 = extraout_x9_00;
    in_x10 = extraout_x10_00;
    in_x11 = extraout_x11_00;
    in_x12 = extraout_x12_00;
    in_x13 = extraout_x13_00;
    in_x14 = extraout_x14_00;
    in_x15 = extraout_x15_00;
    in_x16 = extraout_x16_00;
    in_x18 = extraout_x18_00;
    if ((cVar12 == '\0') && (*(uint *)(param_3 + 4) != 0)) {
      param_6 = (char *)0x0;
      unaff_x30 = 0xa9e97c;
      paVar52 = param_3;
      param_5 = (allocator *)psVar83;
      FUN_00a98bc8(param_2,"Extra explicit operand on non-variadic instruction");
      paVar23 = (allocator *)(ulong)(byte)*param_3;
      param_1 = extraout_x8_01;
      in_x9 = extraout_x9_01;
      in_x10 = extraout_x10_01;
      in_x11 = extraout_x11_01;
      in_x12 = extraout_x12_01;
      in_x13 = extraout_x13_01;
      in_x14 = extraout_x14_01;
      in_x15 = extraout_x15_01;
      in_x16 = extraout_x16_01;
      in_x18 = extraout_x18_01;
      goto LAB_00a9e450;
    }
LAB_00a9f08c:
    paVar23 = (allocator *)(ulong)(byte)*param_3;
LAB_00a9e450:
    uVar16 = (uint)paVar23;
    bVar10 = 0xb < uVar16;
    bVar11 = uVar16 == 0xc;
    if (0xc < uVar16) {
      return (undefined **)paVar23;
    }
LAB_00a9e458:
    paVar43 = (allocator *)0xa9e470;
    lVar26 = (long)(short)(&switchD_00a9e46c::switchdataD_01296e5c)[(long)paVar23] * 4;
    __ptr = (undefined **)(lVar26 + 0xa9e470);
    uVar18 = (uint)unaff_x27;
    iVar86 = (int)unaff_x24;
    uVar16 = (uint)unaff_x25;
    iVar17 = (int)__ptr;
    iVar75 = (int)param_5;
    aVar13 = param_41._0_1_;
    paVar59 = (allocator *)__ptr;
    paVar84 = (allocator *)psVar83;
    paVar57 = local_60;
    switch(paVar23) {
    case (allocator *)0x0:
      goto switchD_00a9e46c_caseD_0;
    case (allocator *)0x1:
    case (allocator *)0x2:
    case (allocator *)0x3:
    case (allocator *)0x6:
    case (allocator *)0x7:
    case (allocator *)0x8:
    case (allocator *)0x9:
    case (allocator *)0xa:
    case (allocator *)0xb:
      goto switchD_00a9e46c_caseD_1;
    case (allocator *)0x4:
      uVar8 = **(ushort **)((long)ppuVar85 + 0x18);
      if ((uVar8 != 0) && (uVar8 != 0x2d)) {
        return (undefined **)(allocator *)(ulong)uVar8;
      }
      bVar15 = FUN_00a28a74(*(undefined **)(param_3 + 0x10),*(undefined **)((long)ppuVar85 + 0x20));
      if (bVar15 == 0) {
        paVar52 = (allocator *)
                  FUN_00a98bc8(param_2,"PHI operand is not in the CFG",param_3,psVar83,0);
        return (undefined **)paVar52;
      }
      return (undefined **)(allocator *)(ulong)bVar15;
    case (allocator *)0x5:
      puVar24 = *(undefined **)((long)param_2 + 0x230);
      if (puVar24 == (undefined *)0x0) {
        return (undefined **)(allocator *)0x0;
      }
      uVar16 = *(uint *)(param_3 + 0x10);
      uVar25 = *(ulong *)(puVar24 + 0xe8);
      uVar53 = 0;
      if (uVar25 != 0) {
        uVar53 = (ulong)(long)(int)uVar16 / uVar25;
      }
      lVar26 = (long)(int)uVar16 - uVar53 * uVar25;
      paVar52 = *(allocator **)(*(long *)(puVar24 + 0xe0) + lVar26 * 8);
      if (paVar52 == (allocator *)0x0) {
        return (undefined **)(allocator *)0x0;
      }
      plVar28 = *(long **)paVar52;
      if (plVar28 == (long *)0x0) {
        return (undefined **)paVar52;
      }
      paVar52 = (allocator *)(ulong)*(uint *)(plVar28 + 1);
      lVar88 = 0;
      goto LAB_00a9ea30;
    case (allocator *)0xc:
      uVar16 = *(uint *)((long)param_2 + 0x1d8);
      local_20 = *(allocator **)(param_3 + 0x10);
      if (*(uint *)((long)param_2 + 0x1dc) <= uVar16) {
        FUN_00ffe354((allocator *)((long)param_2 + 0x1d0),(allocator *)((long)param_2 + 0x1e0),0,8);
        uVar16 = *(uint *)((long)param_2 + 0x1d8);
      }
      *(allocator **)(*(undefined **)((long)param_2 + 0x1d0) + (ulong)uVar16 * 8) = local_20;
      uVar16 = *(uint *)((long)param_2 + 0x1d8);
      *(uint *)((long)param_2 + 0x1d8) = (uint)(allocator *)((ulong)uVar16 + 1);
      return (undefined **)(allocator *)((ulong)uVar16 + 1);
    default:
code_r0x00a9e470:
      if (((uint)__ptr >> 1 & 1) != 0) goto LAB_00a9ed78;
      goto switchD_00a9e46c_caseD_0;
    case (allocator *)0xe:
      goto switchD_00a9e46c_caseD_e;
    case (allocator *)0xf:
      goto switchD_00a9e46c_caseD_f;
    case (allocator *)0x10:
      sVar90 = strlen((char *)0xa9e470);
      uVar53 = FUN_010054c4(lVar26 + 0xa9e508,0xa9e470,sVar90);
      lVar77 = *(long *)(lVar26 + 0xa9e508);
      lVar88 = *(long *)(lVar77 + (uVar53 & 0xffffffff) * 8);
      if ((lVar88 == 0) || (lVar88 == -8)) {
        if (lVar88 == -8) {
          *(int *)(lVar26 + 0xa9e518) = *(int *)(lVar26 + 0xa9e518) + -1;
        }
        psVar41 = malloc(sVar90 + 0x11);
        if (psVar41 == (size_t *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        else {
          *psVar41 = sVar90;
          psVar41[1] = 0;
        }
        __dest = psVar41 + 2;
        if (sVar90 != 0) {
          __dest = memcpy(__dest,(void *)0xa9e470,sVar90);
        }
        *(undefined1 *)((long)__dest + sVar90) = 0;
        *(size_t **)(lVar77 + (uVar53 & 0xffffffff) * 8) = psVar41;
        *(int *)(lVar26 + 0xa9e514) = *(int *)(lVar26 + 0xa9e514) + 1;
        uVar53 = FUN_01005994(lVar26 + 0xa9e508,uVar53 & 0xffffffff);
        plVar28 = (long *)(*(long *)(lVar26 + 0xa9e508) + (uVar53 & 0xffffffff) * 8);
        lVar88 = *(long *)(*(long *)(lVar26 + 0xa9e508) + (uVar53 & 0xffffffff) * 8);
        while ((lVar88 == 0 || (lVar88 == -8))) {
          plVar28 = plVar28 + 1;
          lVar88 = *plVar28;
        }
      }
      paVar52 = *(allocator **)(lVar88 + 8);
      if (paVar52 == (allocator *)0x0) {
        plVar28 = (long *)*__ptr;
        paVar52 = operator_new(0x18);
        *(undefined ***)paVar52 = &PTR_FUN_01385a90;
        *(undefined4 *)(paVar52 + 8) = 6;
        uVar19 = 0;
        pcVar62 = *(code **)(*plVar28 + 0x200);
        if (pcVar62 != (code *)&LAB_006616cc) {
          uVar19 = (*pcVar62)(plVar28);
        }
        *(undefined4 *)(paVar52 + 0xc) = uVar19;
        *(undefined8 *)(paVar52 + 0x10) = 0xa9e470;
        *(undefined ***)paVar52 = &PTR_FUN_01385a50;
        plVar28 = *(long **)(lVar88 + 8);
        *(allocator **)(lVar88 + 8) = paVar52;
        if (plVar28 != (long *)0x0) {
          (**(code **)(*plVar28 + 0x10))();
          paVar52 = *(allocator **)(lVar88 + 8);
        }
      }
      return (undefined **)paVar52;
    case (allocator *)0x11:
      goto switchD_00a9e46c_caseD_11;
    case (allocator *)0x12:
    case (allocator *)0x4d:
    case (allocator *)0xb8:
    case (allocator *)0xe4:
      goto switchD_00a9e46c_caseD_12;
    case (allocator *)0x13:
    case (allocator *)0x22:
    case (allocator *)0x2f:
    case (allocator *)0xa8:
    case (allocator *)0xca:
    case (allocator *)0xf6:
      goto switchD_00a9e46c_caseD_13;
    case (allocator *)0x14:
    case (allocator *)0x53:
    case (allocator *)0xba:
    case (allocator *)0xe6:
      goto switchD_00a9e46c_caseD_14;
    case (allocator *)0x15:
      goto switchD_00a9e46c_caseD_15;
    case (allocator *)0x16:
      goto switchD_00a9e46c_caseD_16;
    case (allocator *)0x17:
      goto switchD_00a9e46c_caseD_17;
    case (allocator *)0x18:
      uVar53 = (ulong)__ptr | (ulong)__ptr >> 8;
      __ptr = (undefined **)((uVar53 | uVar53 >> 0x10) + 1);
      bVar10 = 0xa9e46f < (uint)__ptr;
    case (allocator *)0x29:
    case (allocator *)0x3b:
      uVar18 = (uint)__ptr;
      if (!bVar10) {
        uVar18 = 0xa9e470;
      }
      param_2 = (undefined **)(ulong)uVar18;
      __ptr = (undefined **)((long)param_2 << 2);
switchD_00a9e46c_caseD_65:
      __ptr = operator_new((ulong)__ptr);
      param_32 = (allocator *)CONCAT44(param_32._4_4_,(int)param_2);
      paVar43 = (allocator *)((ulong)param_2 & 0xffffffff);
      param_31 = (allocator *)__ptr;
switchD_00a9e46c_caseD_f:
      in_x9 = (allocator *)__ptr;
switchD_00a9e46c_caseD_98:
      param_5 = param_10;
LAB_00ab6fd4:
      uVar53 = (ulong)param_30 & 1;
      param_30 = (allocator *)(ulong)((uint)param_30 & 1);
      if (uVar53 == 0) {
        lVar26 = (long)paVar43 << 2;
      }
      else {
        lVar26 = 0x20;
        in_x9 = (allocator *)(psVar83 + 8);
      }
      paVar52 = in_x9 + lVar26;
      for (; paVar23 = param_5, paVar52 != in_x9; in_x9 = in_x9 + 4) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        if (in_x9 != (allocator *)0x0) {
          *(uint *)in_x9 = uVar16;
        }
      }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      for (; paVar23 != param_5 + ((ulong)param_11 & 0xffffffff) * 4; paVar23 = paVar23 + 4) {
        uVar18 = *(uint *)paVar23;
        if (uVar18 + uVar16 < 0xfffffffe) {
          if (((ulong)param_30 & 1) == 0) {
            if ((int)param_32 == 0) goto LAB_00ab7c80;
            uVar42 = (int)param_32 - 1;
            paVar52 = param_31;
          }
          else {
            uVar42 = 7;
            paVar52 = (allocator *)(psVar83 + 8);
          }
          uVar21 = uVar42 & uVar18 * 0x25;
          paVar43 = paVar52 + (ulong)uVar21 * 4;
          uVar22 = *(uint *)(paVar52 + (ulong)uVar21 * 4);
          if ((uVar18 == uVar22) || (uVar22 == uVar16)) {
LAB_00ab7050:
            paVar84 = paVar43;
          }
          else {
            iVar17 = 1;
            paVar84 = (allocator *)0x0;
            do {
              if ((paVar84 == (allocator *)0x0) && (uVar22 == 0x80000000)) {
                paVar84 = paVar43;
              }
              uVar21 = uVar21 + iVar17;
              iVar17 = iVar17 + 1;
              uVar21 = uVar21 & uVar42;
              paVar43 = paVar52 + (ulong)uVar21 * 4;
              uVar22 = *(uint *)(paVar52 + (ulong)uVar21 * 4);
              if (uVar18 == uVar22) goto LAB_00ab7050;
            } while (uVar22 != uVar16);
            if (paVar84 == (allocator *)0x0) goto LAB_00ab7050;
          }
          *(uint *)paVar84 = uVar18;
          param_30 = (allocator *)(ulong)((uint)param_30 & 1 | (((uint)param_30 >> 1) + 1) * 2);
        }
      }
      operator_delete(param_5);
      if (((ulong)param_30 & 1) == 0) {
        if ((int)param_32 == 0) {
          param_30 = (allocator *)
                     CONCAT44(param_30._4_4_,(uint)param_30 & 1 | (((uint)param_30 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xab8520);
          (*pcVar62)();
        }
        uVar18 = (int)param_32 - 1;
        paVar23 = param_31;
      }
      else {
        uVar18 = 7;
        paVar23 = (allocator *)(psVar83 + 8);
      }
      uVar42 = uVar18 & uStack000000000000001c * 0x25;
      paVar52 = paVar23 + (ulong)uVar42 * 4;
      uVar21 = *(uint *)(paVar23 + (ulong)uVar42 * 4);
      if ((uStack000000000000001c == uVar21) || (uVar21 == uVar16)) {
LAB_00ab8498:
        iVar17 = ((uint)param_30 >> 1) + 1;
      }
      else {
        iVar17 = 1;
        paVar43 = (allocator *)0x0;
        do {
          if ((paVar43 == (allocator *)0x0) && (uVar21 == 0x80000000)) {
            paVar43 = paVar52;
          }
          uVar42 = uVar42 + iVar17;
          iVar17 = iVar17 + 1;
          uVar42 = uVar42 & uVar18;
          paVar52 = paVar23 + (ulong)uVar42 * 4;
          uVar21 = *(uint *)(paVar23 + (ulong)uVar42 * 4);
          if (uStack000000000000001c == uVar21) goto LAB_00ab8498;
        } while (uVar21 != uVar16);
        if (paVar43 == (allocator *)0x0) goto LAB_00ab8498;
        iVar17 = ((uint)param_30 >> 1) + 1;
        paVar52 = paVar43;
      }
LAB_00ab84ac:
      if (*(uint *)paVar52 != uVar16) {
        param_30._4_4_ = param_30._4_4_ + -1;
      }
      param_30 = (allocator *)CONCAT44(param_30._4_4_,(uint)param_30 & 1 | iVar17 << 1);
      *(uint *)paVar52 = uStack000000000000001c;
      if (param_36._4_4_ <= (uint)param_36) {
        FUN_00ffe354((allocator *)(psVar83 + 0x28),(allocator *)(psVar83 + 0x38),0,4);
      }
      *(uint *)(param_35 + (ulong)(uint)param_36 * 4) = uStack000000000000001c;
      param_36 = (allocator *)CONCAT44(param_36._4_4_,(uint)param_36 + 1);
      psVar83 = (string *)unaff_x24;
      unaff_x28 = in_stack_fffffffffffffff8;
      goto LAB_00ab6a54;
    case (allocator *)0x19:
    case (allocator *)0x6c:
      goto switchD_00a9e46c_caseD_19;
    case (allocator *)0x1a:
    case (allocator *)0xc3:
    case (allocator *)0xef:
      if (iVar17 == 0) goto LAB_00ab70f8;
      uVar18 = (uint)unaff_x28 & iVar17 - 1U;
      paVar52 = param_42 + (ulong)uVar18 * 4;
      uVar42 = *(uint *)(param_42 + (ulong)uVar18 * 4);
      uVar21 = (uint)unaff_x26;
      psVar83 = (string *)unaff_x24;
      unaff_x28 = in_stack_fffffffffffffff8;
      if (uVar21 == uVar42) goto LAB_00ab6a54;
      if (uVar42 == uVar16) goto LAB_00ab738c;
      iVar75 = 1;
      paVar23 = (allocator *)0x0;
      goto LAB_00ab7cc0;
    case (allocator *)0x1b:
      goto switchD_00a9e46c_caseD_1b;
    case (allocator *)0x1c:
      goto switchD_00a9e46c_caseD_1c;
    case (allocator *)0x1e:
    case (allocator *)0x6d:
    case (allocator *)0x8a:
      goto switchD_00a9e46c_caseD_1e;
    case (allocator *)0x1f:
    case (allocator *)0x2c:
    case (allocator *)0x8b:
      if ((int)param_34 + uVar16 < 0xfffffffe) {
                    /* WARNING (jumptable): Read-only address (ram,0x00a9e470) is written */
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        iRam0000000000a9e470 = (int)param_34;
        paVar43 = (allocator *)0xa9e474;
      }
      if (param_34._4_4_ + uVar16 < 0xfffffffe) {
        if (paVar43 != (allocator *)0x0) {
          *(uint *)paVar43 = param_34._4_4_;
        }
        paVar43 = paVar43 + 4;
      }
      param_30 = (allocator *)((ulong)param_30 & 0xfffffffffffffffe);
      param_31 = operator_new(0x100);
      uVar53 = (ulong)param_30 & 1;
      param_32 = (allocator *)CONCAT44(param_32._4_4_,0x40);
      param_30 = (allocator *)(ulong)((uint)param_30 & 1);
      if (uVar53 == 0) {
        lVar26 = 0x100;
        paVar52 = param_31;
      }
      else {
        lVar26 = 0x20;
        paVar52 = (allocator *)(psVar83 + 8);
      }
      paVar23 = paVar52 + lVar26;
      for (; paVar23 != paVar52; paVar52 = paVar52 + 4) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        if (paVar52 != (allocator *)0x0) {
          *(uint *)paVar52 = uVar16;
        }
      }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      for (paVar52 = param_3; paVar43 != paVar52; paVar52 = paVar52 + 4) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        uVar18 = *(uint *)paVar52;
        if (uVar18 + uVar16 < 0xfffffffe) {
          if (((ulong)param_30 & 1) == 0) {
            uVar42 = 0x3f;
            paVar23 = param_31;
          }
          else {
            uVar42 = 7;
            paVar23 = (allocator *)(psVar83 + 8);
          }
          uVar21 = uVar42 & uVar18 * 0x25;
          paVar84 = paVar23 + (ulong)uVar21 * 4;
          uVar22 = *(uint *)(paVar23 + (ulong)uVar21 * 4);
          if ((uVar18 == uVar22) || (uVar22 == uVar16)) {
LAB_00ab86e0:
            paVar59 = paVar84;
          }
          else {
            iVar17 = 1;
            paVar59 = (allocator *)0x0;
            do {
              if ((paVar59 == (allocator *)0x0) && (uVar22 == 0x80000000)) {
                paVar59 = paVar84;
              }
              uVar21 = uVar21 + iVar17;
              iVar17 = iVar17 + 1;
              uVar21 = uVar21 & uVar42;
              paVar84 = paVar23 + (ulong)uVar21 * 4;
              uVar22 = *(uint *)(paVar23 + (ulong)uVar21 * 4);
              if (uVar18 == uVar22) goto LAB_00ab86e0;
            } while (uVar22 != uVar16);
            if (paVar59 == (allocator *)0x0) goto LAB_00ab86e0;
          }
          *(uint *)paVar59 = uVar18;
          param_30 = (allocator *)(ulong)((uint)param_30 & 1 | (((uint)param_30 >> 1) + 1) * 2);
        }
      }
LAB_00ab8708:
      FUN_00ab578c(psVar83,(long)&stack0x00000018 + 4,param_3);
      iVar17 = ((uint)param_30 >> 1) + 1;
      paVar52 = param_15;
      goto LAB_00ab84ac;
    case (allocator *)0x20:
    case (allocator *)0x26:
    case (allocator *)0x2d:
    case (allocator *)0x43:
    case (allocator *)0x8c:
    case (allocator *)0x9f:
      goto switchD_00a9e46c_caseD_20;
    case (allocator *)0x21:
      goto switchD_00a9e46c_caseD_21;
    case (allocator *)0x23:
    case (allocator *)0x30:
      goto switchD_00a9e46c_caseD_23;
    case (allocator *)0x24:
    case (allocator *)0x31:
      goto switchD_00a9e46c_caseD_24;
    case (allocator *)0x25:
      goto switchD_00a9e46c_caseD_25;
    case (allocator *)0x27:
      goto switchD_00a9e46c_caseD_27;
    case (allocator *)0x28:
      goto switchD_00a9e46c_caseD_28;
    case (allocator *)0x2a:
      goto switchD_00a9e46c_caseD_2a;
    case (allocator *)0x2b:
      goto switchD_00a9e46c_caseD_2b;
    case (allocator *)0x2e:
      goto switchD_00a9e46c_caseD_2e;
    case (allocator *)0x32:
      paVar81 = (allocator *)__ptr;
    case (allocator *)0x34:
      if ((allocator *)__ptr == (allocator *)0x0) {
        FUN_00fec3b8("Allocation failed",psVar83);
      }
      *(allocator **)(param_3 + 0x40) = paVar81;
      *(undefined **)(param_3 + 0x48) = (undefined *)0x1;
      *(undefined **)paVar81 = (undefined *)0x0;
      *(undefined **)(param_3 + 0x58) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x60) = (undefined *)0x0;
      *(uint *)(param_3 + 0x68) = 8;
      puVar45 = malloc(8);
      if (puVar45 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *(undefined8 **)(param_3 + 0x58) = puVar45;
      *(undefined **)(param_3 + 0x60) = (undefined *)0x1;
      *puVar45 = 0;
      *(undefined ***)param_3 = &PTR_FUN_013a8170;
      *(uint *)(param_3 + 0x8c) = 0;
      param_3[0x88] = (allocator)((byte)param_3[0x88] | 1);
      uVar16 = *(uint *)(param_3 + 0x88);
      *(uint *)(param_3 + 0x88) = uVar16 & 1;
      if ((uVar16 & 1) == 0) {
        paVar52 = *(allocator **)(param_3 + 0x90);
        lVar26 = (ulong)*(uint *)(param_3 + 0x98) << 3;
      }
      else {
        paVar52 = param_3 + 0x90;
        lVar26 = 0x80;
      }
      paVar81 = paVar52 + lVar26;
      for (; paVar52 != paVar81; paVar52 = paVar52 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        if (paVar52 != (allocator *)0x0) {
          *(undefined **)paVar52 = (undefined *)0xfffffffffffffff8;
        }
      }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      *(uint *)(param_3 + 0x118) = 0;
      *(allocator **)(param_3 + 0x110) = param_3 + 0x120;
      *(uint *)(param_3 + 0x11c) = 0x10;
      FUN_00f01c30();
      uVar29 = tpidr_el0;
      pcVar62 = (code *)PTR_013b69f8;
      auVar91 = (*pcVar62)(&PTR_013b69f8,uVar29);
      pcVar65 = FUN_00735c4c;
      *(undefined1 **)(auVar91._8_8_ + auVar91._0_8_) = auStack_150 + 0xa0;
      ppuVar85 = &PTR____class_type_info_013b4000;
      pcVar62 = (code *)PTR_013b6a08;
      auVar91 = (*pcVar62)(&PTR_013b6a08);
      *(code **)(auVar91._8_8_ + auVar91._0_8_) = pcVar65;
      iVar17 = -1;
      if ((ppuVar85[0x155] == (undefined *)0x0) ||
         (iVar17 = pthread_once((pthread_once_t *)&DAT_013ec9b8,__once_proxy), iVar17 != 0)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar17);
      }
      return (undefined **)param_3;
    case (allocator *)0x33:
    case (allocator *)0x35:
      goto switchD_00a9e46c_caseD_33;
    case (allocator *)0x36:
      goto switchD_00a9e46c_caseD_36;
    case (allocator *)0x3a:
    case (allocator *)0x42:
    case (allocator *)0x4a:
    case (allocator *)0x52:
    case (allocator *)0x5a:
    case (allocator *)0x62:
    case (allocator *)0x6a:
    case (allocator *)0x72:
    case (allocator *)0x7e:
    case (allocator *)0x96:
    case (allocator *)0x9e:
    case (allocator *)0xa6:
      goto switchD_00a9e46c_caseD_3a;
    case (allocator *)0x3c:
    case (allocator *)0xbf:
    case (allocator *)0xeb:
      goto switchD_00a9e46c_caseD_3c;
    case (allocator *)0x3d:
      goto switchD_00a9e46c_caseD_3d;
    case (allocator *)0x3e:
      goto switchD_00a9e46c_caseD_3e;
    case (allocator *)0x3f:
      goto switchD_00a9e46c_caseD_3f;
    case (allocator *)0x40:
    case (allocator *)0x48:
    case (allocator *)0x4f:
    case (allocator *)0x50:
    case (allocator *)0x55:
    case (allocator *)0x56:
    case (allocator *)0x57:
    case (allocator *)0x58:
    case (allocator *)0x67:
    case (allocator *)0x68:
    case (allocator *)0x70:
    case (allocator *)0x76:
    case (allocator *)0x77:
    case (allocator *)0x78:
    case (allocator *)0x84:
    case (allocator *)0xaf:
      goto switchD_00a9e46c_caseD_40;
    case (allocator *)0x41:
    case (allocator *)0x49:
    case (allocator *)0x51:
    case (allocator *)0x59:
    case (allocator *)0x61:
    case (allocator *)0x69:
    case (allocator *)0x71:
    case (allocator *)0x79:
    case (allocator *)0x85:
    case (allocator *)0x9d:
    case (allocator *)0xa5:
      goto switchD_00a9e46c_caseD_41;
    case (allocator *)0x44:
    case (allocator *)0x5f:
    case (allocator *)0xd6:
      goto switchD_00a9e46c_caseD_44;
    case (allocator *)0x45:
      goto switchD_00a9e46c_caseD_45;
    case (allocator *)0x46:
    case (allocator *)0xd9:
      goto switchD_00a9e46c_caseD_46;
    case (allocator *)0x47:
    case (allocator *)0x54:
    case (allocator *)0x6f:
    case (allocator *)0x83:
    case (allocator *)0x90:
    case (allocator *)0xae:
      goto switchD_00a9e46c_caseD_47;
    case (allocator *)0x4b:
    case (allocator *)0xb6:
    case (allocator *)0xbc:
    case (allocator *)0xe2:
      goto switchD_00a9e46c_caseD_4b;
    case (allocator *)0x4c:
    case (allocator *)0xb7:
    case (allocator *)0xe3:
      goto switchD_00a9e46c_caseD_4c;
    case (allocator *)0x4e:
    case (allocator *)0x66:
      goto switchD_00a9e46c_caseD_4e;
    case (allocator *)0x5b:
      *(uint *)(param_3 + 0x18) = (uint)paVar52;
      *(undefined **)(param_3 + 8) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x20) = (undefined *)0x0;
      *(undefined **)param_3 = (undefined *)0xd0003fc135ffe390;
      *(undefined **)(param_3 + 0x28) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x30) = (undefined *)0x0;
      *(uint *)(param_3 + 0x38) = 8;
      puVar45 = malloc(8);
      if (puVar45 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *(undefined8 **)(param_3 + 0x28) = puVar45;
      *(undefined **)(param_3 + 0x30) = (undefined *)0x1;
      *puVar45 = 0;
      *(undefined **)(param_3 + 0x40) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x48) = (undefined *)0x0;
      *(uint *)(param_3 + 0x50) = 8;
      puVar45 = malloc(8);
      if (puVar45 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *(undefined8 **)(param_3 + 0x40) = puVar45;
      *(undefined **)(param_3 + 0x48) = (undefined *)0x1;
      *puVar45 = 0;
      *(undefined **)(param_3 + 0x58) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x60) = (undefined *)0x0;
      *(uint *)(param_3 + 0x68) = 8;
      puVar45 = malloc(8);
      if (puVar45 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *(undefined8 **)(param_3 + 0x58) = puVar45;
      *(undefined **)(param_3 + 0x60) = (undefined *)0x1;
      *puVar45 = 0;
      *(undefined ***)param_3 = &PTR_FUN_013a8010;
      FUN_00f01c30();
      uVar29 = tpidr_el0;
      pcVar62 = (code *)PTR_013b69f8;
      auVar91 = (*pcVar62)(&PTR_013b69f8,uVar29);
      pcVar65 = FUN_00735c4c;
      *(undefined1 **)(auVar91._8_8_ + auVar91._0_8_) = auStack_150 + 0xa0;
      ppuVar85 = &PTR____class_type_info_013b4000;
      pcVar62 = (code *)PTR_013b6a08;
      auVar91 = (*pcVar62)(&PTR_013b6a08);
      *(code **)(auVar91._8_8_ + auVar91._0_8_) = pcVar65;
      if (ppuVar85[0x155] == (undefined *)0x0) {
        iVar17 = -1;
      }
      else {
        iVar17 = pthread_once((pthread_once_t *)&DAT_013ec258,__once_proxy);
        if (iVar17 == 0) {
          return (undefined **)param_3;
        }
      }
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar17);
    case (allocator *)0x5c:
    case (allocator *)0xc0:
    case (allocator *)0xec:
      goto switchD_00a9e46c_caseD_5c;
    case (allocator *)0x5d:
      goto switchD_00a9e46c_caseD_5d;
    case (allocator *)0x5e:
    case (allocator *)0xd5:
      goto switchD_00a9e46c_caseD_5e;
    case (allocator *)0x60:
      goto switchD_00a9e46c_caseD_60;
    case (allocator *)0x63:
      goto switchD_00a9e46c_caseD_63;
    case (allocator *)0x64:
      goto switchD_00a9e46c_caseD_64;
    case (allocator *)0x65:
      goto switchD_00a9e46c_caseD_65;
    case (allocator *)0x6b:
      goto switchD_00a9e46c_caseD_6b;
    case (allocator *)0x6e:
      goto switchD_00a9e46c_caseD_6e;
    case (allocator *)0x73:
      goto switchD_00a9e46c_caseD_73;
    case (allocator *)0x74:
      goto switchD_00a9e46c_caseD_74;
    case (allocator *)0x75:
      goto switchD_00a9e46c_caseD_75;
    case (allocator *)0x7a:
      goto switchD_00a9e46c_caseD_7a;
    case (allocator *)0x7b:
    case (allocator *)0x8f:
    case (allocator *)0xdc:
    case (allocator *)0xfa:
      goto switchD_00a9e46c_caseD_7b;
    case (allocator *)0x7c:
    case (allocator *)0xfb:
      goto switchD_00a9e46c_caseD_7c;
    case (allocator *)0x7f:
      param_5 = paVar81 + 0xa90;
switchD_00a9e46c_caseD_64:
      *(allocator **)(param_3 + 8) = param_5;
      param_2 = (undefined **)0x661000;
      *(uint *)(psVar83 + 8) = 0xa9e470;
      param_5 = *(allocator **)(*(undefined **)paVar52 + 0x200);
      bVar11 = param_5 == (allocator *)&LAB_006616cc;
switchD_00a9e46c_caseD_c6:
      if (bVar11) {
        uVar16 = 0;
      }
      else {
        uVar16 = (*(code *)param_5)(paVar52);
        paVar52 = *(allocator **)param_3;
      }
      unaff_x24 = param_3 + 0x18;
      *(uint *)(psVar83 + 0xc) = uVar16;
switchD_00a9e46c_caseD_a1:
      *(allocator **)(param_3 + 0x18) = paVar81 + 0xa90;
      *(uint *)(unaff_x24 + 8) = 9;
      uVar16 = 0;
      if (*(allocator **)(*(undefined **)paVar52 + 0x200) != (allocator *)((long)param_2 + 0x6cc)) {
        uVar16 = (*(code *)*(allocator **)(*(undefined **)paVar52 + 0x200))(paVar52);
        paVar52 = *(allocator **)param_3;
      }
      *(uint *)(unaff_x24 + 0xc) = uVar16;
      *(allocator **)(param_3 + 0x28) = paVar81 + 0xa90;
      uVar16 = 0;
      *(uint *)(param_3 + 0x30) = 0;
      if (*(allocator **)(*(undefined **)paVar52 + 0x200) != (allocator *)((long)param_2 + 0x6cc)) {
        uVar16 = (*(code *)*(allocator **)(*(undefined **)paVar52 + 0x200))(paVar52,0);
        paVar52 = *(allocator **)param_3;
      }
      *(uint *)(param_3 + 0x34) = uVar16;
      *(allocator **)(param_3 + 0x38) = paVar81 + 0xa90;
      *(uint *)(param_3 + 0x40) = 1;
      uVar16 = 0;
      if (*(allocator **)(*(undefined **)paVar52 + 0x200) != (allocator *)((long)param_2 + 0x6cc)) {
        uVar16 = (*(code *)*(allocator **)(*(undefined **)paVar52 + 0x200))(paVar52);
        paVar52 = *(allocator **)param_3;
      }
      *(uint *)(param_3 + 0x44) = uVar16;
      *(allocator **)(param_3 + 0x48) = paVar81 + 0xa90;
      *(uint *)(param_3 + 0x50) = 2;
      uVar16 = 0;
      if (*(allocator **)(*(undefined **)paVar52 + 0x200) != (allocator *)((long)param_2 + 0x6cc)) {
        uVar16 = (*(code *)*(allocator **)(*(undefined **)paVar52 + 0x200))(paVar52);
        paVar52 = *(allocator **)param_3;
      }
      *(uint *)(param_3 + 0x54) = uVar16;
      *(allocator **)(param_3 + 0x58) = paVar81 + 0xa90;
      *(uint *)(param_3 + 0x60) = 3;
      uVar16 = 0;
      if (*(allocator **)(*(undefined **)paVar52 + 0x200) != (allocator *)((long)param_2 + 0x6cc)) {
        uVar16 = (*(code *)*(allocator **)(*(undefined **)paVar52 + 0x200))(paVar52);
      }
      *(uint *)(param_3 + 100) = uVar16;
      *(allocator **)(param_3 + 0x80) = param_3 + 0x70;
      *(allocator **)(param_3 + 0x88) = param_3 + 0x70;
      *(uint *)(param_3 + 200) = 0x80;
      *(uint *)(param_3 + 0x70) = 0;
      *(undefined **)(param_3 + 0x78) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x90) = (undefined *)0x0;
      *(undefined **)(param_3 + 0x98) = (undefined *)0x0;
      *(uint *)(param_3 + 0xa0) = 0;
      *(uint *)(param_3 + 0xa4) = 0;
      *(uint *)(param_3 + 0xa8) = 0;
      *(uint *)(param_3 + 0xac) = 0x10;
      puVar45 = operator_new(0x1800);
      *(undefined8 **)(param_3 + 0xb8) = puVar45;
      *(uint *)(param_3 + 0xc0) = 0;
      puVar67 = puVar45 + (ulong)*(uint *)(param_3 + 200) * 6;
      *(uint *)(param_3 + 0xc4) = 0;
      for (; puVar45 != puVar67; puVar45 = puVar45 + 6) {
        if (puVar45 != (undefined8 *)0x0) {
          puVar45[2] = 0;
          puVar45[1] = 2;
          puVar45[3] = 0xfffffffffffffff8;
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
          *puVar45 = &PTR_LAB_013a6e10;
          puVar45[4] = 0;
        }
      }
      param_3[0xe8] = (allocator)0x0;
      param_3[0xf1] = (allocator)0x1;
      return (undefined **)(allocator *)0x1;
    case (allocator *)0x80:
      goto switchD_00a9e46c_caseD_80;
    case (allocator *)0x81:
    case (allocator *)0xc5:
    case (allocator *)0xf1:
      goto LAB_00ab6fd4;
    case (allocator *)0x82:
    case (allocator *)0xc4:
    case (allocator *)0xf0:
      goto switchD_00a9e46c_caseD_82;
    case (allocator *)0x86:
    case (allocator *)0x93:
      goto switchD_00a9e46c_caseD_86;
    case (allocator *)0x87:
      goto switchD_00a9e46c_caseD_87;
    case (allocator *)0x88:
switchD_00a9e46c_caseD_88:
      param_14 = (allocator *)(param_6 + (long)paVar52);
      goto LAB_00ab6980;
    case (allocator *)0x89:
    case (allocator *)0xaa:
    case (allocator *)0xf9:
      goto switchD_00a9e46c_caseD_89;
    case (allocator *)0x8d:
    case (allocator *)0xb5:
    case (allocator *)0xe1:
      goto switchD_00a9e46c_caseD_8d;
    case (allocator *)0x8e:
    case (allocator *)0xd3:
      goto switchD_00a9e46c_caseD_8e;
    case (allocator *)0x92:
      goto switchD_00a9e46c_caseD_92;
    case (allocator *)0x94:
      goto switchD_00a9e46c_caseD_94;
    case (allocator *)0x97:
      goto switchD_00a9e46c_caseD_97;
    case (allocator *)0x98:
      goto switchD_00a9e46c_caseD_98;
    case (allocator *)0x99:
      goto switchD_00a9e46c_caseD_99;
    case (allocator *)0x9a:
      goto switchD_00a9e46c_caseD_9a;
    case (allocator *)0x9b:
      goto switchD_00a9e46c_caseD_9b;
    case (allocator *)0x9c:
      goto switchD_00a9e46c_caseD_9c;
    case (allocator *)0xa0:
      goto switchD_00a9e46c_caseD_a0;
    case (allocator *)0xa1:
      goto switchD_00a9e46c_caseD_a1;
    case (allocator *)0xa2:
      goto switchD_00a9e46c_caseD_a2;
    case (allocator *)0xa3:
      goto switchD_00a9e46c_caseD_a3;
    case (allocator *)0xa4:
      goto switchD_00a9e46c_caseD_a4;
    case (allocator *)0xa7:
      goto switchD_00a9e46c_caseD_a7;
    case (allocator *)0xa9:
    case (allocator *)0xc1:
    case (allocator *)0xed:
      goto switchD_00a9e46c_caseD_a9;
    case (allocator *)0xb2:
    case (allocator *)0xde:
      goto switchD_00a9e46c_caseD_b2;
    case (allocator *)0xb3:
    case (allocator *)0xdf:
      goto switchD_00a9e46c_caseD_b3;
    case (allocator *)0xb4:
    case (allocator *)0xe0:
      goto switchD_00a9e46c_caseD_b4;
    case (allocator *)0xb9:
    case (allocator *)0xe5:
      goto switchD_00a9e46c_caseD_b9;
    case (allocator *)0xbb:
      paVar52 = (allocator *)(ulong)*(uint *)(lVar26 + 0xa9e478);
      if (*(uint *)(lVar26 + 0xa9e478) < 7) {
        pcVar44 = *(char **)(&DAT_01385b00 + (long)paVar52 * 8);
        if (pcVar44 != (char *)0x0) {
          sVar90 = strlen(pcVar44);
          paVar52 = *(allocator **)(param_3 + 0x18);
          if ((ulong)((long)*(undefined **)(param_3 + 0x10) - (long)paVar52) < sVar90) {
            paVar52 = (allocator *)FUN_0101f278(param_3,pcVar44,sVar90);
            return (undefined **)paVar52;
          }
          if (sVar90 != 0) {
            memcpy(paVar52,pcVar44,sVar90);
            paVar52 = *(allocator **)(param_3 + 0x18);
            *(allocator **)(param_3 + 0x18) = paVar52 + sVar90;
          }
        }
        return (undefined **)paVar52;
      }
      if (*(undefined **)(param_3 + 0x10) + -0x36104f00f9400000 < &DAT_0000000c) {
        uVar29 = FUN_0101f278(param_3,"TargetCustom",0xc);
        paVar52 = (allocator *)FUN_0101f034(uVar29,*(uint *)(paVar81 + 8));
        return (undefined **)paVar52;
      }
      DAT_36104f00f9400000 = 'T';
      DAT_36104f00f9400000_1._0_1_ = 'a';
      DAT_36104f00f9400000_1._1_1_ = 'r';
      DAT_36104f00f9400000_1._2_1_ = 'g';
      DAT_36104f00f9400000_1._3_1_ = 'e';
      DAT_36104f00f9400000_1._4_1_ = 't';
      DAT_36104f00f9400000_1._5_1_ = 'C';
      DAT_36104f00f9400000_1._6_1_ = 'u';
      DAT_36104f00f9400008 = 's';
      DAT_36104f00f9400008_1._0_1_ = 't';
      DAT_36104f00f9400008_1._1_1_ = 'o';
      DAT_36104f00f9400008_1._2_1_ = 'm';
      *(undefined **)(param_3 + 0x18) = *(undefined **)(param_3 + 0x18) + 0xc;
      paVar52 = (allocator *)FUN_0101f034(param_3,*(uint *)(paVar81 + 8));
      return (undefined **)paVar52;
    case (allocator *)0xbe:
    case (allocator *)0xea:
      goto switchD_00a9e46c_caseD_be;
    case (allocator *)0xc2:
    case (allocator *)0xee:
      goto switchD_00a9e46c_caseD_c2;
    case (allocator *)0xc6:
    case (allocator *)0xf2:
      goto switchD_00a9e46c_caseD_c6;
    case (allocator *)0xc7:
    case (allocator *)0xf3:
      goto switchD_00a9e46c_caseD_c7;
    case (allocator *)0xc8:
    case (allocator *)0xf4:
      paVar52 = (allocator *)
                (param_6 + (ulong)(iVar75 + (uint)paVar52) * ((ulong)__ptr & 0xffffffff));
      uVar18 = *(uint *)(paVar52 + 0x10);
      uVar53 = (ulong)uVar18;
      uVar16 = uStack0000000000000018;
      if (uStack0000000000000018 < uVar18) {
        uVar16 = uVar18;
      }
      uVar25 = 0;
      if (uVar53 != 0) {
        uVar25 = ((ulong)local_40 >> 0x20) / uVar53;
      }
      _uStack0000000000000018 = (undefined **)CONCAT44(uStack000000000000001c,uVar16);
      lVar26 = ((ulong)local_40 >> 0x20) - uVar25 * uVar53;
      uVar25 = 0;
      if (uVar53 != 0) {
        uVar25 = (ulong)(param_14 + ((uVar53 - 1) - lVar26) + *(long *)(paVar52 + 8)) / uVar53;
      }
      param_6 = (char *)(lVar26 + uVar25 * uVar53);
      if ((int)param_2 == 0) {
        *(char **)paVar52 = param_6;
        __ptr = (undefined **)(ulong)*(uint *)(psVar83 + 0x20);
        paVar43 = *(allocator **)(psVar83 + 8);
        paVar52 = *(allocator **)(paVar43 + (ulong)(iVar75 + *(uint *)(psVar83 + 0x20)) * 0x28 + 8);
        goto switchD_00a9e46c_caseD_88;
      }
      *(long *)paVar52 = -(long)param_6;
      paVar43 = *(allocator **)(psVar83 + 8);
      __ptr = (undefined **)(ulong)*(uint *)(psVar83 + 0x20);
      param_14 = (allocator *)param_6;
LAB_00ab6980:
      uVar16 = (int)((long)*(undefined **)(psVar83 + 0x10) - (long)paVar43 >> 3) * -0x33333333 -
               (int)__ptr;
      unaff_x24 = (allocator *)(ulong)uVar16;
      if (uVar16 != 0) {
        paVar52 = (allocator *)0x129a000;
switchD_00a9e46c_caseD_2b:
        unaff_x26 = (undefined **)0x0;
        local_28 = paVar52 + 0x38c;
        unaff_x27 = (undefined **)((ulong)unaff_x24 & 0xffffffff);
        local_20 = in_stack_ffffffffffffffa8 + 0x38;
        unaff_x24 = (allocator *)psVar83;
switchD_00a9e46c_caseD_73:
        uVar16 = (uint)__ptr;
        paVar81 = (allocator *)&DAT_00000028;
        local_18 = (allocator *)CONCAT44((int)param_2,(uint)local_18);
        local_10 = param_3;
        goto LAB_00ab69e8;
      }
      goto LAB_00ab6ac4;
    case (allocator *)0xc9:
    case (allocator *)0xf5:
      goto switchD_00a9e46c_caseD_c9;
    case (allocator *)0xcb:
      goto switchD_00a9e46c_caseD_cb;
    case (allocator *)0xcc:
      goto switchD_00a9e46c_caseD_cc;
    case (allocator *)0xcd:
      goto switchD_00a9e46c_caseD_cd;
    case (allocator *)0xce:
    case (allocator *)0xfc:
      goto switchD_00a9e46c_caseD_ce;
    case (allocator *)0xcf:
    case (allocator *)0xfd:
      goto switchD_00a9e46c_caseD_cf;
    case (allocator *)0xd2:
      goto switchD_00a9e46c_caseD_d2;
    case (allocator *)0xd4:
      goto switchD_00a9e46c_caseD_d4;
    case (allocator *)0xd7:
      goto switchD_00a9e46c_caseD_d7;
    case (allocator *)0xd8:
      paVar81 = (allocator *)0xa9e470;
      in_stack_ffffffffffffffa8 = (allocator *)0x0;
      local_48 = (allocator *)0xa9e470;
      paVar52 = (allocator *)(lVar26 + 0xa9e528);
      FUN_00f0ea28(auStack_150 + 0xf8);
      unaff_x26 = &PTR_FUN_013a6000;
      uVar16 = *(uint *)(lVar26 + 0xa9e538);
      local_40 = paVar52;
      if (uVar16 == 0) goto LAB_00abbd64;
      param_14 = (allocator *)0x2;
      uVar18 = uVar16 - 1 & 0xacab5;
      param_15 = (allocator *)0x0;
      param_17 = (allocator *)0x0;
      param_16 = (allocator *)&DAT_fffffffffffffff8;
      puVar24 = (undefined *)(*(long *)(lVar26 + 0xa9e528) + (ulong)uVar18 * 0x30);
      lVar88 = *(long *)(puVar24 + 0x18);
      if (lVar88 == 0xa9e470) goto LAB_00abbf64;
      if (lVar88 == -8) goto LAB_00abc038;
      iVar17 = 1;
      puVar36 = (undefined *)0x0;
      goto LAB_00abc9c0;
    case (allocator *)0xda:
      goto switchD_00a9e46c_caseD_da;
    case (allocator *)0xdb:
      goto switchD_00a9e46c_caseD_db;
    case (allocator *)0xdd:
      goto switchD_00a9e46c_caseD_dd;
    case (allocator *)0xe7:
    case (allocator *)0xf7:
      goto switchD_00a9e46c_caseD_e7;
    case (allocator *)0xe8:
                    /* WARNING (jumptable): Read-only address (ram,0x00a9e470) is written */
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      paVar43 = (allocator *)0xa9e474;
      __ptr = (undefined **)((ulong)param_23 >> 0x20);
      iRam0000000000a9e470 = iVar17;
switchD_00a9e46c_caseD_23:
      if ((uint)__ptr + uVar16 < 0xfffffffe) {
        if (paVar43 != (allocator *)0x0) {
          *(uint *)paVar43 = (uint)__ptr;
        }
        paVar43 = paVar43 + 4;
      }
      lVar26 = 0x100;
      param_19 = (allocator *)((ulong)param_19 & 0xfffffffffffffffe);
      param_20 = operator_new(0x100);
      uVar53 = (ulong)param_19 & 1;
      uVar18 = (uint)param_19 & 1;
      param_21 = (allocator *)CONCAT44(param_21._4_4_,iVar75);
      param_19 = (allocator *)(ulong)uVar18;
      paVar52 = param_20;
      if (uVar53 != 0) {
        lVar26 = 0x20;
        paVar52 = in_stack_ffffffffffffffa8 + 8;
      }
      paVar23 = paVar52 + lVar26;
      for (; paVar23 != paVar52; paVar52 = paVar52 + 4) {
        if (paVar52 != (allocator *)0x0) {
          *(uint *)paVar52 = uVar16;
        }
      }
      if (paVar43 != param_3) {
        do {
          uVar42 = *(uint *)param_3;
          if (uVar42 + uVar16 < 0xfffffffe) {
            if (uVar18 == 0) {
              if (iVar75 == 0) goto LAB_00ab7c80;
              uVar18 = iVar75 - 1;
              paVar52 = param_20;
            }
            else {
              uVar18 = 7;
              paVar52 = in_stack_ffffffffffffffa8 + 8;
            }
            uVar21 = uVar18 & uVar42 * 0x25;
            paVar23 = paVar52 + (ulong)uVar21 * 4;
            uVar22 = *(uint *)(paVar52 + (ulong)uVar21 * 4);
            if ((uVar42 == uVar22) || (uVar22 == uVar16)) {
LAB_00ab7ef8:
              paVar84 = paVar23;
            }
            else {
              iVar17 = 1;
              paVar84 = (allocator *)0x0;
              do {
                if ((paVar84 == (allocator *)0x0) && (uVar22 == 0x80000000)) {
                  paVar84 = paVar23;
                }
                uVar21 = uVar21 + iVar17;
                iVar17 = iVar17 + 1;
                uVar21 = uVar21 & uVar18;
                paVar23 = paVar52 + (ulong)uVar21 * 4;
                uVar22 = *(uint *)(paVar52 + (ulong)uVar21 * 4);
                if (uVar42 == uVar22) goto LAB_00ab7ef8;
              } while (uVar22 != uVar16);
              if (paVar84 == (allocator *)0x0) goto LAB_00ab7ef8;
            }
            *(uint *)paVar84 = uVar42;
            uVar18 = (uint)param_19 & 1;
            param_19 = (allocator *)(ulong)(uVar18 | (((uint)param_19 >> 1) + 1) * 2);
          }
          param_3 = param_3 + 4;
        } while (paVar43 != param_3);
      }
      uVar19 = 0;
      if (uVar18 == 0) {
        if (iVar75 == 0) {
          param_19 = (allocator *)(ulong)((uint)param_19 & 1 | (((uint)param_19 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xab7f90);
          (*pcVar62)();
        }
        uVar18 = iVar75 - 1;
        paVar52 = param_20;
      }
      else {
        uVar18 = 7;
        paVar52 = in_stack_ffffffffffffffa8 + 8;
      }
      uVar42 = uVar18 & uStack000000000000001c * 0x25;
      paVar23 = paVar52 + (ulong)uVar42 * 4;
      uVar21 = *(uint *)(paVar52 + (ulong)uVar42 * 4);
      if ((uStack000000000000001c == uVar21) || (uVar21 == uVar16)) {
LAB_00ab7f5c:
        paVar43 = paVar23;
      }
      else {
        iVar17 = 1;
        paVar43 = (allocator *)0x0;
        do {
          if ((paVar43 == (allocator *)0x0) && (uVar21 == 0x80000000)) {
            paVar43 = paVar23;
          }
          uVar42 = uVar42 + iVar17;
          iVar17 = iVar17 + 1;
          uVar42 = uVar42 & uVar18;
          paVar23 = paVar52 + (ulong)uVar42 * 4;
          uVar21 = *(uint *)(paVar52 + (ulong)uVar42 * 4);
          if (uStack000000000000001c == uVar21) goto LAB_00ab7f5c;
        } while (uVar21 != uVar16);
        if (paVar43 == (allocator *)0x0) goto LAB_00ab7f5c;
      }
      if (*(uint *)paVar43 != uVar16) {
        uVar19 = 0xffffffff;
      }
      param_19 = (allocator *)CONCAT44(uVar19,(uint)param_19 & 1 | (((uint)param_19 >> 1) + 1) * 2);
      *(uint *)paVar43 = uStack000000000000001c;
      if (param_25._4_4_ <= (uint)param_25) {
        FUN_00ffe354(in_stack_ffffffffffffffa8 + 0x28,local_20,0,4);
      }
      *(uint *)(param_24 + (ulong)(uint)param_25 * 4) = uStack000000000000001c;
      param_25 = (allocator *)CONCAT44(param_25._4_4_,(uint)param_25 + 1);
      psVar83 = (string *)unaff_x24;
      unaff_x28 = in_stack_fffffffffffffff8;
      goto LAB_00ab6a54;
    case (allocator *)0xf8:
      goto switchD_00a9e46c_caseD_f8;
    }
  }
  if (param_4 != 0) goto LAB_00a9e920;
  paVar23 = (allocator *)(ulong)(byte)*param_3;
  if (*param_3 == (allocator)0x0) {
    if ((byte)aVar13 != 0) {
      puVar24 = *(undefined **)(paVar81 + 0x28);
      goto LAB_00a9e420;
    }
    bVar11 = true;
    if (*(short *)(paVar81 + 2) != 0) {
      unaff_x25 = *(allocator **)(paVar81 + 0x28);
      unaff_x24 = (allocator *)0x0;
      goto LAB_00a9edac;
    }
    goto LAB_00a9e934;
  }
  uVar16 = (uint)*(ushort *)(paVar81 + 2);
  if (*(ushort *)(paVar81 + 2) == 0) goto LAB_00a9e450;
  unaff_x24 = (allocator *)0x0;
joined_r0x00a9edf4:
  if (param_4 < uVar16) {
    unaff_x24 = unaff_x24 + (long)*(undefined **)(paVar81 + 0x28);
    uVar16 = *(uint *)(unaff_x24 + 4);
    param_5 = (allocator *)(ulong)uVar16;
    if ((uVar16 & 1) != 0) {
      unaff_x24 = (allocator *)((ulong)(uVar16 >> 0x10) & 0xf);
      if ((int)paVar23 != 0) {
        param_6 = (char *)0x0;
        unaff_x30 = 0xa9ee48;
        paVar52 = param_3;
        param_5 = (allocator *)psVar83;
        FUN_00a98bc8(param_2,"Tied use must be a register");
        paVar23 = (allocator *)(ulong)(byte)*param_3;
        param_1 = extraout_x8_08;
        in_x9 = extraout_x9_08;
        in_x10 = extraout_x10_08;
        in_x11 = extraout_x11_08;
        in_x12 = extraout_x12_08;
        in_x13 = extraout_x13_08;
        in_x14 = extraout_x14_08;
        in_x15 = extraout_x15_08;
        in_x16 = extraout_x16_08;
        in_x18 = extraout_x18_08;
        goto LAB_00a9e450;
      }
      if (((byte)param_3[2] & 0xf0) == 0) {
        param_6 = (char *)0x0;
        unaff_x30 = 0xa9ed08;
        paVar52 = param_3;
        param_5 = (allocator *)psVar83;
        FUN_00a98bc8(param_2,"Operand should be tied");
        paVar23 = (allocator *)(ulong)(byte)*param_3;
        param_1 = extraout_x8_02;
        in_x9 = extraout_x9_02;
        in_x10 = extraout_x10_02;
        in_x11 = extraout_x11_02;
        in_x12 = extraout_x12_02;
        in_x13 = extraout_x13_02;
        in_x14 = extraout_x14_02;
        in_x15 = extraout_x15_02;
        in_x16 = extraout_x16_02;
        in_x18 = extraout_x18_02;
        goto LAB_00a9e450;
      }
      unaff_x30 = 0xa9ef64;
      iVar17 = FUN_00a5a980(ppuVar85,psVar83);
      if ((int)unaff_x24 != iVar17) {
        param_6 = (char *)0x0;
        unaff_x30 = 0xa9ef88;
        paVar52 = param_3;
        param_5 = (allocator *)psVar83;
        FUN_00a98bc8(param_2,"Tied def doesn\'t match MCInstrDesc");
        paVar23 = (allocator *)(ulong)(byte)*param_3;
        param_1 = extraout_x8_10;
        in_x9 = extraout_x9_10;
        in_x10 = extraout_x10_10;
        in_x11 = extraout_x11_10;
        in_x12 = extraout_x12_10;
        in_x13 = extraout_x13_10;
        in_x14 = extraout_x14_10;
        in_x15 = extraout_x15_10;
        in_x16 = extraout_x16_10;
        in_x18 = extraout_x18_10;
        goto LAB_00a9e450;
      }
      param_1 = extraout_x8_09;
      in_x9 = extraout_x9_09;
      in_x10 = extraout_x10_09;
      in_x11 = extraout_x11_09;
      in_x12 = extraout_x12_09;
      in_x13 = extraout_x13_09;
      in_x14 = extraout_x14_09;
      in_x15 = extraout_x15_09;
      in_x16 = extraout_x16_09;
      in_x18 = extraout_x18_09;
      if (0 < (int)*(uint *)(param_3 + 4)) {
        param_5 = *(allocator **)((long)ppuVar85 + 0x28);
        paVar52 = param_5 + (long)unaff_x24 * 0x20;
        if (param_5[(long)unaff_x24 * 0x20] != (allocator)0x0) {
          param_6 = (char *)0x0;
          unaff_x30 = 0xa9f530;
          param_5 = unaff_x24;
          FUN_00a98bc8(param_2,"Tied counterpart must be a register");
          paVar23 = (allocator *)(ulong)(byte)*param_3;
          param_1 = extraout_x8_13;
          in_x9 = extraout_x9_13;
          in_x10 = extraout_x10_13;
          in_x11 = extraout_x11_13;
          in_x12 = extraout_x12_13;
          in_x13 = extraout_x13_13;
          in_x14 = extraout_x14_13;
          in_x15 = extraout_x15_13;
          in_x16 = extraout_x16_13;
          in_x18 = extraout_x18_13;
          goto LAB_00a9e450;
        }
        if ((0 < (int)*(uint *)(paVar52 + 4)) && (*(uint *)(param_3 + 4) != *(uint *)(paVar52 + 4)))
        {
          param_6 = (char *)0x0;
          unaff_x30 = 0xa9efdc;
          param_5 = unaff_x24;
          FUN_00a98bc8(param_2,"Tied physical registers must match.");
          paVar23 = (allocator *)(ulong)(byte)*param_3;
          param_1 = extraout_x8_11;
          in_x9 = extraout_x9_11;
          in_x10 = extraout_x10_11;
          in_x11 = extraout_x11_11;
          in_x12 = extraout_x12_11;
          in_x13 = extraout_x13_11;
          in_x14 = extraout_x14_11;
          in_x15 = extraout_x15_11;
          in_x16 = extraout_x16_11;
          in_x18 = extraout_x18_11;
          goto LAB_00a9e450;
        }
      }
      goto LAB_00a9f08c;
    }
  }
  if ((int)paVar23 != 0) goto LAB_00a9e450;
  __ptr = (undefined **)(ulong)(byte)param_3[2];
  if (((byte)param_3[2] & 0xf0) != 0) {
    param_6 = (char *)0x0;
    unaff_x30 = 0xa9ed70;
    paVar52 = param_3;
    param_5 = (allocator *)psVar83;
    FUN_00a98bc8(param_2,"Explicit operand should not be tied");
    paVar23 = (allocator *)(ulong)(byte)*param_3;
    param_1 = extraout_x8_04;
    in_x9 = extraout_x9_04;
    in_x10 = extraout_x10_04;
    in_x11 = extraout_x11_04;
    in_x12 = extraout_x12_04;
    in_x13 = extraout_x13_04;
    in_x14 = extraout_x14_04;
    in_x15 = extraout_x15_04;
    in_x16 = extraout_x16_04;
    in_x18 = extraout_x18_04;
    goto LAB_00a9e450;
  }
switchD_00a9e46c_caseD_0:
  unaff_x24 = (allocator *)(ulong)*(uint *)(param_3 + 4);
  if (*(uint *)(param_3 + 4) == 0) {
    return __ptr;
  }
  if (((uint)**(undefined8 **)(**(long **)((long)param_2 + 0x30) + 0x160) >> 2 & 1) != 0) {
    __ptr = (undefined **)(ulong)**(ushort **)((long)ppuVar85 + 0x18);
switchD_00a9e46c_caseD_94:
    if ((int)__ptr != 0xc) {
      aVar13 = param_3[3];
      local_40 = (allocator *)CONCAT44(local_40._4_4_,(int)unaff_x24);
      unaff_x25 = *(allocator **)(param_3 + 8);
      if (((byte)aVar13 & 0x30) == 0) {
        if ((((byte)aVar13 & 1) == 0) || (paVar52 = unaff_x24, (*(uint *)param_3 >> 8 & 0xfff) != 0)
           ) {
          if ((((byte)aVar13 & 1 ^ 1) & (byte)param_3[3] >> 2 & 1) != 0) {
            FUN_00a96f00((allocator *)((long)param_2 + 0x28),(allocator *)((long)param_2 + 0x180),
                         (ulong)unaff_x24 & 0xffffffff);
          }
switchD_00a9e46c_caseD_41:
          if (((*(undefined **)((long)param_2 + 0x220) != (undefined *)0x0) &&
              ((int)(uint)local_40 < 0)) &&
             (((byte)param_3[3] >> 2 & 1 & ((byte)param_3[3] & 1 ^ 1)) != 0)) {
            lVar26 = FUN_00a18ce8();
            puVar45 = *(undefined8 **)(lVar26 + 0x18);
            puVar67 = *(undefined8 **)(lVar26 + 0x20);
            lVar26 = (long)puVar67 - (long)puVar45 >> 5;
            if (lVar26 < 1) {
LAB_00a9f5e4:
              lVar26 = (long)puVar67 - (long)puVar45 >> 3;
              if (lVar26 == 2) {
LAB_00a9fa64:
                if (unaff_x25 != (allocator *)*puVar45) {
                  puVar45 = puVar45 + 1;
LAB_00a9fa74:
                  if (unaff_x25 != (allocator *)*puVar45) goto LAB_00a9f604;
                }
                goto LAB_00a9fa0c;
              }
              if (lVar26 == 3) {
                if (unaff_x25 == (allocator *)*puVar45) goto LAB_00a9fa0c;
                puVar45 = puVar45 + 1;
                goto LAB_00a9fa64;
              }
              if (lVar26 == 1) goto LAB_00a9fa74;
            }
            else {
              if (unaff_x25 != (allocator *)*puVar45) {
                if (unaff_x25 == (allocator *)puVar45[1]) {
                  puVar45 = puVar45 + 1;
                }
                else if (unaff_x25 == (allocator *)puVar45[2]) {
                  puVar45 = puVar45 + 2;
                }
                else {
                  if (unaff_x25 != (allocator *)puVar45[3]) {
                    puVar2 = puVar45 + lVar26 * 4;
                    puVar46 = puVar45;
                    while (puVar45 = puVar46 + 4, puVar2 != puVar45) {
                      if (unaff_x25 == (allocator *)puVar46[4]) goto LAB_00a9fa0c;
                      if (unaff_x25 == (allocator *)puVar46[5]) {
                        puVar45 = puVar46 + 5;
                        goto LAB_00a9fa0c;
                      }
                      if (unaff_x25 == (allocator *)puVar46[6]) {
                        puVar45 = puVar46 + 6;
                        goto LAB_00a9fa0c;
                      }
                      if (unaff_x25 == (allocator *)puVar46[7]) {
                        puVar45 = puVar46 + 7;
                        goto LAB_00a9fa0c;
                      }
                      puVar46 = puVar45;
                    }
                    goto LAB_00a9f5e4;
                  }
                  puVar45 = puVar45 + 3;
                }
              }
LAB_00a9fa0c:
              if (puVar67 != puVar45) goto LAB_00a9e500;
            }
LAB_00a9f604:
            FUN_00a98bc8(param_2,"Kill missing from LiveVariables",param_3,psVar83,0);
          }
LAB_00a9e500:
          unaff_x27 = (undefined **)&local_20;
          if (*(undefined **)((long)param_2 + 0x228) != (undefined *)0x0) {
            unaff_x27 = (undefined **)&local_20;
            local_38 = unaff_x25;
            cVar12 = FUN_00a9a250(*(long *)(*(undefined **)((long)param_2 + 0x228) + 0x98) + 0xf0,
                                  &local_38,unaff_x27);
            if (cVar12 != '\0') {
              local_68 = (allocator *)
                         FUN_009ec9b0(*(undefined8 *)(*(undefined **)((long)param_2 + 0x228) + 0x98)
                                      ,unaff_x25);
              if ((int)(uint)local_40 < 1) {
LAB_00a9e620:
                if ((int)(uint)local_40 < 0) {
                  if ((((uint)local_40 & 0x7fffffff) <
                       *(uint *)(*(undefined **)((long)param_2 + 0x228) + 0x120)) &&
                     (*(long *)(*(long *)(*(undefined **)((long)param_2 + 0x228) + 0x118) +
                               (ulong)((uint)local_40 & 0x7fffffff) * 8) != 0)) {
                    lVar26 = FUN_009ecf78();
                    FUN_00a98d14(param_2,param_3,psVar83,local_68,lVar26,
                                 (ulong)local_40 & 0xffffffff,0);
                    plVar28 = *(long **)(lVar26 + 0x68);
                    if ((plVar28 != (long *)0x0) && (((byte)param_3[3] & 1) == 0)) {
                      uVar53 = (ulong)(*(uint *)param_3 >> 8) & 0xfff;
                      if ((int)uVar53 == 0) {
                        uVar16 = FUN_00a811e8(*(undefined **)((long)param_2 + 0x30),
                                              (ulong)local_40 & 0xffffffff);
                        plVar28 = *(long **)(lVar26 + 0x68);
                        if (plVar28 != (long *)0x0) goto LAB_00a9f814;
                      }
                      else {
                        uVar16 = *(uint *)(*(long *)(*(undefined **)((long)param_2 + 0x28) + 0xe8) +
                                          uVar53 * 4);
LAB_00a9f814:
                        uVar18 = 0;
                        uVar53 = (ulong)local_68 & 0xfffffffffffffff8;
                        do {
                          if ((uVar16 & *(uint *)(plVar28 + 0xe)) != 0) {
                            FUN_00a98d14(param_2,param_3,psVar83,local_68,plVar28,
                                         (ulong)local_40 & 0xffffffff);
                            puVar30 = (ulong *)FUN_009f8ac0(plVar28,uVar53);
                            puVar33 = (ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18);
                            if (((puVar30 != puVar33) &&
                                ((*(uint *)((*puVar30 & 0xfffffffffffffff8) + 0x18) |
                                 (uint)(*puVar30 >> 1) & 3) <= *(uint *)(uVar53 + 0x18))) &&
                               ((((uVar53 == (puVar30[1] & 0xfffffffffffffff8) &&
                                  (puVar33 == puVar30 + 3)) ||
                                 (uVar53 != *(ulong *)(puVar30[2] + 8))) && (puVar30[2] != 0)))) {
                              uVar18 = uVar18 | *(uint *)(plVar28 + 0xe);
                            }
                          }
                          plVar28 = (long *)plVar28[0xd];
                        } while (plVar28 != (long *)0x0);
                        if ((uVar18 & uVar16) != 0) goto LAB_00a9e624;
                      }
                      FUN_00a98bc8(param_2,"No live subrange at use",param_3,psVar83,0);
                      FUN_00a97344(lVar26);
                      FUN_00a974cc(local_68);
                    }
                  }
                  else {
                    FUN_00a98bc8(param_2,"Virtual register has no live interval",param_3,psVar83,0);
                  }
                }
              }
              else if ((*(uint *)((long)param_2 + 0xc0) <= (uint)local_40) ||
                      ((1L << ((uint)local_40 & 0x3f) &
                       *(ulong *)(*(undefined **)((long)param_2 + 0xb0) +
                                 (ulong)((uint)local_40 >> 6) * 8)) == 0)) {
                puVar24 = *(undefined **)((long)param_2 + 0x28);
                if (puVar24 == (undefined *)0x0) {
                    /* WARNING: Does not return */
                  pcVar62 = (code *)SoftwareBreakpoint(1000,0xa9f62c);
                  (*pcVar62)();
                }
                uVar16 = *(uint *)(*(long *)(puVar24 + 8) + ((ulong)local_40 & 0xffffffff) * 0x18 +
                                  0x10);
                lVar26 = (ulong)(uVar16 >> 4) * 2;
                unaff_x26 = (undefined **)(*(long *)(puVar24 + 0x38) + lVar26 + 2);
                uVar8 = *(short *)(*(long *)(puVar24 + 0x38) + lVar26) +
                        ((ushort)uVar16 & 0xf) * (short)local_40;
                if ((allocator *)unaff_x26 != (allocator *)0x0) {
                  do {
                    unaff_x28 = (allocator *)(ulong)uVar8;
                    cVar12 = FUN_00a816b8(*(undefined **)((long)param_2 + 0x30),unaff_x28);
                    if ((cVar12 == '\0') &&
                       (*(long *)(*(long *)(*(undefined **)((long)param_2 + 0x228) + 0x228) +
                                 (long)unaff_x28 * 8) != 0)) {
                      __ptr = param_2;
                      paVar43 = param_3;
switchD_00a9e46c_caseD_1c:
                      FUN_00a98d14(__ptr,paVar43);
                    }
switchD_00a9e46c_caseD_dd:
                    uVar8 = *(short *)unaff_x26 + (short)unaff_x28;
                  } while ((*(short *)unaff_x26 != 0) &&
                          (unaff_x26 = (undefined **)((long)unaff_x26 + 2),
                          (allocator *)unaff_x26 != (allocator *)0x0));
                  goto LAB_00a9e620;
                }
              }
            }
          }
LAB_00a9e624:
          unaff_x26 = (undefined **)&local_40;
          __ptr = (undefined **)FUN_008c11a4((allocator *)((long)param_2 + 200),unaff_x26,unaff_x27)
          ;
switchD_00a9e46c_caseD_25:
          __ptr = (undefined **)((ulong)__ptr & 0xff);
switchD_00a9e46c_caseD_36:
          if ((int)__ptr == 0) {
            if ((int)(uint)local_40 < 1) {
              if ((uint)local_40 == 0) {
                lVar26 = **(long **)(*(undefined **)((long)param_2 + 0x30) + 0xf8);
              }
              else {
                lVar26 = *(long *)(*(long *)(*(undefined **)((long)param_2 + 0x30) + 0x18) +
                                   ((ulong)local_40 & 0x7fffffff) * 0x10 + 8);
              }
              if ((lVar26 == 0) ||
                 (((*(byte *)(lVar26 + 3) & 1) == 0 &&
                  ((*(long *)(lVar26 + 0x18) == 0 ||
                   ((*(byte *)(*(long *)(lVar26 + 0x18) + 3) & 1) == 0)))))) {
                FUN_00a98bc8(param_2,"Reading virtual register without a def",param_3,psVar83,0);
                aVar13 = param_3[3];
              }
              else {
                local_20 = *(allocator **)(unaff_x25 + 0x20);
                lVar26 = FUN_00a97978((allocator *)((long)param_2 + 0x208),unaff_x27);
                cVar12 = FUN_008c11a4(lVar26 + 0x28,unaff_x26,unaff_x27);
                if (cVar12 == '\0') {
                  if ((**(short **)(unaff_x25 + 0x18) == 0) ||
                     (**(short **)(unaff_x25 + 0x18) == 0x2d)) goto LAB_00a9e6e4;
                  local_30 = (allocator *)CONCAT44(local_30._4_4_,(uint)local_40);
                  local_28 = unaff_x25;
                  FUN_00a9e24c(unaff_x27,lVar26 + 0x10,&local_30,&local_28);
                  aVar13 = param_3[3];
                }
                else {
                  FUN_00a98bc8(param_2,"Using a killed virtual register",param_3,psVar83,0);
                  aVar13 = param_3[3];
                }
              }
              goto LAB_00a9e6e8;
            }
            if ((*(uint *)((long)param_2 + 0xc0) <= (uint)local_40) ||
               ((1L << ((uint)local_40 & 0x3f) &
                *(ulong *)(*(undefined **)((long)param_2 + 0xb0) + (ulong)((uint)local_40 >> 6) * 8)
                ) == 0)) {
              puVar24 = *(undefined **)((long)param_2 + 0x28);
              if (puVar24 == (undefined *)0x0) {
LAB_00a9f3e8:
                    /* WARNING: Does not return */
                pcVar62 = (code *)SoftwareBreakpoint(1000,0xa9f3f0);
                (*pcVar62)();
              }
              lVar26 = (ulong)*(uint *)(*(long *)(puVar24 + 8) +
                                        ((ulong)local_40 & 0xffffffff) * 0x18 + 4) * 2;
              puVar61 = (ushort *)(*(long *)(puVar24 + 0x38) + lVar26 + 2);
              uVar16 = (uint)*(ushort *)(*(long *)(puVar24 + 0x38) + lVar26);
              if (uVar16 == 0) {
                puVar61 = (ushort *)0x0;
              }
              uVar16 = uVar16 + (uint)local_40 & 0xffff;
              while (puVar61 != (ushort *)0x0) {
                if (*(uint *)((long)param_2 + 0xd8) != 0) {
                  uVar42 = *(uint *)((long)param_2 + 0xd8) - 1;
                  uVar53 = (ulong)(uVar16 * 0x25 & uVar42);
                  uVar18 = *(uint *)(*(undefined **)((long)param_2 + 200) + uVar53 * 4);
                  if (uVar16 == uVar18) goto LAB_00a9e6e4;
                  if (uVar18 != 0xffffffff) {
                    iVar17 = 1;
                    do {
                      uVar18 = (int)uVar53 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar53 = (ulong)(uVar18 & uVar42);
                      uVar18 = *(uint *)(*(undefined **)((long)param_2 + 200) + uVar53 * 4);
                      if (uVar16 == uVar18) goto LAB_00a9e6e4;
                    } while (uVar18 != 0xffffffff);
                  }
                }
                uVar8 = *puVar61;
                uVar16 = uVar8 + uVar16 & 0xffff;
                puVar61 = puVar61 + 1;
                if (uVar8 == 0) {
                  puVar61 = (ushort *)0x0;
                }
              }
              puVar24 = *(undefined **)(unaff_x25 + 0x28);
              uVar53 = FUN_00a5a2a0(unaff_x25);
              pcVar44 = puVar24 + (uVar53 & 0xffffffff) * 0x20;
              if (pcVar44 !=
                  *(undefined **)(unaff_x25 + 0x28) + (ulong)*(uint *)(unaff_x25 + 0x30) * 0x20) {
                bVar11 = true;
                do {
                  if (((*pcVar44 == '\0') && (((byte)pcVar44[3] >> 1 & 1) != 0)) &&
                     (uVar16 = *(uint *)(pcVar44 + 4), 0 < (int)uVar16)) {
                    puVar24 = *(undefined **)((long)param_2 + 0x28);
                    if (puVar24 == (undefined *)0x0) goto LAB_00a9f3e8;
                    lVar26 = (ulong)*(uint *)(*(long *)(puVar24 + 8) + (ulong)uVar16 * 0x18 + 4) * 2
                    ;
                    puVar61 = (ushort *)(*(long *)(puVar24 + 0x38) + lVar26 + 2);
                    uVar18 = (uint)*(ushort *)(*(long *)(puVar24 + 0x38) + lVar26);
                    if (uVar18 == 0) {
                      puVar61 = (ushort *)0x0;
                    }
                    uVar16 = uVar18 + uVar16 & 0xffff;
                    while (puVar61 != (ushort *)0x0) {
                      if (uVar16 == (uint)local_40) {
                        bVar11 = false;
                        break;
                      }
                      uVar8 = *puVar61;
                      uVar16 = uVar8 + uVar16 & 0xffff;
                      puVar61 = puVar61 + 1;
                      if (uVar8 == 0) {
                        puVar61 = (ushort *)0x0;
                      }
                    }
                  }
                  pcVar44 = pcVar44 + 0x20;
                } while (*(undefined **)(unaff_x25 + 0x28) +
                         (ulong)*(uint *)(unaff_x25 + 0x30) * 0x20 != pcVar44);
                if (!bVar11) goto LAB_00a9e6e4;
              }
              FUN_00a98bc8(param_2,"Using an undefined physical register",param_3,psVar83,0);
              aVar13 = param_3[3];
              goto LAB_00a9e6e8;
            }
          }
LAB_00a9e6e4:
          aVar13 = param_3[3];
          goto LAB_00a9e6e8;
        }
      }
      else {
LAB_00a9e6e8:
        paVar52 = local_40;
        if (((byte)aVar13 & 1) == 0) goto LAB_00a9ee6c;
      }
      if (((byte)param_3[3] & (byte)param_3[3] >> 2 & 1) == 0) {
        FUN_00a96f00((allocator *)((long)param_2 + 0x28),(allocator *)((long)param_2 + 0xe0),
                     (ulong)paVar52 & 0xffffffff);
      }
      else {
        FUN_00a96f00((allocator *)((long)param_2 + 0x28),(allocator *)((long)param_2 + 0x130),
                     (ulong)paVar52 & 0xffffffff);
      }
      if (((**(ulong **)(**(long **)((long)param_2 + 0x30) + 0x160) & 1) != 0) &&
         ((int)(uint)local_40 < 0)) {
        lVar26 = *(long *)((*(long **)((long)param_2 + 0x30))[3] +
                           ((ulong)local_40 & 0x7fffffff) * 0x10 + 8);
        if ((lVar26 == 0) ||
           (((*(byte *)(lVar26 + 3) & 1) == 0 &&
            ((lVar26 = *(long *)(lVar26 + 0x18), lVar26 == 0 || ((*(byte *)(lVar26 + 3) & 1) == 0)))
            ))) {
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xa9fc14);
          (*pcVar62)();
        }
        if ((*(long *)(lVar26 + 0x18) != 0) && ((*(byte *)(*(long *)(lVar26 + 0x18) + 3) & 1) != 0))
        {
          FUN_00a98bc8(param_2,"Multiple virtual register defs in SSA form",param_3,psVar83,0);
        }
      }
      if (*(undefined **)((long)param_2 + 0x228) != (undefined *)0x0) {
        local_30 = unaff_x25;
        cVar12 = FUN_00a9a250(*(long *)(*(undefined **)((long)param_2 + 0x228) + 0x98) + 0xf0,
                              &local_30,&local_20);
        if (cVar12 != '\0') {
          puVar24 = *(undefined **)((long)param_2 + 0x228);
          uVar25 = FUN_009ec9b0(*(undefined8 *)(puVar24 + 0x98),unaff_x25);
          uVar53 = 2;
          if (((byte)param_3[3] & 0x40) == 0) {
            uVar53 = 4;
          }
          if ((int)(uint)local_40 < 0) {
            if ((((uint)local_40 & 0x7fffffff) < *(uint *)(puVar24 + 0x120)) &&
               (*(long *)(*(long *)(puVar24 + 0x118) + (ulong)((uint)local_40 & 0x7fffffff) * 8) !=
                0)) {
              uVar53 = uVar53 | uVar25 & 0xfffffffffffffff8;
              lVar26 = FUN_009ecf78(puVar24);
              FUN_00a98ec4(param_2,param_3,psVar83,uVar53,lVar26,(ulong)local_40 & 0xffffffff,0,0);
              lVar88 = *(long *)(lVar26 + 0x68);
              if (lVar88 != 0) {
                if ((*(uint *)param_3 >> 8 & 0xfff) == 0) {
                  uVar16 = FUN_00a811e8(*(undefined **)((long)param_2 + 0x30),
                                        (ulong)local_40 & 0xffffffff);
                  lVar88 = *(long *)(lVar26 + 0x68);
                  if (lVar88 == 0) goto LAB_00a9ee6c;
                }
                else {
                  uVar16 = *(uint *)(*(long *)(*(undefined **)((long)param_2 + 0x28) + 0xe8) +
                                    (ulong)(*(uint *)param_3 >> 8 & 0xfff) * 4);
                }
                do {
                  if ((uVar16 & *(uint *)(lVar88 + 0x70)) != 0) {
                    FUN_00a98ec4(param_2,param_3,psVar83,uVar53,lVar88,(ulong)local_40 & 0xffffffff,
                                 1);
                  }
                  lVar88 = *(long *)(lVar88 + 0x68);
                } while (lVar88 != 0);
              }
            }
            else {
              FUN_00a98bc8(param_2,"Virtual register has no Live interval",param_3,psVar83,0);
            }
          }
        }
      }
    }
  }
LAB_00a9ee6c:
  if (((byte)param_3[2] & 0xf0) != 0) {
    uVar16 = FUN_00a5a980(ppuVar85,psVar83);
    uVar53 = (ulong)uVar16;
    puVar24 = *(undefined **)((long)ppuVar85 + 0x28);
    lVar26 = uVar53 * 0x20;
    if (puVar24[lVar26] != '\0') {
      FUN_00a98bc8(param_2,"Must be tied to a register",param_3,psVar83,0);
    }
    if ((puVar24[lVar26 + 2] & 0xf0) == 0) {
      FUN_00a98bc8(param_2,"Missing tie flags on tied operand",param_3,psVar83,0);
    }
    uVar18 = FUN_00a5a980(ppuVar85,uVar53);
    if (param_4 != uVar18) {
      FUN_00a98bc8(param_2,"Inconsistent tie links",param_3,psVar83,0);
    }
    if (param_4 < (byte)paVar81[4]) {
      if (uVar16 < *(ushort *)(paVar81 + 2)) {
        if ((*(uint *)(*(undefined **)(paVar81 + 0x28) + uVar53 * 8 + 4) & 1) == 0) {
          FUN_00a98bc8(param_2,"Explicit def tied to explicit use without tie constraint",param_3,
                       psVar83,0);
        }
      }
      else if (((byte)puVar24[lVar26 + 3] >> 1 & 1) == 0) {
        FUN_00a98bc8(param_2,"Explicit def should be tied to implicit use",param_3,psVar83,0);
      }
    }
  }
  uVar16 = (uint)unaff_x24;
  if (((**(ulong **)(**(long **)((long)param_2 + 0x30) + 0x160) & 1) == 0) &&
     (((byte)param_3[3] & 1) == 0)) {
    lVar26 = (long)psVar83 * 0x20;
    puVar24 = *(undefined **)((long)ppuVar85 + 0x28);
    if ((puVar24[lVar26] == '\0') &&
       ((((puVar24[lVar26 + 3] & 1) == 0 && ((puVar24[lVar26 + 2] & 0xf0) != 0)) &&
        (uVar53 = FUN_00a5a980(ppuVar85,psVar83),
        uVar16 != *(uint *)(*(undefined **)((long)ppuVar85 + 0x28) +
                           (uVar53 & 0xffffffff) * 0x20 + 4))))) {
      FUN_00a98bc8(param_2,"Two-address instruction operands must be identical",param_3,psVar83,0);
    }
  }
  uVar18 = *(uint *)param_3 >> 8 & 0xfff;
  if (0 < (int)uVar16) {
    if ((param_4 < *(ushort *)(paVar81 + 2)) &&
       (plVar28 = (long *)FUN_00b257ec(*(undefined **)((long)param_2 + 0x20),paVar81,psVar83,
                                       *(undefined **)((long)param_2 + 0x28),
                                       *(undefined **)((long)param_2 + 0x10)),
       plVar28 != (long *)0x0)) {
      if (((uint)*(ushort *)(*plVar28 + 0x16) <= uVar16 >> 3) ||
         (((int)(uint)*(byte *)(*(long *)(*plVar28 + 8) + (ulong)(uVar16 >> 3)) >> (uVar16 & 7) & 1U
          ) == 0)) {
        FUN_00a98bc8(param_2,"Illegal physical register for instruction",param_3,psVar83,0);
        uVar29 = FUN_010210a8();
        FUN_00b36ef8(&local_20,(ulong)unaff_x24 & 0xffffffff,*(undefined **)((long)param_2 + 0x28),0
                     ,0);
        FUN_006b21a4(&local_20,uVar29);
        uVar29 = FUN_005debd0(uVar29," is not a ");
        uVar29 = FUN_005debd0(uVar29,*(long *)(*(undefined **)((long)param_2 + 0x28) + 0x50) +
                                     (ulong)*(uint *)(*plVar28 + 0x10));
        FUN_005debd0(uVar29," register.\n");
        if (local_10 != (allocator *)0x0) {
          (*(code *)local_10)(&local_20,&local_20,3);
        }
      }
    }
    cVar12 = FUN_00a786d4(param_3);
    if ((cVar12 != '\0') &&
       ((1L << (uVar16 & 0x3f) &
        *(ulong *)(*(long *)(*(undefined **)((long)param_2 + 0x30) + 0x118) +
                  (ulong)(uVar16 >> 6) * 8)) != 0)) {
      paVar52 = (allocator *)
                FUN_00a98bc8(param_2,"isRenamable set on reserved register",param_3,psVar83,0);
      return (undefined **)paVar52;
    }
    if (**(ushort **)((long)ppuVar85 + 0x18) != 0xc) {
      return (undefined **)(allocator *)(ulong)**(ushort **)((long)ppuVar85 + 0x18);
    }
    if (((byte)param_3[3] & 0x81) == 0) {
      paVar52 = (allocator *)
                FUN_00a98bc8(param_2,"Use-reg is not IsDebug in a DBG_VALUE",param_3,psVar83,0);
      return (undefined **)paVar52;
    }
    return (undefined **)(allocator *)(ulong)((byte)param_3[3] & 0x81);
  }
  lVar26 = ((ulong)unaff_x24 & 0x7fffffff) * 0x10;
  lVar88 = *(long *)(*(undefined **)((long)param_2 + 0x30) + 0x18);
  uVar53 = *(ulong *)(lVar88 + lVar26);
  uVar16 = *(uint *)param_3 >> 8 & 0xfff;
  if ((((uint)uVar53 >> 2 & 1) != 0) ||
     (plVar28 = (long *)(uVar53 & 0xfffffffffffffff8), plVar28 == (long *)0x0)) {
    if (*(allocator *)((long)param_2 + 0x3d) != (allocator)0x0) {
      paVar52 = (allocator *)
                FUN_00a98bc8(param_2,"Generic virtual register invalid in a Selected function",
                             param_3,psVar83,0);
      return (undefined **)paVar52;
    }
    local_20 = (allocator *)
               FUN_00a985e8(*(undefined **)((long)param_2 + 0x30),(ulong)unaff_x24 & 0xffffffff);
    if (((ulong)local_20 & 0xfffffffffffffffc) == 0) {
      paVar52 = (allocator *)
                FUN_00a98bc8(param_2,"Generic virtual register must have a valid type",param_3,
                             psVar83,0);
      return (undefined **)paVar52;
    }
    uVar53 = *(ulong *)(lVar88 + lVar26);
    if ((((uint)uVar53 >> 2 & 1) == 0) || (uVar53 = uVar53 & 0xfffffffffffffff8, uVar53 == 0)) {
      if (*(allocator *)((long)param_2 + 0x3c) != (allocator)0x0) {
        paVar52 = (allocator *)
                  FUN_00a98bc8(param_2,
                               "Generic virtual register must have a bank in a RegBankSelected function"
                               ,param_3,psVar83,0);
        return (undefined **)paVar52;
      }
    }
    else {
      uVar18 = FUN_00a98480(&local_20);
      if (*(uint *)(uVar53 + 0x10) < uVar18) {
        FUN_00a98bc8(param_2,"Register bank is too small for virtual register",param_3,psVar83,0);
        uVar29 = FUN_010210a8();
        uVar29 = FUN_005debd0(uVar29,"Register bank ");
        uVar29 = FUN_005debd0(uVar29,*(undefined8 *)(uVar53 + 8));
        uVar29 = FUN_005debd0(uVar29," too small(");
        uVar29 = FUN_0101f034(uVar29,*(undefined4 *)(uVar53 + 0x10));
        uVar29 = FUN_005debd0(uVar29,") to fit ");
        uVar19 = FUN_00a98480(&local_20);
        uVar29 = FUN_0101f034(uVar29,uVar19);
        paVar52 = (allocator *)FUN_005debd0(uVar29,"-bits\n");
        return (undefined **)paVar52;
      }
    }
    if (uVar16 != 0) {
      paVar52 = (allocator *)
                FUN_00a98bc8(param_2,"Generic virtual register does not subregister index",param_3,
                             psVar83,0);
      return (undefined **)paVar52;
    }
    if (*(ushort *)paVar81 - 0x22 < 0x6c) {
      return (undefined **)(allocator *)(ulong)(*(ushort *)paVar81 - 0x22);
    }
    if (*(ushort *)(paVar81 + 2) <= param_4) {
      return (undefined **)(allocator *)(ulong)*(ushort *)(paVar81 + 2);
    }
    lVar26 = FUN_00b257ec(*(undefined **)((long)param_2 + 0x20),paVar81,psVar83,
                          *(undefined **)((long)param_2 + 0x28),
                          *(undefined **)((long)param_2 + 0x10));
    if (lVar26 == 0) {
      return (undefined **)(allocator *)0x0;
    }
    FUN_00a98bc8(param_2,"Virtual register does not match instruction constraint",param_3,psVar83,0)
    ;
    uVar29 = FUN_010210a8();
    uVar29 = FUN_005debd0(uVar29,"Expect register class ");
    puVar24 = *(undefined **)((long)param_2 + 0x28);
    plVar28 = (long *)FUN_00b257ec(*(undefined **)((long)param_2 + 0x20),paVar81,psVar83,puVar24,
                                   *(undefined **)((long)param_2 + 0x10));
    uVar29 = FUN_005debd0(uVar29,*(long *)(puVar24 + 0x50) + (ulong)*(uint *)(*plVar28 + 0x10));
    paVar52 = (allocator *)FUN_005debd0(uVar29," but got nothing\n");
    return (undefined **)paVar52;
  }
  if (uVar18 != 0) {
    pcVar62 = *(code **)(**(long **)((long)param_2 + 0x28) + 0x78);
    if (pcVar62 != (code *)&LAB_008c0748) {
      plVar27 = (long *)(*pcVar62)(*(long **)((long)param_2 + 0x28),plVar28,uVar18);
      if (plVar27 == (long *)0x0) {
        FUN_00a98bc8(param_2,"Invalid subregister index for virtual register",param_3,psVar83,0);
        uVar29 = FUN_010210a8();
        uVar29 = FUN_005debd0(uVar29,"Register class ");
        uVar29 = FUN_005debd0(uVar29,*(long *)(*(undefined **)((long)param_2 + 0x28) + 0x50) +
                                     (ulong)*(uint *)(*plVar28 + 0x10));
        pcVar44 = " does not support subreg index ";
      }
      else {
        if (plVar28 == plVar27) goto LAB_00a9e83c;
        FUN_00a98bc8(param_2,"Invalid register class for subregister index",param_3,psVar83,0);
        uVar29 = FUN_010210a8();
        uVar29 = FUN_005debd0(uVar29,"Register class ");
        uVar29 = FUN_005debd0(uVar29,*(long *)(*(undefined **)((long)param_2 + 0x28) + 0x50) +
                                     (ulong)*(uint *)(*plVar28 + 0x10));
        pcVar44 = " does not fully support subreg index ";
      }
      uVar29 = FUN_005debd0(uVar29,pcVar44);
      uVar29 = FUN_0101f034(uVar29,uVar18);
      paVar52 = (allocator *)FUN_005debd0(uVar29,"\n");
      return (undefined **)paVar52;
    }
  }
LAB_00a9e83c:
  __ptr = (undefined **)(ulong)*(ushort *)(paVar81 + 2);
  if (param_4 < *(ushort *)(paVar81 + 2)) {
    plVar27 = (long *)FUN_00b257ec(*(undefined **)((long)param_2 + 0x20),paVar81,psVar83,
                                   *(undefined **)((long)param_2 + 0x28),
                                   *(undefined **)((long)param_2 + 0x10));
    __ptr = (undefined **)0x0;
    if (plVar27 != (long *)0x0) {
      if (uVar16 != 0) {
        lVar26 = (**(code **)(**(long **)((long)param_2 + 0x28) + 0xa8))
                           (*(long **)((long)param_2 + 0x28),plVar28,
                            *(undefined **)((long)param_2 + 0x10));
        if (lVar26 == 0) {
          paVar52 = (allocator *)
                    FUN_00a98bc8(param_2,"No largest legal super class exists.",param_3,psVar83,0);
          return (undefined **)paVar52;
        }
        plVar27 = (long *)(**(code **)(**(long **)((long)param_2 + 0x28) + 0x68))
                                    (*(long **)((long)param_2 + 0x28),lVar26,plVar27,uVar16);
        if (plVar27 == (long *)0x0) {
          paVar52 = (allocator *)
                    FUN_00a98bc8(param_2,"No matching super-reg register class.",param_3,psVar83,0);
          return (undefined **)paVar52;
        }
      }
      uVar16 = *(uint *)(plVar27[1] + (ulong)(*(ushort *)(*plVar28 + 0x18) >> 5) * 4) >>
               (ulong)(*(ushort *)(*plVar28 + 0x18) & 0x1f);
      __ptr = (undefined **)(ulong)uVar16;
      if ((uVar16 & 1) == 0) {
        FUN_00a98bc8(param_2,"Illegal virtual register for instruction",param_3,psVar83,0);
        uVar29 = FUN_010210a8();
        uVar29 = FUN_005debd0(uVar29,"Expected a ");
        uVar29 = FUN_005debd0(uVar29,*(long *)(*(undefined **)((long)param_2 + 0x28) + 0x50) +
                                     (ulong)*(uint *)(*plVar27 + 0x10));
        uVar29 = FUN_005debd0(uVar29," register, but got a ");
        uVar29 = FUN_005debd0(uVar29,*(long *)(*(undefined **)((long)param_2 + 0x28) + 0x50) +
                                     (ulong)*(uint *)(*plVar28 + 0x10));
        __ptr = (undefined **)FUN_005debd0(uVar29," register\n");
      }
    }
  }
switchD_00a9e46c_caseD_1:
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  return __ptr;
switchD_00a9e46c_caseD_db:
  iVar17 = (int)in_stack_fffffffffffffff8;
  if (iVar17 != 0) {
    uVar16 = iVar17 - 1;
    paVar52 = local_10;
    goto LAB_00aade64;
  }
LAB_00aadd30:
  local_20 = (allocator *)0x0;
  local_38 = (allocator *)0x200000000;
  local_30 = (allocator *)0x0;
  local_28 = (allocator *)0x0;
  local_40 = paVar81;
LAB_00aadd4c:
  if (local_40 != paVar81) {
    free(local_40);
  }
  if ((uint)local_50 == (int)unaff_x28) goto LAB_00aadf74;
  if ((int)unaff_x28 == 0) goto LAB_00aadf74;
  cVar12 = (**(code **)(*(undefined **)unaff_x25 + 0x18))
                     (unaff_x25,(ulong)unaff_x28 & 0xffffffff,psVar83);
  if (cVar12 != '\0') {
    in_stack_ffffffffffffffa8 = (allocator *)&DAT_100000000;
    FUN_00a810d0(*(undefined **)(local_60 + 0x80),(ulong)unaff_x28 & 0xffffffff);
  }
  if (((ulong)local_18 & 1) == 0) {
    if (iVar17 == 0) goto LAB_00aadd98;
    paVar23 = local_10 +
              ((ulong)in_stack_fffffffffffffff8 & 0xffffffff) * ((ulong)unaff_x24 & 0xffffffff);
    paVar52 = local_10;
    if (paVar23 == local_10) goto LAB_00aadd9c;
  }
  else {
    paVar23 = (allocator *)&param_32;
    paVar52 = (allocator *)((long)ppuVar85 + 8);
  }
  do {
    if (*(uint *)paVar52 == 0xffffffff) {
      if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aade20;
    }
    else if ((*(uint *)paVar52 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aade20:
      if (*(allocator **)(paVar52 + 8) != paVar52 + 0x18) {
        free(*(allocator **)(paVar52 + 8));
      }
    }
    paVar52 = paVar52 + 0x30;
    if (paVar23 == paVar52) {
      do {
        if (((ulong)local_18 & 1) == 0) goto LAB_00aadd98;
        cVar12 = (**(code **)(*(undefined **)unaff_x25 + 0x10))(unaff_x25,local_70,local_68);
        while( true ) {
          if (cVar12 == '\0') {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            uVar16 = (uint)((ulong)in_stack_ffffffffffffffa8 >> 0x20);
            if (uVar16 != 0) {
              do {
                cVar12 = '\x01';
                bVar11 = (bool)ExclusiveMonitorPass(0x13bb198,0x10);
                if (bVar11) {
                  cVar12 = ExclusiveMonitorsStatus();
                  DAT_013bb198 = DAT_013bb198 + 1;
                }
              } while (cVar12 != '\0');
              if (DAT_013bb19c == '\0') {
                FUN_01002ae4();
              }
            }
            (**(code **)(*(undefined **)unaff_x25 + 8))(unaff_x25);
            return (undefined **)(ulong)uVar16;
          }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
          local_18._0_4_ = (uint)((byte)local_18._0_1_ | 1);
          local_18 = (allocator *)(ulong)((uint)local_18 & 1);
          for (paVar52 = (allocator *)((long)ppuVar85 + 8);
              (allocator *)((long)ppuVar85 + 200) != paVar52; paVar52 = paVar52 + 0x30) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            if (paVar52 != (allocator *)0x0) {
              *(uint *)paVar52 = (uint)param_3;
              *(uint *)(paVar52 + 4) = (uint)param_3;
            }
          }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
          cVar12 = FUN_00aabe5c(local_60,local_48,ppuVar85);
          if (cVar12 != '\0') {
            unaff_x28 = (allocator *)((ulong)local_48 & 0xffffffff);
            param_2 = (undefined **)0x25;
            psVar83 = (string *)((ulong)local_48 >> 0x20);
            while( true ) {
              if (((ulong)local_18 & 1) == 0) goto switchD_00a9e46c_caseD_db;
              uVar16 = 3;
              paVar52 = (allocator *)((long)ppuVar85 + 8);
LAB_00aade64:
              iVar89 = (int)unaff_x28;
              iVar75 = 1;
              lVar26 = CONCAT44(iVar89 * (int)param_2,(int)psVar83 * (int)param_2);
              uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
              uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
              uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
              uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
              uVar18 = uVar16 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
              lVar26 = (ulong)uVar18 * ((ulong)unaff_x24 & 0xffffffff);
              paVar23 = paVar52 + lVar26;
              iVar86 = *(int *)(paVar52 + lVar26);
              if (iVar89 == iVar86) goto LAB_00aadeec;
              do {
                do {
                  if ((iVar86 == -1) && (*(int *)(paVar23 + 4) == -1)) goto LAB_00aadd30;
                  uVar18 = iVar75 + uVar18;
                  iVar75 = iVar75 + 1;
                  uVar18 = uVar18 & uVar16;
                  lVar26 = (ulong)uVar18 * ((ulong)unaff_x24 & 0xffffffff);
                  paVar23 = paVar52 + lVar26;
                  iVar86 = *(int *)(paVar52 + lVar26);
                } while (iVar89 != iVar86);
LAB_00aadeec:
              } while ((int)psVar83 != *(int *)(paVar23 + 4));
              local_38 = (allocator *)0x200000000;
              if (*(int *)(paVar23 + 0x10) == 0) {
                local_20 = *(allocator **)(paVar23 + 0x28);
                local_40 = paVar81;
                goto LAB_00aadd4c;
              }
              local_40 = paVar81;
              FUN_00aabd70();
              local_20 = *(allocator **)(paVar23 + 0x28);
              if ((int)(uint)local_38 < 1) goto LAB_00aadd4c;
              if ((uint)local_38 != 1) break;
              unaff_x28 = (allocator *)(ulong)*(uint *)local_40;
              psVar83 = (string *)(ulong)*(uint *)(local_40 + 4);
              if (local_40 != paVar81) {
                free(local_40);
              }
            }
            if (local_40 != paVar81) {
              free(local_40);
            }
          }
LAB_00aadf74:
          if (((ulong)local_18 & 1) != 0) break;
          if (iVar17 == 0) {
LAB_00aadd98:
            paVar23 = local_10;
          }
          else {
            paVar23 = local_10 +
                      ((ulong)in_stack_fffffffffffffff8 & 0xffffffff) *
                      ((ulong)unaff_x24 & 0xffffffff);
            paVar52 = local_10;
            if (paVar23 != local_10) goto LAB_00aadfc4;
          }
LAB_00aadd9c:
          operator_delete(paVar23);
          cVar12 = (**(code **)(*(undefined **)unaff_x25 + 0x10))(unaff_x25,local_70,local_68);
        }
        paVar23 = (allocator *)&param_32;
        paVar52 = (allocator *)((long)ppuVar85 + 8);
LAB_00aadfc4:
        do {
          if (*(uint *)paVar52 != 0xffffffff) {
            if ((*(uint *)paVar52 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aadfa4:
              if (*(allocator **)(paVar52 + 8) != paVar52 + 0x18) {
                free(*(allocator **)(paVar52 + 8));
              }
            }
            paVar52 = paVar52 + 0x30;
            if (paVar23 == paVar52) break;
            goto LAB_00aadfc4;
          }
          if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aadfa4;
          paVar52 = paVar52 + 0x30;
        } while (paVar23 != paVar52);
      } while( true );
    }
  } while( true );
switchD_00a9e46c_caseD_be:
  if (((ulong)param_30 & 1) == 0) {
    if ((int)param_32 == 0) goto LAB_00ab7c80;
    uVar18 = (int)param_32 - 1;
    paVar23 = param_31;
  }
  else {
    uVar18 = 7;
    paVar23 = (allocator *)(psVar83 + 8);
  }
  uVar22 = (uint)param_8;
  uVar42 = uVar18 & uVar22 * (int)in_x15;
  paVar43 = paVar23 + (ulong)uVar42 * 4;
  uVar21 = *(uint *)(paVar23 + (ulong)uVar42 * 4);
  if ((uVar22 == uVar21) || (uVar21 == uVar16)) {
LAB_00ab8968:
    paVar84 = paVar43;
  }
  else {
    iVar17 = 1;
    paVar84 = (allocator *)0x0;
    do {
      if ((paVar84 == (allocator *)0x0) && (uVar21 == (uint)in_x14)) {
        paVar84 = paVar43;
      }
      uVar42 = uVar42 + iVar17;
      iVar17 = iVar17 + 1;
      uVar42 = uVar42 & uVar18;
      paVar43 = paVar23 + (ulong)uVar42 * 4;
      uVar21 = *(uint *)(paVar23 + (ulong)uVar42 * 4);
      if (uVar22 == uVar21) goto LAB_00ab8968;
    } while (uVar21 != uVar16);
    if (paVar84 == (allocator *)0x0) goto LAB_00ab8968;
  }
  *(uint *)paVar84 = uVar22;
  param_30 = (allocator *)
             CONCAT44(param_30._4_4_,(uint)param_30 & 1 | (((uint)param_30 >> 1) + 1) * 2);
  do {
    in_x13 = in_x13 + 4;
    if (paVar52 == in_x13) {
      operator_delete(param_5);
      goto LAB_00ab8708;
    }
    param_8 = (allocator *)(ulong)*(uint *)in_x13;
  } while (0xfffffffd < *(uint *)in_x13 + uVar16);
  goto switchD_00a9e46c_caseD_be;
switchD_00a9e46c_caseD_8e:
  do {
    paVar52 = paVar43 + -0x18;
    psVar83 = (string *)paVar84;
    if (paVar52 != *(allocator **)((long)ppuVar85 + 0x1b0)) goto LAB_00aba240;
    while( true ) {
      if ((string *)param_2 == psVar83) goto LAB_00ab9d68;
switchD_00a9e46c_caseD_a3:
      paVar84 = (allocator *)(psVar83 + -0x20);
      paVar43 = *(allocator **)(psVar83 + -0x18);
      __ptr = (undefined **)(paVar43 + -0x18);
      bVar11 = (allocator *)__ptr == *(allocator **)((long)ppuVar85 + 0x1b0);
switchD_00a9e46c_caseD_da:
      if (!bVar11) break;
      paVar43 = *(allocator **)paVar84;
      paVar52 = paVar43 + -0x18;
      psVar83 = (string *)paVar84;
      if (paVar52 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
LAB_00aba240:
        uVar16 = *(uint *)(paVar43 + -8);
        *(uint *)(paVar43 + -8) = uVar16 - 1;
        psVar83 = (string *)paVar84;
        if ((int)uVar16 < 1) {
          std::string::_Rep::_M_destroy(paVar52);
        }
      }
    }
    uVar16 = *(uint *)(paVar43 + -8);
    *(uint *)(paVar43 + -8) = uVar16 - 1;
    if ((int)uVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)__ptr);
    }
    paVar43 = *(allocator **)paVar84;
  } while( true );
switchD_00a9e46c_caseD_89:
  if ((int)__ptr == 0) {
    if (*(long *)((long)ppuVar85 + (long)param_2) == 0) {
      if (param_3 == (allocator *)0x0) {
        param_3 = paVar81;
      }
      uVar42 = *(uint *)(psVar83 + 0xf0);
      uVar16 = *(uint *)(psVar83 + 0xe8) + 1;
      if (uVar16 * 4 < uVar42 * 3) {
        if ((uVar42 - *(uint *)(psVar83 + 0xec)) - uVar16 <= uVar42 >> 3) goto LAB_00aa5420;
        *(uint *)(psVar83 + 0xe8) = uVar16;
        puVar24 = *(undefined **)param_3;
        paVar81 = param_3;
      }
      else {
        uVar42 = uVar42 * 2;
LAB_00aa5420:
        FUN_00aa5090(local_68,uVar42);
        FUN_00aa4f88(local_68,&param_19,local_50);
        *(uint *)(psVar83 + 0xe8) = *(uint *)(psVar83 + 0xe8) + 1;
        puVar24 = *(undefined **)param_24;
        paVar81 = param_24;
      }
      uVar16 = (uint)local_38;
      if (puVar24 == (undefined *)0x0) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        *(allocator **)paVar81 = param_19;
        *(uint *)(paVar81 + 8) = 0;
      }
      else {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        *(uint *)(psVar83 + 0xec) = *(uint *)(psVar83 + 0xec) - 1;
        *(allocator **)paVar81 = param_19;
        *(uint *)(paVar81 + 8) = 0;
      }
      goto LAB_00aa5468;
    }
    cVar12 = FUN_00aa3654();
    if ((cVar12 == '\0') || (param_3 != (allocator *)0x0)) {
      paVar81 = param_3;
    }
    param_3 = paVar81;
    unaff_x26 = (undefined **)(ulong)((uint)local_38 + (int)unaff_x26 & local_38._4_4_);
    local_38 = (allocator *)CONCAT44(local_38._4_4_,(uint)local_38 + 1);
    param_2 = (undefined **)((long)unaff_x26 * 0x10);
    paVar81 = (allocator *)((long)ppuVar85 + (long)param_2);
    paVar52 = *(allocator **)((long)ppuVar85 + (long)param_2);
    if ((paVar52 + -1 < (allocator *)0xfffffffffffffffd ||
         paVar52 == (allocator *)0xfffffffffffffffe) &&
       (param_19 + -1 < (allocator *)0xfffffffffffffffd ||
        param_19 == (allocator *)0xfffffffffffffffe)) {
      __ptr = (undefined **)FUN_00a59df0(param_19,paVar52,3);
switchD_00a9e46c_caseD_99:
      __ptr = (undefined **)((ulong)__ptr & 0xff);
    }
    else {
      __ptr = (undefined **)(ulong)(param_19 == paVar52);
    }
    goto switchD_00a9e46c_caseD_89;
  }
switchD_00a9e46c_caseD_8d:
  __ptr = (undefined **)(ulong)*(uint *)(paVar81 + 8);
switchD_00a9e46c_caseD_7c:
  local_38 = (allocator *)((ulong)__ptr & 0xffffffff);
  uVar16 = (uint)__ptr;
  if ((uint)__ptr == 0) {
LAB_00aa5468:
    local_38._0_4_ = uVar16;
    local_38 = (allocator *)(ulong)(uint)local_38;
    uVar16 = FUN_00a828cc(*(undefined **)(local_20 + 0x28),
                          *(ulong *)(*(long *)(*(undefined **)(local_20 + 0x28) + 0x18) +
                                    ((ulong)unaff_x27 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,"",
                          0);
    local_38 = (allocator *)CONCAT44(local_38._4_4_,uVar16);
    *(uint *)(paVar81 + 8) = uVar16;
  }
  else {
    __ptr = &PTR_s_phi_node_elimination_013bb0a0;
    param_3 = (allocator *)psVar83;
switchD_00a9e46c_caseD_cd:
    paVar52 = (allocator *)((long)__ptr + 0x18);
    do {
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(paVar52,0x10);
      if (bVar11) {
        *(uint *)paVar52 = *(uint *)paVar52 + 1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    paVar43 = (allocator *)(ulong)(byte)*(allocator *)((long)__ptr + 0x1c);
    paVar52 = (allocator *)0x1;
switchD_00a9e46c_caseD_b9:
    psVar83 = (string *)param_3;
    local_38 = (allocator *)CONCAT44((int)paVar52,(uint)local_38);
    if ((char)paVar43 == '\0') {
      FUN_01002ae4();
    }
  }
  puVar36 = *(undefined **)(local_48 + 0x38);
  puVar33 = (ulong *)FUN_00a510d4(puVar36,*(undefined **)(local_28 + 8) + 0x3c0,param_19 + 0x48,0);
  FUN_00a240d8();
  puVar24 = *(undefined **)unaff_x25;
  puVar33[1] = (ulong)unaff_x25;
  *puVar33 = *puVar33 & 7 | (ulong)puVar24 & 0xfffffffffffffff8;
  *(ulong **)(((ulong)puVar24 & 0xfffffffffffffff8) + 8) = puVar33;
  *(undefined **)unaff_x25 = (undefined *)((ulong)puVar33 | (ulong)*(undefined **)unaff_x25 & 7);
  param_25 = (allocator *)0x0;
  param_24 = (allocator *)CONCAT44(uVar18,0x1000000);
  param_26 = (allocator *)0x0;
  param_27 = 0;
  FUN_00a5f49c(puVar33,puVar36,local_50);
  param_25 = (allocator *)0x0;
  param_26 = (allocator *)0x0;
  param_27 = 0;
  param_24 = (allocator *)((long)local_38 << 0x20);
  FUN_00a5f49c(puVar33,puVar36,local_50);
  if (*(undefined **)(psVar83 + 0x78) != (undefined *)0x0) {
    paVar84 = (allocator *)((ulong)*(undefined **)unaff_x25 & 0xfffffffffffffff8);
    if ((paVar84 == (allocator *)0x0) || (((uint)*(undefined **)paVar84 >> 2 & 1) == 0)) {
      while ((*(ushort *)(paVar84 + 0x36) >> 2 & 1) != 0) {
        paVar84 = (allocator *)((ulong)*(undefined **)paVar84 & 0xfffffffffffffff8);
      }
      if ((uint)local_38 == 0) goto LAB_00aa5588;
LAB_00aa6484:
      uVar16 = (uint)local_38 >> 7;
      unaff_x28 = (allocator *)(ulong)uVar16;
      unaff_x26 = (undefined **)FUN_00a18ce8();
      paVar81 = *(allocator **)(psVar83 + 0x78);
      paVar52 = paVar81 + 0xb8;
      param_2 = *(undefined ***)(paVar81 + 0xb8);
      if ((allocator *)param_2 == paVar52) {
        ppuVar85 = operator_new(0x28);
LAB_00aa6504:
        *ppuVar85 = (undefined *)0x0;
        *(undefined8 *)((long)ppuVar85 + 8) = 0;
        *(uint *)((long)ppuVar85 + 0x10) = uVar16;
        *(undefined8 *)((long)ppuVar85 + 0x18) = 0;
        *(undefined8 *)((long)ppuVar85 + 0x20) = 0;
        std::__detail::_List_node_base::_M_hook
                  ((_List_node_base *)ppuVar85,(_List_node_base *)param_2);
        param_3 = (allocator *)psVar83;
      }
      else {
        paVar23 = *(allocator **)(paVar81 + 200);
        param_3 = (allocator *)psVar83;
        if (paVar52 == paVar23) {
          ppuVar85 = *(undefined ***)(paVar23 + 8);
          *(undefined ***)(paVar81 + 200) = ppuVar85;
          uVar42 = *(uint *)((long)ppuVar85 + 0x10);
          if (uVar16 != uVar42) {
            paVar23 = (allocator *)ppuVar85;
            goto LAB_00aa64c0;
          }
          param_2 = (undefined **)paVar23;
          if (paVar23 == (allocator *)ppuVar85) goto switchD_00a9e46c_caseD_40;
        }
        else {
          uVar42 = *(uint *)(paVar23 + 0x10);
          if (uVar16 != uVar42) {
LAB_00aa64c0:
            if (uVar16 < uVar42) {
              if ((allocator *)param_2 == paVar23) {
LAB_00aa64d8:
                *(allocator **)(paVar81 + 200) = paVar23;
              }
              else {
                do {
                  paVar23 = *(allocator **)(paVar23 + 8);
                  if ((allocator *)param_2 == paVar23) goto LAB_00aa64d8;
                } while (uVar16 < *(uint *)(paVar23 + 0x10));
                *(allocator **)(paVar81 + 200) = paVar23;
                param_2 = (undefined **)paVar23;
                if (paVar52 == paVar23) goto switchD_00a9e46c_caseD_40;
              }
              if (uVar16 == *(uint *)(paVar23 + 0x10)) goto LAB_00aa75dc;
              param_2 = (undefined **)paVar23;
              if (*(uint *)(paVar23 + 0x10) < uVar16) {
                param_2 = (undefined **)*(allocator **)paVar23;
              }
            }
            else {
              if (paVar52 != paVar23) {
                if (uVar16 <= uVar42) goto LAB_00aa64d8;
                for (paVar23 = *(allocator **)paVar23; paVar52 != paVar23;
                    paVar23 = *(allocator **)paVar23) {
                  if (uVar16 <= *(uint *)(paVar23 + 0x10)) goto LAB_00aa64d8;
                }
              }
              *(allocator **)(paVar81 + 200) = paVar23;
              param_2 = (undefined **)paVar23;
            }
switchD_00a9e46c_caseD_40:
            uVar16 = (uint)unaff_x28;
            ppuVar85 = operator_new(0x28);
            psVar83 = (string *)param_3;
            goto LAB_00aa6504;
          }
LAB_00aa75dc:
          ppuVar85 = (undefined **)paVar23;
        }
      }
switchD_00a9e46c_caseD_87:
      paVar43 = (allocator *)((ulong)local_38 & 0xffffffff);
      *(undefined ***)(paVar81 + 200) = ppuVar85;
      paVar59 = (allocator *)((ulong)local_38 >> 6 & 1);
      psVar83 = (string *)paVar84;
switchD_00a9e46c_caseD_3a:
      __ptr = (undefined **)psVar83;
      *(ulong *)((long)ppuVar85 + (long)paVar59 * 8 + 0x18) =
           *(ulong *)((long)ppuVar85 + (long)paVar59 * 8 + 0x18) |
           1L << (ulong)((uint)paVar43 & 0x3f);
      if ((local_38._4_4_ != 0) &&
         (paVar52 = (allocator *)FUN_00a15400(unaff_x26,local_48), paVar52 != (allocator *)0x0)) {
        lVar26 = FUN_00a18ce8(*(undefined **)(param_3 + 0x78),(ulong)local_38 & 0xffffffff);
        param_24 = paVar52;
        pvVar32 = (void *)FUN_00aa4e54(*(undefined8 *)(lVar26 + 0x18),*(undefined8 *)(lVar26 + 0x20)
                                       ,local_50,0);
        pvVar64 = *(void **)(lVar26 + 0x20);
        if (pvVar64 != pvVar32) {
          pvVar1 = (void *)((long)pvVar32 + 8);
          if ((pvVar64 != pvVar1) && ((long)pvVar64 - (long)pvVar1 >> 3 != 0)) {
            memmove(pvVar32,pvVar1,(long)pvVar64 - (long)pvVar1);
            pvVar64 = *(void **)(lVar26 + 0x20);
          }
          *(long *)(lVar26 + 0x20) = (long)pvVar64 + -8;
          if (*(uint *)(paVar52 + 0x30) != 0) {
            pcVar44 = *(char **)(paVar52 + 0x28);
            pcVar35 = pcVar44 + ((ulong)(*(uint *)(paVar52 + 0x30) - 1) + 1) * 0x20;
            do {
              if (((*pcVar44 == '\0') &&
                  (bVar15 = pcVar44[3], ((bVar15 & 1 ^ 1) & bVar15 >> 2 & 1) != 0)) &&
                 ((uint)local_38 == *(int *)(pcVar44 + 4))) {
                pcVar44[3] = bVar15 & 0xfb;
                break;
              }
              pcVar44 = pcVar44 + 0x20;
            } while (pcVar44 != pcVar35);
          }
        }
      }
      paVar81 = *(allocator **)(param_3 + 0x78);
      paVar43 = (allocator *)((ulong)local_38 & 0xffffffff);
      paVar84 = (allocator *)__ptr;
switchD_00a9e46c_caseD_47:
      cVar12 = FUN_00a5faec(__ptr,paVar43,*(undefined **)(paVar81 + 0xe0));
      if (cVar12 == '\0') {
        puVar24 = *(undefined **)(param_3 + 0x78);
      }
      else {
        lVar26 = FUN_00a18ce8(paVar81,(ulong)local_38 & 0xffffffff);
        puVar45 = *(undefined8 **)(lVar26 + 0x20);
        param_24 = paVar84;
        if (puVar45 == *(undefined8 **)(lVar26 + 0x28)) {
          FUN_009d018c(lVar26 + 0x18,local_50);
          puVar24 = *(undefined **)(param_3 + 0x78);
        }
        else {
          lVar88 = 0;
          if (puVar45 != (undefined8 *)0x0) {
            *puVar45 = paVar84;
            lVar88 = *(long *)(lVar26 + 0x20);
          }
          *(long *)(lVar26 + 0x20) = lVar88 + 8;
          puVar24 = *(undefined **)(param_3 + 0x78);
        }
      }
      FUN_00a1957c(puVar24,param_19);
      psVar83 = (string *)param_3;
    }
    else {
      if ((uint)local_38 != 0) goto LAB_00aa6484;
LAB_00aa5588:
      FUN_00a1957c(*(undefined **)(psVar83 + 0x78),param_19);
    }
    if (((uint)local_40 & (uint)local_60) != 0) {
      puVar24 = *(undefined **)(psVar83 + 0x78);
      cVar12 = FUN_00a5ff9c(paVar84,(ulong)unaff_x27 & 0xffffffff,*(undefined8 *)(puVar24 + 0xe0),0)
      ;
      if (cVar12 != '\0') {
        lVar26 = FUN_00a18ce8(puVar24,(ulong)unaff_x27 & 0xffffffff);
        puVar45 = *(undefined8 **)(lVar26 + 0x20);
        param_24 = paVar84;
        if (puVar45 == *(undefined8 **)(lVar26 + 0x28)) {
          FUN_009d018c(lVar26 + 0x18,local_50);
        }
        else {
          lVar88 = 0;
          if (puVar45 != (undefined8 *)0x0) {
            *puVar45 = paVar84;
            lVar88 = *(long *)(lVar26 + 0x20);
          }
          *(long *)(lVar26 + 0x20) = lVar88 + 8;
        }
      }
      paVar52 = param_19;
      lVar26 = FUN_00a18ce8(*(undefined **)(psVar83 + 0x78),(ulong)unaff_x27 & 0xffffffff);
      param_24 = paVar52;
      pvVar32 = (void *)FUN_00aa4e54(*(undefined8 *)(lVar26 + 0x18),*(undefined8 *)(lVar26 + 0x20),
                                     local_50,0);
      pvVar64 = *(void **)(lVar26 + 0x20);
      if (pvVar64 != pvVar32) {
        pvVar1 = (void *)((long)pvVar32 + 8);
        if ((pvVar64 != pvVar1) && ((long)pvVar64 - (long)pvVar1 >> 3 != 0)) {
          memmove(pvVar32,pvVar1,(long)pvVar64 - (long)pvVar1);
          pvVar64 = *(void **)(lVar26 + 0x20);
        }
        *(long *)(lVar26 + 0x20) = (long)pvVar64 + -8;
        if (*(uint *)(paVar52 + 0x30) != 0) {
          pcVar44 = *(char **)(paVar52 + 0x28);
          pcVar35 = pcVar44 + ((ulong)(*(uint *)(paVar52 + 0x30) - 1) + 1) * 0x20;
          do {
            if (((*pcVar44 == '\0') && ((pcVar44[3] & 1U) != 0)) &&
               (uVar18 == *(uint *)(pcVar44 + 4))) {
              pcVar44[3] = pcVar44[3] & 0xfb;
              break;
            }
            pcVar44 = pcVar44 + 0x20;
          } while (pcVar44 != pcVar35);
        }
      }
    }
  }
  if (*(undefined **)(psVar83 + 0x80) == (undefined *)0x0) goto LAB_00aa569c;
  puVar33 = (ulong *)((ulong)*(undefined **)unaff_x25 & 0xfffffffffffffff8);
  if ((puVar33 == (ulong *)0x0) || (((uint)*puVar33 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0) {
      puVar33 = (ulong *)(*puVar33 & 0xfffffffffffffff8);
    }
  }
  uVar53 = FUN_00aa4560(*(undefined8 *)(*(undefined **)(psVar83 + 0x80) + 0x98));
  puVar24 = *(undefined **)(psVar83 + 0x80);
  paVar52 = *(allocator **)
             (*(long *)(*(long *)(puVar24 + 0x98) + 0x108) +
             (ulong)*(uint *)(local_48 + 0x30) * 0x10);
  if ((uint)local_38 == 0) {
    uVar69 = (ulong)*(uint *)(puVar24 + 0x120);
    uVar25 = (ulong)(uVar18 & 0x7fffffff);
    paVar23 = (allocator *)(uVar53 & 0xfffffffffffffff8 | 4);
    if ((uVar18 & 0x7fffffff) < *(uint *)(puVar24 + 0x120)) goto LAB_00aa5604;
LAB_00aa6388:
    uVar16 = (int)uVar25 + 1;
    if ((uint)uVar69 < uVar16) {
      uVar48 = (ulong)uVar16;
      if (uVar48 < uVar69) {
        *(uint *)(puVar24 + 0x120) = uVar16;
        lVar26 = *(long *)(puVar24 + 0x118);
      }
      else {
        if (uVar48 <= uVar69) goto LAB_00aa6394;
        if (*(uint *)(puVar24 + 0x124) < uVar48) {
          FUN_00ffe354(puVar24 + 0x118,puVar24 + 0x128,uVar48,8);
          uVar69 = (ulong)*(uint *)(puVar24 + 0x120);
        }
        lVar26 = *(long *)(puVar24 + 0x118);
        uVar29 = *(undefined8 *)(puVar24 + 0x128);
        puVar67 = (undefined8 *)(lVar26 + uVar69 * 8);
        puVar45 = (undefined8 *)(lVar26 + uVar48 * 8);
        if (puVar67 != puVar45) {
          uVar49 = (ulong)puVar67 >> 3 & 1;
          uVar56 = (ulong)((long)puVar45 - (long)(puVar67 + 1)) >> 3;
          uVar48 = uVar56 + 1;
          uVar55 = uVar48;
          if (uVar49 < uVar48) {
            uVar55 = uVar49;
          }
          if (uVar48 < 7) {
            uVar55 = uVar48;
LAB_00aa6c64:
            *puVar67 = uVar29;
            puVar45 = puVar67 + 1;
            if (uVar55 != 1) {
              puVar67[1] = uVar29;
              puVar45 = puVar67 + 2;
              if (uVar55 != 2) {
                puVar67[2] = uVar29;
                puVar45 = puVar67 + 3;
                if (uVar55 != 3) {
                  puVar67[3] = uVar29;
                  puVar45 = puVar67 + 4;
                  if (uVar55 != 4) {
                    puVar67[4] = uVar29;
                    puVar45 = puVar67 + 5;
                    if (uVar55 == 6) {
                      puVar67[5] = uVar29;
                      puVar45 = puVar67 + 6;
                    }
                  }
                }
              }
            }
            puVar67 = puVar45;
            if (uVar48 != uVar55) goto LAB_00aa6cc4;
          }
          else {
            if (uVar55 != 0) goto LAB_00aa6c64;
LAB_00aa6cc4:
            uVar49 = ((uVar48 - uVar55) - 2 >> 1) + 1;
            if (uVar55 != uVar56) {
              uVar56 = 0;
              puVar45 = (undefined8 *)(lVar26 + (uVar55 + uVar69) * 8);
              do {
                puVar45[1] = uVar29;
                *puVar45 = uVar29;
                uVar56 = uVar56 + 1;
                puVar45 = puVar45 + 2;
              } while (uVar56 < uVar49);
              puVar67 = puVar67 + uVar49 * 2;
              if (uVar48 - uVar55 == uVar49 * 2) goto LAB_00aa6d10;
            }
            *puVar67 = uVar29;
          }
LAB_00aa6d10:
          lVar26 = *(long *)(puVar24 + 0x118);
        }
        *(uint *)(puVar24 + 0x120) = uVar16;
      }
    }
    else {
LAB_00aa6394:
      lVar26 = *(long *)(puVar24 + 0x118);
    }
    uVar29 = FUN_00a016b8((ulong)unaff_x27 & 0xffffffff);
    *(undefined8 *)(lVar26 + uVar25 * 8) = uVar29;
    plVar28 = *(long **)(*(long *)(puVar24 + 0x118) + uVar25 * 8);
    FUN_00a01eb0(puVar24,plVar28);
  }
  else {
    uVar42 = (uint)local_38 & 0x7fffffff;
    uVar16 = uVar42 + 1;
    if (*(uint *)(puVar24 + 0x120) < uVar16) {
      uVar69 = (ulong)uVar16;
      uVar25 = (ulong)*(uint *)(puVar24 + 0x120);
      if (uVar69 < uVar25) {
        *(uint *)(puVar24 + 0x120) = uVar16;
        goto LAB_00aa62cc;
      }
      if (uVar69 <= uVar25) goto LAB_00aa62cc;
      if (*(uint *)(puVar24 + 0x124) < uVar69) {
        FUN_00ffe354(puVar24 + 0x118,puVar24 + 0x128,uVar69,8);
        uVar25 = (ulong)*(uint *)(puVar24 + 0x120);
      }
      lVar26 = *(long *)(puVar24 + 0x118);
      uVar29 = *(undefined8 *)(puVar24 + 0x128);
      puVar67 = (undefined8 *)(lVar26 + uVar25 * 8);
      puVar45 = (undefined8 *)(lVar26 + uVar69 * 8);
      if (puVar67 != puVar45) {
        uVar55 = (ulong)puVar67 >> 3 & 1;
        uVar49 = (ulong)((long)puVar45 - (long)(puVar67 + 1)) >> 3;
        uVar69 = uVar49 + 1;
        uVar48 = uVar69;
        if (uVar55 < uVar69) {
          uVar48 = uVar55;
        }
        if (uVar69 < 7) {
          uVar48 = uVar69;
LAB_00aa6df8:
          *puVar67 = uVar29;
          puVar45 = puVar67 + 1;
          if (uVar48 != 1) {
            puVar67[1] = uVar29;
            puVar45 = puVar67 + 2;
            if (uVar48 != 2) {
              puVar67[2] = uVar29;
              puVar45 = puVar67 + 3;
              if (uVar48 != 3) {
                puVar67[3] = uVar29;
                puVar45 = puVar67 + 4;
                if (uVar48 != 4) {
                  puVar67[4] = uVar29;
                  puVar45 = puVar67 + 5;
                  if (uVar48 == 6) {
                    puVar67[5] = uVar29;
                    puVar45 = puVar67 + 6;
                  }
                }
              }
            }
          }
          puVar67 = puVar45;
          if (uVar69 != uVar48) goto LAB_00aa6e58;
        }
        else {
          if (uVar48 != 0) goto LAB_00aa6df8;
LAB_00aa6e58:
          uVar55 = ((uVar69 - uVar48) - 2 >> 1) + 1;
          if (uVar49 != uVar48) {
            uVar49 = 0;
            puVar45 = (undefined8 *)(lVar26 + (uVar48 + uVar25) * 8);
            do {
              puVar45[1] = uVar29;
              *puVar45 = uVar29;
              uVar49 = uVar49 + 1;
              puVar45 = puVar45 + 2;
            } while (uVar49 < uVar55);
            puVar67 = puVar67 + uVar55 * 2;
            if (uVar55 * 2 == uVar69 - uVar48) goto LAB_00aa6ea4;
          }
          *puVar67 = uVar29;
        }
LAB_00aa6ea4:
        lVar26 = *(long *)(puVar24 + 0x118);
      }
      *(uint *)(puVar24 + 0x120) = uVar16;
    }
    else {
LAB_00aa62cc:
      lVar26 = *(long *)(puVar24 + 0x118);
    }
    uVar29 = FUN_00a016b8((ulong)local_38 & 0xffffffff);
    *(undefined8 *)(lVar26 + (ulong)uVar42 * 8) = uVar29;
    plVar28 = *(long **)(*(long *)(puVar24 + 0x118) + (ulong)uVar42 * 8);
    puVar33 = (ulong *)FUN_009f8ac0(plVar28,paVar52);
    if (((puVar33 == (ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18)) ||
        ((*(uint *)(((ulong)paVar52 & 0xfffffffffffffff8) + 0x18) | (uint)((ulong)paVar52 >> 1) & 3)
         < (*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3))) ||
       (paVar81 = (allocator *)puVar33[2], paVar81 == (allocator *)0x0)) {
      paVar81 = (allocator *)FUN_00aa4cc8(plVar28,paVar52,*(undefined **)(psVar83 + 0x80) + 0xb0);
    }
    paVar23 = (allocator *)(uVar53 & 0xfffffffffffffff8 | 4);
    param_14 = paVar52;
    param_15 = paVar23;
    param_16 = paVar81;
    param_24 = paVar52;
    param_25 = paVar23;
    param_26 = paVar81;
    FUN_009fe35c(plVar28,&param_14);
    puVar24 = *(undefined **)(psVar83 + 0x80);
    uVar25 = (ulong)(uVar18 & 0x7fffffff);
    uVar69 = (ulong)*(uint *)(puVar24 + 0x120);
    if (*(uint *)(puVar24 + 0x120) <= (uVar18 & 0x7fffffff)) goto LAB_00aa6388;
LAB_00aa5604:
    plVar28 = *(long **)(*(long *)(puVar24 + 0x118) + uVar25 * 8);
    if (plVar28 == (long *)0x0) goto LAB_00aa6388;
  }
  if ((*(ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18 + -0x10) >> 1 & 3) == 3) {
    uVar53 = 0;
    puVar33 = (ulong *)FUN_009f8ac0(plVar28,paVar52);
    if (puVar33 != (ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18)) {
      if ((*(uint *)(((ulong)paVar52 & 0xfffffffffffffff8) + 0x18) | (uint)((ulong)paVar52 >> 1) & 3
          ) < (*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3)) {
        uVar53 = 0;
      }
      else {
        uVar53 = puVar33[2];
      }
    }
    FUN_009f93d0(plVar28,paVar52,(ulong)paVar52 & 0xfffffffffffffff8 | 6,0);
    FUN_009ffc48(plVar28,paVar23,*(undefined **)(psVar83 + 0x80) + 0xb0);
    FUN_009f96a8(plVar28,uVar53);
  }
  else {
    FUN_009f93d0(plVar28,paVar52,paVar23,0);
    puVar33 = (ulong *)FUN_009f8ac0(plVar28,paVar23);
    if ((puVar33 == (ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18)) ||
       ((*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) | 2) <
        (*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3))) {
      _DAT_00000008 = (allocator *)0x0;
                    /* WARNING: Does not return */
      pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa6764);
      (*pcVar62)();
    }
    *(allocator **)(puVar33[2] + 8) = paVar23;
  }
LAB_00aa569c:
  paVar52 = param_19;
  if (*(uint *)(param_19 + 0x30) == 1) {
LAB_00aa57e0:
    param_24 = local_50 + 0x20;
    param_27 = param_27 & 0xffffffff00000000;
    param_26 = (allocator *)0x8;
    param_25 = param_24;
    if (iVar86 == 0) {
LAB_00aa5f1c:
      if (((uint)local_38 == 0) || (local_38._4_4_ != 0)) {
        if (*(undefined **)(psVar83 + 0x80) != (undefined *)0x0) {
          FUN_00af0b50(*(undefined8 *)(*(undefined **)(psVar83 + 0x80) + 0x98),param_19);
        }
        FUN_00a4f360(local_20,param_19);
      }
      if (param_24 != param_25) {
        free(param_25);
        param_25 = extraout_x0;
      }
      return (undefined **)param_25;
    }
    lVar26 = (long)((iVar86 + 0x7fffffff) * 2);
    lVar77 = (lVar26 + 1) * 0x20;
    lVar88 = (iVar86 * 2 - lVar26) * 0x20;
    _uStack0000000000000018 = (undefined **)0x11cf408;
    puVar24 = *(undefined **)(paVar52 + 0x28) + lVar77;
    local_18 = (allocator *)
               CONCAT44(local_38._4_4_ | (uint)local_38 == 0,(uint)((uint)local_38 != 0));
    local_40 = (allocator *)&param_20;
    uVar18 = *(uint *)(*(undefined **)(paVar52 + 0x28) + lVar77) >> 8 & 0xfff;
    uVar16 = *(uint *)(puVar24 + 4);
    if (((byte)puVar24[3] >> 4 & 1) == 0) goto LAB_00aa5934;
LAB_00aa589c:
    cVar12 = '\x01';
    puVar24 = *(undefined **)(puVar24 + lVar88 + -0x10);
    paVar52 = param_24;
    if (param_24 == param_25) goto LAB_00aa5958;
LAB_00aa58b0:
    auVar92 = FUN_00ffdf30(local_50,puVar24);
    paVar81 = auVar92._0_8_;
    uVar42 = auVar92._8_4_ & 0xff;
LAB_00aa58c8:
    if (param_25 == param_24) {
      paVar23 = param_24 + ((ulong)param_26 >> 0x20) * 8;
    }
    else {
      paVar23 = param_25 + ((ulong)param_26 & 0xffffffff) * 8;
    }
    do {
      if (paVar23 != paVar81) {
        puVar36 = *(undefined **)paVar81;
        while (((ulong)((long)puVar36 + 2) < (undefined *)0x2 &&
               (paVar81 = paVar81 + 8, paVar81 != paVar23))) {
          puVar36 = *(undefined **)paVar81;
        }
      }
      if (uVar42 != 0) {
        local_30 = (allocator *)FUN_00aa92a8(puVar24,local_48,uVar16);
        if ((uint)local_18 <= local_38._4_4_) {
          puVar33 = (ulong *)0x0;
          if (cVar12 == '\0') goto LAB_00aa5f6c;
          goto LAB_00aa5adc;
        }
        if (cVar12 == '\0') {
          uVar29 = *(undefined8 *)(puVar24 + 0x38);
          puVar33 = (ulong *)FUN_00a510d4(uVar29,*(undefined **)(local_28 + 8) + 0x3c0,
                                          param_19 + 0x48,0);
          FUN_00a240d8(puVar24 + 0x10,puVar33);
          paVar52 = local_40;
          puVar36 = *(undefined **)local_30;
          puVar33[1] = (ulong)local_30;
          *puVar33 = *puVar33 & 7 | (ulong)puVar36 & 0xfffffffffffffff8;
          *(ulong **)(((ulong)puVar36 & 0xfffffffffffffff8) + 8) = puVar33;
          *(undefined **)local_30 =
               (undefined *)((ulong)puVar33 | (ulong)*(undefined **)local_30 & 7);
          param_21 = (allocator *)0x0;
          param_22 = (allocator *)0x0;
          param_23 = (allocator *)0x0;
          param_20 = (allocator *)CONCAT44((int)local_38,0x1000000);
          FUN_00a5f49c(puVar33,uVar29,local_40);
          param_21 = (allocator *)0x0;
          param_22 = (allocator *)0x0;
          param_23 = (allocator *)0x0;
          param_20 = (allocator *)CONCAT44(uVar16,uVar18 << 8);
          FUN_00a5f49c(puVar33,uVar29,paVar52);
LAB_00aa5f6c:
          if (*(undefined **)(psVar83 + 0x78) != (undefined *)0x0) {
            param_20 = (allocator *)CONCAT44(uVar16,*(undefined4 *)(puVar24 + 0x30));
            lVar79 = FUN_00aa3da4((allocator *)(psVar83 + 0x88),local_40);
            if ((*(int *)(lVar79 + 8) == 0) &&
               (cVar14 = FUN_00a18684(*(undefined **)(psVar83 + 0x78),uVar16,puVar24),
               cVar14 == '\0')) {
              paVar52 = (allocator *)(puVar24 + 0x18);
              paVar81 = (allocator *)FUN_00a243c4(puVar24);
              paVar43 = paVar81;
              paVar23 = paVar52;
              if (paVar52 == paVar81) {
LAB_00aa711c:
                if (local_18._4_4_ == 0) {
                  paVar23 = (allocator *)((ulong)*(undefined **)local_30 & 0xfffffffffffffff8);
                  if ((paVar23 == (allocator *)0x0) ||
                     (((uint)*(undefined **)paVar23 >> 2 & 1) == 0)) {
                    uVar8 = *(ushort *)(paVar23 + 0x36);
                    while ((uVar8 >> 2 & 1) != 0) {
                      paVar23 = (allocator *)((ulong)*(undefined **)paVar23 & 0xfffffffffffffff8);
                      uVar8 = *(ushort *)(paVar23 + 0x36);
                    }
                  }
                }
                else {
                  do {
                    do {
                      paVar23 = *(allocator **)(puVar24 + 0x20);
                      if (paVar81 == *(allocator **)(puVar24 + 0x20)) goto LAB_00aa6018;
                      paVar81 = (allocator *)((ulong)*(undefined **)paVar81 & 0xfffffffffffffff8);
                      if ((paVar81 == (allocator *)0x0) ||
                         (((uint)*(undefined **)paVar81 >> 2 & 1) == 0)) {
                        while ((*(ushort *)(paVar81 + 0x36) >> 2 & 1) != 0) {
                          paVar81 = (allocator *)
                                    ((ulong)*(undefined **)paVar81 & 0xfffffffffffffff8);
                        }
                      }
                    } while ((ushort)(**(short **)(paVar81 + 0x18) - 0xcU) < 2);
                    iVar17 = FUN_00a5a418(paVar81,uVar16,0,0);
                  } while (iVar17 == -1);
                  paVar23 = paVar81;
                }
              }
              else {
                do {
                  iVar17 = FUN_00a5a418(paVar43,uVar16,0,0);
                  if (iVar17 != -1) {
                    paVar23 = paVar43;
                  }
                  if (paVar43 == (allocator *)0x0) {
                    /* WARNING: Does not return */
                    pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa6750);
                    (*pcVar62)();
                  }
                  if (((uint)*(undefined **)paVar43 >> 2 & 1) == 0) {
                    while ((*(ushort *)(paVar43 + 0x36) >> 3 & 1) != 0) {
                      paVar43 = *(allocator **)(paVar43 + 8);
                    }
                  }
                  paVar43 = *(allocator **)(paVar43 + 8);
                } while (paVar52 != paVar43);
                if (paVar52 == paVar23) goto LAB_00aa711c;
              }
LAB_00aa6018:
              puVar36 = *(undefined **)(psVar83 + 0x78);
              cVar14 = FUN_00a5faec(paVar23,uVar16,*(undefined8 *)(puVar36 + 0xe0),0);
              if (cVar14 != '\0') {
                lVar79 = FUN_00a18ce8(puVar36,uVar16);
                puVar45 = *(undefined8 **)(lVar79 + 0x20);
                param_20 = paVar23;
                if (puVar45 == *(undefined8 **)(lVar79 + 0x28)) {
                  FUN_009d018c(lVar79 + 0x18,local_40);
                }
                else {
                  lVar63 = 0;
                  if (puVar45 != (undefined8 *)0x0) {
                    *puVar45 = paVar23;
                    lVar63 = *(long *)(lVar79 + 0x20);
                  }
                  *(long *)(lVar79 + 0x20) = lVar63 + 8;
                }
              }
              uVar18 = *(uint *)(puVar24 + 0x30);
              p_Var31 = (_List_node_base *)FUN_00a18ce8(*(undefined **)(psVar83 + 0x78),uVar16);
              p_Var54 = *(_List_node_base **)p_Var31;
              if (p_Var54 != p_Var31) {
                this = *(_List_node_base **)(p_Var31 + 0x10);
                uVar42 = uVar18 >> 7;
                if (p_Var31 == this) {
                  this = *(_List_node_base **)(p_Var31 + 8);
                  *(_List_node_base **)(p_Var31 + 0x10) = this;
                  uVar21 = *(uint *)(this + 0x10);
                  if (uVar42 == uVar21) {
                    if (this != p_Var31) goto LAB_00aa60b4;
                  }
                  else {
                    if (uVar42 < uVar21) goto LAB_00aa69e8;
                    if (p_Var31 != this) goto joined_r0x00aa6084;
LAB_00aa678c:
                    *(_List_node_base **)(p_Var31 + 0x10) = this;
                  }
                }
                else {
                  uVar21 = *(uint *)(this + 0x10);
                  if (uVar42 != uVar21) {
                    if (uVar42 < uVar21) {
LAB_00aa69e8:
                      if (p_Var54 != this) {
                        do {
                          this = *(_List_node_base **)(this + 8);
                          if (p_Var54 == this) break;
                        } while (uVar42 < *(uint *)(this + 0x10));
                      }
                      *(_List_node_base **)(p_Var31 + 0x10) = this;
                      if (this == p_Var31) goto LAB_00aa5adc;
                    }
                    else {
joined_r0x00aa6084:
                      while (uVar21 < uVar42) {
                        this = *(_List_node_base **)this;
                        if (p_Var31 == this) goto LAB_00aa678c;
                        uVar21 = *(uint *)(this + 0x10);
                      }
                      *(_List_node_base **)(p_Var31 + 0x10) = this;
                    }
                    if (uVar42 != *(uint *)(this + 0x10)) goto LAB_00aa5adc;
                  }
LAB_00aa60b4:
                  uVar53 = (ulong)(uVar18 >> 6) & 1;
                  *(ulong *)(this + uVar53 * 8 + 0x18) =
                       *(ulong *)(this + uVar53 * 8 + 0x18) &
                       (1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU);
                  if ((*(long *)(this + 0x18) == 0) && (*(long *)(this + 0x20) == 0)) {
                    *(long *)(p_Var31 + 0x10) = **(long **)(p_Var31 + 0x10);
                    std::__detail::_List_node_base::_M_unhook(this);
                    operator_delete(this);
                  }
                }
              }
            }
          }
        }
        else {
          uVar29 = *(undefined8 *)(puVar24 + 0x38);
          puVar33 = (ulong *)FUN_00a510d4(uVar29,*(undefined **)(local_28 + 8) + 0x240,
                                          param_19 + 0x48,0);
          FUN_00a240d8(puVar24 + 0x10,puVar33);
          puVar36 = *(undefined **)local_30;
          puVar33[1] = (ulong)local_30;
          *puVar33 = *puVar33 & 7 | (ulong)puVar36 & 0xfffffffffffffff8;
          *(ulong **)(((ulong)puVar36 & 0xfffffffffffffff8) + 8) = puVar33;
          *(undefined **)local_30 =
               (undefined *)((ulong)puVar33 | (ulong)*(undefined **)local_30 & 7);
          param_21 = (allocator *)0x0;
          param_22 = (allocator *)0x0;
          param_23 = (allocator *)0x0;
          param_20 = (allocator *)CONCAT44((int)local_38,0x1000000);
          FUN_00a5f49c(puVar33,uVar29,local_40);
          lVar79 = FUN_00a80f10(*(undefined **)(psVar83 + 0x70),uVar16);
          if ((lVar79 == 0) || (**(short **)(lVar79 + 0x18) != 9)) goto LAB_00aa5adc;
          plVar28 = *(long **)(psVar83 + 0xa0);
          if (plVar28 == *(long **)(psVar83 + 0xa8)) {
            uVar18 = *(uint *)(psVar83 + 0xb4);
            plVar27 = plVar28 + uVar18;
            if (plVar28 == plVar27) {
LAB_00aa786c:
              if (*(uint *)(psVar83 + 0xb0) <= uVar18) goto LAB_00aa7348;
              *(uint *)(psVar83 + 0xb4) = uVar18 + 1;
              *plVar27 = lVar79;
              puVar36 = *(undefined **)(psVar83 + 0xa0);
              plVar58 = (long *)(puVar36 + (ulong)(*(uint *)(psVar83 + 0xb4) - 1) * 8);
              goto LAB_00aa735c;
            }
            plVar58 = (long *)0x0;
            lVar63 = *plVar28;
            while (lVar79 != lVar63) {
              if (lVar63 == -2) {
                plVar58 = plVar28;
              }
              plVar28 = plVar28 + 1;
              if (plVar27 == plVar28) {
                if (plVar58 == (long *)0x0) goto LAB_00aa786c;
                *plVar58 = lVar79;
                *(uint *)(psVar83 + 0xb8) = *(uint *)(psVar83 + 0xb8) - 1;
                puVar36 = *(undefined **)(psVar83 + 0xa0);
                goto LAB_00aa735c;
              }
              lVar63 = *plVar28;
            }
          }
          else {
LAB_00aa7348:
            plVar58 = (long *)FUN_00ffdf30((allocator *)(psVar83 + 0xa0),lVar79);
            puVar36 = *(undefined **)(psVar83 + 0xa0);
LAB_00aa735c:
            plVar28 = plVar58;
            if (*(undefined **)(psVar83 + 0xa8) == puVar36) {
              plVar27 = (long *)(puVar36 + (ulong)*(uint *)(psVar83 + 0xb4) * 8);
            }
            else {
              plVar27 = (long *)(*(undefined **)(psVar83 + 0xa8) +
                                (ulong)*(uint *)(psVar83 + 0xb0) * 8);
            }
          }
          if ((plVar28 != plVar27) && (*plVar28 + 2U < 2)) {
            do {
              plVar28 = plVar28 + 1;
              if (plVar28 == plVar27) break;
            } while (*plVar28 + 2U < 2);
          }
        }
LAB_00aa5adc:
        if (*(undefined **)(psVar83 + 0x80) != (undefined *)0x0) {
          if (puVar33 != (ulong *)0x0) {
            paVar52 = *(allocator **)(*(undefined **)(psVar83 + 0x80) + 0x98);
            puVar30 = *(ulong **)(puVar33[4] + 0x20);
            if (puVar33 != puVar30) {
              uVar18 = *(uint *)(paVar52 + 0x100);
              puVar36 = *(undefined **)(paVar52 + 0xf0);
              puVar47 = puVar33;
              do {
                puVar47 = (ulong *)(*puVar47 & 0xfffffffffffffff8);
                if ((puVar47 == (ulong *)0x0) || (((uint)*puVar47 >> 2 & 1) == 0)) {
                  while ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) != 0) {
                    puVar47 = (ulong *)(*puVar47 & 0xfffffffffffffff8);
                  }
                }
                if (uVar18 != 0) {
                  uVar53 = (ulong)(((uint)((ulong)puVar47 >> 4) & 0xfffffff ^ (uint)puVar47 >> 9) &
                                  uVar18 - 1);
                  lVar79 = uVar53 * 0x10;
                  if (puVar47 == *(ulong **)(puVar36 + lVar79)) {
LAB_00aa5b60:
                    if (puVar36 + (ulong)uVar18 * 0x10 != puVar36 + lVar79) {
                      uVar53 = *(ulong *)(puVar36 + lVar79 + 8);
                      goto LAB_00aa5b80;
                    }
                  }
                  else if (*(ulong **)(puVar36 + lVar79) != (ulong *)&DAT_fffffffffffffff8) {
                    iVar17 = 1;
                    do {
                      uVar42 = (int)uVar53 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar53 = (ulong)(uVar42 & uVar18 - 1);
                      lVar79 = uVar53 * 0x10;
                      if (puVar47 == *(ulong **)(puVar36 + lVar79)) goto LAB_00aa5b60;
                    } while (*(ulong **)(puVar36 + lVar79) != (ulong *)&DAT_fffffffffffffff8);
                  }
                }
              } while (puVar30 != puVar47);
            }
            uVar53 = *(ulong *)(*(undefined **)(paVar52 + 0x108) +
                               (ulong)*(uint *)(puVar33[4] + 0x30) * 0x10);
LAB_00aa5b80:
            paVar81 = paVar52 + 0x70;
            plVar28 = *(long **)((uVar53 & 0xfffffffffffffff8) + 8);
            iVar17 = *(int *)((uVar53 & 0xfffffffffffffff8) + 0x18);
            lVar79 = plVar28[3];
            *(undefined **)(paVar52 + 0xc0) = *(undefined **)(paVar52 + 0xc0) + 0x20;
            puVar36 = *(undefined **)(paVar52 + 0x70);
            uVar18 = (uint)((int)lVar79 - iVar17) >> 1 & 0xfffffffc;
            iVar17 = uVar18 + iVar17;
            lVar79 = ((ulong)(puVar36 + 7) & 0xfffffffffffffff8) - (long)puVar36;
            if ((ulong)((long)*(undefined **)(paVar52 + 0x78) - (long)puVar36) < lVar79 + 0x20U) {
              uVar42 = *(uint *)(paVar52 + 0x88);
              sVar90 = 0x40000000000;
              if (uVar42 >> 7 < 0x1e) {
                sVar90 = 0x1000L << ((ulong)(uVar42 >> 7) & 0x3f);
              }
              local_10 = (allocator *)CONCAT44(local_10._4_4_,iVar17);
              param_12 = paVar52;
              paVar23 = malloc(sVar90);
              iVar17 = (uint)local_10;
              if (paVar23 == (allocator *)0x0) {
                FUN_00fec3b8(_uStack0000000000000018,1);
                uVar42 = *(uint *)(param_12 + 0x88);
                iVar17 = (uint)local_10;
              }
              paVar52 = param_12;
              param_20 = paVar23;
              if (*(uint *)(param_12 + 0x8c) <= uVar42) {
                paVar52 = param_12 + 0x90;
                paVar43 = param_12 + 0x80;
                local_10 = param_12;
                param_12 = paVar81;
                FUN_00ffe354(paVar43,paVar52,0,8);
                uVar42 = *(uint *)(local_10 + 0x88);
                paVar52 = local_10;
                paVar81 = param_12;
              }
              *(undefined **)(*(undefined **)(paVar52 + 0x80) + (ulong)uVar42 * 8) =
                   *(undefined **)local_40;
              plVar27 = (long *)((ulong)(paVar23 + 7) & 0xfffffffffffffff8);
              *(uint *)(paVar52 + 0x88) = *(uint *)(paVar52 + 0x88) + 1;
              *(allocator **)(paVar81 + 8) = paVar23 + sVar90;
              *(long **)(paVar52 + 0x70) = plVar27 + 4;
            }
            else {
              plVar27 = (long *)(puVar36 + lVar79);
              *(long **)(paVar52 + 0x70) = plVar27 + 4;
            }
            if (plVar27 != (long *)0x0) {
              *plVar27 = 0;
              plVar27[1] = 0;
              plVar27[2] = (long)puVar33;
              *(int *)(plVar27 + 3) = iVar17;
            }
            lVar79 = *plVar28;
            *plVar27 = lVar79;
            plVar27[1] = (long)plVar28;
            *(long **)(lVar79 + 8) = plVar27;
            *plVar28 = (long)plVar27;
            if (uVar18 == 0) {
              local_10 = paVar52;
              FUN_00af11e0(paVar52,plVar27);
              paVar52 = local_10;
            }
            uVar18 = *(uint *)(paVar52 + 0x100);
            puVar36 = *(undefined **)(paVar52 + 0xf0);
            uVar42 = (uint)puVar33;
            if (uVar18 == 0) {
LAB_00aa7490:
              local_10 = paVar52;
              FUN_00a0af20(paVar52 + 0xf0,uVar18 * 2);
              puVar36 = *(undefined **)(local_10 + 0xf0);
              if (*(uint *)(local_10 + 0x100) == 0) {
LAB_00aa75e4:
                *(uint *)(local_10 + 0xf8) = *(uint *)(local_10 + 0xf8) + 1;
                    /* WARNING: Does not return */
                pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa75fc);
                (*pcVar62)();
              }
              uVar18 = *(uint *)(local_10 + 0x100) - 1;
              uVar53 = (ulong)((uVar42 >> 4 ^ uVar42 >> 9) & uVar18);
              plVar28 = (long *)(puVar36 + uVar53 * 0x10);
              puVar30 = *(ulong **)(puVar36 + uVar53 * 0x10);
              if ((puVar33 != puVar30) && (puVar30 != (ulong *)&DAT_fffffffffffffff8)) {
                iVar17 = 1;
                plVar58 = (long *)0x0;
                do {
                  if ((plVar58 == (long *)0x0) && (puVar30 == (ulong *)&DAT_fffffffffffffff0)) {
                    plVar58 = plVar28;
                  }
                  uVar42 = (int)uVar53 + iVar17;
                  iVar17 = iVar17 + 1;
                  uVar53 = (ulong)(uVar42 & uVar18);
                  plVar28 = (long *)(puVar36 + uVar53 * 0x10);
                  puVar30 = *(ulong **)(puVar36 + uVar53 * 0x10);
                  if (puVar33 == puVar30) goto LAB_00aa74d0;
                } while (puVar30 != (ulong *)&DAT_fffffffffffffff8);
                if (plVar58 != (long *)0x0) {
                  uVar22 = *(uint *)(local_10 + 0xf8) + 1;
                  paVar52 = local_10;
                  goto LAB_00aa74d8;
                }
              }
LAB_00aa74d0:
              plVar58 = plVar28;
              uVar22 = *(uint *)(local_10 + 0xf8) + 1;
              paVar52 = local_10;
LAB_00aa74d8:
              *(uint *)(paVar52 + 0xf8) = uVar22;
              if (*plVar58 != -8) {
                *(uint *)(paVar52 + 0xfc) = *(uint *)(paVar52 + 0xfc) - 1;
              }
              *plVar58 = (long)puVar33;
              plVar58[1] = (ulong)plVar27 & 0xfffffffffffffff9;
            }
            else {
              uVar21 = (uint)((ulong)puVar33 >> 4) & 0xfffffff ^ uVar42 >> 9;
              uVar53 = (ulong)(uVar21 & uVar18 - 1);
              plVar28 = (long *)(puVar36 + uVar53 * 0x10);
              puVar30 = *(ulong **)(puVar36 + uVar53 * 0x10);
              if (puVar33 != puVar30) {
                if (puVar30 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00aa7268:
                  plVar58 = plVar28;
                }
                else {
                  iVar17 = 1;
                  plVar58 = (long *)0x0;
                  do {
                    if ((plVar58 == (long *)0x0) && (puVar30 == (ulong *)&DAT_fffffffffffffff0)) {
                      plVar58 = plVar28;
                    }
                    uVar22 = (int)uVar53 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar53 = (ulong)(uVar22 & uVar18 - 1);
                    plVar28 = (long *)(puVar36 + uVar53 * 0x10);
                    puVar30 = *(ulong **)(puVar36 + uVar53 * 0x10);
                    if (puVar33 == puVar30) goto LAB_00aa5ce0;
                  } while (puVar30 != (ulong *)&DAT_fffffffffffffff8);
                  if (plVar58 == (long *)0x0) goto LAB_00aa7268;
                }
                uVar22 = *(uint *)(paVar52 + 0xf8) + 1;
                if (uVar18 * 3 <= uVar22 * 4) goto LAB_00aa7490;
                if ((uVar18 - *(uint *)(paVar52 + 0xfc)) - uVar22 <= uVar18 >> 3) {
                  local_10 = paVar52;
                  FUN_00a0af20(paVar52 + 0xf0);
                  puVar36 = *(undefined **)(local_10 + 0xf0);
                  if (*(uint *)(local_10 + 0x100) == 0) goto LAB_00aa75e4;
                  uVar18 = *(uint *)(local_10 + 0x100) - 1;
                  uVar53 = (ulong)(uVar21 & uVar18);
                  plVar28 = (long *)(puVar36 + uVar53 * 0x10);
                  puVar30 = *(ulong **)(puVar36 + uVar53 * 0x10);
                  if ((puVar33 != puVar30) && (puVar30 != (ulong *)&DAT_fffffffffffffff8)) {
                    iVar17 = 1;
                    plVar58 = (long *)0x0;
                    do {
                      if ((plVar58 == (long *)0x0) && (puVar30 == (ulong *)&DAT_fffffffffffffff0)) {
                        plVar58 = plVar28;
                      }
                      uVar42 = (int)uVar53 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar53 = (ulong)(uVar42 & uVar18);
                      plVar28 = (long *)(puVar36 + uVar53 * 0x10);
                      puVar30 = *(ulong **)(puVar36 + uVar53 * 0x10);
                      if (puVar33 == puVar30) goto LAB_00aa74d0;
                    } while (puVar30 != (ulong *)&DAT_fffffffffffffff8);
                    if (plVar58 != (long *)0x0) {
                      uVar22 = *(uint *)(local_10 + 0xf8) + 1;
                      paVar52 = local_10;
                      goto LAB_00aa74d8;
                    }
                  }
                  goto LAB_00aa74d0;
                }
                goto LAB_00aa74d8;
              }
            }
LAB_00aa5ce0:
            FUN_00a07650(local_40,*(undefined **)(psVar83 + 0x80),(ulong)local_38 & 0xffffffff,
                         puVar33);
          }
          if (cVar12 == '\0') {
            param_20 = (allocator *)CONCAT44(uVar16,*(undefined4 *)(puVar24 + 0x30));
            lVar79 = FUN_00aa3da4((allocator *)(psVar83 + 0x88),local_40);
            if (*(int *)(lVar79 + 8) == 0) {
              puVar36 = *(undefined **)(psVar83 + 0x80);
              uVar18 = uVar16 & 0x7fffffff;
              uVar42 = *(uint *)(puVar36 + 0x120);
              uVar53 = (ulong)uVar42;
              if ((uVar42 <= uVar18) ||
                 (plVar28 = *(long **)(*(long *)(puVar36 + 0x118) + (ulong)uVar18 * 8),
                 plVar28 == (long *)0x0)) {
                uVar21 = uVar18 + 1;
                if (uVar42 < uVar21) {
                  uVar25 = (ulong)uVar21;
                  if (uVar25 < uVar53) {
                    *(uint *)(puVar36 + 0x120) = uVar21;
                    local_10 = *(allocator **)(puVar36 + 0x118);
                  }
                  else {
                    if (uVar25 <= uVar53) goto LAB_00aa6284;
                    if (*(uint *)(puVar36 + 0x124) < uVar25) {
                      FUN_00ffe354(puVar36 + 0x118,puVar36 + 0x128,uVar25,8);
                      uVar53 = (ulong)*(uint *)(puVar36 + 0x120);
                    }
                    local_10 = *(allocator **)(puVar36 + 0x118);
                    uVar29 = *(undefined8 *)(puVar36 + 0x128);
                    paVar52 = local_10 + uVar53 * 8;
                    if (paVar52 != local_10 + uVar25 * 8) {
                      paVar81 = paVar52 + 8;
                      uVar48 = (ulong)paVar52 >> 3 & 1;
                      uVar55 = (ulong)((long)(local_10 + uVar25 * 8) - (long)paVar81) >> 3;
                      uVar25 = uVar55 + 1;
                      uVar69 = uVar25;
                      if (uVar48 < uVar25) {
                        uVar69 = uVar48;
                      }
                      if (uVar25 < 7) {
                        uVar69 = uVar25;
LAB_00aa6b24:
                        *(undefined8 *)paVar52 = uVar29;
                        if (uVar69 != 1) {
                          *(undefined8 *)(paVar52 + 8) = uVar29;
                          paVar81 = paVar52 + 0x10;
                          if (uVar69 != 2) {
                            *(undefined8 *)(paVar52 + 0x10) = uVar29;
                            paVar81 = paVar52 + 0x18;
                            if (uVar69 != 3) {
                              *(undefined8 *)(paVar52 + 0x18) = uVar29;
                              paVar81 = paVar52 + 0x20;
                              if (uVar69 != 4) {
                                *(undefined8 *)(paVar52 + 0x20) = uVar29;
                                paVar81 = paVar52 + 0x28;
                                if (uVar69 == 6) {
                                  *(undefined8 *)(paVar52 + 0x28) = uVar29;
                                  paVar81 = paVar52 + 0x30;
                                }
                              }
                            }
                          }
                        }
                        paVar52 = paVar81;
                        if (uVar25 != uVar69) goto LAB_00aa6b80;
                      }
                      else {
                        if (uVar69 != 0) goto LAB_00aa6b24;
LAB_00aa6b80:
                        uVar48 = ((uVar25 - uVar69) - 2 >> 1) + 1;
                        if (uVar55 != uVar69) {
                          uVar55 = 0;
                          paVar81 = local_10 + (uVar69 + uVar53) * 8;
                          do {
                            *(undefined8 *)(paVar81 + 8) = uVar29;
                            *(undefined8 *)paVar81 = uVar29;
                            uVar55 = uVar55 + 1;
                            paVar81 = paVar81 + 0x10;
                          } while (uVar55 < uVar48);
                          paVar52 = paVar52 + uVar48 * 0x10;
                          if (uVar48 * 2 == uVar25 - uVar69) goto LAB_00aa6bcc;
                        }
                        *(undefined8 *)paVar52 = uVar29;
                      }
LAB_00aa6bcc:
                      local_10 = *(allocator **)(puVar36 + 0x118);
                    }
                    *(uint *)(puVar36 + 0x120) = uVar21;
                  }
                }
                else {
LAB_00aa6284:
                  local_10 = *(allocator **)(puVar36 + 0x118);
                }
                uVar29 = FUN_00a016b8(uVar16);
                *(undefined8 *)(local_10 + (ulong)uVar18 * 8) = uVar29;
                plVar28 = *(long **)(*(long *)(puVar36 + 0x118) + (ulong)uVar18 * 8);
                FUN_00a01eb0(puVar36,plVar28);
              }
              plVar58 = *(long **)(puVar24 + 0x60);
              for (plVar27 = *(long **)(puVar24 + 0x58); plVar27 != plVar58; plVar27 = plVar27 + 1)
              {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                uVar53 = *(ulong *)(*(long *)(*(long *)(*(undefined **)(psVar83 + 0x80) + 0x98) +
                                             0x108) + (ulong)*(uint *)(*plVar27 + 0x30) * 0x10);
                puVar33 = (ulong *)FUN_009f8ac0(plVar28,uVar53);
                if ((((puVar33 != (ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18)) &&
                     ((*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3
                      ) <= (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) |
                           (uint)(uVar53 >> 1) & 3))) && (puVar33[2] != 0)) &&
                   (*(ulong *)(puVar33[2] + 8) != uVar53)) goto joined_r0x00aa5f18;
              }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
              puVar33 = (ulong *)(puVar24 + 0x18);
              puVar30 = (ulong *)FUN_00a243c4(puVar24);
              puVar47 = puVar33;
              puVar87 = puVar30;
              if (puVar33 == puVar30) {
LAB_00aa6ebc:
                if (local_18._4_4_ == 0) {
                  puVar47 = (ulong *)((ulong)*(undefined **)local_30 & 0xfffffffffffffff8);
                  if ((puVar47 != (ulong *)0x0) && (((uint)*puVar47 >> 2 & 1) != 0))
                  goto LAB_00aa5e48;
                  while( true ) {
                    uVar18 = (uint)*(ushort *)((long)puVar47 + 0x36);
                    uVar16 = uVar18 & 4;
                    if ((*(ushort *)((long)puVar47 + 0x36) & 4) == 0) break;
                    puVar47 = (ulong *)(*puVar47 & 0xfffffffffffffff8);
                  }
                }
                else {
                  do {
                    puVar47 = *(ulong **)(puVar24 + 0x20);
                    do {
                      if (puVar47 == puVar30) {
                        uVar18 = (uint)*(ushort *)((long)puVar47 + 0x36);
                        uVar16 = uVar18 & 4;
                        goto LAB_00aa5e54;
                      }
                      puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                      if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
                        while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
                          puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                        }
                      }
                    } while ((ushort)(*(short *)puVar30[3] - 0xcU) < 2);
                    iVar17 = FUN_00a5a418(puVar30,uVar16,0,0);
                  } while (iVar17 == -1);
                  uVar18 = (uint)*(ushort *)((long)puVar30 + 0x36);
                  uVar16 = uVar18 & 4;
                  puVar47 = puVar30;
                }
              }
              else {
                do {
                  iVar17 = FUN_00a5a418(puVar87,uVar16,0,0);
                  if (iVar17 != -1) {
                    puVar47 = puVar87;
                  }
                  if (puVar87 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa6758);
                    (*pcVar62)();
                  }
                  if (((uint)*puVar87 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar87 + 0x36) >> 3 & 1) != 0) {
                      puVar87 = (ulong *)puVar87[1];
                    }
                  }
                  puVar87 = (ulong *)puVar87[1];
                } while (puVar33 != puVar87);
                if (puVar33 == puVar47) goto LAB_00aa6ebc;
LAB_00aa5e48:
                uVar18 = (uint)*(ushort *)((long)puVar47 + 0x36);
                uVar16 = (uint)(*(ushort *)((long)puVar47 + 0x36) & 4);
              }
LAB_00aa5e54:
              lVar79 = *(long *)(*(undefined **)(psVar83 + 0x80) + 0x98);
              puVar33 = puVar47;
              if (uVar16 != 0) {
                do {
                  puVar33 = (ulong *)(*puVar33 & 0xfffffffffffffff8);
                } while ((*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0);
              }
              if ((uVar18 >> 3 & 1) != 0) {
                do {
                  puVar47 = (ulong *)puVar47[1];
                } while ((*(ushort *)((long)puVar47 + 0x36) >> 3 & 1) != 0);
              }
              while ((puVar33 != (ulong *)puVar47[1] && ((ushort)(*(short *)puVar33[3] - 0xcU) < 2))
                    ) {
                puVar33 = (ulong *)puVar33[1];
              }
              uVar16 = *(uint *)(lVar79 + 0x100);
              lVar63 = *(long *)(lVar79 + 0xf0);
              if (uVar16 == 0) {
LAB_00aa73e0:
                lVar74 = lVar63 + (ulong)uVar16 * 0x10;
              }
              else {
                uVar53 = (ulong)(((uint)((ulong)puVar33 >> 4) & 0xfffffff ^ (uint)puVar33 >> 9) &
                                uVar16 - 1);
                lVar74 = lVar63 + uVar53 * 0x10;
                puVar30 = *(ulong **)(lVar63 + uVar53 * 0x10);
                if (puVar33 != puVar30) {
                  if (puVar30 != (ulong *)&DAT_fffffffffffffff8) {
                    iVar17 = 1;
                    do {
                      uVar18 = (int)uVar53 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar53 = (ulong)(uVar18 & uVar16 - 1);
                      lVar74 = lVar63 + uVar53 * 0x10;
                      puVar30 = *(ulong **)(lVar63 + uVar53 * 0x10);
                      if (puVar33 == puVar30) goto LAB_00aa5ee8;
                    } while (puVar30 != (ulong *)&DAT_fffffffffffffff8);
                  }
                  goto LAB_00aa73e0;
                }
              }
LAB_00aa5ee8:
              FUN_009f93d0(plVar28,*(ulong *)(lVar74 + 8) & 0xfffffffffffffff8 | 4,
                           *(undefined8 *)
                            (*(long *)(lVar79 + 0x108) + (ulong)*(uint *)(puVar24 + 0x30) * 0x10 + 8
                            ),0);
            }
          }
        }
      }
joined_r0x00aa5f18:
      if (lVar77 == (lVar26 + (ulong)(iVar86 - 1) * -2 + 1) * 0x20) goto LAB_00aa5f1c;
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      lVar77 = lVar77 + -0x40;
      puVar24 = *(undefined **)(param_19 + 0x28) + lVar77;
      uVar18 = *(uint *)(*(undefined **)(param_19 + 0x28) + lVar77) >> 8 & 0xfff;
      uVar16 = *(uint *)(puVar24 + 4);
      if (((byte)puVar24[3] >> 4 & 1) != 0) goto LAB_00aa589c;
LAB_00aa5934:
      paVar81 = param_25;
      paVar52 = param_24;
      cVar12 = FUN_00aa3660(uVar16,*(undefined **)(psVar83 + 0x70));
      puVar24 = *(undefined **)(puVar24 + lVar88 + -0x10);
      if (paVar52 != paVar81) goto LAB_00aa58b0;
LAB_00aa5958:
      uVar21 = param_26._4_4_;
      paVar23 = paVar52 + (ulong)param_26._4_4_ * 8;
      if (paVar23 == paVar52) goto LAB_00aa6978;
      paVar81 = (allocator *)0x0;
      puVar36 = *(undefined **)paVar52;
      while (puVar24 != puVar36) {
        if (puVar36 == (undefined *)0xfffffffffffffffe) {
          paVar81 = paVar52;
        }
        paVar52 = paVar52 + 8;
        if (paVar23 == paVar52) {
          if (paVar81 == (allocator *)0x0) goto LAB_00aa6978;
          *(undefined **)paVar81 = puVar24;
          uVar42 = 1;
          param_27 = CONCAT44(param_27._4_4_,(int)param_27 + -1);
          goto LAB_00aa58c8;
        }
        puVar36 = *(undefined **)paVar52;
      }
      uVar42 = 0;
      paVar81 = paVar52;
    } while( true );
  }
  uVar53 = 1;
LAB_00aa56cc:
  uVar16 = *(uint *)(psVar83 + 0x98);
  piVar38 = *(int **)(psVar83 + 0x88);
  uVar18 = *(uint *)(*(undefined **)(paVar52 + 0x28) + uVar53 * 0x20 + 4);
  uVar42 = *(uint *)(*(long *)(*(undefined **)(paVar52 + 0x28) +
                              (ulong)((int)uVar53 + 1) * 0x20 + 0x10) + 0x30);
  param_20 = (allocator *)CONCAT44(uVar18,uVar42);
  if (uVar16 != 0) {
    uVar22 = uVar16 - 1;
    iVar17 = 1;
    paVar81 = (allocator *)0x0;
    lVar26 = CONCAT44(uVar42 * 0x25,uVar18 * 0x25);
    uVar25 = (lVar26 - (lVar26 << 0x20)) - 1;
    uVar25 = (uVar25 ^ uVar25 >> 0x16) * -0x1fff - 1;
    uVar25 = (uVar25 ^ uVar25 >> 8) * 9;
    uVar25 = (uVar25 ^ uVar25 >> 0xf) * -0x7ffffff - 1;
    uVar21 = (uint)uVar25 ^ (uint)(uVar25 >> 0x1f);
    do {
      uVar21 = uVar22 & uVar21;
      paVar23 = (allocator *)(piVar38 + (ulong)uVar21 * 3);
      uVar82 = piVar38[(ulong)uVar21 * 3];
      if ((uVar42 == uVar82) && (uVar18 == *(uint *)(paVar23 + 4))) {
        uVar16 = *(uint *)(paVar23 + 8) - 1;
        goto LAB_00aa57cc;
      }
      if (uVar82 == 0xffffffff) {
        if (*(uint *)(paVar23 + 4) == 0xffffffff) goto code_r0x00aa6f4c;
      }
      else if (((uVar82 == 0xfffffffe) && (*(uint *)(paVar23 + 4) == 0xfffffffe)) &&
              (paVar81 == (allocator *)0x0)) {
        paVar81 = paVar23;
      }
      uVar21 = iVar17 + uVar21;
      iVar17 = iVar17 + 1;
    } while( true );
  }
  goto LAB_00aa6794;
switchD_00a9e46c_caseD_86:
  bVar11 = paVar52 == (allocator *)0x1;
  paVar81 = paVar52;
  paVar52 = in_x11;
  if (bVar11) goto LAB_00aa8ffc;
LAB_00aa8d20:
  *(undefined **)((long)__ptr + 8) = in_x12;
  in_x13 = (allocator *)((long)__ptr + 0x10);
  if (paVar81 == (allocator *)0x2) goto LAB_00aa8ffc;
  *(undefined **)((long)__ptr + 0x10) = in_x12;
  in_x13 = (allocator *)((long)__ptr + 0x18);
  if (paVar81 == (allocator *)0x3) goto LAB_00aa8ffc;
  *(undefined **)((long)__ptr + 0x18) = in_x12;
  in_x13 = (allocator *)((long)__ptr + 0x20);
  if (paVar81 == (allocator *)0x4) goto LAB_00aa8ffc;
  *(undefined **)((long)__ptr + 0x20) = in_x12;
  in_x13 = (allocator *)((long)__ptr + 0x28);
  if (paVar81 != (allocator *)&DAT_00000006) goto LAB_00aa8ffc;
  *(undefined **)((long)__ptr + 0x28) = in_x12;
  __ptr = (undefined **)((long)__ptr + 0x30);
  do {
    local_28 = in_x10;
    if (paVar81 == paVar52) goto LAB_00aa8dbc;
    do {
      uVar53 = (((long)paVar52 - (long)paVar81) - 2U >> 1) + 1;
      local_28 = in_x10;
      if (in_x9 == paVar81) {
LAB_00aa8db8:
        *__ptr = in_x12;
      }
      else {
        uVar25 = 0;
        paVar23 = param_5 + (long)(paVar81 + (long)paVar43) * 8;
        do {
          *(undefined **)(paVar23 + 8) = in_x12;
          *(undefined **)paVar23 = in_x12;
          uVar25 = uVar25 + 1;
          paVar23 = paVar23 + 0x10;
        } while (uVar25 < uVar53);
        __ptr = (undefined **)((long)__ptr + uVar53 * 0x10);
        if ((long)paVar52 - (long)paVar81 != uVar53 * 2) goto LAB_00aa8db8;
      }
LAB_00aa8dbc:
      param_5 = *(allocator **)((long)ppuVar85 + 0x118);
LAB_00aa8dc0:
      *(uint *)((long)ppuVar85 + 0x120) = (uint)param_1;
LAB_00aa8c78:
      local_30 = local_28;
      local_28 = param_5;
      uVar29 = FUN_00a016b8((ulong)local_70 & 0xffffffff);
      *(undefined8 *)(local_28 + (long)local_30) = uVar29;
      plVar27 = *(long **)(local_30 + (long)*(undefined **)((long)ppuVar85 + 0x118));
      FUN_00a01eb0(ppuVar85,plVar27);
      plVar58 = *(long **)((long)unaff_x26 + 0x60);
      plVar28 = *(long **)((long)unaff_x26 + 0x58);
LAB_00aa7cf4:
      if (plVar28 != plVar58) {
        do {
          uVar53 = *(ulong *)(*(long *)(*(long *)(*(undefined **)(unaff_x25 + 0x80) + 0x98) + 0x108)
                             + (ulong)*(uint *)(*plVar28 + 0x30) * 0x10);
          puVar33 = (ulong *)FUN_009f8ac0(plVar27,uVar53);
          if ((puVar33 != (ulong *)(*plVar27 + (ulong)*(uint *)(plVar27 + 1) * 0x18)) &&
             ((*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3) <=
              (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar53 >> 1) & 3)))
          goto LAB_00aa7d80;
          plVar28 = plVar28 + 1;
        } while (plVar58 != plVar28);
      }
LAB_00aa8c18:
      if (DAT_013ec0b0 != '\0') goto LAB_00aa8c24;
LAB_00aa7e68:
      do {
        do {
          uVar16 = (int)unaff_x27 + 2;
          unaff_x27 = (undefined **)(ulong)uVar16;
          if ((uint)psVar83 == uVar16) {
            do {
              if (((uint)*(undefined **)unaff_x28 >> 2 & 1) == 0) {
                while ((*(ushort *)(unaff_x28 + 0x36) >> 3 & 1) != 0) {
                  unaff_x28 = *(allocator **)(unaff_x28 + 8);
                }
              }
              unaff_x28 = *(allocator **)(unaff_x28 + 8);
              if ((local_40 == unaff_x28) ||
                 ((**(short **)(unaff_x28 + 0x18) != 0 && (**(short **)(unaff_x28 + 0x18) != 0x2d)))
                 ) {
                uVar16 = local_20._4_4_;
LAB_00aa7b24:
                do {
                  do {
                    while( true ) {
                      local_60 = *(allocator **)(local_60 + 8);
                      uVar18 = uVar16 | (uint)local_20;
                      local_20 = (allocator *)(CONCAT44(local_20._4_4_,uVar18) & 0xffffffff000000ff)
                      ;
                      if (in_stack_ffffffffffffffa8 == local_60) {
                        param_1 = *(allocator **)(local_38 + 0x148);
                        if (param_1 != in_stack_ffffffffffffffa8) {
                          paVar52 = (allocator *)0x25;
                          param_3 = (allocator *)&DAT_0000000c;
                          paVar81 = (allocator *)0xffffffff;
                          goto LAB_00aa7f0c;
                        }
                        goto LAB_00aa80ac;
                      }
                      local_40 = local_60 + 0x18;
                      if (local_40 !=
                          (allocator *)
                          ((ulong)*(undefined **)(local_60 + 0x18) & 0xfffffffffffffff8)) break;
                      uVar16 = 0;
                    }
                    unaff_x28 = *(allocator **)(local_60 + 0x20);
                    uVar16 = 0;
                  } while (**(short **)(unaff_x28 + 0x18) != 0 &&
                           **(short **)(unaff_x28 + 0x18) != 0x2d);
                  uVar16 = 0;
                } while (local_60[0xb4] != (allocator)0x0);
                if (local_68 == (allocator *)0x0) {
LAB_00aa8f3c:
                  local_50 = (allocator *)0x0;
LAB_00aa8f40:
                  local_48 = (allocator *)0x0;
                }
                else {
                  lVar26 = *(long *)((long)local_68 + 0x70);
                  if ((int)*(long *)((long)local_68 + 0x80) == 0) goto LAB_00aa8f3c;
                  uVar16 = (int)*(long *)((long)local_68 + 0x80) - 1;
                  uVar53 = (ulong)(((uint)((ulong)local_60 >> 4) & 0xfffffff ^ (uint)local_60 >> 9)
                                  & uVar16);
                  lVar88 = uVar53 * 0x10;
                  if (local_60 == *(allocator **)(lVar26 + lVar88)) {
LAB_00aa7bd4:
                    local_50 = *(allocator **)(lVar26 + lVar88 + 8);
                    if (local_50 != (allocator *)0x0) {
                      local_48 = (allocator *)
                                 ((ulong)(local_60 ==
                                         (allocator *)**(undefined8 **)(local_50 + 0x20)) << 0x20);
                      goto joined_r0x00aa8f4c;
                    }
                    goto LAB_00aa8f40;
                  }
                  local_50 = (allocator *)0x0;
                  local_48 = (allocator *)0x0;
                  if (*(allocator **)(lVar26 + lVar88) != (allocator *)&DAT_fffffffffffffff8) {
                    iVar17 = 1;
                    do {
                      uVar53 = (ulong)((int)uVar53 + iVar17 & uVar16);
                      iVar17 = iVar17 + 1;
                      lVar88 = uVar53 * 0x10;
                      if (local_60 == *(allocator **)(lVar26 + lVar88)) goto LAB_00aa7bd4;
                    } while (*(allocator **)(lVar26 + lVar88) != (allocator *)&DAT_fffffffffffffff8)
                    ;
                    goto LAB_00aa8f3c;
                  }
                }
joined_r0x00aa8f4c:
                if (local_40 == unaff_x28) {
                  local_20 = (allocator *)((ulong)uVar18 & 0xff);
                  paVar52 = local_20;
                  local_20._4_4_ = 0;
                  uVar16 = local_20._4_4_;
                  local_20 = paVar52;
                  goto LAB_00aa7b24;
                }
                local_20 = (allocator *)((ulong)uVar18 & 0xff);
              }
              psVar83 = (string *)(ulong)*(uint *)(unaff_x28 + 0x30);
            } while (*(uint *)(unaff_x28 + 0x30) == 1);
            unaff_x27 = (undefined **)0x1;
          }
          unaff_x26 = *(undefined ***)
                       (*(undefined **)(unaff_x28 + 0x28) +
                       (ulong)((int)unaff_x27 + 1) * 0x20 + 0x10);
          uVar16 = *(uint *)(*(undefined **)(unaff_x28 + 0x28) + (long)unaff_x27 * 0x20 + 4);
          local_70 = (allocator *)(ulong)uVar16;
          plVar28 = *(long **)((long)unaff_x26 + 0x58);
          plVar58 = *(long **)((long)unaff_x26 + 0x60);
        } while (((int)((long)plVar58 - (long)plVar28 >> 3) == 1) ||
                ((local_60 == (allocator *)unaff_x26 && (DAT_013ec178 == '\0'))));
        if (local_68 == (allocator *)0x0) {
LAB_00aa8be8:
          param_3 = (allocator *)0x0;
        }
        else {
          param_3 = (allocator *)0x0;
          lVar26 = *(long *)((long)local_68 + 0x70);
          if ((int)*(long *)((long)local_68 + 0x80) != 0) {
            uVar18 = (int)*(long *)((long)local_68 + 0x80) - 1;
            uVar53 = (ulong)(((uint)((ulong)unaff_x26 >> 4) & 0xfffffff ^ (uint)unaff_x26 >> 9) &
                            uVar18);
            lVar88 = uVar53 * 0x10;
            if ((allocator *)unaff_x26 == *(allocator **)(lVar26 + lVar88)) {
LAB_00aa7c9c:
              param_3 = *(allocator **)(lVar26 + lVar88 + 8);
            }
            else if (*(allocator **)(lVar26 + lVar88) != (allocator *)&DAT_fffffffffffffff8) {
              iVar17 = 1;
              do {
                uVar42 = (int)uVar53 + iVar17;
                iVar17 = iVar17 + 1;
                uVar53 = (ulong)(uVar42 & uVar18);
                lVar88 = uVar53 * 0x10;
                if ((allocator *)unaff_x26 == *(allocator **)(lVar26 + lVar88)) goto LAB_00aa7c9c;
              } while (*(allocator **)(lVar26 + lVar88) != (allocator *)&DAT_fffffffffffffff8);
              goto LAB_00aa8be8;
            }
          }
        }
      } while (((local_50 == param_3) && (local_48._4_4_ != 0)) && (DAT_013ec178 == '\0'));
      ppuVar85 = *(undefined ***)(unaff_x25 + 0x80);
      if ((allocator *)ppuVar85 == (allocator *)0x0) {
        cVar12 = FUN_00a18684(*(undefined **)(unaff_x25 + 0x78),uVar16,unaff_x26);
        if (cVar12 != '\0') {
LAB_00aa7d80:
          puVar24 = *(undefined **)(unaff_x25 + 0x80);
          puVar36 = *(undefined **)(unaff_x25 + 0x78);
          if (puVar24 == (undefined *)0x0) {
            uVar29 = FUN_00a18ce8(puVar36,(ulong)local_70 & 0xffffffff);
            cVar12 = FUN_00a16654(uVar29,local_60,(ulong)local_70 & 0xffffffff,
                                  *(undefined8 *)(puVar36 + 0xd8));
            if (cVar12 != '\0') goto LAB_00aa8c24;
          }
          else {
            uVar18 = *(uint *)(puVar24 + 0x120);
            uVar16 = (uint)local_70 & 0x7fffffff;
            if ((uVar18 <= uVar16) ||
               (plVar28 = *(long **)(*(long *)(puVar24 + 0x118) + (ulong)uVar16 * 8),
               plVar28 == (long *)0x0)) {
              local_28 = (allocator *)((ulong)uVar16 << 3);
              uVar16 = uVar16 + 1;
              if (uVar18 < uVar16) {
                uVar25 = (ulong)uVar16;
                uVar53 = (ulong)uVar18;
                if (uVar25 < uVar53) {
                  *(uint *)(puVar24 + 0x120) = uVar16;
                  paVar52 = *(allocator **)(puVar24 + 0x118);
                }
                else {
                  if (uVar25 <= uVar53) goto LAB_00aa8dd8;
                  if (*(uint *)(puVar24 + 0x124) < uVar25) {
                    local_30 = (allocator *)CONCAT44(local_30._4_4_,uVar16);
                    FUN_00ffe354(puVar24 + 0x118,puVar24 + 0x128,uVar25,8);
                    uVar53 = (ulong)*(uint *)(puVar24 + 0x120);
                    uVar16 = (uint)local_30;
                  }
                  paVar52 = *(allocator **)(puVar24 + 0x118);
                  uVar29 = *(undefined8 *)(puVar24 + 0x128);
                  paVar81 = paVar52 + uVar53 * 8;
                  if (paVar81 != paVar52 + uVar25 * 8) {
                    uVar48 = (ulong)paVar81 >> 3 & 1;
                    uVar55 = (ulong)((long)(paVar52 + uVar25 * 8) - (long)(paVar81 + 8)) >> 3;
                    uVar25 = uVar55 + 1;
                    uVar69 = uVar25;
                    if (uVar48 < uVar25) {
                      uVar69 = uVar48;
                    }
                    if (uVar25 < 7) {
                      uVar69 = uVar25;
LAB_00aa8e70:
                      *(undefined8 *)paVar81 = uVar29;
                      paVar23 = paVar81 + 8;
                      if (uVar69 != 1) {
                        *(undefined8 *)(paVar81 + 8) = uVar29;
                        paVar23 = paVar81 + 0x10;
                        if (uVar69 != 2) {
                          *(undefined8 *)(paVar81 + 0x10) = uVar29;
                          paVar23 = paVar81 + 0x18;
                          if (uVar69 != 3) {
                            *(undefined8 *)(paVar81 + 0x18) = uVar29;
                            paVar23 = paVar81 + 0x20;
                            if (uVar69 != 4) {
                              *(undefined8 *)(paVar81 + 0x20) = uVar29;
                              paVar23 = paVar81 + 0x28;
                              if (uVar69 == 6) {
                                *(undefined8 *)(paVar81 + 0x28) = uVar29;
                                paVar23 = paVar81 + 0x30;
                              }
                            }
                          }
                        }
                      }
                      paVar81 = paVar23;
                      if (uVar69 != uVar25) {
                        uVar25 = uVar25 - uVar69;
                        if (uVar69 != uVar55) goto LAB_00aa9220;
LAB_00aa8eec:
                        *(undefined8 *)paVar81 = uVar29;
                      }
                    }
                    else {
                      if (uVar69 != 0) goto LAB_00aa8e70;
                      if (uVar55 == 0) goto LAB_00aa8eec;
LAB_00aa9220:
                      uVar55 = (uVar25 - 2 >> 1) + 1;
                      uVar48 = 0;
                      paVar52 = paVar52 + (uVar69 + uVar53) * 8;
                      do {
                        *(undefined8 *)(paVar52 + 8) = uVar29;
                        *(undefined8 *)paVar52 = uVar29;
                        uVar48 = uVar48 + 1;
                        paVar52 = paVar52 + 0x10;
                      } while (uVar48 < uVar55);
                      if (uVar25 != uVar55 * 2) {
                        *(undefined8 *)(paVar81 + uVar55 * 0x10) = uVar29;
                      }
                    }
                    paVar52 = *(allocator **)(puVar24 + 0x118);
                  }
                  *(uint *)(puVar24 + 0x120) = uVar16;
                }
              }
              else {
LAB_00aa8dd8:
                paVar52 = *(allocator **)(puVar24 + 0x118);
              }
              local_30 = local_28;
              local_28 = paVar52;
              uVar29 = FUN_00a016b8((ulong)local_70 & 0xffffffff);
              *(undefined8 *)(local_28 + (long)local_30) = uVar29;
              plVar28 = *(long **)(local_30 + *(long *)(puVar24 + 0x118));
              FUN_00a01eb0(puVar24,plVar28);
            }
            uVar53 = *(ulong *)(*(long *)(*(long *)(puVar24 + 0x98) + 0x108) +
                               (ulong)*(uint *)(local_60 + 0x30) * 0x10);
            puVar33 = (ulong *)FUN_009f8ac0(plVar28,uVar53);
            if ((puVar33 != (ulong *)(*plVar28 + (ulong)*(uint *)(plVar28 + 1) * 0x18)) &&
               ((*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3) <=
                (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar53 >> 1) & 3))) {
LAB_00aa8c24:
              if ((param_3 != local_50) && (paVar52 = local_50, param_3 != (allocator *)0x0)) {
                for (; param_3 != paVar52; paVar52 = *(allocator **)paVar52) {
                  if (paVar52 == (allocator *)0x0) goto LAB_00aa7e1c;
                }
              }
              if (DAT_013ec178 == '\0') goto LAB_00aa7e68;
            }
          }
LAB_00aa7e1c:
          lVar26 = FUN_00a298d8(unaff_x26,local_60,unaff_x25);
          if (lVar26 != 0) {
            paVar52 = local_18 + 0x18;
            do {
              cVar12 = '\x01';
              bVar11 = (bool)ExclusiveMonitorPass(paVar52,0x10);
              if (bVar11) {
                *(uint *)paVar52 = *(uint *)paVar52 + 1;
                cVar12 = ExclusiveMonitorsStatus();
              }
            } while (cVar12 != '\0');
            local_20 = (allocator *)CONCAT44(1,(uint)local_20);
            if (local_18[0x1c] == (allocator)0x0) {
              FUN_01002ae4(local_18);
            }
          }
          goto LAB_00aa7e68;
        }
        goto LAB_00aa8c18;
      }
      uVar18 = *(uint *)((long)ppuVar85 + 0x120);
      paVar43 = (allocator *)(ulong)uVar18;
      uVar16 = uVar16 & 0x7fffffff;
      if ((uVar16 < uVar18) &&
         (plVar27 = *(long **)(*(undefined **)((long)ppuVar85 + 0x118) + (ulong)uVar16 * 8),
         plVar27 != (long *)0x0)) goto LAB_00aa7cf4;
      local_28 = (allocator *)((ulong)uVar16 << 3);
      uVar16 = uVar16 + 1;
      if (uVar16 <= uVar18) goto LAB_00aa8c74;
      paVar52 = (allocator *)(ulong)uVar16;
      if (paVar52 < paVar43) {
        *(uint *)((long)ppuVar85 + 0x120) = uVar16;
        param_5 = *(allocator **)((long)ppuVar85 + 0x118);
        goto LAB_00aa8c78;
      }
      if (paVar52 <= paVar43) {
LAB_00aa8c74:
        param_5 = *(allocator **)((long)ppuVar85 + 0x118);
        goto LAB_00aa8c78;
      }
      if ((allocator *)(ulong)*(uint *)((long)ppuVar85 + 0x124) < paVar52) {
        local_30 = (allocator *)CONCAT44(local_30._4_4_,uVar16);
        FUN_00ffe354((allocator *)((long)ppuVar85 + 0x118),(allocator *)((long)ppuVar85 + 0x128),
                     paVar52,8);
        paVar43 = (allocator *)(ulong)*(uint *)((long)ppuVar85 + 0x120);
        uVar16 = (uint)local_30;
      }
      param_1 = (allocator *)(ulong)uVar16;
      param_5 = *(allocator **)((long)ppuVar85 + 0x118);
      in_x12 = *(undefined **)((long)ppuVar85 + 0x128);
      __ptr = (undefined **)(param_5 + (long)paVar43 * 8);
      in_x9 = param_5 + (long)paVar52 * 8;
      if ((allocator *)__ptr == in_x9) goto LAB_00aa8dc0;
      in_x13 = (allocator *)((long)__ptr + 8);
      in_x10 = local_28;
switchD_00a9e46c_caseD_92:
      paVar23 = (allocator *)((ulong)__ptr >> 3 & 1);
      in_x9 = (allocator *)((ulong)((long)in_x9 - (long)in_x13) >> 3);
      paVar52 = in_x9 + 1;
      paVar81 = paVar52;
      if (paVar23 < paVar52) {
        paVar81 = paVar23;
      }
      if (paVar52 < (allocator *)0x7) {
        *__ptr = in_x12;
        in_x11 = paVar52;
        goto switchD_00a9e46c_caseD_86;
      }
    } while (paVar81 == (allocator *)0x0);
    *__ptr = in_x12;
    if (paVar81 != (allocator *)0x1) goto LAB_00aa8d20;
LAB_00aa8ffc:
    __ptr = (undefined **)in_x13;
  } while( true );
switchD_00a9e46c_caseD_7a:
  uVar16 = (uint)param_9;
  uVar18 = (uint)in_x9 & (uint)paVar43;
  lVar26 = (ulong)uVar18 * ((ulong)param_3 & 0xffffffff);
  paVar23 = (allocator *)((long)__ptr + lVar26);
  iVar17 = *(int *)((long)__ptr + lVar26);
  if ((int)unaff_x26 == iVar17) goto LAB_00aa8538;
LAB_00aa8508:
  paVar43 = paVar23;
  if (iVar17 == -1) goto LAB_00aa854c;
  do {
    if (((iVar17 == -2) && (*(uint *)(paVar23 + 4) == 0xfffffffe)) && (in_x11 == (allocator *)0x0))
    {
      in_x11 = paVar23;
    }
    while( true ) {
      iVar17 = (int)in_x12;
      in_x12 = (undefined *)(ulong)(iVar17 + 1);
      uVar18 = iVar17 + uVar18 & (uint)in_x9;
      lVar26 = (ulong)uVar18 * ((ulong)param_3 & 0xffffffff);
      paVar23 = (allocator *)((long)__ptr + lVar26);
      iVar17 = *(int *)((long)__ptr + lVar26);
      if ((int)unaff_x26 != iVar17) goto LAB_00aa8508;
LAB_00aa8538:
      if ((uint)unaff_x28 == *(uint *)(paVar23 + 4)) goto LAB_00aa8600;
      paVar43 = paVar23;
      if (iVar17 != -1) break;
LAB_00aa854c:
      if (*(uint *)(paVar43 + 4) == 0xffffffff) {
        *(uint *)(unaff_x25 + 0x90) = uVar16;
        paVar23 = in_x11;
        if (in_x11 == (allocator *)0x0) {
          paVar23 = paVar43;
        }
        if (*(uint *)paVar23 != 0xffffffff) goto LAB_00aa8610;
        goto LAB_00aa8570;
      }
    }
  } while( true );
LAB_00aa8570:
  paVar43 = paVar23;
  if (*(uint *)(paVar23 + 4) != 0xffffffff) goto LAB_00aa8610;
LAB_00aa861c:
  *(uint *)paVar43 = (uint)unaff_x26;
  uVar16 = 1;
  *(uint *)(paVar43 + 4) = (uint)unaff_x28;
  *(uint *)(paVar43 + 8) = 0;
LAB_00aa8014:
  uVar18 = (int)param_2 + 2;
  param_2 = (undefined **)(ulong)uVar18;
  *(uint *)(paVar43 + 8) = uVar16;
  if ((uint)param_7 != uVar18) {
LAB_00aa7f3c:
    uVar18 = *(uint *)(unaff_x25 + 0x98);
    piVar38 = *(int **)(unaff_x25 + 0x88);
    uVar42 = *(uint *)(*(undefined **)(unaff_x24 + 0x28) + (long)param_2 * 0x20 + 4);
    unaff_x28 = (allocator *)(ulong)uVar42;
    uVar21 = *(uint *)(*(long *)(*(undefined **)(unaff_x24 + 0x28) +
                                (ulong)((int)param_2 + 1) * 0x20 + 0x10) + 0x30);
    unaff_x26 = (undefined **)(ulong)uVar21;
    iVar17 = (int)paVar52;
    uVar22 = (uint)paVar81;
    if (uVar18 != 0) {
      uVar60 = uVar18 - 1;
      iVar75 = 1;
      paVar23 = (allocator *)0x0;
      lVar26 = CONCAT44(uVar21 * iVar17,uVar42 * iVar17);
      uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
      uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
      uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
      uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
      uVar82 = (uint)uVar53 ^ (uint)(uVar53 >> 0x1f);
      uVar16 = uVar60 & uVar82;
      lVar26 = (ulong)uVar16 * ((ulong)param_3 & 0xffffffff);
      paVar43 = (allocator *)((long)piVar38 + lVar26);
      uVar20 = *(uint *)((long)piVar38 + lVar26);
      if (uVar21 == uVar20) goto LAB_00aa8000;
LAB_00aa7fd0:
      if (uVar20 == 0xffffffff) {
        if (*(uint *)(paVar43 + 4) == 0xffffffff) {
          uVar16 = *(uint *)(unaff_x25 + 0x90) + 1;
          if (paVar23 == (allocator *)0x0) {
            paVar23 = paVar43;
          }
          if (uVar18 * 3 <= uVar16 * 4) goto LAB_00aa82dc;
          if (uVar18 >> 3 < (uVar18 - *(uint *)(unaff_x25 + 0x94)) - uVar16) goto LAB_00aa8600;
          uVar60 = uVar60 | uVar60 >> 1;
          uVar60 = uVar60 | uVar60 >> 2;
          uVar60 = uVar60 | uVar60 >> 4;
          uVar60 = uVar60 | uVar60 >> 8;
          uVar16 = (uVar60 | uVar60 >> 0x10) + 1;
          if (uVar16 < 0x40) {
            uVar16 = 0x40;
          }
          *(uint *)(unaff_x25 + 0x98) = uVar16;
          puVar37 = operator_new((ulong)uVar16 * ((ulong)param_3 & 0xffffffff));
          *(uint **)(unaff_x25 + 0x88) = puVar37;
          if (piVar38 == (int *)0x0) {
            uVar18 = *(uint *)(unaff_x25 + 0x98);
            *(uint *)(unaff_x25 + 0x90) = 0;
            *(uint *)(unaff_x25 + 0x94) = 0;
            puVar51 = (uint *)((long)puVar37 + (ulong)uVar18 * ((ulong)param_3 & 0xffffffff));
            if (puVar37 == puVar51) {
              uVar16 = 1;
            }
            else {
              do {
                if (puVar37 != (uint *)0x0) {
                  *puVar37 = uVar22;
                  puVar37[1] = uVar22;
                }
                puVar37 = puVar37 + 3;
              } while (puVar51 != puVar37);
              puVar37 = *(uint **)(unaff_x25 + 0x88);
              uVar18 = *(uint *)(unaff_x25 + 0x98);
              uVar16 = *(uint *)(unaff_x25 + 0x90) + 1;
            }
            goto LAB_00aa87ec;
          }
          *(uint *)(unaff_x25 + 0x90) = 0;
          *(uint *)(unaff_x25 + 0x94) = 0;
          puVar51 = (uint *)((long)puVar37 +
                            (ulong)*(uint *)(unaff_x25 + 0x98) * ((ulong)param_3 & 0xffffffff));
          for (; puVar37 != puVar51; puVar37 = puVar37 + 3) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            if (puVar37 != (uint *)0x0) {
              *puVar37 = uVar22;
              puVar37[1] = uVar22;
            }
          }
          piVar50 = piVar38;
          do {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            if (piVar50 == (int *)((long)piVar38 + (ulong)uVar18 * ((ulong)param_3 & 0xffffffff))) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
              operator_delete(piVar38);
              puVar37 = *(uint **)(unaff_x25 + 0x88);
              uVar18 = *(uint *)(unaff_x25 + 0x98);
              uVar16 = *(uint *)(unaff_x25 + 0x90) + 1;
LAB_00aa87ec:
              param_7 = (char *)((ulong)param_7 & 0xffffffff);
              paVar52 = (allocator *)((ulong)paVar52 & 0xffffffff);
              if (uVar18 != 0) {
                iVar17 = 1;
                uVar82 = uVar18 - 1 & uVar82;
                paVar43 = (allocator *)0x0;
                lVar26 = (ulong)uVar82 * ((ulong)param_3 & 0xffffffff);
                paVar23 = (allocator *)((long)puVar37 + lVar26);
                uVar22 = *(uint *)((long)puVar37 + lVar26);
                if (uVar21 == uVar22) goto LAB_00aa8844;
LAB_00aa8814:
                paVar84 = paVar23;
                if (uVar22 == 0xffffffff) goto LAB_00aa8858;
                do {
                  if (((uVar22 == 0xfffffffe) && (*(uint *)(paVar23 + 4) == 0xfffffffe)) &&
                     (paVar43 == (allocator *)0x0)) {
                    paVar43 = paVar23;
                  }
                  while( true ) {
                    uVar82 = iVar17 + uVar82;
                    iVar17 = iVar17 + 1;
                    uVar82 = uVar82 & uVar18 - 1;
                    lVar26 = (ulong)uVar82 * ((ulong)param_3 & 0xffffffff);
                    paVar23 = (allocator *)((long)puVar37 + lVar26);
                    uVar22 = *(uint *)((long)puVar37 + lVar26);
                    if (uVar21 != uVar22) goto LAB_00aa8814;
LAB_00aa8844:
                    if (uVar42 == *(uint *)(paVar23 + 4)) goto LAB_00aa8600;
                    paVar84 = paVar23;
                    if (uVar22 != 0xffffffff) break;
LAB_00aa8858:
                    if (*(uint *)(paVar84 + 4) == 0xffffffff) {
                      paVar23 = paVar43;
                      if (paVar43 == (allocator *)0x0) {
                        paVar23 = paVar84;
                      }
                      goto LAB_00aa8600;
                    }
                  }
                } while( true );
              }
              goto LAB_00aa8580;
            }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            iVar75 = *piVar50;
            if (iVar75 == -1) {
              if (piVar50[1] != -1) goto LAB_00aa86e0;
            }
            else if ((iVar75 != -2) || (piVar50[1] != -2)) {
LAB_00aa86e0:
              puVar24 = *(undefined **)(unaff_x25 + 0x88);
              if (*(uint *)(unaff_x25 + 0x98) == 0) goto LAB_00aa8590;
              uVar22 = *(uint *)(unaff_x25 + 0x98) - 1;
              iVar86 = 1;
              piVar76 = (int *)0x0;
              lVar26 = CONCAT44(iVar75 * iVar17,piVar50[1] * iVar17);
              uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
              uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
              uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
              uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
              uVar16 = uVar22 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
              lVar26 = (ulong)uVar16 * ((ulong)param_3 & 0xffffffff);
              piVar72 = (int *)(puVar24 + lVar26);
              iVar89 = *(int *)(puVar24 + lVar26);
              piVar78 = piVar72;
              if (iVar75 == iVar89) goto LAB_00aa8784;
              do {
                do {
                  if (iVar89 == -1) {
                    if (piVar78[1] != -1) goto LAB_00aa8764;
                    piVar72 = piVar76;
                    if (piVar76 == (int *)0x0) {
                      piVar72 = piVar78;
                    }
                    goto LAB_00aa8790;
                  }
                  if (((iVar89 == -2) && (piVar78[1] == -2)) && (piVar76 == (int *)0x0)) {
                    piVar76 = piVar78;
                  }
LAB_00aa8764:
                  uVar16 = iVar86 + uVar16;
                  iVar86 = iVar86 + 1;
                  uVar16 = uVar16 & uVar22;
                  lVar26 = (ulong)uVar16 * ((ulong)param_3 & 0xffffffff);
                  piVar72 = (int *)(puVar24 + lVar26);
                  iVar89 = *(int *)(puVar24 + lVar26);
                  piVar78 = piVar72;
                } while (iVar75 != iVar89);
LAB_00aa8784:
                piVar78 = piVar72;
              } while (piVar72[1] != piVar50[1]);
LAB_00aa8790:
              *piVar72 = iVar75;
              piVar72[1] = piVar50[1];
              piVar72[2] = piVar50[2];
              *(uint *)(unaff_x25 + 0x90) = *(uint *)(unaff_x25 + 0x90) + 1;
            }
            piVar50 = piVar50 + 3;
          } while( true );
        }
      }
      else if (((uVar20 == 0xfffffffe) && (*(uint *)(paVar43 + 4) == 0xfffffffe)) &&
              (paVar23 == (allocator *)0x0)) {
        paVar23 = paVar43;
      }
      uVar16 = iVar75 + uVar16;
      iVar75 = iVar75 + 1;
      uVar16 = uVar16 & uVar60;
      lVar26 = (ulong)uVar16 * ((ulong)param_3 & 0xffffffff);
      paVar43 = (allocator *)((long)piVar38 + lVar26);
      uVar20 = *(uint *)((long)piVar38 + lVar26);
      if (uVar21 != uVar20) goto LAB_00aa7fd0;
LAB_00aa8000:
      if (uVar42 == *(uint *)(paVar43 + 4)) goto code_r0x00aa800c;
      goto LAB_00aa7fd0;
    }
LAB_00aa82dc:
    uVar16 = uVar18 * 2 - 1;
    uVar16 = uVar16 | uVar16 >> 1;
    uVar16 = uVar16 | uVar16 >> 2;
    uVar16 = uVar16 | uVar16 >> 4;
    uVar16 = uVar16 | uVar16 >> 8;
    uVar16 = (uVar16 | uVar16 >> 0x10) + 1;
    if (uVar16 < 0x40) {
      uVar16 = 0x40;
    }
    *(uint *)(unaff_x25 + 0x98) = uVar16;
    __ptr = operator_new((ulong)uVar16 * ((ulong)param_3 & 0xffffffff));
    *(undefined ***)(unaff_x25 + 0x88) = __ptr;
    if (piVar38 == (int *)0x0) {
      uVar18 = *(uint *)(unaff_x25 + 0x98);
      *(uint *)(unaff_x25 + 0x90) = 0;
      *(uint *)(unaff_x25 + 0x94) = 0;
      paVar23 = (allocator *)((long)__ptr + (ulong)uVar18 * ((ulong)param_3 & 0xffffffff));
      if ((allocator *)__ptr == paVar23) {
        param_9 = (allocator *)0x1;
      }
      else {
        do {
          if ((allocator *)__ptr != (allocator *)0x0) {
            *(uint *)__ptr = uVar22;
            *(uint *)((long)__ptr + 4) = uVar22;
          }
          __ptr = (undefined **)((long)__ptr + 0xc);
        } while (paVar23 != (allocator *)__ptr);
        __ptr = *(undefined ***)(unaff_x25 + 0x88);
        uVar18 = *(uint *)(unaff_x25 + 0x98);
        param_9 = (allocator *)(ulong)(*(uint *)(unaff_x25 + 0x90) + 1);
      }
      goto LAB_00aa849c;
    }
    *(uint *)(unaff_x25 + 0x90) = 0;
    *(uint *)(unaff_x25 + 0x94) = 0;
    paVar23 = (allocator *)
              ((long)__ptr + (ulong)*(uint *)(unaff_x25 + 0x98) * ((ulong)param_3 & 0xffffffff));
    for (; (allocator *)__ptr != paVar23; __ptr = (undefined **)((long)__ptr + 0xc)) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      if ((allocator *)__ptr != (allocator *)0x0) {
        *(uint *)__ptr = uVar22;
        *(uint *)((long)__ptr + 4) = uVar22;
      }
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    for (piVar50 = piVar38;
        piVar50 != (int *)((long)piVar38 + (ulong)uVar18 * ((ulong)param_3 & 0xffffffff));
        piVar50 = piVar50 + 3) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      iVar75 = *piVar50;
      if (iVar75 == -1) {
        if (piVar50[1] != -1) goto LAB_00aa8390;
      }
      else if ((iVar75 != -2) || (piVar50[1] != -2)) {
LAB_00aa8390:
        puVar24 = *(undefined **)(unaff_x25 + 0x88);
        if (*(uint *)(unaff_x25 + 0x98) == 0) {
LAB_00aa8590:
          puRam0000000000000000 = (undefined *)((ulong)puRam0000000000000000 & 0xffffffff00000000);
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa859c);
          (*pcVar62)();
        }
        uVar22 = *(uint *)(unaff_x25 + 0x98) - 1;
        iVar86 = 1;
        piVar76 = (int *)0x0;
        lVar26 = CONCAT44(iVar75 * iVar17,piVar50[1] * iVar17);
        uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
        uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
        uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
        uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
        uVar16 = uVar22 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
        lVar26 = (ulong)uVar16 * ((ulong)param_3 & 0xffffffff);
        piVar72 = (int *)(puVar24 + lVar26);
        iVar89 = *(int *)(puVar24 + lVar26);
        piVar78 = piVar72;
        if (iVar75 == iVar89) goto LAB_00aa8434;
        do {
          do {
            if (iVar89 == -1) {
              if (piVar78[1] != -1) goto LAB_00aa8414;
              piVar72 = piVar76;
              if (piVar76 == (int *)0x0) {
                piVar72 = piVar78;
              }
              goto LAB_00aa8440;
            }
            if (((iVar89 == -2) && (piVar78[1] == -2)) && (piVar76 == (int *)0x0)) {
              piVar76 = piVar78;
            }
LAB_00aa8414:
            uVar16 = iVar86 + uVar16;
            iVar86 = iVar86 + 1;
            uVar16 = uVar16 & uVar22;
            lVar26 = (ulong)uVar16 * ((ulong)param_3 & 0xffffffff);
            piVar72 = (int *)(puVar24 + lVar26);
            iVar89 = *(int *)(puVar24 + lVar26);
            piVar78 = piVar72;
          } while (iVar75 != iVar89);
LAB_00aa8434:
          piVar78 = piVar72;
        } while (piVar72[1] != piVar50[1]);
LAB_00aa8440:
        *piVar72 = iVar75;
        piVar72[1] = piVar50[1];
        piVar72[2] = piVar50[2];
        *(uint *)(unaff_x25 + 0x90) = *(uint *)(unaff_x25 + 0x90) + 1;
      }
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    operator_delete(piVar38);
    __ptr = *(undefined ***)(unaff_x25 + 0x88);
    uVar18 = *(uint *)(unaff_x25 + 0x98);
    param_9 = (allocator *)(ulong)(*(uint *)(unaff_x25 + 0x90) + 1);
LAB_00aa849c:
    param_7 = (char *)((ulong)param_7 & 0xffffffff);
    paVar52 = (allocator *)((ulong)paVar52 & 0xffffffff);
    uVar16 = (uint)param_9;
    if (uVar18 == 0) {
LAB_00aa8580:
      *(uint *)(unaff_x25 + 0x90) = uVar16;
                    /* WARNING: Does not return */
      pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa8590);
      (*pcVar62)();
    }
    in_x9 = (allocator *)(ulong)(uVar18 - 1);
    in_x12 = (undefined *)0x1;
    in_x11 = (allocator *)0x0;
    lVar26 = CONCAT44(uVar21 * iVar17,uVar42 * iVar17);
    uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
    uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
    uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
    uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
    paVar43 = (allocator *)(uVar53 ^ uVar53 >> 0x1f);
    goto switchD_00a9e46c_caseD_7a;
  }
LAB_00aa8024:
  if (((uint)*(undefined **)unaff_x24 >> 2 & 1) == 0) {
    while ((*(ushort *)(unaff_x24 + 0x36) >> 3 & 1) != 0) {
      unaff_x24 = *(allocator **)(unaff_x24 + 8);
    }
  }
  unaff_x24 = *(allocator **)(unaff_x24 + 8);
  if (local_70 != unaff_x24) goto LAB_00aa7f20;
  param_1 = *(allocator **)(param_1 + 8);
  if (param_1 != in_stack_ffffffffffffffa8) {
LAB_00aa7f0c:
    do {
      unaff_x24 = *(allocator **)(param_1 + 0x20);
      local_70 = param_1 + 0x18;
      if (unaff_x24 != local_70) {
LAB_00aa7f20:
        if ((**(short **)(unaff_x24 + 0x18) == 0) || (**(short **)(unaff_x24 + 0x18) == 0x2d))
        goto LAB_00aa7f2c;
      }
      param_1 = *(allocator **)(param_1 + 8);
      if (param_1 == in_stack_ffffffffffffffa8) break;
    } while( true );
  }
  for (paVar52 = *(allocator **)(local_38 + 0x148); paVar52 != in_stack_ffffffffffffffa8;
      paVar52 = *(allocator **)(paVar52 + 8)) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if ((paVar52 + 0x18 !=
         (allocator *)((ulong)*(undefined **)(paVar52 + 0x18) & 0xfffffffffffffff8)) &&
       ((**(short **)(*(undefined **)(paVar52 + 0x20) + 0x18) == 0 ||
        (**(short **)(*(undefined **)(paVar52 + 0x20) + 0x18) == 0x2d)))) {
      puVar33 = (ulong *)FUN_00a241cc(paVar52);
      puVar33 = (ulong *)(*puVar33 & 0xfffffffffffffff8);
      if ((puVar33 == (ulong *)0x0) || (((uint)*puVar33 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0) {
          puVar33 = (ulong *)(*puVar33 & 0xfffffffffffffff8);
        }
      }
      while ((**(short **)(*(undefined **)(paVar52 + 0x20) + 0x18) == 0 ||
             (**(short **)(*(undefined **)(paVar52 + 0x20) + 0x18) == 0x2d))) {
        FUN_00aa5298(unaff_x25,paVar52,puVar33);
      }
      local_20 = (allocator *)CONCAT44(local_20._4_4_,1);
    }
  }
LAB_00aa80ac:
  plVar28 = *(long **)(unaff_x25 + 0xa8);
  if (plVar28 == *(long **)(unaff_x25 + 0xa0)) {
    plVar58 = plVar28 + *(uint *)(unaff_x25 + 0xb4);
    plVar27 = plVar58;
    plVar80 = plVar58;
    if (plVar28 != plVar58) {
      if (*plVar28 + 2U < 2) goto LAB_00aa89a8;
      plVar80 = plVar28 + *(uint *)(unaff_x25 + 0xb4);
      plVar27 = plVar28;
    }
  }
  else {
    plVar58 = plVar28 + *(uint *)(unaff_x25 + 0xb0);
    plVar27 = plVar58;
    plVar80 = plVar58;
    if (plVar28 != plVar58) {
      if (*plVar28 + 2U < 2) {
LAB_00aa89a8:
        plVar27 = plVar28;
        do {
          plVar27 = plVar27 + 1;
          if (plVar27 == plVar58) break;
        } while (*plVar27 + 2U < 2);
        if (plVar28 == *(long **)(unaff_x25 + 0xa0)) {
          plVar80 = plVar28 + *(uint *)(unaff_x25 + 0xb4);
          goto joined_r0x00aa80f8;
        }
      }
      else {
        plVar27 = plVar28;
      }
      plVar80 = plVar28 + *(uint *)(unaff_x25 + 0xb0);
    }
  }
joined_r0x00aa80f8:
  if (plVar80 != plVar27) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    lVar26 = *plVar27;
    uVar16 = *(uint *)(*(long *)(lVar26 + 0x28) + 4);
    if ((int)uVar16 < 0) {
      lVar88 = *(long *)(*(long *)(*(undefined **)(unaff_x25 + 0x70) + 0x18) +
                         ((ulong)uVar16 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar88 = *(long *)(*(long *)(*(undefined **)(unaff_x25 + 0x70) + 0xf8) + (ulong)uVar16 * 8);
    }
    if (lVar88 == 0) {
LAB_00aa8984:
      if (*(undefined **)(unaff_x25 + 0x80) != (undefined *)0x0) {
        FUN_00af0b50(*(undefined8 *)(*(undefined **)(unaff_x25 + 0x80) + 0x98),lVar26);
      }
      FUN_00a5a078(lVar26);
    }
    else if ((*(byte *)(lVar88 + 3) & 0x81) != 0) {
      lVar88 = *(long *)(lVar88 + 0x18);
      while( true ) {
        if (lVar88 == 0) goto LAB_00aa8984;
        if ((*(byte *)(lVar88 + 3) & 0x81) == 0) break;
        lVar88 = *(long *)(lVar88 + 0x18);
      }
    }
    do {
      plVar27 = plVar27 + 1;
      if (plVar58 == plVar27) break;
    } while (*plVar27 + 2U < 2);
    goto joined_r0x00aa80f8;
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  if (*(uint *)(unaff_x25 + 0xe8) == 0) {
    plVar28 = (long *)(*(undefined **)(unaff_x25 + 0xe0) + (ulong)*(uint *)(unaff_x25 + 0xf0) * 0x10
                      );
    plVar58 = plVar28;
  }
  else {
    plVar27 = *(long **)(unaff_x25 + 0xe0);
    plVar28 = plVar27 + (ulong)*(uint *)(unaff_x25 + 0xf0) * 2;
    plVar58 = plVar28;
    if ((plVar27 != plVar28) &&
       (plVar58 = plVar27, 0xfffffffffffffffc < *plVar27 - 1U && *plVar27 != -2)) {
      do {
        plVar27 = plVar27 + 2;
        plVar58 = plVar27;
        if (plVar28 == plVar27) break;
      } while (0xfffffffffffffffc < *plVar27 - 1U && *plVar27 != -2);
    }
  }
  do {
    if (plVar28 == plVar58) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      uVar16 = *(uint *)(unaff_x25 + 0xe8);
      if ((uVar16 != 0) || (*(uint *)(unaff_x25 + 0xec) != 0)) {
        uVar18 = *(uint *)(unaff_x25 + 0xf0);
        if ((uVar16 * 4 < uVar18) && (0x40 < uVar18)) {
          puVar45 = *(undefined8 **)(unaff_x25 + 0xe0);
          if (uVar16 == 0) {
            operator_delete(puVar45);
            *(uint *)(unaff_x25 + 0xf0) = 0;
            *(undefined **)(unaff_x25 + 0xe0) = (undefined *)0x0;
            *(uint *)(unaff_x25 + 0xe8) = 0;
            *(uint *)(unaff_x25 + 0xec) = 0;
          }
          else {
            if (uVar16 - 1 == 0) {
LAB_00aa913c:
              uVar16 = 0x40;
            }
            else {
              uVar16 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar16 - 1) & 0x1f);
              if ((int)uVar16 < 0x41) goto LAB_00aa913c;
              if (uVar16 == uVar18) {
                *(uint *)(unaff_x25 + 0xe8) = 0;
                puVar67 = puVar45 + (ulong)uVar16 * 2;
                *(uint *)(unaff_x25 + 0xec) = 0;
                for (; puVar45 != puVar67; puVar45 = puVar45 + 2) {
                  if (puVar45 != (undefined8 *)0x0) {
                    *puVar45 = 0;
                  }
                }
                goto LAB_00aa81ec;
              }
            }
            operator_delete(puVar45);
            uVar16 = (uVar16 << 2) / 3 + 1;
            uVar16 = uVar16 | uVar16 >> 1;
            uVar16 = uVar16 | uVar16 >> 2;
            uVar16 = uVar16 | uVar16 >> 4;
            uVar16 = uVar16 | uVar16 >> 8;
            lVar26 = (ulong)(uVar16 | uVar16 >> 0x10) + 1;
            *(uint *)(unaff_x25 + 0xf0) = (uint)lVar26;
            puVar45 = operator_new(lVar26 * 0x10);
            *(uint *)(unaff_x25 + 0xe8) = 0;
            *(undefined8 **)(unaff_x25 + 0xe0) = puVar45;
            *(uint *)(unaff_x25 + 0xec) = 0;
            puVar67 = puVar45 + (ulong)*(uint *)(unaff_x25 + 0xf0) * 2;
            for (; puVar45 != puVar67; puVar45 = puVar45 + 2) {
              if (puVar45 != (undefined8 *)0x0) {
                *puVar45 = 0;
              }
            }
          }
        }
        else {
          puVar67 = *(undefined8 **)(unaff_x25 + 0xe0);
          puVar45 = puVar67 + (ulong)uVar18 * 2;
          for (; puVar67 != puVar45; puVar67 = puVar67 + 2) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            *puVar67 = 0;
          }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
          *(uint *)(unaff_x25 + 0xe8) = 0;
          *(uint *)(unaff_x25 + 0xec) = 0;
        }
      }
LAB_00aa81ec:
      if (*(undefined **)(unaff_x25 + 0xa0) == *(undefined **)(unaff_x25 + 0xa8)) {
LAB_00aa8a78:
        *(uint *)(unaff_x25 + 0xb4) = 0;
        *(uint *)(unaff_x25 + 0xb8) = 0;
        uVar16 = *(uint *)(unaff_x25 + 0x90);
        if (uVar16 != 0) goto LAB_00aa822c;
LAB_00aa8a88:
        if (*(uint *)(unaff_x25 + 0x94) == 0) goto LAB_00aa82a8;
        uVar18 = *(uint *)(unaff_x25 + 0x98);
        if ((uVar18 != 0) && (0x40 < uVar18)) {
          operator_delete(*(undefined **)(unaff_x25 + 0x88));
          *(uint *)(unaff_x25 + 0x98) = 0;
          *(undefined **)(unaff_x25 + 0x88) = (undefined *)0x0;
          *(uint *)(unaff_x25 + 0x90) = 0;
          *(uint *)(unaff_x25 + 0x94) = 0;
          goto LAB_00aa82a8;
        }
      }
      else {
        uVar16 = *(uint *)(unaff_x25 + 0xb0);
        if ((uVar16 <= (*(uint *)(unaff_x25 + 0xb4) - *(uint *)(unaff_x25 + 0xb8)) * 4) ||
           (uVar16 < 0x21)) {
          memset(*(undefined **)(unaff_x25 + 0xa8),-1,(ulong)uVar16 << 3);
          goto LAB_00aa8a78;
        }
        FUN_00ffdc60(unaff_x25 + 0xa0);
        uVar16 = *(uint *)(unaff_x25 + 0x90);
        if (uVar16 == 0) goto LAB_00aa8a88;
LAB_00aa822c:
        uVar18 = *(uint *)(unaff_x25 + 0x98);
        if ((uVar16 * 4 < uVar18) && (0x40 < uVar18)) {
          if ((uVar16 - 1 == 0) ||
             (uVar16 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar16 - 1) & 0x1f), (int)uVar16 < 0x41)) {
            uVar16 = 0x40;
          }
          else if (uVar18 == uVar16) {
            puVar34 = *(undefined4 **)(unaff_x25 + 0x88);
            *(uint *)(unaff_x25 + 0x90) = 0;
            *(uint *)(unaff_x25 + 0x94) = 0;
            puVar3 = puVar34 + (ulong)uVar18 * 3;
            for (; puVar34 != puVar3; puVar34 = puVar34 + 3) {
              if (puVar34 != (undefined4 *)0x0) {
                *puVar34 = 0xffffffff;
                puVar34[1] = 0xffffffff;
              }
            }
            goto LAB_00aa82a8;
          }
          operator_delete(*(undefined **)(unaff_x25 + 0x88));
          uVar16 = (uVar16 << 2) / 3 + 1;
          uVar16 = uVar16 | uVar16 >> 1;
          uVar16 = uVar16 | uVar16 >> 2;
          uVar16 = uVar16 | uVar16 >> 4;
          uVar16 = uVar16 | uVar16 >> 8;
          lVar26 = (ulong)(uVar16 | uVar16 >> 0x10) + 1;
          *(uint *)(unaff_x25 + 0x98) = (uint)lVar26;
          puVar34 = operator_new(lVar26 * 0xc);
          *(uint *)(unaff_x25 + 0x90) = 0;
          *(undefined4 **)(unaff_x25 + 0x88) = puVar34;
          *(uint *)(unaff_x25 + 0x94) = 0;
          puVar3 = puVar34 + (ulong)*(uint *)(unaff_x25 + 0x98) * 3;
          for (; puVar34 != puVar3; puVar34 = puVar34 + 3) {
            if (puVar34 != (undefined4 *)0x0) {
              *puVar34 = 0xffffffff;
              puVar34[1] = 0xffffffff;
            }
          }
          goto LAB_00aa82a8;
        }
      }
      piVar38 = *(int **)(unaff_x25 + 0x88);
      piVar50 = piVar38 + (ulong)uVar18 * 3;
      for (; piVar38 != piVar50; piVar38 = piVar38 + 3) {
        while ((*piVar38 != -1 || (piVar38[1] != -1))) {
          *piVar38 = -1;
          piVar72 = piVar38 + 3;
          piVar38[1] = -1;
          piVar38 = piVar72;
          if (piVar50 == piVar72) goto LAB_00aa8ba8;
        }
      }
LAB_00aa8ba8:
      *(uint *)(unaff_x25 + 0x90) = 0;
      *(uint *)(unaff_x25 + 0x94) = 0;
LAB_00aa82a8:
      **(ulong **)(local_38 + 0x160) = **(ulong **)(local_38 + 0x160) | 2;
      return (undefined **)((ulong)local_20 & 0xff);
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (*(undefined **)(unaff_x25 + 0x80) != (undefined *)0x0) {
      FUN_00af0b50(*(undefined8 *)(*(undefined **)(unaff_x25 + 0x80) + 0x98),*plVar58);
    }
    FUN_00a4f360(local_38,*plVar58);
    do {
      plVar58 = plVar58 + 2;
      if (plVar28 == plVar58) break;
    } while (0xfffffffffffffffc < *plVar58 - 1U && *plVar58 != -2);
  } while( true );
LAB_00aa7f2c:
  param_7 = (char *)(ulong)*(uint *)(unaff_x24 + 0x30);
  param_2 = (undefined **)0x1;
  if (*(uint *)(unaff_x24 + 0x30) != 1) goto LAB_00aa7f3c;
  goto LAB_00aa8024;
LAB_00aa8600:
  *(uint *)(unaff_x25 + 0x90) = uVar16;
  if (*(uint *)paVar23 == 0xffffffff) goto LAB_00aa8570;
LAB_00aa8610:
  *(uint *)(unaff_x25 + 0x94) = *(uint *)(unaff_x25 + 0x94) - 1;
  paVar43 = paVar23;
  goto LAB_00aa861c;
code_r0x00aa800c:
  uVar16 = *(uint *)(paVar43 + 8) + 1;
  goto LAB_00aa8014;
switchD_00a9e46c_caseD_74:
  do {
    FUN_00ed2990(__ptr,param_8,unaff_x28,unaff_x24,0);
    paVar52 = param_17;
    if (param_16 != (allocator *)0x0) {
      FUN_00e7cee0(param_16 + 0x28,__ptr);
      puVar24 = *(undefined **)paVar52;
      *(undefined **)((long)__ptr + 0x18) = puVar24;
      *(allocator **)((long)__ptr + 0x20) = paVar52;
      *(allocator **)(puVar24 + 8) = (allocator *)((long)__ptr + 0x18);
      *(allocator **)paVar52 = (allocator *)((long)__ptr + 0x18);
    }
    FUN_00f115ec(__ptr,local_70,1);
    if (param_15 != (allocator *)0x0) {
      local_10 = param_15;
      paVar52 = (allocator *)((long)__ptr + 0x30);
      FUN_00ef4498(unaff_x25,param_15,2);
      if (paVar52 == unaff_x25) {
        if (local_10 != (allocator *)0x0) {
          FUN_00ef1b74(unaff_x25);
        }
      }
      else {
        if (*(undefined **)((long)__ptr + 0x30) != (undefined *)0x0) {
          FUN_00ef1b74(paVar52);
        }
        *(allocator **)((long)__ptr + 0x30) = local_10;
        if (local_10 != (allocator *)0x0) {
          FUN_00ef4ba0(unaff_x25,local_10,paVar52);
        }
      }
    }
    FUN_00ed2b20(__ptr,4);
    plVar28 = *(long **)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
    local_18 = (allocator *)__ptr;
    if ((*(byte *)(plVar28 + 2) < 0x11) && ((byte)*(allocator *)((long)__ptr + 0x10) < 0x11)) {
      local_10._0_5_ = (uint5)(uint)local_10;
      param_12 = (allocator *)__ptr;
      lVar26 = FUN_00e9b3a8(unaff_x27,plVar28,unaff_x24,1,0,unaff_x25,0);
    }
    else {
      param_14 = (allocator *)CONCAT62(param_14._2_6_,0x101);
      paVar52 = (allocator *)unaff_x27;
      if ((allocator *)unaff_x27 == (allocator *)0x0) {
        lVar26 = *plVar28;
        if (*(char *)(lVar26 + 8) == '\x10') {
          lVar26 = **(long **)(lVar26 + 0x10);
        }
        paVar52 = *(allocator **)(lVar26 + 0x18);
      }
      lVar26 = FUN_00f0bbf8(0x48,2);
      uVar29 = FUN_00ed321c(paVar52,local_48,1);
      lVar88 = *plVar28;
      if (*(char *)(lVar88 + 8) == '\x10') {
        lVar88 = **(long **)(lVar88 + 0x10);
      }
      uVar29 = FUN_00f09308(uVar29,*(uint *)(lVar88 + 8) >> 8);
      puVar24 = (undefined *)*plVar28;
      if ((puVar24[8] == '\x10') || (puVar24 = *(undefined **)local_18, puVar24[8] == '\x10')) {
        uVar29 = FUN_00f08c08(uVar29,*(undefined4 *)(puVar24 + 0x20));
      }
      FUN_00ecda34(lVar26,uVar29,0x21,lVar26 + -0x30,2,0);
      *(allocator **)(lVar26 + 0x38) = paVar52;
      uVar29 = FUN_00ed321c(paVar52,local_48,1);
      *(undefined8 *)(lVar26 + 0x40) = uVar29;
      FUN_00ed2fec(lVar26,plVar28,local_48,1,unaff_x24);
      paVar52 = param_17;
      if (param_16 != (allocator *)0x0) {
        FUN_00e7cee0(param_16 + 0x28,lVar26);
        puVar24 = *(undefined **)paVar52;
        *(undefined **)(lVar26 + 0x18) = puVar24;
        *(allocator **)(lVar26 + 0x20) = paVar52;
        *(undefined **)(puVar24 + 8) = (undefined *)(lVar26 + 0x18);
        *(undefined **)paVar52 = (undefined *)(lVar26 + 0x18);
      }
      FUN_00f115ec(lVar26,local_70,1);
      if (param_15 != (allocator *)0x0) {
        local_10 = param_15;
        paVar52 = (allocator *)(lVar26 + 0x30);
        FUN_00ef4498(unaff_x25,param_15,2);
        if (paVar52 == unaff_x25) {
          if (local_10 != (allocator *)0x0) {
            FUN_00ef1b74(unaff_x25);
          }
        }
        else {
          if (*(long *)(lVar26 + 0x30) != 0) {
            FUN_00ef1b74(paVar52);
          }
          *(allocator **)(lVar26 + 0x30) = local_10;
          if (local_10 != (allocator *)0x0) {
            FUN_00ef4ba0(unaff_x25,local_10,paVar52);
          }
        }
      }
    }
    FUN_00f11284(param_3,lVar26);
    FUN_00ecdbac(param_3);
    if (param_15 != (allocator *)0x0) {
      FUN_00ef1b74(local_68);
    }
    bVar15 = 1;
    do {
      while( true ) {
        if (psVar83 == (string *)0x0) {
          do {
            while( true ) {
              unaff_x26 = (undefined **)(ulong)(byte)(bVar15 | (byte)unaff_x26);
              while( true ) {
                param_2 = *(undefined ***)((long)param_2 + 8);
                if (local_50 == (allocator *)param_2) {
                  return (undefined **)(allocator *)unaff_x26;
                }
                if ((allocator *)param_2 == (allocator *)0x0) {
                  ppuVar85 = (undefined **)0x0;
                }
                else {
                  ppuVar85 = (undefined **)((long)param_2 + -0x38);
                }
                auVar91 = FUN_00f0c9c8(ppuVar85);
                if ((0x12 < auVar91._8_8_) &&
                   (iVar17 = memcmp(auVar91._0_8_,"llvm.load.relative.",0x13), iVar17 == 0)) break;
                if (*(uint *)((long)ppuVar85 + 0x24) - 0x9b < 0x1a) {
                    /* WARNING: Could not recover jumptable at 0x00ab1868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  paVar52 = (allocator *)
                            (*(code *)((long)*(short *)(local_38 +
                                                       (ulong)(*(uint *)((long)ppuVar85 + 0x24) -
                                                              0x9b) * 2) * 4 + 0xab186c))();
                  return (undefined **)paVar52;
                }
              }
              if (*(undefined **)((long)ppuVar85 + 8) != (undefined *)0x0) break;
              bVar15 = 0;
            }
            bVar15 = 0;
            FUN_00ec4f80(ppuVar85);
            uVar29 = FUN_00f04f3c();
            local_60 = (allocator *)thunk_FUN_00f09308(uVar29,0);
            FUN_00ec4f80(ppuVar85);
            unaff_x27 = (undefined **)FUN_00f04f24();
            psVar83 = *(string **)((long)ppuVar85 + 8);
          } while (psVar83 == (string *)0x0);
          local_68 = (allocator *)&param_15;
          local_48 = (allocator *)&local_18;
          local_70 = (allocator *)((long)register0x00000008 + -8);
          unaff_x25 = (allocator *)&local_10;
          local_40 = (allocator *)&local_20;
        }
        param_3 = (allocator *)FUN_00f0b6b8(psVar83);
        if (param_3[0x10] == (allocator)0x4f) break;
        psVar83 = *(string **)(psVar83 + 8);
      }
      psVar83 = *(string **)(psVar83 + 8);
    } while ((allocator *)ppuVar85 != *(allocator **)(param_3 + -0x18));
    param_18 = (allocator *)FUN_00f0e9b0();
    param_21 = (allocator *)0x0;
    param_22 = (allocator *)0x0;
    param_17 = param_3 + 0x18;
    param_20 = (allocator *)((ulong)param_20 & 0xffffffff00000000);
    param_12 = *(allocator **)(param_3 + 0x30);
    param_16 = *(allocator **)(param_3 + 0x28);
    param_15 = (allocator *)0x0;
    param_19 = (allocator *)0x0;
    if (param_12 == (allocator *)0x0) {
      param_15 = (allocator *)0x0;
    }
    else {
      FUN_00ef4498(&param_12,param_12,2);
      if (param_15 != (allocator *)0x0) {
        FUN_00ef1b74(local_68);
      }
      param_15 = param_12;
      if (param_12 != (allocator *)0x0) {
        FUN_00ef4ba0(&param_12,param_12,local_68);
      }
    }
    unaff_x24 = (allocator *)&param_12;
    plVar28 = *(long **)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
    local_20 = *(allocator **)
                (param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((*(byte *)(plVar28 + 2) < 0x11) && ((byte)local_20[0x10] < 0x11)) {
      local_10._0_5_ = (uint5)(uint)local_10;
      param_12 = local_20;
      unaff_x28 = (allocator *)FUN_00e9b3a8(unaff_x27,plVar28,unaff_x24,1,0,unaff_x25,0);
    }
    else {
      param_14 = (allocator *)CONCAT62(param_14._2_6_,0x101);
      paVar52 = (allocator *)unaff_x27;
      if ((allocator *)unaff_x27 == (allocator *)0x0) {
        lVar26 = *plVar28;
        if (*(char *)(lVar26 + 8) == '\x10') {
          lVar26 = **(long **)(lVar26 + 0x10);
        }
        paVar52 = *(allocator **)(lVar26 + 0x18);
      }
      unaff_x28 = (allocator *)FUN_00f0bbf8(0x48,2);
      uVar29 = FUN_00ed321c(paVar52,local_40,1);
      lVar26 = *plVar28;
      if (*(char *)(lVar26 + 8) == '\x10') {
        lVar26 = **(long **)(lVar26 + 0x10);
      }
      uVar29 = FUN_00f09308(uVar29,*(uint *)(lVar26 + 8) >> 8);
      puVar24 = (undefined *)*plVar28;
      if ((puVar24[8] == '\x10') || (puVar24 = *(undefined **)local_20, puVar24[8] == '\x10')) {
        uVar29 = FUN_00f08c08(uVar29,*(undefined4 *)(puVar24 + 0x20));
      }
      FUN_00ecda34(unaff_x28,uVar29,0x21,unaff_x28 + -0x30,2,0);
      *(allocator **)(unaff_x28 + 0x38) = paVar52;
      puVar24 = (undefined *)FUN_00ed321c(paVar52,local_40,1);
      *(undefined **)(unaff_x28 + 0x40) = puVar24;
      FUN_00ed2fec(unaff_x28,plVar28,local_40,1,unaff_x24);
      paVar52 = param_17;
      if (param_16 != (allocator *)0x0) {
        FUN_00e7cee0(param_16 + 0x28,unaff_x28);
        puVar24 = *(undefined **)paVar52;
        *(undefined **)(unaff_x28 + 0x18) = puVar24;
        *(allocator **)(unaff_x28 + 0x20) = paVar52;
        *(allocator **)(puVar24 + 8) = unaff_x28 + 0x18;
        *(allocator **)paVar52 = unaff_x28 + 0x18;
      }
      FUN_00f115ec(unaff_x28,local_70,1);
      if (param_15 != (allocator *)0x0) {
        local_10 = param_15;
        paVar52 = unaff_x28 + 0x30;
        FUN_00ef4498(unaff_x25,param_15,2);
        if (paVar52 == unaff_x25) {
          if (local_10 != (allocator *)0x0) {
            FUN_00ef1b74(unaff_x25);
          }
        }
        else {
          if (*(undefined **)(unaff_x28 + 0x30) != (undefined *)0x0) {
            FUN_00ef1b74(paVar52);
          }
          *(allocator **)(unaff_x28 + 0x30) = local_10;
          if (local_10 != (allocator *)0x0) {
            FUN_00ef4ba0(unaff_x25,local_10,paVar52);
          }
        }
      }
    }
    if (local_60 != *(allocator **)unaff_x28) {
      if ((byte)unaff_x28[0x10] < 0x11) {
        unaff_x28 = (allocator *)FUN_00e9acd4(0x30,unaff_x28,local_60,0);
      }
      else {
        param_14 = (allocator *)CONCAT62(param_14._2_6_,0x101);
        unaff_x28 = (allocator *)FUN_00ed54bc(0x30,unaff_x28,local_60,unaff_x24,0);
        paVar52 = param_17;
        if (param_16 != (allocator *)0x0) {
          FUN_00e7cee0(param_16 + 0x28,unaff_x28);
          if (unaff_x28 == (allocator *)0x0) {
            _DAT_00000008 = paVar52;
                    /* WARNING: Does not return */
            pcVar62 = (code *)SoftwareBreakpoint(1000,0xab2270);
            (*pcVar62)();
          }
          puVar24 = *(undefined **)paVar52;
          *(allocator **)(unaff_x28 + 0x20) = paVar52;
          *(undefined **)(unaff_x28 + 0x18) = puVar24;
          *(allocator **)(puVar24 + 8) = unaff_x28 + 0x18;
          *(allocator **)paVar52 = unaff_x28 + 0x18;
        }
        FUN_00f115ec(unaff_x28,local_70,1);
        if (param_15 != (allocator *)0x0) {
          local_10 = param_15;
          paVar52 = unaff_x28 + 0x30;
          FUN_00ef4498(unaff_x25,param_15,2);
          if (paVar52 == unaff_x25) {
            if (local_10 != (allocator *)0x0) {
              FUN_00ef1b74(unaff_x25);
            }
          }
          else {
            if (*(undefined **)(unaff_x28 + 0x30) != (undefined *)0x0) {
              FUN_00ef1b74(paVar52);
            }
            *(allocator **)(unaff_x28 + 0x30) = local_10;
            if (local_10 != (allocator *)0x0) {
              FUN_00ef4ba0(unaff_x25,local_10,paVar52);
            }
          }
        }
      }
    }
    param_8 = (allocator *)**(undefined8 **)(*(undefined **)unaff_x28 + 0x10);
    param_14 = (allocator *)CONCAT62(param_14._2_6_,0x101);
    __ptr = (undefined **)FUN_00f0bbf8(0x40,1);
  } while( true );
switchD_00a9e46c_caseD_6e:
  if ((allocator *)uStack0000000000000180 != (allocator *)0x0) {
    operator_delete(uStack0000000000000180);
  }
  puVar24 = *(undefined **)((long)unaff_x27 + 0x38);
  uStack0000000000000180 = *(undefined ***)(puVar24 + 0x2a0);
  uVar16 = *(uint *)(unaff_x28 + 0x88);
  uVar53 = (ulong)uVar16;
  if (uStack0000000000000180 == (undefined **)0x0) {
    uStack0000000000000180 = *(undefined ***)((long)unaff_x27 + 0x148);
    if (*(uint *)(unaff_x28 + 0x8c) <= uVar16) {
      FUN_00ffe354(unaff_x28 + 0x80,unaff_x28 + 0x90,0,8);
      uVar53 = (ulong)*(uint *)(unaff_x28 + 0x88);
    }
    *(undefined ***)(*(undefined **)(unaff_x28 + 0x80) + uVar53 * 8) = uStack0000000000000180;
    *(uint *)(unaff_x28 + 0x88) = *(uint *)(unaff_x28 + 0x88) + 1;
    paVar52 = *(allocator **)((long)unaff_x27 + 0x148);
    if (paVar52 == (allocator *)((long)unaff_x27 + 0x140)) goto LAB_00ab909c;
    aVar13 = paVar52[0xb7];
    goto joined_r0x00ab92a8;
  }
  if (*(uint *)(unaff_x28 + 0x8c) <= uVar16) {
    FUN_00ffe354(unaff_x28 + 0x80,unaff_x28 + 0x90,0,8);
    uVar53 = (ulong)*(uint *)(unaff_x28 + 0x88);
  }
  *(undefined ***)(*(undefined **)(unaff_x28 + 0x80) + uVar53 * 8) = uStack0000000000000180;
  *(uint *)(unaff_x28 + 0x88) = *(uint *)(unaff_x28 + 0x88) + 1;
  uStack0000000000000180 = *(undefined ***)(puVar24 + 0x2a8);
  if (*(undefined **)((long)uStack0000000000000180 + 0x58) !=
      *(undefined **)((long)uStack0000000000000180 + 0x60)) goto LAB_00ab9074;
  paVar52 = (allocator *)
            ((ulong)*(undefined **)((long)uStack0000000000000180 + 0x18) & 0xfffffffffffffff8);
  if (paVar52 == (allocator *)((long)uStack0000000000000180 + 0x18)) goto LAB_00ab909c;
  if (paVar52 == (allocator *)0x0) goto LAB_00ab9390;
  puVar24 = *(undefined **)paVar52;
  if (((uint)puVar24 >> 2 & 1) != 0) {
    if (((*(ushort *)(paVar52 + 0x36) & 0xc) == 0) || ((*(ushort *)(paVar52 + 0x36) & 4) != 0))
    goto LAB_00abb738;
    goto LAB_00abb368;
  }
  uVar8 = *(ushort *)(paVar52 + 0x36);
  if ((uVar8 >> 2 & 1) != 0) {
    while( true ) {
      paVar52 = (allocator *)((ulong)puVar24 & 0xfffffffffffffff8);
      uVar8 = *(ushort *)(paVar52 + 0x36);
      if ((uVar8 >> 2 & 1) == 0) break;
      puVar24 = *(undefined **)paVar52;
    }
  }
  if ((uVar8 & 0xc) == 0) {
LAB_00abb738:
    uVar16 = (uint)(*(ulong *)(*(undefined **)(paVar52 + 0x18) + 8) >> 3) & 1;
  }
  else {
LAB_00abb368:
    uVar16 = FUN_00a59d64(paVar52,8,1);
    uVar16 = uVar16 & 0xff;
  }
  if (uVar16 == 0) goto LAB_00ab909c;
LAB_00ab9074:
  uVar16 = *(uint *)(unaff_x28 + 0xb8);
  if (*(uint *)(unaff_x28 + 0xbc) <= uVar16) {
    FUN_00ffe354(unaff_x28 + 0xb0,unaff_x28 + 0xc0,0,8);
    uVar16 = *(uint *)(unaff_x28 + 0xb8);
  }
  *(undefined ***)(*(undefined **)(unaff_x28 + 0xb0) + (ulong)uVar16 * 8) = uStack0000000000000180;
  *(uint *)(unaff_x28 + 0xb8) = *(uint *)(unaff_x28 + 0xb8) + 1;
LAB_00ab909c:
  if ((*(code **)(**(long **)((long)unaff_x27 + 8) + 0x90) == (code *)&LAB_005c525c) ||
     (cVar12 = (**(code **)(**(long **)((long)unaff_x27 + 8) + 0x90))(), cVar12 != '\0')) {
    local_60 = (allocator *)*unaff_x27;
    if (*(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30) == (code *)&LAB_005bb304) {
      *(uint *)(unaff_x28 + 0x7c) = 0;
      *(uint *)(unaff_x28 + 0x78) = 0xffffffff;
      param_14 = (allocator *)0x0;
switchD_00a9e46c_caseD_cb:
      param_15 = (allocator *)0x0;
      param_16 = (allocator *)((ulong)param_16 & 0xffffffff00000000);
                    /* WARNING: Does not return */
      pcVar62 = (code *)SoftwareBreakpoint(1000,0xab9100);
      (*pcVar62)();
    }
    plVar28 = (long *)(**(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30))();
    param_14 = (allocator *)0x0;
    local_38 = *(allocator **)((long)unaff_x27 + 0x38);
    *(uint *)(unaff_x28 + 0x7c) = 0;
    param_15 = (allocator *)0x0;
    *(uint *)(unaff_x28 + 0x78) = 0xffffffff;
    param_16 = (allocator *)((ulong)param_16 & 0xffffffff00000000);
    param_6 = *(char **)(*plVar28 + 0xc0);
switchD_00a9e46c_caseD_a7:
    (*(code *)param_6)();
    if ((int)param_16 != 0) {
      paVar81 = (allocator *)0x0;
      if (*(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x70) != (code *)&LAB_005bb30c) {
        paVar81 = (allocator *)(**(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x70))();
      }
      uVar16 = 0;
      puVar61 = (ushort *)FUN_00a81654(*(undefined **)((long)unaff_x27 + 0x28));
      uStack0000000000000180 = (undefined **)0x0;
      _uStack0000000000000188 = (allocator *)0x0;
      _uStack0000000000000190 = (allocator *)0x0;
      if (*puVar61 != 0) {
        paVar52 = (allocator *)(ulong)*puVar61;
        do {
          while ((1L << ((uint)paVar52 & 0x3f) & *(ulong *)(param_14 + ((ulong)paVar52 >> 6) * 8))
                 == 0) {
LAB_00abb3dc:
            uVar16 = uVar16 + 1;
            paVar52 = (allocator *)(ulong)puVar61[uVar16];
            if (puVar61[uVar16] == 0) goto LAB_00abb450;
          }
          param_29._0_1_ = 1;
          param_29._1_1_ = 0;
          param_28 = (undefined **)paVar52;
          if (_uStack0000000000000188 == _uStack0000000000000190) {
            FUN_00ab540c(&uStack0000000000000180,&param_28);
            goto LAB_00abb3dc;
          }
          if (_uStack0000000000000188 != (allocator *)0x0) {
            *(allocator **)_uStack0000000000000188 = paVar52;
            *(uint *)(_uStack0000000000000188 + 8) = CONCAT22(param_29._2_2_,1);
          }
          uVar16 = uVar16 + 1;
          _uStack0000000000000188 = _uStack0000000000000188 + 0xc;
          paVar52 = (allocator *)(ulong)puVar61[uVar16];
        } while (puVar61[uVar16] != 0);
      }
LAB_00abb450:
      if (*(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30) == (code *)&LAB_005bb304)
      goto LAB_00ab8e98;
      psVar83 = (string *)(**(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30))();
      param_2 = *(undefined ***)((long)unaff_x27 + 0x38);
      if ((*(code **)(*(undefined **)psVar83 + 0x20) == (code *)&LAB_006080f8) ||
         (cVar12 = (**(code **)(*(undefined **)psVar83 + 0x20))(), cVar12 == '\0')) {
        if ((allocator *)uStack0000000000000180 != _uStack0000000000000188) {
          if (*(code **)(*(undefined **)psVar83 + 0x28) == (code *)&LAB_00608100) {
            param_24 = (allocator *)((ulong)param_24 & 0xffffffff00000000);
            unaff_x25 = (allocator *)0x0;
            param_3 = _uStack0000000000000188;
            unaff_x24 = (allocator *)uStack0000000000000180;
          }
          else {
            unaff_x25 = (allocator *)(**(code **)(*(undefined **)psVar83 + 0x28))(psVar83,&param_24)
            ;
            __ptr = uStack0000000000000180;
            param_3 = _uStack0000000000000188;
switchD_00a9e46c_caseD_14:
            bVar11 = (allocator *)__ptr == param_3;
            unaff_x24 = (allocator *)__ptr;
switchD_00a9e46c_caseD_a2:
            if (bVar11) goto LAB_00abb6a8;
          }
          in_stack_ffffffffffffffa8 = (allocator *)&LAB_005bb2b4;
          do {
            while (unaff_x24[9] != (allocator)0x0) {
LAB_00abb4d8:
              unaff_x24 = unaff_x24 + 0xc;
              if (unaff_x24 == param_3) goto LAB_00abb6a8;
            }
            uVar16 = *(uint *)unaff_x24;
            ppuVar85 = (undefined **)(ulong)uVar16;
            local_50 = (allocator *)FUN_00b37160(paVar81,ppuVar85,1);
            param_6 = *(char **)(*(undefined **)paVar81 + 0x140);
            if ((allocator *)param_6 != in_stack_ffffffffffffffa8) {
switchD_00a9e46c_caseD_c9:
switchD_00a9e46c_caseD_27:
              uVar16 = (uint)ppuVar85;
              cVar12 = (*(code *)param_6)(paVar81);
              if (cVar12 != '\0') {
switchD_00a9e46c_caseD_d7:
                *(uint *)(unaff_x24 + 4) = (uint)param_28;
                unaff_x24[9] = (allocator)0x0;
                goto LAB_00abb4d8;
              }
            }
            paVar23 = unaff_x25 + ((ulong)param_24 & 0xffffffff) * 8;
            paVar52 = unaff_x25;
            if (unaff_x25 != paVar23) {
              uVar18 = *(uint *)unaff_x25;
              while ((uVar16 != uVar18 && (paVar52 = paVar52 + 8, paVar52 != paVar23))) {
                uVar18 = *(uint *)paVar52;
              }
            }
            uVar16 = (uint)*(ushort *)(*(undefined **)local_50 + 0x18) +
                     *(uint *)(paVar81 + 0x110) *
                     (int)((long)*(undefined **)(paVar81 + 0xf8) -
                           (long)*(undefined **)(paVar81 + 0xf0) >> 3);
            paVar43 = (allocator *)
                      (ulong)(*(uint *)(*(undefined **)(paVar81 + 0x108) + (ulong)uVar16 * 0x18 + 4)
                             >> 3);
            if (paVar23 == paVar52) {
              __ptr = (undefined **)
                      (ulong)*(uint *)(*(undefined **)(paVar81 + 0x108) + (ulong)uVar16 * 0x18 + 8);
switchD_00a9e46c_caseD_a0:
              uVar18 = (uint)((ulong)__ptr >> 3) & 0x1fffffff;
              uVar16 = *(uint *)(psVar83 + 0xc);
              if (uVar18 < *(uint *)(psVar83 + 0xc)) {
                uVar16 = uVar18;
              }
              uVar16 = FUN_00a4e60c(param_2,paVar43,uVar16,1,0,0);
              param_28 = (undefined **)CONCAT44(param_28._4_4_,uVar16);
              if (uVar16 < *(uint *)(unaff_x28 + 0x78)) {
                *(uint *)(unaff_x28 + 0x78) = uVar16;
              }
              paVar52 = unaff_x24;
              if (*(uint *)(unaff_x28 + 0x7c) < uVar16) {
                *(uint *)(unaff_x28 + 0x7c) = uVar16;
              }
            }
            else {
              uVar16 = FUN_00a4ec74(param_2,paVar43,(long)(int)*(uint *)(paVar52 + 4),0);
              param_28 = (undefined **)CONCAT44(param_28._4_4_,uVar16);
              paVar52 = unaff_x24;
            }
            *(uint *)(paVar52 + 4) = uVar16;
            unaff_x24 = paVar52 + 0xc;
            paVar52[9] = (allocator)0x0;
          } while (unaff_x24 != param_3);
          goto LAB_00abb6a8;
        }
      }
      else {
LAB_00abb6a8:
        FUN_0066fac0((allocator *)((long)param_2 + 0x58),&uStack0000000000000180);
      }
      if ((allocator *)uStack0000000000000180 != (allocator *)0x0) {
        operator_delete(uStack0000000000000180);
      }
    }
    cVar12 = FUN_00e78644(local_60 + 0x70,0x12);
    if (cVar12 == '\0') {
      local_38[0x70] = (allocator)0x1;
      param_10 = local_38 + 0x58;
      if (*(undefined **)(local_38 + 0x58) != *(undefined **)(local_38 + 0x60)) {
        if (local_38[0x41] == (allocator)0x0) {
          if (DAT_013bb25c == '\0') {
            FUN_01002ae4();
          }
          do {
            cVar12 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(0x13bb258,0x10);
            if (bVar11) {
              cVar12 = ExclusiveMonitorsStatus();
              DAT_013bb258 = DAT_013bb258 + 1;
            }
          } while (cVar12 != '\0');
        }
        local_30 = *(allocator **)(unaff_x28 + 0x80);
        param_11 = local_30 + (ulong)*(uint *)(unaff_x28 + 0x88) * 8;
        if (local_30 != param_11) {
          local_48 = (allocator *)&uStack0000000000000180;
          in_stack_fffffffffffffff8 = (allocator *)0xaaaaaaaaaaaaaaab;
          local_28 = &aStack00000000000001a0;
          local_50 = (allocator *)&param_30;
          local_20 = (allocator *)&param_28;
          param_12 = (allocator *)0x2aaaaaaaaaaaaaab;
          _uStack0000000000000018 = (undefined **)unaff_x28;
          in_stack_ffffffffffffffa8 = (allocator *)unaff_x27;
          goto LAB_00aba6e8;
        }
LAB_00abb018:
        plVar28 = *(long **)(unaff_x28 + 0xb0);
        plVar27 = plVar28 + *(uint *)(unaff_x28 + 0xb8);
        if (plVar28 != plVar27) {
          local_30 = (allocator *)&LAB_00608138;
          do {
            while( true ) {
              lVar77 = *plVar28;
              plVar58 = (long *)0x0;
              lVar88 = *(long *)(lVar77 + 0x38);
              lVar26 = **(long **)(lVar88 + 0x10);
              if (*(code **)(lVar26 + 0x28) != (code *)&LAB_005bb2fc) {
                plVar58 = (long *)(**(code **)(lVar26 + 0x28))();
                lVar26 = **(long **)(lVar88 + 0x10);
              }
              plVar80 = (long *)0x0;
              if (*(code **)(lVar26 + 0x30) != (code *)&LAB_005bb304) break;
              pcVar62 = *(code **)(lVar26 + 0x70);
              if (pcVar62 != (code *)&LAB_005bb30c) goto LAB_00abb250;
LAB_00abb0b0:
              uVar40 = 0;
              uVar29 = FUN_00a243c4(lVar77);
              paVar52 = *(allocator **)(*plVar80 + 0x80);
              if (paVar52 != local_30) goto LAB_00abb278;
LAB_00abb0d0:
              puVar36 = *(undefined **)(local_38 + 0x58);
              for (puVar24 = *(undefined **)(local_38 + 0x60); puVar24 != puVar36;
                  puVar24 = puVar24 + -0xc) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                uVar19 = *(undefined4 *)(puVar24 + -0xc);
                uVar39 = FUN_00b37160(uVar40,uVar19,1);
                (**(code **)(*plVar58 + 0x180))
                          (plVar58,lVar77,uVar29,uVar19,*(undefined4 *)(puVar24 + -8),uVar39,uVar40)
                ;
              }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
              plVar28 = plVar28 + 1;
              if (plVar27 == plVar28) goto LAB_00abb13c;
            }
            plVar80 = (long *)(**(code **)(lVar26 + 0x30))();
            pcVar62 = *(code **)(**(long **)(lVar88 + 0x10) + 0x70);
            if (pcVar62 == (code *)&LAB_005bb30c) goto LAB_00abb0b0;
LAB_00abb250:
            uVar40 = (*pcVar62)();
            uVar29 = FUN_00a243c4(lVar77);
            paVar52 = *(allocator **)(*plVar80 + 0x80);
            if (paVar52 == local_30) goto LAB_00abb0d0;
LAB_00abb278:
            cVar12 = (*(code *)paVar52)(plVar80,lVar77,uVar29,param_10,uVar40);
            if (cVar12 == '\0') goto LAB_00abb0d0;
            plVar28 = plVar28 + 1;
          } while (plVar27 != plVar28);
        }
      }
    }
LAB_00abb13c:
    free(param_14);
  }
  if (*(code **)(*(undefined **)local_40 + 200) != (code *)&LAB_00608154) {
    (**(code **)(*(undefined **)local_40 + 200))
              (local_40,unaff_x27,*(undefined **)(unaff_x28 + 0x70));
  }
  FUN_00ab5cfc(unaff_x28,unaff_x27);
  cVar12 = FUN_00e78644(local_18 + 0x70,0x12);
  if (cVar12 == '\0') {
    param_3 = (allocator *)0x0;
    if (*(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30) != (code *)&LAB_005bb304) {
      param_3 = (allocator *)(**(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30))();
    }
    puVar67 = *(undefined8 **)(unaff_x28 + 0x80);
    puVar45 = puVar67 + *(uint *)(unaff_x28 + 0x88);
    for (; puVar67 != puVar45; puVar67 = puVar67 + 1) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      (**(code **)(*(undefined **)param_3 + 0x50))(param_3,unaff_x27,*puVar67);
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    puVar67 = *(undefined8 **)(unaff_x28 + 0xb0);
    puVar45 = puVar67 + *(uint *)(unaff_x28 + 0xb8);
    for (; puVar67 != puVar45; puVar67 = puVar67 + 1) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      (**(code **)(*(undefined **)param_3 + 0x58))(param_3,unaff_x27,*puVar67);
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    puVar45 = *(undefined8 **)(unaff_x28 + 0x80);
    puVar67 = puVar45 + *(uint *)(unaff_x28 + 0x88);
    for (; puVar45 != puVar67; puVar45 = puVar45 + 1) {
      while( true ) {
        uVar29 = *puVar45;
        if (*(code **)(*(undefined **)param_3 + 0x60) == (code *)&LAB_00608124) break;
        puVar45 = puVar45 + 1;
        (**(code **)(*(undefined **)param_3 + 0x60))(param_3,unaff_x27,uVar29);
        if (puVar67 == puVar45) goto LAB_00aba100;
      }
    }
LAB_00aba100:
    cVar12 = FUN_00a4f33c(unaff_x27);
    if (cVar12 == '\0') {
      (*(undefined **)((long)unaff_x27 + 0x20))[0x6c4] = 1;
    }
    else {
      puVar45 = *(undefined8 **)(unaff_x28 + 0x80);
      puVar67 = puVar45 + *(uint *)(unaff_x28 + 0x88);
      for (; puVar45 != puVar67; puVar45 = puVar45 + 1) {
        while( true ) {
          uVar29 = *puVar45;
          if (*(code **)(*(undefined **)param_3 + 0x68) == (code *)&LAB_00608128) break;
          puVar45 = puVar45 + 1;
          (**(code **)(*(undefined **)param_3 + 0x68))(param_3,unaff_x27,uVar29);
          if (puVar67 == puVar45) goto LAB_00aba16c;
        }
      }
LAB_00aba16c:
      (*(undefined **)((long)unaff_x27 + 0x20))[0x6c3] = 1;
    }
    if ((*(ushort *)(*unaff_x27 + 0x12) >> 4 & 0x3ff) == 0xb) {
      paVar81 = *(allocator **)(unaff_x28 + 0x80);
      psVar83 = (string *)(paVar81 + (ulong)*(uint *)(unaff_x28 + 0x88) * 8);
      if (paVar81 != (allocator *)psVar83) {
        param_2 = (undefined **)&LAB_0060812c;
switchD_00a9e46c_caseD_b2:
        do {
          if (*(allocator **)(*(undefined **)param_3 + 0x70) != (allocator *)param_2) {
            (*(code *)*(allocator **)(*(undefined **)param_3 + 0x70))
                      (param_3,unaff_x27,*(undefined **)paVar81);
          }
          paVar81 = paVar81 + 8;
        } while (psVar83 != (string *)paVar81);
      }
    }
  }
  if (*(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30) == (code *)&LAB_005bb304) {
LAB_00ab8e98:
                    /* WARNING: Does not return */
    pcVar62 = (code *)SoftwareBreakpoint(1000,0xab8ea4);
    (*pcVar62)();
  }
  plVar28 = (long *)(**(code **)(**(long **)((long)unaff_x27 + 0x10) + 0x30))();
  bVar15 = (**(code **)(*plVar28 + 0xa8))(plVar28,unaff_x27);
  param_2 = (undefined **)(ulong)bVar15;
  if (bVar15 == 0) goto LAB_00ab98f4;
  paVar81 = (allocator *)&param_28;
  param_28 = &param_30;
  param_29._0_1_ = 0;
  param_29._1_1_ = 0;
  param_29._2_2_ = 0;
  param_29._4_4_ = 8;
  uVar53 = (ulong)((long)*(undefined **)((long)unaff_x27 + 0x68) -
                  (long)*(undefined **)((long)unaff_x27 + 0x60)) >> 3;
  uVar25 = uVar53 & 0xffffffff;
  if (uVar25 != 0) {
    lVar26 = 0;
    if (8 < uVar25) {
      FUN_00ffe354(paVar81,param_28,uVar25,4);
      lVar26 = (ulong)CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29)) << 2;
    }
    for (paVar52 = (allocator *)((long)param_28 + lVar26);
        paVar52 != (allocator *)((long)param_28 + uVar25 * 4); paVar52 = paVar52 + 4) {
      if (paVar52 != (allocator *)0x0) {
        *(undefined4 *)paVar52 = 0;
      }
    }
    param_29._0_1_ = (undefined1)uVar53;
    param_29._1_1_ = (undefined1)(uVar53 >> 8);
    param_29._2_2_ = (undefined2)(uVar53 >> 0x10);
  }
  param_3 = (allocator *)&uStack0000000000000180;
  paVar52 = *(allocator **)((long)unaff_x27 + 0x148);
switchD_00a9e46c_caseD_b3:
  uVar16 = (uint)param_2;
  local_48 = (allocator *)&param_20;
  uStack0000000000000180 = (undefined **)(param_3 + 0x20);
  psVar83 = (string *)&param_24;
  _uStack0000000000000190 = (allocator *)0x100000008;
  _aStack0000000000000198 = (char *)((ulong)_aStack0000000000000198 & 0xffffffff00000000);
  param_25 = (allocator *)0x0;
  param_26 = (allocator *)0x0;
  param_27 = 0;
  param_22 = (allocator *)((ulong)param_22 & 0xffffffffffffff00);
  param_20 = paVar52;
  param_24 = param_3;
  _uStack0000000000000188 = (allocator *)uStack0000000000000180;
  _aStack00000000000001a0 = paVar52;
  FUN_00a09fd8(&param_25,local_48);
  paVar52 = param_26 + -(long)param_25;
  param_20 = param_24;
  param_21 = (allocator *)0x0;
  param_22 = (allocator *)0x0;
  uVar53 = ((long)paVar52 >> 3) * -0x5555555555555555;
  param_23 = (allocator *)0x0;
  if (uVar53 == 0) {
    param_21 = (allocator *)0x0;
    param_23 = paVar52;
    if (param_25 == param_26) goto LAB_00aba2b4;
LAB_00ab9598:
    paVar52 = param_25;
    paVar23 = param_21;
    do {
      if (paVar23 != (allocator *)0x0) {
        *(undefined **)paVar23 = *(undefined **)paVar52;
        aVar13 = paVar52[0x10];
        paVar23[0x10] = aVar13;
        if (aVar13 != (allocator)0x0) {
          *(undefined **)(paVar23 + 8) = *(undefined **)(paVar52 + 8);
        }
      }
      paVar52 = paVar52 + 0x18;
      paVar23 = paVar23 + 0x18;
    } while (paVar52 != param_26);
    paVar43 = (allocator *)((ulong)((long)paVar52 - (long)(param_25 + 0x18)) >> 3);
    param_5 = (allocator *)0xaaaaaaaaaaaaaab;
    __ptr = (undefined **)param_26;
    paVar52 = param_25;
    param_6 = (char *)param_21;
switchD_00a9e46c_caseD_46:
    paVar43 = (allocator *)((long)paVar43 * (long)param_5);
switchD_00a9e46c_caseD_9a:
    bVar11 = paVar52 == (allocator *)__ptr;
    paVar43 = (allocator *)(((ulong)paVar43 & 0x1fffffffffffffff) + 1);
    param_5 = (allocator *)((long)paVar43 * 4);
switchD_00a9e46c_caseD_ce:
    param_22 = (allocator *)(param_6 + ((long)param_5 - (long)paVar43) * 8);
switchD_00a9e46c_caseD_cc:
    uVar16 = (uint)param_2;
    if (!bVar11) {
      do {
        paVar52 = paVar52 + 0x18;
      } while (paVar52 != (allocator *)__ptr);
      __ptr = (undefined **)param_25;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar53) {
LAB_00aba454:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    param_21 = operator_new((ulong)paVar52);
    param_23 = param_21 + (long)paVar52;
    if (param_25 != param_26) goto LAB_00ab9598;
LAB_00aba2b4:
    __ptr = (undefined **)param_25;
    param_22 = param_21;
  }
  if ((allocator *)__ptr != (allocator *)0x0) {
    operator_delete(__ptr);
  }
  lVar26 = (long)param_22 - (long)param_21;
  paVar52 = param_21;
  paVar23 = param_22;
  while (lVar26 = (lVar26 >> 3) * -0x5555555555555555, lVar26 != 0) {
    uVar53 = (ulong)param_24 >> 0x20;
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    param_24 = (allocator *)((ulong)param_24 & 0xffffffff00000000);
    uVar18 = (uint)lVar26;
    if (1 < uVar18) {
      param_24 = (allocator *)
                 CONCAT44((int)uVar53,
                          *(undefined4 *)
                           ((long)param_28 +
                           (long)*(int *)(*(long *)(paVar52 + (ulong)(uVar18 - 2) * 0x18) + 0x30) *
                           4));
    }
    puVar24 = *(undefined **)(paVar23 + -0x18);
    FUN_00ab417c(unaff_x28 + 0x70,unaff_x28 + 0xe1,puVar24,unaff_x27,psVar83);
    *(undefined4 *)((long)param_28 + (long)*(int *)(puVar24 + 0x30) * 4) = param_24._0_4_;
    do {
      paVar52 = param_22;
      puVar24 = *(undefined **)(param_22 + -0x18);
      if (param_22[-8] != (allocator)0x0) goto LAB_00ab9754;
      puVar36 = *(undefined **)(puVar24 + 0x58);
      *(undefined **)(param_22 + -0x10) = puVar36;
      param_22[-8] = (allocator)0x1;
      if (*(undefined **)(puVar24 + 0x60) != puVar36) {
        do {
          paVar23 = param_20;
          puVar45 = *(undefined8 **)(paVar52 + -0x10);
          *(undefined8 **)(paVar52 + -0x10) = puVar45 + 1;
          paVar43 = (allocator *)*puVar45;
          plVar28 = *(long **)param_20;
          if (plVar28 == *(long **)(param_20 + 8)) {
            uVar18 = *(uint *)(param_20 + 0x14);
            plVar27 = plVar28 + uVar18;
            uVar42 = uVar16;
            if (plVar28 == plVar27) {
LAB_00ab98a0:
              if (*(uint *)(param_20 + 0x10) <= uVar18) goto LAB_00ab9710;
              *(uint *)(param_20 + 0x14) = uVar18 + 1;
              *plVar27 = (long)paVar43;
              puVar36 = *(undefined **)param_20;
              plVar58 = (long *)(puVar36 + (ulong)(*(uint *)(param_20 + 0x14) - 1) * 8);
              goto LAB_00ab9724;
            }
            plVar58 = (long *)0x0;
            paVar84 = (allocator *)*plVar28;
            while (paVar43 != paVar84) {
              if (paVar84 == (allocator *)0xfffffffffffffffe) {
                plVar58 = plVar28;
              }
              plVar28 = plVar28 + 1;
              if (plVar27 == plVar28) {
                if (plVar58 == (long *)0x0) goto LAB_00ab98a0;
                *plVar58 = (long)paVar43;
                puVar36 = *(undefined **)param_20;
                puVar66 = *(undefined **)(param_20 + 8);
                *(uint *)(param_20 + 0x18) = *(uint *)(param_20 + 0x18) - 1;
                if (puVar66 != puVar36) goto LAB_00ab9730;
                goto LAB_00ab988c;
              }
              paVar84 = (allocator *)*plVar28;
            }
            uVar42 = 0;
          }
          else {
LAB_00ab9710:
            auVar92 = FUN_00ffdf30(param_20,paVar43);
            plVar58 = auVar92._0_8_;
            puVar36 = *(undefined **)paVar23;
            uVar42 = auVar92._8_4_ & 0xff;
LAB_00ab9724:
            puVar66 = *(undefined **)(paVar23 + 8);
            if (puVar66 == puVar36) {
LAB_00ab988c:
              plVar27 = (long *)(puVar36 + (ulong)*(uint *)(paVar23 + 0x14) * 8);
              plVar28 = plVar58;
            }
            else {
LAB_00ab9730:
              plVar27 = (long *)(puVar66 + (ulong)*(uint *)(paVar23 + 0x10) * 8);
              plVar28 = plVar58;
            }
          }
          if (plVar27 != plVar28) {
            lVar26 = *plVar28;
            while ((lVar26 + 2U < 2 && (plVar28 = plVar28 + 1, plVar28 != plVar27))) {
              lVar26 = *plVar28;
            }
          }
          if (uVar42 != 0) {
            param_26 = (allocator *)((ulong)param_26 & 0xffffffffffffff00);
            param_24 = paVar43;
            if (param_22 == param_23) {
              FUN_00a09fd8(local_48 + 8,psVar83);
            }
            else {
              if (param_22 != (allocator *)0x0) {
                *(allocator **)param_22 = paVar43;
                param_22[0x10] = (allocator)0x0;
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
              }
              param_22 = param_22 + 0x18;
            }
            paVar23 = param_22;
            paVar52 = param_21;
            goto LAB_00ab97f4;
          }
LAB_00ab9754:
        } while (*(undefined **)(puVar24 + 0x60) != *(undefined **)(paVar52 + -0x10));
      }
      paVar52 = param_22 + -0x18;
      paVar23 = param_21;
      param_22 = paVar52;
    } while (param_21 != paVar52);
LAB_00ab97f4:
    lVar26 = (long)paVar23 - (long)paVar52;
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  if (paVar52 != paVar23) {
                    /* WARNING: Does not return */
    pcVar62 = (code *)SoftwareBreakpoint(1000,0xab981c);
    (*pcVar62)();
  }
  if (paVar52 != (allocator *)0x0) {
    operator_delete(paVar52);
  }
  paVar23 = (allocator *)uStack0000000000000180;
  paVar43 = _uStack0000000000000188;
  for (paVar52 = *(allocator **)((long)unaff_x27 + 0x148);
      paVar52 != (allocator *)((long)unaff_x27 + 0x140); paVar52 = *(allocator **)(paVar52 + 8)) {
    if (paVar23 == paVar43) {
      paVar57 = paVar23 + ((ulong)_uStack0000000000000190 >> 0x20) * 8;
      paVar59 = paVar23;
      if (paVar23 == paVar57) {
        paVar57 = paVar23;
      }
      else {
        paVar84 = *(allocator **)paVar23;
        while (paVar52 != paVar84) {
          paVar59 = paVar59 + 8;
          if (paVar57 == paVar59) {
            paVar59 = paVar57;
            goto LAB_00ab9f3c;
          }
          paVar84 = *(allocator **)paVar59;
        }
      }
LAB_00ab9f3c:
      if (paVar59 != paVar57) {
        paVar73 = paVar23;
        paVar84 = paVar59;
        if (*(undefined **)paVar59 + 2 < (undefined *)0x2) {
LAB_00ab9fc8:
          do {
            paVar59 = paVar84 + 8;
            if (paVar59 == paVar57) goto LAB_00ab9f54;
            paVar84 = paVar59;
          } while (*(undefined **)paVar59 + 2 < (undefined *)0x2);
          if (paVar23 == paVar73) goto LAB_00ab9ff0;
        }
        else {
LAB_00ab9f54:
          if (paVar23 == paVar73) {
LAB_00ab9ff0:
            paVar57 = paVar23 + ((ulong)_uStack0000000000000190 >> 0x20) * 8;
            goto LAB_00ab9edc;
          }
        }
        paVar84 = paVar59;
        goto LAB_00ab9f60;
      }
LAB_00ab9edc:
      if (paVar57 == paVar59) goto LAB_00ab9f6c;
    }
    else {
      paVar84 = (allocator *)FUN_00ffdd34(param_3,paVar52);
      paVar43 = _uStack0000000000000188;
      paVar23 = (allocator *)uStack0000000000000180;
      if (paVar52 != *(allocator **)paVar84) {
        if ((allocator *)uStack0000000000000180 == _uStack0000000000000188) {
          paVar57 = (allocator *)((long)uStack0000000000000180 + (ulong)uStack0000000000000194 * 8);
          paVar59 = paVar57;
          goto LAB_00ab9f3c;
        }
        paVar59 = _uStack0000000000000188 + ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
        paVar57 = paVar59;
        goto LAB_00ab9edc;
      }
      if ((allocator *)uStack0000000000000180 == _uStack0000000000000188) {
        paVar57 = (allocator *)((long)uStack0000000000000180 + (ulong)uStack0000000000000194 * 8);
        paVar59 = paVar84;
        goto LAB_00ab9f3c;
      }
      paVar59 = _uStack0000000000000188 + ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
      paVar57 = paVar59;
      if (paVar84 == paVar59) goto LAB_00ab9edc;
      paVar73 = _uStack0000000000000188;
      if (paVar52 + 2 < (allocator *)0x2) goto LAB_00ab9fc8;
LAB_00ab9f60:
      if (paVar73 + (ulong)uStack0000000000000190 * 8 == paVar84) {
LAB_00ab9f6c:
        param_24 = (allocator *)((ulong)param_24 & 0xffffffff00000000);
        FUN_00ab417c(unaff_x28 + 0x70,unaff_x28 + 0xe1,paVar52,unaff_x27,psVar83);
        paVar43 = _uStack0000000000000188;
        paVar23 = (allocator *)uStack0000000000000180;
      }
    }
  }
  if (paVar23 != paVar43) {
    free(paVar43);
  }
  __ptr = param_28;
  if ((allocator *)param_28 != paVar81 + 0x10) {
switchD_00a9e46c_caseD_16:
    free(__ptr);
  }
LAB_00ab98f4:
  if (((*(code **)(*(long *)local_68 + 0x118) != (code *)&LAB_005bb28c) &&
      (cVar12 = (**(code **)(*(long *)local_68 + 0x118))(local_68,unaff_x27), cVar12 != '\0')) &&
     (unaff_x28[0xe0] != (allocator)0x0)) {
    FUN_00ade59c(unaff_x27,*(undefined **)(unaff_x28 + 0x70));
  }
  unaff_x24 = *(allocator **)((long)unaff_x27 + 0x38);
  if ((0 < DAT_013ec9c8) && ((allocator *)(ulong)DAT_013eca58 < *(allocator **)(unaff_x24 + 0x30)))
  {
    _aStack0000000000000198 = "stack size";
    _uStack0000000000000188 = (allocator *)CONCAT35(uStack000000000000018d,0x100000000);
    _uStack0000000000000188 = (allocator *)CONCAT44(_uStack000000000000018c,2);
    _uStack0000000000000190 = local_18;
    in_stack_000001a8 = (char *)0x0;
    uStack0000000000000180 = &PTR_LAB_01386f70;
    _aStack00000000000001a0 = *(allocator **)(unaff_x24 + 0x30);
    uVar29 = FUN_00ec4f80(local_18);
    FUN_00ed9884(uVar29,&uStack0000000000000180);
  }
  unaff_x25 = *(allocator **)(unaff_x28 + 0xe8);
  FUN_00ec4f80(**(undefined8 **)unaff_x25);
  lVar26 = FUN_00ed9340();
  if (lVar26 == 0) {
    FUN_00ec4f80(**(undefined8 **)unaff_x25);
    plVar28 = (long *)FUN_00edb344();
    cVar12 = (**(code **)(*plVar28 + 0x30))();
    if (cVar12 == '\0') {
LAB_00ab9d78:
      param_3 = *(allocator **)(unaff_x28 + 0x70);
      if (param_3 != (allocator *)0x0) {
        free(*(undefined **)(param_3 + 0xb0));
        free(*(undefined **)(param_3 + 0x98));
        __ptr = *(undefined ***)(param_3 + 0x80);
switchD_00a9e46c_caseD_d2:
        free(__ptr);
        free(*(undefined **)(param_3 + 0x68));
        if (*(allocator **)(param_3 + 0x30) != param_3 + 0x40) {
          free(*(allocator **)(param_3 + 0x30));
        }
        operator_delete(param_3);
      }
      *(uint *)(unaff_x28 + 0x88) = 0;
      *(uint *)(unaff_x28 + 0xb8) = 0;
      *(undefined **)(unaff_x24 + 0x2a0) = (undefined *)0x0;
      *(undefined **)(unaff_x24 + 0x2a8) = (undefined *)0x0;
      return (undefined **)(allocator *)0x1;
    }
  }
  param_3 = (allocator *)&uStack0000000000000180;
  psVar83 = (string *)&param_24;
  unaff_x26 = &PTR_LAB_013a4000;
  paVar81 = (allocator *)&param_28;
  ppuVar85 = &PTR___progname_013b6000;
  uVar29 = FUN_00efcf20(*unaff_x27);
  FUN_00eb1e44(&param_20,uVar29);
  param_1 = *(allocator **)((long)unaff_x27 + 0x148);
  in_x10 = (allocator *)0x2;
  paVar43 = (allocator *)0x129a000;
  param_6 = "StackSize";
  _uStack0000000000000190 = (allocator *)**(undefined8 **)(param_1 + 0x38);
  param_7 = "prologepilog";
  in_x9 = &aStack0000000000000198;
  _uStack0000000000000188 = (allocator *)CONCAT44(_uStack000000000000018c,0x10);
  param_8 = param_20;
  param_9 = param_21;
switchD_00a9e46c_caseD_4c:
  _uStack0000000000000188 = CONCAT14((char)in_x10,uStack0000000000000188);
  *(allocator **)in_x9 = param_8;
  *(allocator **)(in_x9 + 8) = param_9;
  in_stack_000001b8 = (allocator *)0x9;
  in_stack_000001d0 = param_3 + 0x60;
  uStack00000000000001dc = 4;
  uVar19 = 0xffffffff;
  uStack0000000000000180 = (undefined **)((long)unaff_x26 + 4000);
  cStack00000000000001c8 = '\0';
  uStack00000000000001d8 = 0;
  uVar93 = 0;
  in_stack_000001a8 = param_7;
  in_stack_000001b0 = (allocator *)param_6;
  FUN_00eb28c4(psVar83,paVar43 + 0x428);
  std::string::string((string *)paVar81,psVar83);
  std::string::string((string *)(paVar81 + 8),psVar83 + 8);
  param_30 = param_26;
  param_31 = (allocator *)param_27;
  FUN_00eb3558(param_3,paVar81);
  lVar26 = CONCAT44(param_29._4_4_,
                    CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29)));
  paVar52 = (allocator *)(lVar26 + -0x18);
  if (paVar52 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
    piVar38 = (int *)(lVar26 + -8);
    do {
      iVar17 = *piVar38;
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(piVar38,0x10);
      if (bVar11) {
        *piVar38 = iVar17 + -1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy(paVar52);
    }
  }
  if ((allocator *)((long)param_28 + -0x18) != *(allocator **)((long)ppuVar85 + 0x1b0)) {
    paVar52 = (allocator *)((long)param_28 + -8);
    do {
      uVar16 = *(uint *)paVar52;
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(paVar52,0x10);
      if (bVar11) {
        *(uint *)paVar52 = uVar16 - 1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    if ((int)uVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)param_28 + -0x18));
    }
  }
  unaff_x27 = &PTR_id_013b5000;
  FUN_00eb35e4(param_3," stack bytes in function",0x18);
  param_29._0_1_ = SUB81(_uStack0000000000000188,0);
  param_29._1_1_ = (undefined1)((ulong)_uStack0000000000000188 >> 8);
  param_29._2_2_ = (undefined2)((ulong)_uStack0000000000000188 >> 0x10);
  param_29._4_4_ = CONCAT31(param_29._5_3_,uStack000000000000018c);
  param_28 = &PTR_LAB_013ad3b0;
  param_30 = _uStack0000000000000190;
  param_33 = in_stack_000001a8;
  param_37._0_4_ = CONCAT31(param_37._1_3_,cStack00000000000001c8);
  param_31 = (allocator *)_aStack0000000000000198;
  param_32 = _aStack00000000000001a0;
  param_34 = in_stack_000001b0;
  param_35 = in_stack_000001b8;
  if (cStack00000000000001c8 != '\0') {
    param_36 = in_stack_000001c0;
  }
  param_38 = paVar81 + 0x60;
  param_39._0_4_ = 0;
  param_39._4_4_ = 4;
  if (uStack00000000000001d8 != 0) {
    FUN_00ab5020((string *)(paVar81 + 0x50),param_3 + 0x50);
  }
  param_28 = (undefined **)((long)unaff_x26 + 4000);
  uStack0000000000000170 = uVar93;
  uStack0000000000000174 = uVar19;
  in_stack_00000178 = param_1;
  if (param_25 + -0x18 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
    paVar52 = param_25 + -8;
    do {
      uVar16 = *(uint *)paVar52;
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(paVar52,0x10);
      if (bVar11) {
        *(uint *)paVar52 = uVar16 - 1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    if ((int)uVar16 < 1) {
      std::string::_Rep::_M_destroy(param_25 + -0x18);
    }
  }
  if (param_24 + -0x18 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
    paVar52 = param_24 + -8;
    do {
      uVar16 = *(uint *)paVar52;
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(paVar52,0x10);
      if (bVar11) {
        *(uint *)paVar52 = uVar16 - 1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    if ((int)uVar16 < 1) {
      std::string::_Rep::_M_destroy(param_24 + -0x18);
    }
  }
  paVar23 = in_stack_000001d0;
  paVar52 = in_stack_000001d0 + (ulong)uStack00000000000001d8 * 0x20;
  uStack0000000000000180 = &PTR_LAB_013ad3b0;
joined_r0x00ab9bc0:
  paVar43 = paVar52;
  if (paVar23 != paVar52) {
    do {
      paVar52 = paVar43 + -0x20;
      paVar84 = (allocator *)(*(undefined **)(paVar43 + -0x18) + -0x18);
      if (paVar84 == *(allocator **)((long)ppuVar85 + 0x1b0)) {
LAB_00ab9bd4:
        puVar24 = *(undefined **)paVar52;
        paVar43 = (allocator *)(puVar24 + -0x18);
        if (paVar43 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
LAB_00ab9c44:
          piVar38 = (int *)(puVar24 + -8);
          do {
            iVar17 = *piVar38;
            cVar12 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(piVar38,0x10);
            if (bVar11) {
              *piVar38 = iVar17 + -1;
              cVar12 = ExclusiveMonitorsStatus();
            }
          } while (cVar12 != '\0');
          if (iVar17 < 1) goto code_r0x00ab9c64;
        }
      }
      else {
        piVar38 = (int *)(*(undefined **)(paVar43 + -0x18) + -8);
        do {
          iVar17 = *piVar38;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(piVar38,0x10);
          if (bVar11) {
            *piVar38 = iVar17 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (0 < iVar17) goto LAB_00ab9bd4;
        std::string::_Rep::_M_destroy(paVar84);
        puVar24 = *(undefined **)paVar52;
        paVar43 = (allocator *)(puVar24 + -0x18);
        if (paVar43 != *(allocator **)((long)ppuVar85 + 0x1b0)) goto LAB_00ab9c44;
      }
      paVar43 = paVar52;
      if (paVar23 == paVar52) break;
    } while( true );
  }
LAB_00ab9c78:
  if (in_stack_000001d0 != param_3 + 0x60) {
    free(in_stack_000001d0);
  }
  FUN_00a7d62c(unaff_x25,paVar81);
  paVar23 = param_38;
  paVar52 = param_38 + (ulong)(uint)param_39 * 0x20;
  param_28 = (undefined **)(*(undefined **)((long)unaff_x27 + 0x6d8) + 0x10);
joined_r0x00ab9cb0:
  paVar43 = paVar52;
  if (paVar23 != paVar52) {
    do {
      paVar52 = paVar43 + -0x20;
      paVar84 = (allocator *)(*(undefined **)(paVar43 + -0x18) + -0x18);
      if (paVar84 == *(allocator **)((long)ppuVar85 + 0x1b0)) {
LAB_00ab9cc4:
        puVar24 = *(undefined **)paVar52;
        paVar43 = (allocator *)(puVar24 + -0x18);
        if (paVar43 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
LAB_00ab9d34:
          piVar38 = (int *)(puVar24 + -8);
          do {
            iVar17 = *piVar38;
            cVar12 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(piVar38,0x10);
            if (bVar11) {
              *piVar38 = iVar17 + -1;
              cVar12 = ExclusiveMonitorsStatus();
            }
          } while (cVar12 != '\0');
          if (iVar17 < 1) goto code_r0x00ab9d54;
        }
      }
      else {
        piVar38 = (int *)(*(undefined **)(paVar43 + -0x18) + -8);
        do {
          iVar17 = *piVar38;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(piVar38,0x10);
          if (bVar11) {
            *piVar38 = iVar17 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (0 < iVar17) goto LAB_00ab9cc4;
        std::string::_Rep::_M_destroy(paVar84);
        puVar24 = *(undefined **)paVar52;
        paVar43 = (allocator *)(puVar24 + -0x18);
        if (paVar43 != *(allocator **)((long)ppuVar85 + 0x1b0)) goto LAB_00ab9d34;
      }
      paVar43 = paVar52;
      if (paVar23 == paVar52) break;
    } while( true );
  }
LAB_00ab9d68:
  if (param_38 != paVar81 + 0x60) {
    free(param_38);
  }
  goto LAB_00ab9d78;
joined_r0x00ab92a8:
  if (aVar13 != (allocator)0x0) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    uVar16 = *(uint *)(unaff_x28 + 0x88);
    uStack0000000000000180 = (undefined **)paVar52;
    if (*(uint *)(unaff_x28 + 0x8c) <= uVar16) {
      FUN_00ffe354(unaff_x28 + 0x80,unaff_x28 + 0x90,0,8);
      uVar16 = *(uint *)(unaff_x28 + 0x88);
    }
    *(undefined ***)(*(undefined **)(unaff_x28 + 0x80) + (ulong)uVar16 * 8) = uStack0000000000000180
    ;
    *(uint *)(unaff_x28 + 0x88) = *(uint *)(unaff_x28 + 0x88) + 1;
  }
  paVar81 = (allocator *)((ulong)*(undefined **)(paVar52 + 0x18) & 0xfffffffffffffff8);
  if (paVar81 != paVar52 + 0x18) {
    if (paVar81 == (allocator *)0x0) {
LAB_00ab9390:
                    /* WARNING: Does not return */
      pcVar62 = (code *)SoftwareBreakpoint(1000,0xab9398);
      (*pcVar62)();
    }
    puVar24 = *(undefined **)paVar81;
    if (((uint)puVar24 >> 2 & 1) == 0) {
      uVar8 = *(ushort *)(paVar81 + 0x36);
      if ((uVar8 >> 2 & 1) != 0) {
        while( true ) {
          paVar81 = (allocator *)((ulong)puVar24 & 0xfffffffffffffff8);
          uVar8 = *(ushort *)(paVar81 + 0x36);
          if ((uVar8 >> 2 & 1) == 0) break;
          puVar24 = *(undefined **)paVar81;
        }
      }
      if ((uVar8 & 0xc) == 0) goto LAB_00aba35c;
LAB_00ab92f4:
      cVar12 = FUN_00a59d64(paVar81,8,1);
      if (cVar12 == '\0') goto LAB_00ab9308;
    }
    else {
      if (((*(ushort *)(paVar81 + 0x36) & 0xc) != 0) && ((*(ushort *)(paVar81 + 0x36) & 4) == 0))
      goto LAB_00ab92f4;
LAB_00aba35c:
      if ((*(ulong *)(*(undefined **)(paVar81 + 0x18) + 8) >> 3 & 1) == 0) goto LAB_00ab9308;
    }
    uVar16 = *(uint *)(unaff_x28 + 0xb8);
    uStack0000000000000180 = (undefined **)paVar52;
    if (*(uint *)(unaff_x28 + 0xbc) <= uVar16) {
      FUN_00ffe354(unaff_x28 + 0xb0,unaff_x28 + 0xc0,0,8);
      uVar16 = *(uint *)(unaff_x28 + 0xb8);
    }
    *(undefined ***)(*(undefined **)(unaff_x28 + 0xb0) + (ulong)uVar16 * 8) = uStack0000000000000180
    ;
    *(uint *)(unaff_x28 + 0xb8) = *(uint *)(unaff_x28 + 0xb8) + 1;
  }
LAB_00ab9308:
  paVar52 = *(allocator **)(paVar52 + 8);
  if ((allocator *)((long)unaff_x27 + 0x140) == paVar52) goto LAB_00ab909c;
  aVar13 = paVar52[0xb7];
  goto joined_r0x00ab92a8;
switchD_00a9e46c_caseD_3f:
  if ((allocator *)__ptr != paVar43) {
    free(__ptr);
  }
LAB_00aace10:
  do {
    unaff_x25 = unaff_x25 + 0x30;
    bVar11 = local_10 == unaff_x25;
switchD_00a9e46c_caseD_9c:
    if (bVar11) {
LAB_00aace20:
      paVar43 = (allocator *)(ulong)(byte)*param_3;
      unaff_x25 = (allocator *)0xc00;
switchD_00a9e46c_caseD_a4:
      __ptr = (undefined **)unaff_x25;
      unaff_x25 = (allocator *)__ptr;
switchD_00a9e46c_caseD_75:
      *param_3 = (allocator)((byte)paVar43 & 0xfe);
      __ptr = operator_new((ulong)__ptr);
switchD_00a9e46c_caseD_60:
      *(uint *)(param_3 + 0x10) = (uint)unaff_x28;
      param_6 = (char *)(ulong)*(uint *)param_3;
switchD_00a9e46c_caseD_4e:
      *(undefined ***)(param_3 + 8) = __ptr;
      uVar16 = (uint)param_6 & 1;
      *(uint *)(param_3 + 4) = 0;
      *(uint *)param_3 = uVar16;
      if (((ulong)param_6 & 1) != 0) {
        unaff_x25 = (allocator *)&DAT_000000c0;
        __ptr = unaff_x27;
      }
      paVar52 = (allocator *)((long)__ptr + (long)unaff_x25);
      if ((allocator *)__ptr != paVar52) {
        do {
          if ((allocator *)__ptr != (allocator *)0x0) {
            *(uint *)__ptr = 0xffffffff;
            *(uint *)((long)__ptr + 4) = 0xffffffff;
          }
          __ptr = (undefined **)((long)__ptr + 0x30);
        } while (paVar52 != (allocator *)__ptr);
        uVar16 = (byte)*param_3 & 1;
      }
      if (psVar83 != (string *)local_20) {
        paVar52 = local_20;
        do {
          uVar18 = *(uint *)paVar52;
          if (uVar18 == 0xffffffff) {
            if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aacebc;
          }
          else if ((uVar18 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aacebc:
            if (uVar16 == 0) {
              if (*(uint *)((long)unaff_x27 + 8) == 0) {
LAB_00aac1bc:
                puRam0000000000000000 = *(undefined **)paVar52;
                    /* WARNING: Does not return */
                pcVar62 = (code *)SoftwareBreakpoint(1000,0xaac1cc);
                (*pcVar62)();
              }
              uVar16 = *(uint *)((long)unaff_x27 + 8) - 1;
              paVar23 = (allocator *)*unaff_x27;
            }
            else {
              uVar16 = 3;
              paVar23 = (allocator *)unaff_x27;
            }
            iVar17 = 1;
            paVar84 = (allocator *)0x0;
            lVar26 = CONCAT44(uVar18 * 0x25,*(uint *)(paVar52 + 4) * 0x25);
            uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
            uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
            uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
            uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
            uVar42 = uVar16 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
            paVar43 = paVar23 + (ulong)uVar42 * 0x30;
            uVar21 = *(uint *)(paVar23 + (ulong)uVar42 * 0x30);
            paVar59 = paVar43;
            if (uVar18 == uVar21) goto LAB_00aacf6c;
            do {
              do {
                if (uVar21 == 0xffffffff) {
                  if (*(int *)(paVar59 + 4) == -1) {
                    paVar43 = paVar84;
                    if (paVar84 == (allocator *)0x0) {
                      paVar43 = paVar59;
                    }
                    goto LAB_00aacf78;
                  }
                }
                else if (((uVar21 == 0xfffffffe) && (*(int *)(paVar59 + 4) == -2)) &&
                        (paVar84 == (allocator *)0x0)) {
                  paVar84 = paVar59;
                }
                uVar42 = iVar17 + uVar42 & uVar16;
                iVar17 = iVar17 + 1;
                paVar43 = paVar23 + (ulong)uVar42 * 0x30;
                uVar21 = *(uint *)(paVar23 + (ulong)uVar42 * 0x30);
                paVar59 = paVar43;
              } while (uVar18 != uVar21);
LAB_00aacf6c:
              paVar59 = paVar43;
            } while (*(uint *)(paVar52 + 4) != *(uint *)(paVar43 + 4));
LAB_00aacf78:
            *(undefined **)paVar43 = *(undefined **)paVar52;
            *(allocator **)(paVar43 + 8) = paVar43 + 0x18;
            *(undefined4 *)(paVar43 + 0x10) = 0;
            *(undefined4 *)(paVar43 + 0x14) = 2;
            if (*(uint *)(paVar52 + 0x10) != 0) {
              FUN_00aabc24(paVar43 + 8,paVar52 + 8);
            }
            *(undefined **)(paVar43 + 0x28) = *(undefined **)(paVar52 + 0x28);
            paVar23 = *(allocator **)(paVar52 + 8);
            *(uint *)param_3 = *(uint *)param_3 & 1 | ((*(uint *)param_3 >> 1) + 1) * 2;
            if (paVar23 != paVar52 + 0x18) {
              free(paVar23);
            }
            uVar16 = (byte)*param_3 & 1;
          }
          paVar52 = paVar52 + 0x30;
        } while (paVar52 != (allocator *)psVar83);
      }
LAB_00aacc28:
      if (uVar16 == 0) {
        if (*(uint *)((long)unaff_x27 + 8) == 0) {
          iVar17 = (*(uint *)param_3 >> 1) + 1;
LAB_00aacc44:
          *(uint *)param_3 = *(uint *)param_3 & 1 | iVar17 << 1;
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xaacc5c);
          (*pcVar62)();
        }
        uVar16 = *(uint *)((long)unaff_x27 + 8) - 1;
        paVar52 = (allocator *)*unaff_x27;
      }
      else {
        uVar16 = 3;
        paVar52 = (allocator *)unaff_x27;
      }
      iVar17 = 1;
      paVar43 = (allocator *)0x0;
      lVar26 = CONCAT44((uint)param_30 * 0x25,param_30._4_4_ * 0x25);
      uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
      uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
      uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
      uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
      uVar18 = uVar16 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
      paVar23 = paVar52 + (ulong)uVar18 * 0x30;
      iVar75 = *(int *)(paVar52 + (ulong)uVar18 * 0x30);
      if ((uint)param_30 == iVar75) goto LAB_00aad0c4;
      do {
        do {
          if (iVar75 == -1) {
            if (*(int *)(paVar23 + 4) == -1) {
              if (paVar43 != (allocator *)0x0) {
                iVar17 = (*(uint *)param_3 >> 1) + 1;
                goto LAB_00aaca88;
              }
              goto LAB_00aad0d0;
            }
          }
          else if (((iVar75 == -2) && (*(int *)(paVar23 + 4) == -2)) &&
                  (paVar43 == (allocator *)0x0)) {
            paVar43 = paVar23;
          }
          uVar18 = iVar17 + uVar18;
          iVar17 = iVar17 + 1;
          uVar18 = uVar18 & uVar16;
          paVar23 = paVar52 + (ulong)uVar18 * 0x30;
          iVar75 = *(int *)(paVar52 + (ulong)uVar18 * 0x30);
        } while ((uint)param_30 != iVar75);
LAB_00aad0c4:
      } while (param_30._4_4_ != *(int *)(paVar23 + 4));
LAB_00aad0d0:
      paVar43 = paVar23;
      iVar17 = (*(uint *)param_3 >> 1) + 1;
LAB_00aaca88:
      *(uint *)param_3 = *(uint *)param_3 & 1 | iVar17 << 1;
      if ((*(int *)paVar43 != -1) || (*(int *)(paVar43 + 4) != -1)) {
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) - 1;
      }
      *(allocator **)paVar43 = param_30;
      *(allocator **)(paVar43 + 8) = paVar43 + 0x18;
      *(undefined4 *)(paVar43 + 0x10) = 0;
      *(undefined4 *)(paVar43 + 0x14) = 2;
      if ((int)param_32 != 0) {
        FUN_00aabc24(paVar43 + 8,(allocator *)((long)param_2 + 8));
      }
      *(allocator **)(paVar43 + 0x28) = param_35;
      paVar52 = paVar81;
LAB_00aac5dc:
      if (param_31 != (allocator *)((long)param_2 + 0x18)) {
        free(param_31);
      }
      paVar81 = local_20;
      uVar16 = (uint)param_15;
      if ((uint)param_15 < 2) {
        uVar16 = *(uint *)(param_14 + 4);
        _uStack0000000000000018 = *(undefined ***)param_14;
        if ((int)*(uint *)param_14 < 1) {
          cVar12 = (**(code **)(**(long **)((long)unaff_x26 + 0x78) + 0x70))
                             (*(long **)((long)unaff_x26 + 0x78),local_60,(ulong)local_68 >> 0x20,
                              *(ulong *)(*(long *)(*(undefined **)((long)unaff_x26 + 0x80) + 0x18) +
                                        ((ulong)*(uint *)param_14 & 0x7fffffff) * 0x10) &
                              0xfffffffffffffff8,uVar16);
          if ((cVar12 == '\0') || (((uint)local_40 != 0 && (uVar16 != 0)))) {
            if (param_19 != unaff_x24 + 0x10) {
              free(param_19);
            }
            if (param_14 == (allocator *)((long)ppuVar85 + 0x10)) goto LAB_00aabfdc;
            free(param_14);
            goto LAB_00aabfdc;
          }
          goto LAB_00aac928;
        }
      }
      else {
        uVar18 = (uint)local_40 + 1;
        local_40 = (allocator *)CONCAT44(local_40._4_4_,uVar18);
        if (uVar18 < DAT_013ec5e0) {
          uVar53 = 0;
          uVar18 = (uint)param_25;
          do {
            uVar25 = -(uVar53 >> 0x1f) & 0xfffffff800000000 | uVar53 << 3;
            param_36 = (allocator *)
                       CONCAT44(*(undefined4 *)(param_14 + uVar25 + 4),
                                *(undefined4 *)(param_14 + uVar25));
            if (param_25._4_4_ <= uVar18) {
              FUN_00ffe354(in_stack_fffffffffffffff8,in_stack_fffffffffffffff8 + 0x10,0,8);
              uVar18 = (uint)param_25;
            }
            uVar42 = (int)uVar53 + 1;
            uVar53 = (ulong)uVar42;
            *(undefined **)(param_24 + (ulong)uVar18 * 8) = *(undefined **)paVar81;
            uVar18 = (uint)param_25 + 1;
            param_25 = (allocator *)CONCAT44(param_25._4_4_,uVar18);
          } while (uVar42 < uVar16);
LAB_00aac928:
          do {
            if (param_19 != unaff_x24 + 0x10) {
              free(param_19);
            }
            if (param_14 != (allocator *)((long)ppuVar85 + 0x10)) {
              free(param_14);
            }
            if ((uint)param_25 == 0) {
              paVar52 = (allocator *)(ulong)(uStack0000000000000018 != (int)local_68);
              goto LAB_00aac494;
            }
            uVar16 = *(uint *)(param_24 + ((ulong)param_25 & 0xffffffff) * 8 + -8);
            _uStack0000000000000018 =
                 *(undefined ***)(param_24 + ((ulong)param_25 & 0xffffffff) * 8 + -8);
            local_40 = (allocator *)
                       CONCAT44(*(undefined4 *)(param_24 + ((ulong)param_25 & 0xffffffff) * 8 + -4),
                                (uint)local_40);
            param_25 = (allocator *)CONCAT44(param_25._4_4_,(uint)param_25 + -1);
            if (0 < (int)uVar16) goto LAB_00aac490;
            local_30 = *(allocator **)((long)unaff_x26 + 0x80);
            local_28 = *(allocator **)((long)unaff_x26 + 0x70);
            paVar52 = (allocator *)FUN_00a80f10(local_30,(ulong)uVar16);
            if (uVar16 == 0) {
              lVar26 = **(long **)(local_30 + 0xf8);
            }
            else {
              lVar26 = *(long *)(*(undefined **)(local_30 + 0x18) +
                                ((ulong)uVar16 & 0x7fffffff) * 0x10 + 8);
            }
            if ((lVar26 == 0) ||
               (((*(byte *)(lVar26 + 3) & 1) == 0 &&
                ((lVar26 = *(long *)(lVar26 + 0x18), lVar26 == 0 ||
                 ((*(byte *)(lVar26 + 3) & 1) == 0)))))) {
                    /* WARNING: Does not return */
              pcVar62 = (code *)SoftwareBreakpoint(1000,0xaabfc4);
              (*pcVar62)();
            }
            ppuVar85 = &param_14;
            local_50 = (allocator *)((ulong)(lVar26 - *(long *)(*(long *)(lVar26 + 8) + 0x28)) >> 5)
            ;
LAB_00aabfdc:
            if (paVar52 == (allocator *)0x0) {
              param_14 = (allocator *)((long)ppuVar85 + 0x10);
              param_18 = (allocator *)0x0;
              param_16 = (allocator *)0x0;
              param_17 = (allocator *)0x0;
              param_15 = (allocator *)0x200000000;
              goto LAB_00aac478;
            }
            sVar5 = **(short **)(paVar52 + 0x18);
            if (sVar5 == 0xf) {
              puVar24 = *(undefined **)(paVar52 + 0x28);
              if (((*(uint *)(puVar24 + ((ulong)local_50 & 0xffffffff) * 0x20) >> 8 & 0xfff) ==
                   local_40._4_4_) && (((byte)puVar24[0x23] >> 4 & 1) == 0)) {
                uVar16 = *(uint *)(puVar24 + 0x20);
                uVar19 = *(undefined4 *)(puVar24 + 0x24);
LAB_00aac6bc:
                param_36 = (allocator *)(CONCAT44(uVar16 >> 8,uVar19) & 0xfffffffffff);
LAB_00aac6cc:
                iVar17 = 1;
                param_32 = param_36;
                param_31 = (allocator *)0x200000001;
                param_30 = in_stack_ffffffffffffffa8;
                goto LAB_00aac398;
              }
LAB_00aac03c:
              param_34 = (allocator *)0x0;
              param_32 = (allocator *)0x0;
              param_33 = (char *)0x0;
              param_31 = (allocator *)0x200000000;
              param_30 = in_stack_ffffffffffffffa8;
              iVar17 = 0;
joined_r0x00aac078:
              param_15 = (allocator *)0x200000000;
              param_14 = (allocator *)((long)ppuVar85 + 0x10);
              if (iVar17 != 0) {
                param_15 = (allocator *)0x200000000;
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                param_14 = (allocator *)((long)ppuVar85 + 0x10);
                FUN_00aabc24(ppuVar85,param_2);
              }
              paVar81 = (allocator *)0x0;
            }
            else {
              uVar53 = *(ulong *)(*(short **)(paVar52 + 0x18) + 4);
              uVar16 = (uint)uVar53;
              if ((uVar16 >> 0xd & 1) != 0) {
                cVar12 = FUN_00a5bbc8(paVar52);
                if ((cVar12 == '\0') && ((*(undefined **)(paVar52 + 0x18))[4] == '\x01')) {
                  puVar24 = *(undefined **)(paVar52 + 0x28);
                  lVar26 = ((ulong)local_50 & 0xffffffff) * 0x20;
                  uVar16 = *(uint *)(puVar24 + lVar26 + 4);
                  if ((*(uint *)(puVar24 + lVar26) >> 8 & 0xfff) == local_40._4_4_) {
                    uVar18 = *(uint *)(paVar52 + 0x30);
                    uVar53 = (ulong)uVar18;
                    uVar42 = (uint)local_50;
joined_r0x00aac7c0:
                    uVar42 = uVar42 + 1;
                    if (uVar18 != uVar42) goto LAB_00aac7c4;
                    if ((int)uVar16 < 0) {
                      lVar26 = *(long *)(*(undefined **)(local_30 + 0x18) +
                                        ((ulong)uVar16 & 0x7fffffff) * 0x10 + 8);
                    }
                    else {
                      lVar26 = *(long *)(*(undefined **)(local_30 + 0xf8) + (ulong)uVar16 * 8);
                    }
                    if (lVar26 == 0) {
LAB_00aad6c0:
                      lVar26 = 0;
                    }
                    else if ((*(byte *)(lVar26 + 3) & 0x81) != 0) {
                      lVar26 = *(long *)(lVar26 + 0x18);
                      if (lVar26 == 0) goto LAB_00aad6c0;
                      bVar15 = *(byte *)(lVar26 + 3);
                      while (((bVar15 & 0x81) != 0 &&
                             (lVar26 = *(long *)(lVar26 + 0x18), lVar26 != 0))) {
                        bVar15 = *(byte *)(lVar26 + 3);
                      }
                    }
LAB_00aac85c:
                    if (lVar26 == 0) {
LAB_00aac8a0:
                      lVar26 = uVar53 * 0x20;
                      if (((byte)puVar24[lVar26 + 3] >> 4 & 1) != 0) goto LAB_00aac03c;
                      uVar16 = *(uint *)(puVar24 + lVar26);
                      uVar19 = *(undefined4 *)(puVar24 + lVar26 + 4);
                      goto LAB_00aac6bc;
                    }
                    plVar28 = (long *)(lVar26 + 8);
                    if (**(short **)(*plVar28 + 0x18) != 10) {
                      while (lVar26 = *(long *)(lVar26 + 0x18), lVar26 != 0) {
                        while ((*(byte *)(lVar26 + 3) & 0x81) == 0) {
                          if (*plVar28 != *(long *)(lVar26 + 8)) goto LAB_00aac85c;
                          lVar26 = *(long *)(lVar26 + 0x18);
                          if (lVar26 == 0) goto LAB_00aac8a0;
                        }
                      }
                      goto LAB_00aac8a0;
                    }
                  }
                }
                goto LAB_00aac03c;
              }
              if (DAT_013ec3b8 != '\0') goto LAB_00aac03c;
              if ((sVar5 != 0xe) && ((uVar16 >> 0x1e & 1) == 0)) {
                if ((sVar5 == 8) || ((uVar53 >> 0x20 & 1) != 0)) {
                  lVar26 = ((ulong)local_50 & 0xffffffff) * 0x20;
                  if (((*(uint *)(*(undefined **)(paVar52 + 0x28) + lVar26) >> 8 & 0xfff) == 0) &&
                     (local_28 != (allocator *)0x0)) {
                    param_14 = (allocator *)0x0;
                    param_36 = (allocator *)0x0;
                    param_37._0_4_ = 0;
                    cVar12 = FUN_00b27af8(local_28,paVar52,(ulong)local_50 & 0xffffffff,ppuVar85,
                                          local_20);
                    if (cVar12 != '\0') {
                      if ((uint)param_37 == local_40._4_4_) {
                        param_34 = (allocator *)0x0;
                        param_31 = (allocator *)0x200000000;
                        param_19 = param_36;
                        param_30 = in_stack_ffffffffffffffa8;
                        FUN_00aabbc8(param_2,unaff_x24);
                        goto LAB_00aac388;
                      }
                      if (((((*(ulong *)(*(undefined **)(local_30 + 0x18) +
                                        ((ulong)*(uint *)(*(undefined **)(paVar52 + 0x28) +
                                                         lVar26 + 4) & 0x7fffffff) * 0x10) &
                             0xfffffffffffffff8) ==
                             (*(ulong *)(*(undefined **)(local_30 + 0x18) +
                                        ((ulong)param_14 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8)
                            ) && (param_14._4_4_ == 0)) &&
                          (*(code **)(**(long **)(*(undefined **)local_30 + 0x10) + 0x70) !=
                           (code *)&LAB_005bb30c)) &&
                         ((lVar26 = (**(code **)(**(long **)(*(undefined **)local_30 + 0x10) + 0x70)
                                    )(), lVar26 != 0 &&
                          ((*(uint *)(*(long *)(lVar26 + 0xe8) + (ulong)(uint)param_37 * 4) &
                           *(uint *)(*(long *)(lVar26 + 0xe8) + (ulong)local_40._4_4_ * 4)) == 0))))
                      {
                        iVar17 = 1;
                        param_19 = (allocator *)CONCAT44(local_40._4_4_,param_14._0_4_);
                        param_32 = param_19;
                        param_31 = (allocator *)0x200000001;
                        param_30 = in_stack_ffffffffffffffa8;
                        goto LAB_00aac398;
                      }
                    }
                  }
                }
                else {
                  if ((sVar5 != 7) && (-1 < (int)uVar16)) {
                    if (sVar5 == 10) {
                      puVar24 = *(undefined **)(paVar52 + 0x28);
                      if ((*(ulong *)(puVar24 + 0x70) == (ulong)local_40._4_4_) &&
                         ((*(uint *)(puVar24 + 0x40) >> 8 & 0xfff) == 0)) {
                        param_36 = (allocator *)
                                   CONCAT44(local_40._4_4_,*(undefined4 *)(puVar24 + 0x44));
                        goto LAB_00aac6cc;
                      }
                    }
                    else if ((sVar5 == 0) || (sVar5 == 0x2d)) {
                      param_36 = local_18;
                      param_37._0_4_ = 0;
                      param_40 = (allocator *)0x0;
                      param_37._4_4_ = 2;
                      puVar37 = *(uint **)(paVar52 + 0x28);
                      if ((*puVar37 >> 8 & 0xfff) == local_40._4_4_) {
                        uVar16 = *(uint *)(paVar52 + 0x30);
                        if (uVar16 < 2) {
                          param_31 = (allocator *)0x200000000;
                          param_30 = in_stack_ffffffffffffffa8;
LAB_00aad1ac:
                          param_34 = param_40;
                        }
                        else {
                          puVar51 = puVar37 + 8;
                          if ((*(byte *)((long)puVar37 + 0x23) >> 4 & 1) == 0) {
                            lVar26 = 0x60;
                            do {
                              param_30 = (allocator *)
                                         (CONCAT44(*puVar51 >> 8,puVar51[1]) & 0xfffffffffff);
                              if (param_37._4_4_ <= (uint)param_37) {
                                FUN_00ffe354(local_20,local_18,0,8);
                              }
                              *(undefined **)(param_36 + (ulong)(uint)param_37 * 8) = *param_2;
                              param_37._0_4_ = (uint)param_37 + 1;
                              if (lVar26 == (ulong)(uVar16 - 2 >> 1) * 0x40 + 0x60) {
                                param_31 = (allocator *)0x200000000;
                                param_30 = in_stack_ffffffffffffffa8;
                                if ((uint)param_37 != 0) {
                                  FUN_00aabc24(param_2,local_20);
                                }
                                goto LAB_00aad1ac;
                              }
                              puVar51 = (uint *)(*(undefined **)(paVar52 + 0x28) + lVar26);
                              lVar26 = lVar26 + 0x40;
                            } while ((*(byte *)((long)puVar51 + 3) >> 4 & 1) == 0);
                          }
                          param_30 = (allocator *)((long)param_2 + 0x10);
                          param_34 = (allocator *)0x0;
                          param_32 = (allocator *)0x0;
                          param_33 = (char *)0x0;
                          param_31 = (allocator *)0x200000000;
                        }
                        goto LAB_00aac374;
                      }
                      param_34 = (allocator *)0x0;
                      param_32 = (allocator *)0x0;
                      param_33 = (char *)0x0;
                      param_31 = (allocator *)0x200000000;
                      param_30 = in_stack_ffffffffffffffa8;
                      goto LAB_00aac384;
                    }
                    goto LAB_00aac03c;
                  }
                  if ((local_40._4_4_ == 0) && (local_28 != (allocator *)0x0)) {
                    param_36 = (allocator *)0x0;
                    param_37._0_4_ = 0;
                    cVar12 = FUN_00b27a90(local_28,paVar52,(ulong)local_50 & 0xffffffff,local_20);
                    if ((cVar12 != '\0') && (param_36._4_4_ == 0)) {
                      iVar17 = 1;
                      param_19 = (allocator *)CONCAT44((uint)param_37,(int)param_36);
                      param_31 = (allocator *)0x200000001;
                      param_30 = in_stack_ffffffffffffffa8;
                      param_32 = param_19;
                      goto LAB_00aac398;
                    }
                  }
                }
LAB_00aac544:
                param_34 = (allocator *)0x0;
                param_32 = (allocator *)0x0;
                param_33 = (char *)0x0;
                param_31 = (allocator *)0x200000000;
                param_30 = in_stack_ffffffffffffffa8;
                iVar17 = 0;
                goto joined_r0x00aac078;
              }
              if (((*(uint *)(*(undefined **)(paVar52 + 0x28) +
                             ((ulong)local_50 & 0xffffffff) * 0x20) >> 8 & 0xfff) != 0) ||
                 (local_28 == (allocator *)0x0)) goto LAB_00aac544;
              param_36 = local_18;
              param_37._0_4_ = 0;
              param_37._4_4_ = 8;
              cVar12 = FUN_00b2795c(local_28,paVar52,(ulong)local_50 & 0xffffffff,local_20);
              if (cVar12 == '\0') {
                param_34 = (allocator *)0x0;
                param_32 = (allocator *)0x0;
                param_33 = (char *)0x0;
                param_31 = (allocator *)0x200000000;
                param_30 = in_stack_ffffffffffffffa8;
              }
              else {
                if (param_36 != param_36 + (ulong)(uint)param_37 * 0xc) {
                  paVar81 = param_36;
                  if (local_40._4_4_ == *(uint *)(param_36 + 8)) {
                    paVar23 = param_36;
                  }
                  else {
                    do {
                      paVar23 = paVar81 + 0xc;
                      if (param_36 + (ulong)(uint)param_37 * 0xc == paVar23) goto LAB_00aad150;
                      paVar43 = paVar81 + 0x14;
                      paVar81 = paVar23;
                    } while (*(uint *)paVar43 != local_40._4_4_);
                  }
                  if (*(uint *)(paVar23 + 4) == 0) {
                    param_31 = (allocator *)0x200000000;
                    param_34 = (allocator *)0x0;
                    param_19 = (allocator *)(ulong)*(uint *)paVar23;
                    param_30 = in_stack_ffffffffffffffa8;
                    FUN_00aabbc8(param_2,unaff_x24);
                    goto LAB_00aac374;
                  }
                }
LAB_00aad150:
                param_34 = (allocator *)0x0;
                param_32 = (allocator *)0x0;
                param_33 = (char *)0x0;
                param_31 = (allocator *)0x200000000;
                param_30 = in_stack_ffffffffffffffa8;
              }
LAB_00aac374:
              if (param_36 != local_18) {
                free(param_36);
              }
LAB_00aac384:
LAB_00aac388:
              iVar17 = (uint)param_31;
              if (((int)(uint)param_31 < 1) || (param_34 = paVar52, (uint)param_31 != 1))
              goto joined_r0x00aac078;
LAB_00aac398:
              uVar16 = *(uint *)param_30;
              param_34 = paVar52;
              if (0 < (int)uVar16) goto joined_r0x00aac078;
              if ((int)uVar16 < 0) {
                lVar26 = *(long *)(*(undefined **)(local_30 + 0x18) +
                                  ((ulong)uVar16 & 0x7fffffff) * 0x10 + 8);
              }
              else {
                lVar26 = *(long *)(*(undefined **)(local_30 + 0xf8) + (ulong)uVar16 * 8);
              }
              if ((lVar26 == 0) ||
                 (((*(byte *)(lVar26 + 3) & 1) == 0 &&
                  ((lVar26 = *(long *)(lVar26 + 0x18), lVar26 == 0 ||
                   ((*(byte *)(lVar26 + 3) & 1) == 0)))))) {
                paVar81 = (allocator *)0x0;
              }
              else {
                paVar81 = *(allocator **)(lVar26 + 8);
                local_40 = (allocator *)CONCAT44(*(uint *)(param_30 + 4),(uint)local_40);
                local_50 = (allocator *)
                           ((ulong)(lVar26 - (long)*(undefined **)(paVar81 + 0x28)) >> 5);
              }
              param_14 = (allocator *)((long)ppuVar85 + 0x10);
              param_15 = (allocator *)0x200000000;
              FUN_00aabc24(ppuVar85,param_2);
            }
            param_18 = param_34;
            if (param_30 != (allocator *)((long)param_2 + 0x10)) {
              free(param_30);
            }
            if ((int)(uint)param_15 < 1) goto LAB_00aac478;
            if (((byte)*param_3 & 1) == 0) {
              if (*(uint *)((long)unaff_x27 + 8) == 0) {
LAB_00aac0bc:
                param_23 = (allocator *)0x0;
                param_21 = (allocator *)0x0;
                param_22 = (allocator *)0x0;
                param_19 = local_38;
                param_20 = (allocator *)0x200000000;
                goto LAB_00aac0e0;
              }
              uVar16 = *(uint *)((long)unaff_x27 + 8) - 1;
              paVar52 = (allocator *)*unaff_x27;
            }
            else {
              uVar16 = 3;
              paVar52 = (allocator *)unaff_x27;
            }
            iVar17 = 1;
            lVar26 = CONCAT44(uStack0000000000000018 * 0x25,uStack000000000000001c * 0x25);
            uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
            uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
            uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
            uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
            uVar18 = (uint)uVar53 ^ (uint)(uVar53 >> 0x1f);
            while( true ) {
              lVar26 = (ulong)(uVar16 & uVar18) * 0x30;
              if ((uStack0000000000000018 == *(int *)(paVar52 + lVar26)) &&
                 (uStack000000000000001c == *(int *)(paVar52 + lVar26 + 4))) break;
              if ((*(int *)(paVar52 + lVar26) == -1) && (*(int *)(paVar52 + lVar26 + 4) == -1))
              goto LAB_00aac0bc;
              uVar18 = iVar17 + (uVar16 & uVar18);
              iVar17 = iVar17 + 1;
            }
            param_19 = local_38;
            param_20 = (allocator *)0x200000000;
            if (*(int *)(paVar52 + lVar26 + 0x10) == 0) {
              param_23 = *(allocator **)(paVar52 + lVar26 + 0x28);
              goto LAB_00aac0e0;
            }
            FUN_00aabd70(unaff_x24,paVar52 + lVar26 + 8);
            param_23 = *(allocator **)(paVar52 + lVar26 + 0x28);
            if ((int)(uint)param_20 < 1) goto code_r0x00aac5c8;
            if ((uint)param_20 != 1) break;
          } while( true );
        }
      }
      if (param_19 != param_10 + 0x10) {
        free(param_19);
      }
LAB_00aac478:
      if (param_14 != (allocator *)((long)ppuVar85 + 0x10)) {
        free(param_14);
      }
LAB_00aac490:
      paVar52 = (allocator *)0x0;
LAB_00aac494:
      if (param_24 != in_stack_fffffffffffffff8 + 0x10) {
        free(param_24);
      }
      return (undefined **)paVar52;
    }
LAB_00aacdac:
    if (*(uint *)unaff_x25 == 0xffffffff) {
      if (*(uint *)(unaff_x25 + 4) != 0xffffffff) goto LAB_00aacdc0;
      goto LAB_00aace10;
    }
    if ((*(uint *)unaff_x25 != 0xfffffffe) || (*(uint *)(unaff_x25 + 4) != 0xfffffffe))
    goto LAB_00aacdc0;
  } while( true );
LAB_00aac7c4:
  lVar26 = (ulong)uVar42 * 0x20;
  if ((((puVar24[lVar26] != '\0') || (*(int *)(puVar24 + lVar26 + 4) == 0)) ||
      ((bVar15 = puVar24[lVar26 + 3], (bVar15 >> 1 & 1) != 0 && ((bVar15 & bVar15 >> 2 & 1) != 0))))
     || (uVar21 = (uint)uVar53, uVar53 = (ulong)uVar42, uVar18 == uVar21)) goto joined_r0x00aac7c0;
  goto LAB_00aac03c;
code_r0x00aac5c8:
LAB_00aac0e0:
  param_31 = (allocator *)((long)param_2 + 0x18);
  param_30 = (allocator *)_uStack0000000000000018;
  param_32 = (allocator *)0x200000000;
  if ((uint)param_15 != 0) {
    FUN_00aabd70((allocator *)((long)param_2 + 8),ppuVar85);
  }
  param_35 = param_18;
  if (((byte)*param_3 & 1) == 0) {
    uVar53 = 0;
    if (*(uint *)((long)unaff_x27 + 8) == 0) goto LAB_00aac124;
    uVar16 = *(uint *)((long)unaff_x27 + 8) - 1;
    paVar23 = (allocator *)*unaff_x27;
  }
  else {
    uVar16 = 3;
    paVar23 = (allocator *)unaff_x27;
  }
  iVar17 = 1;
  paVar43 = (allocator *)0x0;
  lVar26 = CONCAT44((uint)param_30 * 0x25,param_30._4_4_ * 0x25);
  uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
  uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
  uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
  uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
  uVar18 = (uint)uVar53 ^ (uint)(uVar53 >> 0x1f);
  while( true ) {
    lVar26 = (ulong)(uVar16 & uVar18) * 0x30;
    paVar84 = paVar23 + lVar26;
    iVar75 = *(int *)(paVar23 + lVar26);
    if (((uint)param_30 == iVar75) && (paVar52 = paVar81, param_30._4_4_ == *(int *)(paVar84 + 4)))
    goto LAB_00aac5dc;
    if (iVar75 == -1) break;
    if (((iVar75 == -2) && (*(int *)(paVar84 + 4) == -2)) && (paVar43 == (allocator *)0x0)) {
      paVar43 = paVar84;
    }
LAB_00aac2e0:
    uVar18 = iVar17 + (uVar16 & uVar18);
    iVar17 = iVar17 + 1;
  }
  if (*(int *)(paVar84 + 4) != -1) goto LAB_00aac2e0;
  if (paVar43 == (allocator *)0x0) {
    paVar43 = paVar84;
  }
  iVar17 = (*(uint *)param_3 >> 1) + 1;
  if (((byte)*param_3 & 1) != 0) {
    if (0xb < (uint)(iVar17 * 4)) {
      unaff_x28 = (allocator *)&DAT_00000040;
      psVar83 = (string *)local_20;
      if ((allocator *)unaff_x27 == local_10) goto LAB_00aace20;
      unaff_x25 = (allocator *)unaff_x27;
      goto LAB_00aacdac;
    }
    if (*(uint *)(param_3 + 4) != 3 - (*(uint *)param_3 >> 1)) goto LAB_00aaca88;
    paVar23 = local_20;
    if ((allocator *)unaff_x27 == local_10) goto LAB_00aad2f4;
    paVar52 = (allocator *)unaff_x27;
    goto LAB_00aad284;
  }
  uVar16 = *(uint *)((long)unaff_x27 + 8);
  if (uVar16 * 3 <= (uint)(iVar17 * 4)) {
    if (uVar16 * 2 < 4) {
      uVar53 = (ulong)uVar16;
      goto LAB_00aac124;
    }
    uVar16 = uVar16 * 2 - 1;
    uVar53 = (ulong)*(uint *)(param_3 + 0x10);
    uVar16 = uVar16 | uVar16 >> 1;
    paVar23 = *(allocator **)(param_3 + 8);
    uVar16 = uVar16 | uVar16 >> 2;
    uVar16 = uVar16 | uVar16 >> 4;
    uVar16 = uVar16 | uVar16 >> 8;
    uVar16 = (uVar16 | uVar16 >> 0x10) + 1;
    if (uVar16 < 0x40) {
      uVar16 = 0x40;
    }
    uVar25 = (ulong)uVar16;
    paVar52 = operator_new(uVar25 * 0x30);
    *(uint *)(param_3 + 0x10) = uVar16;
    *(allocator **)(param_3 + 8) = paVar52;
    goto LAB_00aac13c;
  }
  if (uVar16 >> 3 < (uVar16 - *(uint *)(param_3 + 4)) - iVar17) goto LAB_00aaca88;
  if (uVar16 < 4) {
    paVar52 = *(allocator **)(param_3 + 8);
    *param_3 = (allocator)((byte)*param_3 | 1);
    paVar23 = paVar52;
    uVar18 = uVar16;
  }
  else {
    uVar18 = uVar16 - 1;
    uVar16 = *(uint *)(param_3 + 0x10);
    uVar18 = uVar18 | uVar18 >> 1;
    paVar23 = *(allocator **)(param_3 + 8);
    uVar18 = uVar18 | uVar18 >> 2;
    uVar18 = uVar18 | uVar18 >> 4;
    uVar18 = uVar18 | uVar18 >> 8;
    uVar18 = (uVar18 | uVar18 >> 0x10) + 1;
    if (uVar18 < 0x40) {
      uVar18 = 0x40;
    }
    paVar52 = operator_new((ulong)uVar18 * 0x30);
    *(uint *)(param_3 + 0x10) = uVar18;
    *(allocator **)(param_3 + 8) = paVar52;
  }
  uVar42 = *(uint *)param_3;
  *(uint *)(param_3 + 4) = 0;
  *(uint *)param_3 = uVar42 & 1;
  if ((uVar42 & 1) == 0) {
    lVar26 = (ulong)uVar18 * 0x30;
  }
  else {
    lVar26 = 0xc0;
    paVar52 = (allocator *)unaff_x27;
  }
  paVar43 = paVar52 + lVar26;
  for (; paVar43 != paVar52; paVar52 = paVar52 + 0x30) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (paVar52 != (allocator *)0x0) {
      *(uint *)paVar52 = 0xffffffff;
      *(uint *)(paVar52 + 4) = 0xffffffff;
    }
  }
  paVar52 = paVar23;
  do {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (paVar52 == paVar23 + (ulong)uVar16 * 0x30) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      operator_delete(paVar23);
      uVar18 = (byte)*param_3 & 1;
      iVar17 = (*(uint *)param_3 >> 1) + 1;
      goto LAB_00aad3e8;
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    uVar18 = *(uint *)paVar52;
    if (uVar18 == 0xffffffff) {
      if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aad878;
    }
    else if ((uVar18 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aad878:
      if (((byte)*param_3 & 1) == 0) {
        if (*(uint *)((long)unaff_x27 + 8) == 0) goto LAB_00aac1bc;
        uVar42 = *(uint *)((long)unaff_x27 + 8) - 1;
        paVar43 = (allocator *)*unaff_x27;
      }
      else {
        uVar42 = 3;
        paVar43 = (allocator *)unaff_x27;
      }
      iVar17 = 1;
      paVar59 = (allocator *)0x0;
      lVar26 = CONCAT44(uVar18 * 0x25,*(uint *)(paVar52 + 4) * 0x25);
      uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
      uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
      uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
      uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
      uVar21 = uVar42 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
      paVar84 = paVar43 + (ulong)uVar21 * 0x30;
      uVar22 = *(uint *)(paVar43 + (ulong)uVar21 * 0x30);
      paVar57 = paVar84;
      if (uVar18 == uVar22) goto LAB_00aad948;
      do {
        do {
          if (uVar22 == 0xffffffff) {
            if (*(int *)(paVar57 + 4) != -1) goto LAB_00aad924;
            paVar84 = paVar59;
            if (paVar59 == (allocator *)0x0) {
              paVar84 = paVar57;
            }
            goto LAB_00aad954;
          }
          if (((uVar22 == 0xfffffffe) && (*(int *)(paVar57 + 4) == -2)) &&
             (paVar59 == (allocator *)0x0)) {
            paVar59 = paVar57;
          }
LAB_00aad924:
          uVar21 = iVar17 + uVar21 & uVar42;
          iVar17 = iVar17 + 1;
          paVar84 = paVar43 + (ulong)uVar21 * 0x30;
          uVar22 = *(uint *)(paVar43 + (ulong)uVar21 * 0x30);
          paVar57 = paVar84;
        } while (uVar18 != uVar22);
LAB_00aad948:
        paVar57 = paVar84;
      } while (*(uint *)(paVar52 + 4) != *(uint *)(paVar84 + 4));
LAB_00aad954:
      *(undefined **)paVar84 = *(undefined **)paVar52;
      *(allocator **)(paVar84 + 8) = paVar84 + 0x18;
      *(undefined4 *)(paVar84 + 0x10) = 0;
      *(undefined4 *)(paVar84 + 0x14) = 2;
      if (*(uint *)(paVar52 + 0x10) != 0) {
        FUN_00aabc24(paVar84 + 8,paVar52 + 8);
      }
      *(undefined **)(paVar84 + 0x28) = *(undefined **)(paVar52 + 0x28);
      *(uint *)param_3 = *(uint *)param_3 & 1 | ((*(uint *)param_3 >> 1) + 1) * 2;
      if (*(allocator **)(paVar52 + 8) != paVar52 + 0x18) {
        free(*(allocator **)(paVar52 + 8));
      }
    }
    paVar52 = paVar52 + 0x30;
  } while( true );
LAB_00aad284:
  do {
    if (*(uint *)paVar52 == 0xffffffff) {
      if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aad298;
    }
    else if ((*(uint *)paVar52 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aad298:
      if (paVar23 != (allocator *)0x0) {
        *(undefined **)paVar23 = *(undefined **)paVar52;
      }
      if (paVar23 + 8 != (allocator *)0x0) {
        uVar16 = *(uint *)(paVar52 + 0x10);
        *(allocator **)(paVar23 + 8) = paVar23 + 0x18;
        *(uint *)(paVar23 + 0x10) = 0;
        *(uint *)(paVar23 + 0x14) = 2;
        if (uVar16 != 0) {
          FUN_00aabc24(paVar23 + 8,paVar52 + 8);
        }
        *(undefined **)(paVar23 + 0x28) = *(undefined **)(paVar52 + 0x28);
      }
      paVar23 = paVar23 + 0x30;
      if (*(allocator **)(paVar52 + 8) != paVar52 + 0x18) {
        free(*(allocator **)(paVar52 + 8));
      }
    }
    paVar52 = paVar52 + 0x30;
  } while (local_10 != paVar52);
LAB_00aad2f4:
  *param_3 = (allocator)((byte)*param_3 & 0xfe);
  paVar52 = operator_new(0xc00);
  *(uint *)(param_3 + 4) = 0;
  *(allocator **)(param_3 + 8) = paVar52;
  uVar16 = *(uint *)param_3 & 1;
  *(uint *)(param_3 + 0x10) = 0x40;
  *(uint *)param_3 = uVar16;
  bVar15 = (byte)uVar16;
  lVar26 = 0xc00;
  if (uVar16 != 0) {
    lVar26 = 0xc0;
    paVar52 = (allocator *)unaff_x27;
  }
  paVar43 = paVar52 + lVar26;
  if (paVar43 != paVar52) {
    do {
      if (paVar52 != (allocator *)0x0) {
        *(uint *)paVar52 = 0xffffffff;
        *(uint *)(paVar52 + 4) = 0xffffffff;
      }
      paVar52 = paVar52 + 0x30;
    } while (paVar43 != paVar52);
    uVar16 = (byte)*param_3 & 1;
    bVar15 = (byte)uVar16;
  }
  uVar18 = (uint)bVar15;
  paVar52 = local_20;
  if (paVar23 == local_20) {
    iVar17 = (*(uint *)param_3 >> 1) + 1;
  }
  else {
    do {
      uVar18 = *(uint *)paVar52;
      if (uVar18 == 0xffffffff) {
        if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aad398;
      }
      else if ((uVar18 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aad398:
        if (uVar16 == 0) {
          if (*(uint *)((long)unaff_x27 + 8) == 0) goto LAB_00aac1bc;
          uVar16 = *(uint *)((long)unaff_x27 + 8) - 1;
          paVar43 = (allocator *)*unaff_x27;
        }
        else {
          uVar16 = 3;
          paVar43 = (allocator *)unaff_x27;
        }
        iVar17 = 1;
        paVar59 = (allocator *)0x0;
        lVar26 = CONCAT44(uVar18 * 0x25,*(uint *)(paVar52 + 4) * 0x25);
        uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
        uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
        uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
        uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
        uVar42 = uVar16 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
        paVar84 = paVar43 + (ulong)uVar42 * 0x30;
        uVar21 = *(uint *)(paVar43 + (ulong)uVar42 * 0x30);
        paVar57 = paVar84;
        if (uVar18 == uVar21) goto LAB_00aad560;
        do {
          do {
            if (uVar21 == 0xffffffff) {
              if (*(int *)(paVar57 + 4) == -1) {
                paVar84 = paVar59;
                if (paVar59 == (allocator *)0x0) {
                  paVar84 = paVar57;
                }
                goto LAB_00aad56c;
              }
            }
            else if (((uVar21 == 0xfffffffe) && (*(int *)(paVar57 + 4) == -2)) &&
                    (paVar59 == (allocator *)0x0)) {
              paVar59 = paVar57;
            }
            uVar42 = iVar17 + uVar42 & uVar16;
            iVar17 = iVar17 + 1;
            paVar84 = paVar43 + (ulong)uVar42 * 0x30;
            uVar21 = *(uint *)(paVar43 + (ulong)uVar42 * 0x30);
            paVar57 = paVar84;
          } while (uVar18 != uVar21);
LAB_00aad560:
          paVar57 = paVar84;
        } while (*(uint *)(paVar52 + 4) != *(uint *)(paVar84 + 4));
LAB_00aad56c:
        *(undefined **)paVar84 = *(undefined **)paVar52;
        *(allocator **)(paVar84 + 8) = paVar84 + 0x18;
        *(undefined4 *)(paVar84 + 0x10) = 0;
        *(undefined4 *)(paVar84 + 0x14) = 2;
        if (*(uint *)(paVar52 + 0x10) != 0) {
          FUN_00aabc24(paVar84 + 8,paVar52 + 8);
        }
        *(undefined **)(paVar84 + 0x28) = *(undefined **)(paVar52 + 0x28);
        paVar43 = *(allocator **)(paVar52 + 8);
        *(uint *)param_3 = *(uint *)param_3 & 1 | ((*(uint *)param_3 >> 1) + 1) * 2;
        if (paVar43 != paVar52 + 0x18) {
          free(paVar43);
        }
        uVar16 = (byte)*param_3 & 1;
      }
      paVar52 = paVar52 + 0x30;
    } while (paVar52 != paVar23);
    iVar17 = (*(uint *)param_3 >> 1) + 1;
    uVar18 = uVar16;
  }
LAB_00aad3e8:
  if (uVar18 == 0) {
    if (*(uint *)((long)unaff_x27 + 8) == 0) goto LAB_00aacc44;
    uVar16 = *(uint *)((long)unaff_x27 + 8) - 1;
    paVar52 = (allocator *)*unaff_x27;
  }
  else {
    uVar16 = 3;
    paVar52 = (allocator *)unaff_x27;
  }
  iVar75 = 1;
  paVar23 = (allocator *)0x0;
  lVar26 = CONCAT44((uint)param_30 * 0x25,param_30._4_4_ * 0x25);
  uVar53 = (lVar26 - (lVar26 << 0x20)) - 1;
  uVar53 = (uVar53 ^ uVar53 >> 0x16) * -0x1fff - 1;
  uVar53 = (uVar53 ^ uVar53 >> 8) * 9;
  uVar53 = (uVar53 ^ uVar53 >> 0xf) * -0x7ffffff - 1;
  uVar18 = uVar16 & ((uint)uVar53 ^ (uint)(uVar53 >> 0x1f));
  paVar43 = paVar52 + (ulong)uVar18 * 0x30;
  iVar86 = *(int *)(paVar52 + (ulong)uVar18 * 0x30);
  paVar84 = paVar43;
  if ((uint)param_30 == iVar86) goto LAB_00aad49c;
  do {
    do {
      if (iVar86 == -1) {
        if (*(int *)(paVar84 + 4) == -1) {
          paVar43 = paVar23;
          if (paVar23 == (allocator *)0x0) {
            paVar43 = paVar84;
          }
          goto LAB_00aaca88;
        }
      }
      else if (((iVar86 == -2) && (*(int *)(paVar84 + 4) == -2)) && (paVar23 == (allocator *)0x0)) {
        paVar23 = paVar84;
      }
      uVar18 = iVar75 + uVar18;
      iVar75 = iVar75 + 1;
      uVar18 = uVar18 & uVar16;
      paVar43 = paVar52 + (ulong)uVar18 * 0x30;
      iVar86 = *(int *)(paVar52 + (ulong)uVar18 * 0x30);
      paVar84 = paVar43;
    } while ((uint)param_30 != iVar86);
LAB_00aad49c:
    paVar84 = paVar43;
  } while (param_30._4_4_ != *(int *)(paVar43 + 4));
  goto LAB_00aaca88;
LAB_00aac124:
  paVar52 = *(allocator **)(param_3 + 8);
  *param_3 = (allocator)((byte)*param_3 | 1);
  paVar23 = paVar52;
  uVar25 = uVar53;
LAB_00aac13c:
  uVar16 = *(uint *)param_3;
  *(uint *)(param_3 + 4) = 0;
  *(uint *)param_3 = uVar16 & 1;
  if ((uVar16 & 1) == 0) {
    lVar26 = uVar25 * 0x30;
  }
  else {
    lVar26 = 0xc0;
    paVar52 = (allocator *)unaff_x27;
  }
  paVar43 = paVar52 + lVar26;
  for (; paVar52 != paVar43; paVar52 = paVar52 + 0x30) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (paVar52 != (allocator *)0x0) {
      *(uint *)paVar52 = 0xffffffff;
      *(uint *)(paVar52 + 4) = 0xffffffff;
    }
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  for (paVar52 = paVar23; paVar52 != paVar23 + uVar53 * 0x30; paVar52 = paVar52 + 0x30) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    uVar16 = *(uint *)paVar52;
    if (uVar16 == 0xffffffff) {
      if (*(uint *)(paVar52 + 4) != 0xffffffff) goto LAB_00aac1a8;
    }
    else if ((uVar16 != 0xfffffffe) || (*(uint *)(paVar52 + 4) != 0xfffffffe)) {
LAB_00aac1a8:
      if (((byte)*param_3 & 1) == 0) {
        if (*(uint *)((long)unaff_x27 + 8) == 0) goto LAB_00aac1bc;
        uVar18 = *(uint *)((long)unaff_x27 + 8) - 1;
        paVar43 = (allocator *)*unaff_x27;
      }
      else {
        uVar18 = 3;
        paVar43 = (allocator *)unaff_x27;
      }
      iVar17 = 1;
      paVar59 = (allocator *)0x0;
      lVar26 = CONCAT44(uVar16 * 0x25,*(uint *)(paVar52 + 4) * 0x25);
      uVar25 = (lVar26 - (lVar26 << 0x20)) - 1;
      uVar25 = (uVar25 ^ uVar25 >> 0x16) * -0x1fff - 1;
      uVar25 = (uVar25 ^ uVar25 >> 8) * 9;
      uVar25 = (uVar25 ^ uVar25 >> 0xf) * -0x7ffffff - 1;
      uVar42 = uVar18 & ((uint)uVar25 ^ (uint)(uVar25 >> 0x1f));
      paVar84 = paVar43 + (ulong)uVar42 * 0x30;
      uVar21 = *(uint *)(paVar43 + (ulong)uVar42 * 0x30);
      paVar57 = paVar84;
      if (uVar16 == uVar21) goto LAB_00aacd1c;
      do {
        do {
          if (uVar21 == 0xffffffff) {
            if (*(int *)(paVar57 + 4) == -1) {
              paVar84 = paVar59;
              if (paVar59 == (allocator *)0x0) {
                paVar84 = paVar57;
              }
              goto LAB_00aacd28;
            }
          }
          else if (((uVar21 == 0xfffffffe) && (*(int *)(paVar57 + 4) == -2)) &&
                  (paVar59 == (allocator *)0x0)) {
            paVar59 = paVar57;
          }
          uVar42 = iVar17 + uVar42 & uVar18;
          iVar17 = iVar17 + 1;
          paVar84 = paVar43 + (ulong)uVar42 * 0x30;
          uVar21 = *(uint *)(paVar43 + (ulong)uVar42 * 0x30);
          paVar57 = paVar84;
        } while (uVar16 != uVar21);
LAB_00aacd1c:
        paVar57 = paVar84;
      } while (*(uint *)(paVar52 + 4) != *(uint *)(paVar84 + 4));
LAB_00aacd28:
      *(undefined **)paVar84 = *(undefined **)paVar52;
      *(allocator **)(paVar84 + 8) = paVar84 + 0x18;
      *(undefined4 *)(paVar84 + 0x10) = 0;
      *(undefined4 *)(paVar84 + 0x14) = 2;
      if (*(uint *)(paVar52 + 0x10) != 0) {
        FUN_00aabc24(paVar84 + 8,paVar52 + 8);
      }
      *(undefined **)(paVar84 + 0x28) = *(undefined **)(paVar52 + 0x28);
      *(uint *)param_3 = *(uint *)param_3 & 1 | ((*(uint *)param_3 >> 1) + 1) * 2;
      if (*(allocator **)(paVar52 + 8) != paVar52 + 0x18) {
        free(*(allocator **)(paVar52 + 8));
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  operator_delete(paVar23);
  uVar16 = (byte)*param_3 & 1;
  goto LAB_00aacc28;
LAB_00aacdc0:
  if (psVar83 != (string *)0x0) {
    *(undefined **)psVar83 = *(undefined **)unaff_x25;
  }
  if ((allocator *)(psVar83 + 8) != (allocator *)0x0) {
    uVar16 = *(uint *)(unaff_x25 + 0x10);
    *(allocator **)(psVar83 + 8) = (allocator *)(psVar83 + 0x18);
    *(uint *)(psVar83 + 0x10) = 0;
    *(uint *)(psVar83 + 0x14) = 2;
    if (uVar16 != 0) {
      FUN_00aabc24((allocator *)(psVar83 + 8),unaff_x25 + 8);
    }
    *(undefined **)(psVar83 + 0x28) = *(undefined **)(unaff_x25 + 0x28);
  }
  __ptr = *(undefined ***)(unaff_x25 + 8);
  paVar43 = unaff_x25 + 0x18;
  psVar83 = psVar83 + 0x30;
  goto switchD_00a9e46c_caseD_3f;
code_r0x00aa6f4c:
  uVar18 = *(uint *)(psVar83 + 0x90) + 1;
  if (paVar81 == (allocator *)0x0) {
    paVar81 = paVar23;
  }
  if (uVar18 * 4 < uVar16 * 3) {
    paVar23 = paVar81;
    if (uVar16 >> 3 < (uVar16 - *(uint *)(psVar83 + 0x94)) - uVar18) goto LAB_00aa6920;
    uVar22 = uVar22 | uVar22 >> 1;
    uVar22 = uVar22 | uVar22 >> 2;
    uVar22 = uVar22 | uVar22 >> 4;
    uVar22 = uVar22 | uVar22 >> 8;
    uVar18 = (uVar22 | uVar22 >> 0x10) + 1;
    if (uVar18 < 0x40) {
      uVar18 = 0x40;
    }
    *(uint *)(psVar83 + 0x98) = uVar18;
    puVar34 = operator_new((ulong)uVar18 * 0xc);
    *(undefined4 **)(psVar83 + 0x88) = puVar34;
    if (piVar38 != (int *)0x0) {
      puVar3 = puVar34 + (ulong)*(uint *)(psVar83 + 0x98) * 3;
      *(uint *)(psVar83 + 0x90) = 0;
      *(uint *)(psVar83 + 0x94) = 0;
      for (; puVar34 != puVar3; puVar34 = puVar34 + 3) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        if (puVar34 != (undefined4 *)0x0) {
          *puVar34 = 0xffffffff;
          puVar34[1] = 0xffffffff;
        }
      }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      piVar50 = piVar38;
      if (piVar38 != piVar38 + (ulong)uVar16 * 3) {
LAB_00aa7004:
        iVar17 = *piVar50;
        if (iVar17 != -1) {
          if ((iVar17 == -2) && (piVar50[1] == -2)) goto LAB_00aa70cc;
LAB_00aa7018:
          if (*(uint *)(psVar83 + 0x98) != 0) {
            iVar75 = 1;
            piVar72 = (int *)0x0;
            lVar26 = CONCAT44(iVar17 * 0x25,piVar50[1] * 0x25);
            uVar25 = (lVar26 - (lVar26 << 0x20)) - 1;
            uVar25 = (uVar25 ^ uVar25 >> 0x16) * -0x1fff - 1;
            uVar25 = (uVar25 ^ uVar25 >> 8) * 9;
            uVar25 = (uVar25 ^ uVar25 >> 0xf) * -0x7ffffff - 1;
            uVar18 = (uint)uVar25 ^ (uint)(uVar25 >> 0x1f);
            do {
              uVar18 = *(uint *)(psVar83 + 0x98) - 1 & uVar18;
              lVar26 = (ulong)uVar18 * 0xc;
              piVar76 = (int *)(*(undefined **)(psVar83 + 0x88) + lVar26);
              iVar89 = *(int *)(*(undefined **)(psVar83 + 0x88) + lVar26);
              if ((iVar17 == iVar89) && (piVar76[1] == piVar50[1])) goto LAB_00aa71d4;
              if (iVar89 == -1) {
                if (piVar76[1] == -1) goto code_r0x00aa7860;
              }
              else if (((iVar89 == -2) && (piVar76[1] == -2)) && (piVar72 == (int *)0x0)) {
                piVar72 = piVar76;
              }
              uVar18 = iVar75 + uVar18;
              iVar75 = iVar75 + 1;
            } while( true );
          }
          goto LAB_00aa68d4;
        }
        if (piVar50[1] != -1) goto LAB_00aa7018;
        goto LAB_00aa70cc;
      }
      goto LAB_00aa68f8;
    }
    *(uint *)(psVar83 + 0x90) = 0;
    puVar3 = puVar34 + (ulong)*(uint *)(psVar83 + 0x98) * 3;
    *(uint *)(psVar83 + 0x94) = 0;
    for (; puVar34 != puVar3; puVar34 = puVar34 + 3) {
      if (puVar34 != (undefined4 *)0x0) {
        *puVar34 = 0xffffffff;
        puVar34[1] = 0xffffffff;
      }
    }
  }
  else {
LAB_00aa6794:
    uVar18 = uVar16 * 2 - 1;
    uVar18 = uVar18 | uVar18 >> 1;
    uVar18 = uVar18 | uVar18 >> 2;
    uVar18 = uVar18 | uVar18 >> 4;
    uVar18 = uVar18 | uVar18 >> 8;
    uVar18 = (uVar18 | uVar18 >> 0x10) + 1;
    if (uVar18 < 0x40) {
      uVar18 = 0x40;
    }
    *(uint *)(psVar83 + 0x98) = uVar18;
    puVar34 = operator_new((ulong)uVar18 * 0xc);
    *(undefined4 **)(psVar83 + 0x88) = puVar34;
    if (piVar38 == (int *)0x0) {
      *(uint *)(psVar83 + 0x90) = 0;
      puVar3 = puVar34 + (ulong)*(uint *)(psVar83 + 0x98) * 3;
      *(uint *)(psVar83 + 0x94) = 0;
      for (; puVar34 != puVar3; puVar34 = puVar34 + 3) {
        if (puVar34 != (undefined4 *)0x0) {
          *puVar34 = 0xffffffff;
          puVar34[1] = 0xffffffff;
        }
      }
    }
    else {
      puVar3 = puVar34 + (ulong)*(uint *)(psVar83 + 0x98) * 3;
      *(uint *)(psVar83 + 0x90) = 0;
      *(uint *)(psVar83 + 0x94) = 0;
      for (; puVar34 != puVar3; puVar34 = puVar34 + 3) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        if (puVar34 != (undefined4 *)0x0) {
          *puVar34 = 0xffffffff;
          puVar34[1] = 0xffffffff;
        }
      }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      piVar50 = piVar38;
      if (piVar38 != piVar38 + (ulong)uVar16 * 3) {
LAB_00aa6818:
        iVar17 = *piVar50;
        if (iVar17 == -1) {
          if (piVar50[1] != -1) goto LAB_00aa682c;
        }
        else if ((iVar17 != -2) || (piVar50[1] != -2)) {
LAB_00aa682c:
          if (*(uint *)(psVar83 + 0x98) != 0) {
            iVar75 = 1;
            piVar72 = (int *)0x0;
            lVar26 = CONCAT44(iVar17 * 0x25,piVar50[1] * 0x25);
            uVar25 = (lVar26 - (lVar26 << 0x20)) - 1;
            uVar25 = (uVar25 ^ uVar25 >> 0x16) * -0x1fff - 1;
            uVar25 = (uVar25 ^ uVar25 >> 8) * 9;
            uVar25 = (uVar25 ^ uVar25 >> 0xf) * -0x7ffffff - 1;
            uVar18 = (uint)uVar25 ^ (uint)(uVar25 >> 0x1f);
            do {
              uVar18 = *(uint *)(psVar83 + 0x98) - 1 & uVar18;
              lVar26 = (ulong)uVar18 * 0xc;
              piVar76 = (int *)(*(undefined **)(psVar83 + 0x88) + lVar26);
              iVar89 = *(int *)(*(undefined **)(psVar83 + 0x88) + lVar26);
              if ((iVar17 == iVar89) && (piVar76[1] == piVar50[1])) goto LAB_00aa70f8;
              if (iVar89 == -1) {
                if (piVar76[1] == -1) goto code_r0x00aa76ec;
              }
              else if (((iVar89 == -2) && (piVar76[1] == -2)) && (piVar72 == (int *)0x0)) {
                piVar72 = piVar76;
              }
              uVar18 = iVar75 + uVar18;
              iVar75 = iVar75 + 1;
            } while( true );
          }
LAB_00aa68d4:
          puRam0000000000000000 = (undefined *)((ulong)puRam0000000000000000 & 0xffffffff00000000);
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xaa68e0);
          (*pcVar62)();
        }
        goto LAB_00aa68ec;
      }
LAB_00aa68f8:
      operator_delete(piVar38);
    }
  }
  FUN_00683214((allocator *)(psVar83 + 0x88),&param_20,local_50);
  uVar18 = *(uint *)(psVar83 + 0x90) + 1;
  paVar23 = param_24;
  uVar42 = (uint)param_20;
LAB_00aa6920:
  *(uint *)(psVar83 + 0x90) = uVar18;
  if ((*(uint *)paVar23 != 0xffffffff) || (*(uint *)(paVar23 + 4) != 0xffffffff)) {
    *(uint *)(psVar83 + 0x94) = *(uint *)(psVar83 + 0x94) - 1;
  }
  *(uint *)paVar23 = uVar42;
  uVar16 = 0xffffffff;
  *(uint *)(paVar23 + 4) = param_20._4_4_;
  *(uint *)(paVar23 + 8) = 0;
  paVar52 = param_19;
LAB_00aa57cc:
  *(uint *)(paVar23 + 8) = uVar16;
  uVar16 = (int)uVar53 + 2;
  uVar53 = (ulong)uVar16;
  if (*(uint *)(paVar52 + 0x30) == uVar16) goto LAB_00aa57e0;
  goto LAB_00aa56cc;
code_r0x00aa7860:
  if (piVar72 == (int *)0x0) {
    piVar72 = piVar76;
  }
  piVar76 = piVar72;
LAB_00aa71d4:
  *piVar76 = iVar17;
  piVar76[1] = piVar50[1];
  piVar76[2] = piVar50[2];
  *(uint *)(psVar83 + 0x90) = *(uint *)(psVar83 + 0x90) + 1;
LAB_00aa70cc:
  piVar50 = piVar50 + 3;
  if (piVar38 + (ulong)uVar16 * 3 == piVar50) goto LAB_00aa68f8;
  goto LAB_00aa7004;
code_r0x00aa76ec:
  if (piVar72 == (int *)0x0) {
    piVar72 = piVar76;
  }
  piVar76 = piVar72;
LAB_00aa70f8:
  *piVar76 = iVar17;
  piVar76[1] = piVar50[1];
  piVar76[2] = piVar50[2];
  *(uint *)(psVar83 + 0x90) = *(uint *)(psVar83 + 0x90) + 1;
LAB_00aa68ec:
  piVar50 = piVar50 + 3;
  if (piVar38 + (ulong)uVar16 * 3 == piVar50) goto LAB_00aa68f8;
  goto LAB_00aa6818;
LAB_00aa6978:
  if ((uint)param_26 <= param_26._4_4_) goto LAB_00aa58b0;
  param_26 = (allocator *)CONCAT44(param_26._4_4_ + 1,(uint)param_26);
  *(undefined **)paVar23 = puVar24;
  uVar42 = 1;
  paVar81 = param_24 + (ulong)uVar21 * 8;
  goto LAB_00aa58c8;
switchD_00a9e46c_caseD_2e:
LAB_00ab3b30:
  *(uint *)((long)unaff_x27 + 0x8c) = 0;
  *(uint *)((long)unaff_x27 + 0x88) = *(uint *)((long)unaff_x27 + 0x88) & 1;
  if (((byte)*(allocator *)((long)unaff_x27 + 0x88) & 1) == 0) {
    lVar26 = (long)paVar43 << 3;
  }
  else {
    lVar26 = 0x80;
    param_5 = (allocator *)psVar83;
  }
  paVar23 = param_5 + lVar26;
  for (; param_5 != paVar23; param_5 = param_5 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (param_5 != (allocator *)0x0) {
      *(undefined ***)param_5 = ppuVar85;
    }
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  for (paVar23 = unaff_x25; paVar23 != unaff_x25 + ((ulong)paVar52 & 0xffffffff) * 8;
      paVar23 = paVar23 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    puVar24 = *(undefined **)paVar23;
    if ((puVar24 != (undefined *)0xfffffffffffffff8) && (puVar24 != (undefined *)0xfffffffffffffff0)
       ) {
      if (((byte)*paVar81 & 1) == 0) {
        if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xab3bb0);
          puRam0000000000000000 = puVar24;
          (*pcVar62)();
        }
        uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
        paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
      }
      else {
        uVar16 = 0xf;
        paVar43 = (allocator *)psVar83;
      }
      uVar53 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9));
      paVar84 = paVar43 + uVar53 * 8;
      puVar36 = *(undefined **)(paVar43 + uVar53 * 8);
      if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)) {
LAB_00ab3e30:
        paVar59 = paVar84;
      }
      else {
        iVar17 = 1;
        paVar59 = (allocator *)0x0;
        do {
          if ((paVar59 == (allocator *)0x0) && (puVar36 == (undefined *)0xfffffffffffffff0)) {
            paVar59 = paVar84;
          }
          uVar18 = (int)uVar53 + iVar17;
          iVar17 = iVar17 + 1;
          uVar53 = (ulong)(uVar18 & uVar16);
          paVar84 = paVar43 + uVar53 * 8;
          puVar36 = *(undefined **)(paVar43 + uVar53 * 8);
          if (puVar24 == puVar36) goto LAB_00ab3e30;
        } while (puVar36 != (undefined *)0xfffffffffffffff8);
        if (paVar59 == (allocator *)0x0) goto LAB_00ab3e30;
      }
      *(undefined **)paVar59 = puVar24;
      *(uint *)paVar81 = *(uint *)paVar81 & 1 | ((*(uint *)paVar81 >> 1) + 1) * 2;
    }
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  operator_delete(unaff_x25);
  iVar17 = (*(uint *)((long)unaff_x27 + 0x88) >> 1) + 1;
  uVar16 = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 1;
LAB_00ab3978:
  if (uVar16 == 0) {
    if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
LAB_00ab32cc:
      *(uint *)((long)unaff_x27 + 0x88) = *(uint *)((long)unaff_x27 + 0x88) & 1 | iVar17 << 1;
                    /* WARNING: Does not return */
      pcVar62 = (code *)SoftwareBreakpoint(1000,0xab32e4);
      (*pcVar62)();
    }
    uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
    paVar52 = *(allocator **)((long)unaff_x27 + 0x90);
  }
  else {
    uVar16 = 0xf;
    paVar52 = (allocator *)psVar83;
  }
  uVar53 = (ulong)(uVar16 & ((uint)unaff_x28 ^ (uint)param_3));
  paVar81 = paVar52 + (uVar53 & 0xfffffff) * 8;
  paVar23 = *(allocator **)(paVar52 + uVar53 * 8);
  if (((allocator *)unaff_x26 != paVar23) && (paVar23 != (allocator *)&DAT_fffffffffffffff8)) {
    iVar75 = 1;
    paVar43 = (allocator *)0x0;
    do {
      if ((paVar43 == (allocator *)0x0) && (paVar23 == (allocator *)&DAT_fffffffffffffff0)) {
        paVar43 = paVar81;
      }
      uVar18 = (int)uVar53 + iVar75;
      iVar75 = iVar75 + 1;
      uVar53 = (ulong)(uVar18 & uVar16);
      paVar81 = paVar52 + uVar53 * 8;
      paVar23 = *(allocator **)(paVar52 + uVar53 * 8);
      if (paVar23 == (allocator *)unaff_x26) goto LAB_00ab39a8;
    } while (paVar23 != (allocator *)&DAT_fffffffffffffff8);
    if (paVar43 != (allocator *)0x0) goto LAB_00ab2ed0;
  }
LAB_00ab39a8:
  paVar43 = paVar81;
LAB_00ab2ed0:
  *(uint *)((long)unaff_x27 + 0x88) = *(uint *)((long)unaff_x27 + 0x88) & 1 | iVar17 << 1;
  if (*(long *)paVar43 != -8) {
    *(uint *)((long)unaff_x27 + 0x8c) = *(uint *)((long)unaff_x27 + 0x8c) - 1;
  }
  *(undefined ***)paVar43 = unaff_x26;
  uVar16 = *(uint *)((long)unaff_x27 + 0x118);
  if (*(uint *)((long)unaff_x27 + 0x11c) <= uVar16) {
    FUN_00ffe354(local_70,in_stack_ffffffffffffffa8,0,8);
    uVar16 = *(uint *)((long)unaff_x27 + 0x118);
  }
  *(allocator **)(*(undefined **)((long)unaff_x27 + 0x110) + (ulong)uVar16 * 8) = local_28;
  *(uint *)((long)unaff_x27 + 0x118) = *(uint *)((long)unaff_x27 + 0x118) + 1;
LAB_00ab2890:
  do {
    do {
      unaff_x26 = *(undefined ***)((long)unaff_x26 + 8);
      if (unaff_x24 == (allocator *)unaff_x26) {
        do {
          uVar16 = *(uint *)((long)unaff_x27 + 0x118);
          if (uVar16 != 0) {
            paVar52 = (allocator *)((long)unaff_x27 + 0x88);
            do {
              while( true ) {
                uVar53 = *(ulong *)((long)ppuVar85 +
                                   (long)(*(undefined **)((long)unaff_x27 + 0x110) +
                                         (ulong)uVar16 * 8));
                uVar18 = (uint)uVar53;
                if (((byte)*paVar52 & 1) == 0) break;
                uVar42 = 0xf;
                uVar25 = (ulong)(((uint)(uVar53 >> 4) & 0xfffffff ^ uVar18 >> 9) & 0xf);
                paVar23 = (allocator *)(psVar83 + uVar25 * 8);
                uVar69 = *(ulong *)(psVar83 + uVar25 * 8);
                paVar81 = (allocator *)psVar83;
joined_r0x00ab2b94:
                if (uVar53 != uVar69) {
                  if (uVar69 != 0xfffffffffffffff8) {
                    iVar17 = 1;
                    do {
                      uVar18 = (int)uVar25 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar25 = (ulong)(uVar18 & uVar42);
                      paVar23 = paVar81 + uVar25 * 8;
                      if (uVar53 == *(ulong *)(paVar81 + uVar25 * 8)) goto LAB_00ab2b98;
                    } while (*(ulong *)(paVar81 + uVar25 * 8) != 0xfffffffffffffff8);
                  }
                  goto LAB_00ab299c;
                }
LAB_00ab2b98:
                *(undefined8 *)paVar23 = 0xfffffffffffffff0;
                *(uint *)paVar52 = *(uint *)paVar52 & 1 | ((*(uint *)paVar52 >> 1) - 1) * 2;
                *(uint *)((long)unaff_x27 + 0x8c) = *(uint *)((long)unaff_x27 + 0x8c) + 1;
                *(uint *)((long)unaff_x27 + 0x118) = *(uint *)((long)unaff_x27 + 0x118) - 1;
                uVar16 = *(uint *)(*(long *)(uVar53 + 0x28) + 4);
                uVar25 = (ulong)uVar16;
                if ((int)uVar16 < 0) goto LAB_00ab2bd8;
LAB_00ab29b0:
                lVar88 = *(long *)(uVar53 + 8);
                lVar26 = *(long *)(uVar53 + 0x20) + 0x18;
                if (lVar26 != lVar88) {
LAB_00ab29c8:
                  bVar11 = false;
                  pcVar35 = *(char **)(lVar88 + 0x28);
                  pcVar44 = pcVar35 + (ulong)*(uint *)(lVar88 + 0x30) * 0x20;
                  if (pcVar35 != pcVar44) {
                    cVar12 = *pcVar35;
                    do {
                      pcVar9 = pcVar35 + 0x20;
                      if (cVar12 == '\0') {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                        uVar16 = *(uint *)(pcVar35 + 4);
                        if ((int)uVar16 < 1) goto LAB_00ab2ac4;
                        if ((uint)uVar25 != uVar16) {
                          lVar79 = *(long *)(*(undefined **)((long)unaff_x27 + 0x78) + 8);
                          lVar63 = *(long *)(*(undefined **)((long)unaff_x27 + 0x78) + 0x38);
                          uVar18 = *(uint *)(lVar79 + uVar25 * 0x18 + 0x10);
                          lVar77 = (ulong)(uVar18 >> 4) * 2;
                          puVar61 = (ushort *)(lVar63 + lVar77 + 2);
                          uVar42 = *(uint *)(lVar79 + (ulong)uVar16 * 0x18 + 0x10);
                          lVar79 = (ulong)(uVar42 >> 4) * 2;
                          uVar18 = (uint)*(ushort *)(lVar63 + lVar77) +
                                   (uint)uVar25 * (uVar18 & 0xf);
                          puVar68 = (ushort *)(lVar63 + lVar79 + 2);
                          uVar21 = uVar18 & 0xffff;
                          uVar16 = (uint)*(ushort *)(lVar63 + lVar79) + uVar16 * (uVar42 & 0xf);
                          uVar42 = uVar16 & 0xffff;
                          if ((uVar18 & 0xffff) != (uVar16 & 0xffff)) {
                            do {
                              if (uVar21 < uVar42) {
                                uVar8 = *puVar61;
                                if (uVar8 == 0) goto LAB_00ab2ac4;
                                puVar61 = puVar61 + 1;
                                uVar21 = uVar8 + uVar21 & 0xffff;
                              }
                              else {
                                uVar8 = *puVar68;
                                if (uVar8 == 0) goto LAB_00ab2ac4;
                                puVar68 = puVar68 + 1;
                                uVar42 = uVar8 + uVar42 & 0xffff;
                              }
                              if ((puVar61 == (ushort *)0x0) || (puVar68 == (ushort *)0x0))
                              goto LAB_00ab2ac4;
                            } while (uVar21 != uVar42);
                          }
                        }
                        if ((pcVar35[3] & 1U) == 0) {
                          pcVar35[3] = pcVar35[3] | 0x10;
                        }
                        if (pcVar44 == pcVar9) goto LAB_00ab2b5c;
                        bVar11 = true;
                      }
                      else {
LAB_00ab2ac4:
                        if (pcVar44 == pcVar9) goto code_r0x00ab2acc;
                      }
                      cVar12 = *pcVar9;
                      pcVar35 = pcVar9;
                    } while( true );
                  }
                  goto LAB_00ab2ad0;
                }
LAB_00ab2adc:
                iVar17 = *(int *)(uVar53 + 0x30);
                while (iVar17 = iVar17 + -1, iVar17 != 0) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                  FUN_00a5ab64(uVar53,iVar17);
                }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                uVar16 = *(uint *)((long)unaff_x27 + 0x118);
                if (uVar16 == 0) goto LAB_00ab2b04;
              }
              paVar81 = *(allocator **)((long)unaff_x27 + 0x90);
              if (*(uint *)((long)unaff_x27 + 0x98) != 0) {
                uVar42 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                uVar25 = (ulong)(uVar42 & (uVar18 >> 4 ^ uVar18 >> 9));
                paVar23 = paVar81 + uVar25 * 8;
                uVar69 = *(ulong *)(paVar81 + uVar25 * 8);
                goto joined_r0x00ab2b94;
              }
LAB_00ab299c:
              *(uint *)((long)unaff_x27 + 0x118) = uVar16 - 1;
              uVar16 = *(uint *)(*(long *)(uVar53 + 0x28) + 4);
              uVar25 = (ulong)uVar16;
              if (-1 < (int)uVar16) goto LAB_00ab29b0;
LAB_00ab2bd8:
              lVar26 = *(long *)(*(long *)(*(undefined **)((long)unaff_x27 + 0x80) + 0x18) +
                                 (uVar25 & 0x7fffffff) * 0x10 + 8);
              if (lVar26 == 0) {
LAB_00ab2f80:
                lVar26 = 0;
              }
              else if ((*(byte *)(lVar26 + 3) & 0x81) != 0) {
                lVar26 = *(long *)(lVar26 + 0x18);
                if (lVar26 == 0) goto LAB_00ab2f80;
                if ((*(byte *)(lVar26 + 3) & 0x81) != 0) {
                  do {
                    lVar26 = *(long *)(lVar26 + 0x18);
                    if (lVar26 == 0) goto LAB_00ab2f80;
                  } while ((*(byte *)(lVar26 + 3) & 0x81) != 0);
                }
              }
              while (lVar26 != 0) {
                paVar81 = *(allocator **)(lVar26 + 8);
                *(byte *)(lVar26 + 3) = *(byte *)(lVar26 + 3) | 0x10;
                uVar8 = **(ushort **)(paVar81 + 0x18);
                local_28 = paVar81;
                if (((((uVar8 & 0xfffd) == 8) || ((ushort)(uVar8 - 0xe) < 2)) || (uVar8 == 0)) ||
                   (uVar8 == 0x2d)) {
                  pcVar44 = *(char **)(paVar81 + 0x28);
                  pcVar35 = pcVar44 + (ulong)*(uint *)(paVar81 + 0x30) * 0x20;
                  for (; pcVar44 != pcVar35; pcVar44 = pcVar44 + 0x20) {
                    if (((*pcVar44 == '\0') && ((pcVar44[3] & 1U) == 0)) &&
                       ((pcVar44[3] & 0x30U) == 0)) goto LAB_00ab2c84;
                  }
                  *(undefined **)(paVar81 + 0x18) =
                       (undefined *)(*(long *)(*(undefined **)((long)unaff_x27 + 0x70) + 8) + 0x240)
                  ;
                  aVar13 = *paVar52;
                  if (((byte)aVar13 & 1) == 0) {
                    uVar25 = 0;
                    paVar23 = *(allocator **)((long)unaff_x27 + 0x90);
                    if (*(uint *)((long)unaff_x27 + 0x98) != 0) {
                      uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                      goto LAB_00ab2cfc;
                    }
LAB_00ab2dc8:
                    paVar23 = *(allocator **)((long)unaff_x27 + 0x90);
                    *paVar52 = (allocator)((byte)*paVar52 | 1);
                    uVar69 = uVar25;
                    paVar43 = paVar23;
LAB_00ab2de0:
                    *(uint *)paVar52 = *(uint *)paVar52 & 1;
                    *(uint *)((long)unaff_x27 + 0x8c) = 0;
                    if (((byte)*paVar52 & 1) == 0) {
                      lVar88 = uVar69 << 3;
                    }
                    else {
                      lVar88 = 0x80;
                      paVar23 = (allocator *)psVar83;
                    }
                    paVar84 = paVar23 + lVar88;
                    for (; paVar84 != paVar23; paVar23 = paVar23 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                      if (paVar23 != (allocator *)0x0) {
                        *(undefined ***)paVar23 = ppuVar85;
                      }
                    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                    for (paVar23 = paVar43; paVar23 != paVar43 + uVar25 * 8; paVar23 = paVar23 + 8)
                    {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                      puVar24 = *(undefined **)paVar23;
                      if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
                         (puVar24 != (undefined *)0xfffffffffffffff0)) {
                        if (((byte)*paVar52 & 1) == 0) {
                          if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
                    /* WARNING: Does not return */
                            pcVar62 = (code *)SoftwareBreakpoint(1000,0xab2e60);
                            puRam0000000000000000 = puVar24;
                            (*pcVar62)();
                          }
                          uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                          paVar84 = *(allocator **)((long)unaff_x27 + 0x90);
                        }
                        else {
                          uVar16 = 0xf;
                          paVar84 = (allocator *)psVar83;
                        }
                        uVar69 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^
                                                  (uint)puVar24 >> 9));
                        paVar59 = paVar84 + uVar69 * 8;
                        puVar36 = *(undefined **)(paVar84 + uVar69 * 8);
                        if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)) {
LAB_00ab3fd8:
                          paVar57 = paVar59;
                        }
                        else {
                          iVar17 = 1;
                          paVar57 = (allocator *)0x0;
                          do {
                            if ((paVar57 == (allocator *)0x0) &&
                               (puVar36 == (undefined *)0xfffffffffffffff0)) {
                              paVar57 = paVar59;
                            }
                            uVar18 = (int)uVar69 + iVar17;
                            iVar17 = iVar17 + 1;
                            uVar69 = (ulong)(uVar18 & uVar16);
                            paVar59 = paVar84 + uVar69 * 8;
                            puVar36 = *(undefined **)(paVar84 + uVar69 * 8);
                            if (puVar24 == puVar36) goto LAB_00ab3fd8;
                          } while (puVar36 != (undefined *)0xfffffffffffffff8);
                          if (paVar57 == (allocator *)0x0) goto LAB_00ab3fd8;
                        }
                        *(undefined **)paVar57 = puVar24;
                        *(uint *)paVar52 = *(uint *)paVar52 & 1 | ((*(uint *)paVar52 >> 1) + 1) * 2;
                      }
                    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                    operator_delete(paVar43);
                    uVar16 = (byte)*paVar52 & 1;
LAB_00ab32b0:
                    if (uVar16 == 0) {
                      if (*(uint *)((long)unaff_x27 + 0x98) == 0) goto LAB_00ab32c0;
                      uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                      paVar23 = *(allocator **)((long)unaff_x27 + 0x90);
                    }
                    else {
                      uVar16 = 0xf;
                      paVar23 = (allocator *)psVar83;
                    }
                    uVar25 = (ulong)(uVar16 & ((uint)((ulong)paVar81 >> 4) & 0xfffffff ^
                                              (uint)paVar81 >> 9));
                    paVar43 = paVar23 + uVar25 * 8;
                    paVar84 = *(allocator **)(paVar23 + uVar25 * 8);
                    if ((paVar81 != paVar84) && (paVar84 != (allocator *)&DAT_fffffffffffffff8)) {
                      iVar17 = 1;
                      paVar59 = (allocator *)0x0;
                      do {
                        if ((paVar59 == (allocator *)0x0) &&
                           (paVar84 == (allocator *)&DAT_fffffffffffffff0)) {
                          paVar59 = paVar43;
                        }
                        uVar18 = (int)uVar25 + iVar17;
                        iVar17 = iVar17 + 1;
                        uVar25 = (ulong)(uVar18 & uVar16);
                        paVar43 = paVar23 + uVar25 * 8;
                        paVar84 = *(allocator **)(paVar23 + uVar25 * 8);
                        if (paVar81 == paVar84) goto LAB_00ab330c;
                      } while (paVar84 != (allocator *)&DAT_fffffffffffffff8);
                      if (paVar59 != (allocator *)0x0) {
                        iVar17 = (*(uint *)paVar52 >> 1) + 1;
                        goto LAB_00ab2d64;
                      }
                    }
LAB_00ab330c:
                    paVar59 = paVar43;
                    iVar17 = (*(uint *)paVar52 >> 1) + 1;
                  }
                  else {
                    uVar16 = 0xf;
                    paVar23 = (allocator *)psVar83;
LAB_00ab2cfc:
                    uVar42 = (uint)((ulong)paVar81 >> 9) & 0x7fffff;
                    uVar18 = (uint)((ulong)paVar81 >> 4) & 0xfffffff;
                    uVar25 = (ulong)(uVar16 & (uVar42 ^ uVar18));
                    paVar43 = paVar23 + uVar25 * 8;
                    paVar84 = *(allocator **)(paVar23 + uVar25 * 8);
                    if (paVar81 == paVar84) goto LAB_00ab2c84;
                    if (paVar84 == (allocator *)&DAT_fffffffffffffff8) {
LAB_00ab2d28:
                      paVar59 = paVar43;
                      uVar16 = *(uint *)paVar52 >> 1;
                      iVar17 = uVar16 + 1;
                      if (((byte)aVar13 & 1) != 0) goto LAB_00ab2d3c;
LAB_00ab301c:
                      uVar16 = *(uint *)((long)unaff_x27 + 0x98);
                      uVar25 = (ulong)uVar16;
                      if (uVar16 * 3 <= (uint)(iVar17 * 4)) {
                        if (uVar16 * 2 < 0x10) goto LAB_00ab2dc8;
                        uVar18 = uVar16 * 2 - 1;
                        uVar18 = uVar18 | uVar18 >> 1;
                        paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
                        uVar18 = uVar18 | uVar18 >> 2;
                        uVar18 = uVar18 | uVar18 >> 4;
                        uVar18 = uVar18 | uVar18 >> 8;
                        uVar18 = (uVar18 | uVar18 >> 0x10) + 1;
                        if (uVar18 < 0x40) {
                          uVar18 = 0x40;
                        }
                        paVar23 = operator_new((ulong)uVar18 << 3);
                        *(uint *)((long)unaff_x27 + 0x98) = uVar18;
                        *(allocator **)((long)unaff_x27 + 0x90) = paVar23;
                        uVar25 = (ulong)uVar16;
                        uVar69 = (ulong)uVar18;
                        goto LAB_00ab2de0;
                      }
                      if ((uVar16 - *(uint *)((long)unaff_x27 + 0x8c)) - iVar17 <= uVar16 >> 3) {
                        if (uVar16 < 0x10) {
                          paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
                          *paVar52 = (allocator)((byte)*paVar52 | 1);
                          paVar23 = paVar43;
                        }
                        else {
                          paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
                          uVar21 = uVar16 - 1 | uVar16 - 1 >> 1;
                          local_40 = (allocator *)CONCAT44(uVar16,(uint)local_40);
                          uVar21 = uVar21 | uVar21 >> 2;
                          uVar21 = uVar21 | uVar21 >> 4;
                          uVar21 = uVar21 | uVar21 >> 8;
                          uVar16 = (uVar21 | uVar21 >> 0x10) + 1;
                          if (uVar16 < 0x40) {
                            uVar16 = 0x40;
                          }
                          local_38 = paVar81;
                          paVar23 = operator_new((ulong)uVar16 << 3);
                          *(allocator **)((long)unaff_x27 + 0x90) = paVar23;
                          uVar25 = (ulong)local_40 >> 0x20;
                          *(uint *)((long)unaff_x27 + 0x98) = uVar16;
                          paVar81 = local_38;
                        }
                        *(uint *)paVar52 = *(uint *)paVar52 & 1;
                        *(uint *)((long)unaff_x27 + 0x8c) = 0;
                        if (((byte)*paVar52 & 1) == 0) {
                          lVar88 = (ulong)uVar16 << 3;
                        }
                        else {
                          lVar88 = 0x80;
                          paVar23 = (allocator *)psVar83;
                        }
                        paVar84 = paVar23 + lVar88;
                        for (; paVar84 != paVar23; paVar23 = paVar23 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                          if (paVar23 != (allocator *)0x0) {
                            *(undefined ***)paVar23 = ppuVar85;
                          }
                        }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                        for (paVar23 = paVar43; paVar23 != paVar43 + uVar25 * 8;
                            paVar23 = paVar23 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                          puVar24 = *(undefined **)paVar23;
                          if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
                             (puVar24 != (undefined *)0xfffffffffffffff0)) {
                            if (((byte)*paVar52 & 1) == 0) {
                              if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
                    /* WARNING: Does not return */
                                pcVar62 = (code *)SoftwareBreakpoint(1000,0xab3130);
                                puRam0000000000000000 = puVar24;
                                (*pcVar62)();
                              }
                              uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                              paVar84 = *(allocator **)((long)unaff_x27 + 0x90);
                            }
                            else {
                              uVar16 = 0xf;
                              paVar84 = (allocator *)psVar83;
                            }
                            uVar69 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^
                                                      (uint)puVar24 >> 9));
                            paVar59 = paVar84 + uVar69 * 8;
                            puVar36 = *(undefined **)(paVar84 + uVar69 * 8);
                            if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)
                               ) {
LAB_00ab3cec:
                              paVar57 = paVar59;
                            }
                            else {
                              iVar17 = 1;
                              paVar57 = (allocator *)0x0;
                              do {
                                if ((paVar57 == (allocator *)0x0) &&
                                   (puVar36 == (undefined *)0xfffffffffffffff0)) {
                                  paVar57 = paVar59;
                                }
                                uVar21 = (int)uVar69 + iVar17;
                                iVar17 = iVar17 + 1;
                                uVar69 = (ulong)(uVar21 & uVar16);
                                paVar59 = paVar84 + uVar69 * 8;
                                puVar36 = *(undefined **)(paVar84 + uVar69 * 8);
                                if (puVar24 == puVar36) goto LAB_00ab3cec;
                              } while (puVar36 != (undefined *)0xfffffffffffffff8);
                              if (paVar57 == (allocator *)0x0) goto LAB_00ab3cec;
                            }
                            *(undefined **)paVar57 = puVar24;
                            *(uint *)paVar52 =
                                 *(uint *)paVar52 & 1 | ((*(uint *)paVar52 >> 1) + 1) * 2;
                          }
                        }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
                        operator_delete(paVar43);
                        uVar21 = *(uint *)paVar52;
                        uVar16 = (byte)*paVar52 & 1;
                        local_68 = paVar81;
                        goto LAB_00ab3734;
                      }
                      goto LAB_00ab2d64;
                    }
                    iVar17 = 1;
                    paVar59 = (allocator *)0x0;
                    do {
                      if ((paVar59 == (allocator *)0x0) &&
                         (paVar84 == (allocator *)&DAT_fffffffffffffff0)) {
                        paVar59 = paVar43;
                      }
                      uVar21 = (int)uVar25 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar25 = (ulong)(uVar21 & uVar16);
                      paVar43 = paVar23 + uVar25 * 8;
                      paVar84 = *(allocator **)(paVar23 + uVar25 * 8);
                      if (paVar81 == paVar84) goto LAB_00ab2c84;
                    } while (paVar84 != (allocator *)&DAT_fffffffffffffff8);
                    if (paVar59 == (allocator *)0x0) goto LAB_00ab2d28;
                    uVar16 = *(uint *)paVar52 >> 1;
                    iVar17 = uVar16 + 1;
                    if (((byte)aVar13 & 1) == 0) goto LAB_00ab301c;
LAB_00ab2d3c:
                    if (0x2f < (uint)(iVar17 * 4)) {
                      paVar23 = (allocator *)param_2;
                      if (psVar83 != (string *)local_70) {
                        paVar43 = (allocator *)psVar83;
                        do {
                          puVar24 = *(undefined **)paVar43;
                          if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
                             (puVar24 != (undefined *)0xfffffffffffffff0)) {
                            if (paVar23 != (allocator *)0x0) {
                              *(undefined **)paVar23 = puVar24;
                            }
                            paVar23 = paVar23 + 8;
                          }
                          paVar43 = paVar43 + 8;
                        } while (local_70 != paVar43);
                      }
                      *paVar52 = (allocator)((byte)*paVar52 & 0xfe);
                      local_68 = (allocator *)0x200;
                      paVar43 = operator_new(0x200);
                      *(uint *)((long)unaff_x27 + 0x98) = 0x40;
                      *(allocator **)((long)unaff_x27 + 0x90) = paVar43;
                      *(uint *)paVar52 = *(uint *)paVar52 & 1;
                      *(uint *)((long)unaff_x27 + 0x8c) = 0;
                      uVar18 = (byte)*paVar52 & 1;
                      bVar15 = (byte)uVar18;
                      if (((byte)*paVar52 & 1) != 0) {
                        local_68 = (allocator *)0x80;
                        paVar43 = (allocator *)psVar83;
                      }
                      paVar84 = paVar43 + (long)local_68;
                      if (paVar84 != paVar43) {
                        do {
                          if (paVar43 != (allocator *)0x0) {
                            *(undefined ***)paVar43 = ppuVar85;
                          }
                          paVar43 = paVar43 + 8;
                        } while (paVar84 != paVar43);
                        uVar18 = (byte)*paVar52 & 1;
                        bVar15 = (byte)uVar18;
                      }
                      uVar16 = (uint)bVar15;
                      if (paVar23 != (allocator *)param_2) {
                        paVar43 = (allocator *)param_2;
                        do {
                          puVar24 = *(undefined **)paVar43;
                          if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
                             (puVar24 != (undefined *)0xfffffffffffffff0)) {
                            if (uVar18 == 0) {
                              if (*(uint *)((long)unaff_x27 + 0x98) == 0) goto LAB_00ab324c;
                              uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                              paVar84 = *(allocator **)((long)unaff_x27 + 0x90);
                            }
                            else {
                              uVar16 = 0xf;
                              paVar84 = (allocator *)psVar83;
                            }
                            uVar25 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^
                                                      (uint)puVar24 >> 9));
                            paVar59 = paVar84 + uVar25 * 8;
                            puVar36 = *(undefined **)(paVar84 + uVar25 * 8);
                            if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)
                               ) {
LAB_00ab3280:
                              paVar57 = paVar59;
                            }
                            else {
                              iVar17 = 1;
                              paVar57 = (allocator *)0x0;
                              do {
                                if ((paVar57 == (allocator *)0x0) &&
                                   (puVar36 == (undefined *)0xfffffffffffffff0)) {
                                  paVar57 = paVar59;
                                }
                                uVar18 = (int)uVar25 + iVar17;
                                iVar17 = iVar17 + 1;
                                uVar25 = (ulong)(uVar18 & uVar16);
                                paVar59 = paVar84 + uVar25 * 8;
                                puVar36 = *(undefined **)(paVar84 + uVar25 * 8);
                                if (puVar24 == puVar36) goto LAB_00ab3280;
                              } while (puVar36 != (undefined *)0xfffffffffffffff8);
                              if (paVar57 == (allocator *)0x0) goto LAB_00ab3280;
                            }
                            *(undefined **)paVar57 = puVar24;
                            uVar18 = *(uint *)paVar52 & 1;
                            *(uint *)paVar52 = uVar18 | ((*(uint *)paVar52 >> 1) + 1) * 2;
                          }
                          paVar43 = paVar43 + 8;
                        } while (paVar23 != paVar43);
                        uVar16 = uVar18;
                      }
                      goto LAB_00ab32b0;
                    }
                    if (2 < (0xf - uVar16) - *(uint *)((long)unaff_x27 + 0x8c)) {
                      goto LAB_00ab2d64;
                    }
                    paVar23 = (allocator *)param_2;
                    if (psVar83 != (string *)local_70) {
                      paVar43 = (allocator *)psVar83;
                      do {
                        puVar24 = *(undefined **)paVar43;
                        if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
                           (puVar24 != (undefined *)0xfffffffffffffff0)) {
                          if (paVar23 != (allocator *)0x0) {
                            *(undefined **)paVar23 = puVar24;
                          }
                          paVar23 = paVar23 + 8;
                        }
                        paVar43 = paVar43 + 8;
                      } while (local_70 != paVar43);
                    }
                    *paVar52 = (allocator)((byte)*paVar52 & 0xfe);
                    paVar43 = operator_new(0x200);
                    *(allocator **)((long)unaff_x27 + 0x90) = paVar43;
                    *(uint *)((long)unaff_x27 + 0x98) = 0x40;
                    lVar88 = 0x200;
                    *(uint *)paVar52 = *(uint *)paVar52 & 1;
                    *(uint *)((long)unaff_x27 + 0x8c) = 0;
                    uVar16 = (byte)*paVar52 & 1;
                    cVar12 = (char)uVar16;
                    if (((byte)*paVar52 & 1) != 0) {
                      lVar88 = 0x80;
                      paVar43 = (allocator *)psVar83;
                    }
                    paVar84 = paVar43 + lVar88;
                    if (paVar84 != paVar43) {
                      do {
                        if (paVar43 != (allocator *)0x0) {
                          *(undefined ***)paVar43 = ppuVar85;
                        }
                        paVar43 = paVar43 + 8;
                      } while (paVar84 != paVar43);
                      uVar16 = (byte)*paVar52 & 1;
                      cVar12 = (char)uVar16;
                    }
                    paVar43 = (allocator *)param_2;
                    local_68 = paVar81;
                    if (paVar23 == (allocator *)param_2) {
                      iVar17 = (*(uint *)paVar52 >> 1) + 1;
                      if (cVar12 == '\0') goto LAB_00ab3738;
LAB_00ab375c:
                      uVar16 = 0xf;
                      paVar23 = (allocator *)psVar83;
                    }
                    else {
                      do {
                        puVar24 = *(undefined **)paVar43;
                        if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
                           (puVar24 != (undefined *)0xfffffffffffffff0)) {
                          if (uVar16 == 0) {
                            if (*(uint *)((long)unaff_x27 + 0x98) == 0) goto LAB_00ab324c;
                            uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                            paVar81 = *(allocator **)((long)unaff_x27 + 0x90);
                          }
                          else {
                            uVar16 = 0xf;
                            paVar81 = (allocator *)psVar83;
                          }
                          uVar25 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^
                                                    (uint)puVar24 >> 9));
                          paVar84 = paVar81 + uVar25 * 8;
                          puVar36 = *(undefined **)(paVar81 + uVar25 * 8);
                          if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8))
                          {
LAB_00ab36f8:
                            paVar59 = paVar84;
                          }
                          else {
                            iVar17 = 1;
                            paVar59 = (allocator *)0x0;
                            do {
                              if ((paVar59 == (allocator *)0x0) &&
                                 (puVar36 == (undefined *)0xfffffffffffffff0)) {
                                paVar59 = paVar84;
                              }
                              uVar21 = (int)uVar25 + iVar17;
                              iVar17 = iVar17 + 1;
                              uVar25 = (ulong)(uVar21 & uVar16);
                              paVar84 = paVar81 + uVar25 * 8;
                              puVar36 = *(undefined **)(paVar81 + uVar25 * 8);
                              if (puVar24 == puVar36) goto LAB_00ab36f8;
                            } while (puVar36 != (undefined *)0xfffffffffffffff8);
                            if (paVar59 == (allocator *)0x0) goto LAB_00ab36f8;
                          }
                          *(undefined **)paVar59 = puVar24;
                          uVar16 = *(uint *)paVar52 & 1;
                          *(uint *)paVar52 = uVar16 | ((*(uint *)paVar52 >> 1) + 1) * 2;
                        }
                        paVar43 = paVar43 + 8;
                      } while (paVar43 != paVar23);
                      uVar21 = *(uint *)paVar52;
LAB_00ab3734:
                      iVar17 = (uVar21 >> 1) + 1;
                      if (uVar16 != 0) goto LAB_00ab375c;
LAB_00ab3738:
                      if (*(uint *)((long)unaff_x27 + 0x98) == 0) goto LAB_00ab32cc;
                      uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
                      paVar23 = *(allocator **)((long)unaff_x27 + 0x90);
                    }
                    uVar25 = (ulong)(uVar16 & (uVar42 ^ uVar18));
                    paVar43 = paVar23 + uVar25 * 8;
                    paVar84 = *(allocator **)(paVar23 + uVar25 * 8);
                    paVar81 = local_68;
                    if ((local_68 != paVar84) && (paVar84 != (allocator *)&DAT_fffffffffffffff8)) {
                      iVar75 = 1;
                      paVar59 = (allocator *)0x0;
                      do {
                        if ((paVar59 == (allocator *)0x0) &&
                           (paVar84 == (allocator *)&DAT_fffffffffffffff0)) {
                          paVar59 = paVar43;
                        }
                        uVar18 = (int)uVar25 + iVar75;
                        iVar75 = iVar75 + 1;
                        uVar25 = (ulong)(uVar18 & uVar16);
                        paVar43 = paVar23 + uVar25 * 8;
                        paVar84 = *(allocator **)(paVar23 + uVar25 * 8);
                        if (local_68 == paVar84) goto LAB_00ab3780;
                      } while (paVar84 != (allocator *)&DAT_fffffffffffffff8);
                      if (paVar59 != (allocator *)0x0) goto LAB_00ab2d64;
                    }
LAB_00ab3780:
                    paVar59 = paVar43;
                  }
LAB_00ab2d64:
                  *(uint *)paVar52 = *(uint *)paVar52 & 1 | iVar17 << 1;
                  if (*(long *)paVar59 != -8) {
                    *(uint *)((long)unaff_x27 + 0x8c) = *(uint *)((long)unaff_x27 + 0x8c) - 1;
                  }
                  *(allocator **)paVar59 = paVar81;
                  uVar16 = *(uint *)((long)unaff_x27 + 0x118);
                  if (*(uint *)((long)unaff_x27 + 0x11c) <= uVar16) {
                    FUN_00ffe354(local_70,in_stack_ffffffffffffffa8,0,8);
                    uVar16 = *(uint *)((long)unaff_x27 + 0x118);
                  }
                  *(allocator **)(*(undefined **)((long)unaff_x27 + 0x110) + (ulong)uVar16 * 8) =
                       local_28;
                  *(uint *)((long)unaff_x27 + 0x118) = *(uint *)((long)unaff_x27 + 0x118) + 1;
                }
LAB_00ab2c84:
                do {
                  lVar26 = *(long *)(lVar26 + 0x18);
                  if (lVar26 == 0) goto LAB_00ab2b5c;
                } while ((*(byte *)(lVar26 + 3) & 0x81) != 0);
              }
LAB_00ab2b5c:
              FUN_00a5a078(uVar53);
              uVar16 = *(uint *)((long)unaff_x27 + 0x118);
            } while (uVar16 != 0);
LAB_00ab2b04:
            local_68 = (allocator *)0x1;
          }
          local_60 = *(allocator **)(local_60 + 8);
          if (local_50 == local_60) {
            return (undefined **)((ulong)local_68 & 0xff);
          }
          unaff_x26 = *(undefined ***)(local_60 + 0x20);
          unaff_x24 = local_60 + 0x18;
        } while ((allocator *)unaff_x26 == unaff_x24);
      }
    } while (**(short **)((long)unaff_x26 + 0x18) != 9);
    paVar81 = (allocator *)((long)unaff_x27 + 0x88);
    local_28 = (allocator *)unaff_x26;
    if (((byte)*(allocator *)((long)unaff_x27 + 0x88) & 1) == 0) {
      paVar52 = (allocator *)0x0;
      if (*(uint *)((long)unaff_x27 + 0x98) == 0) goto LAB_00ab28d0;
      uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
      paVar52 = *(allocator **)((long)unaff_x27 + 0x90);
    }
    else {
      uVar16 = 0xf;
      paVar52 = (allocator *)psVar83;
    }
    unaff_x28 = (allocator *)((ulong)unaff_x26 >> 9 & 0x7fffff);
    param_3 = (allocator *)((ulong)unaff_x26 >> 4 & 0xfffffff);
    uVar53 = (ulong)(uVar16 & ((uint)unaff_x28 ^ (uint)param_3));
    paVar43 = paVar52 + uVar53 * 8;
    paVar23 = *(allocator **)(paVar52 + uVar53 * 8);
  } while ((allocator *)unaff_x26 == paVar23);
  if (paVar23 != (allocator *)&DAT_fffffffffffffff8) {
    iVar17 = 1;
    paVar84 = (allocator *)0x0;
    while( true ) {
      if ((paVar84 == (allocator *)0x0) && (paVar23 == (allocator *)&DAT_fffffffffffffff0)) {
        paVar84 = paVar43;
      }
      uVar18 = (int)uVar53 + iVar17;
      iVar17 = iVar17 + 1;
      uVar53 = (ulong)(uVar18 & uVar16);
      paVar43 = paVar52 + uVar53 * 8;
      paVar23 = *(allocator **)(paVar52 + uVar53 * 8);
      if ((allocator *)unaff_x26 == paVar23) break;
      if (paVar23 == (allocator *)&DAT_fffffffffffffff8) {
        if (paVar84 == (allocator *)0x0) goto LAB_00ab2e94;
        uVar16 = *(uint *)((long)unaff_x27 + 0x88);
        paVar43 = paVar84;
        goto joined_r0x00ab3aa8;
      }
    }
    goto LAB_00ab2890;
  }
LAB_00ab2e94:
  uVar16 = *(uint *)((long)unaff_x27 + 0x88);
joined_r0x00ab3aa8:
  iVar17 = (uVar16 >> 1) + 1;
  if (((byte)*(allocator *)((long)unaff_x27 + 0x88) & 1) != 0) goto LAB_00ab2ea8;
  uVar16 = *(uint *)((long)unaff_x27 + 0x98);
  paVar52 = (allocator *)(ulong)uVar16;
  if ((uint)(iVar17 * 4) < uVar16 * 3) {
    if (uVar16 >> 3 < (uVar16 - *(uint *)((long)unaff_x27 + 0x8c)) - iVar17) goto LAB_00ab2ed0;
    if (uVar16 < 0x10) {
      paVar43 = (allocator *)(ulong)uVar16;
      param_5 = *(allocator **)((long)unaff_x27 + 0x90);
      *(byte *)((long)unaff_x27 + 0x88) = (byte)*(allocator *)((long)unaff_x27 + 0x88) | 1;
      unaff_x25 = param_5;
      goto switchD_00a9e46c_caseD_2e;
    }
    local_40 = (allocator *)CONCAT44(uVar16,(uint)local_40);
    uVar16 = uVar16 - 1 | uVar16 - 1 >> 1;
    unaff_x25 = *(allocator **)((long)unaff_x27 + 0x90);
    uVar16 = uVar16 | uVar16 >> 2;
    uVar16 = uVar16 | uVar16 >> 4;
    uVar16 = uVar16 | uVar16 >> 8;
    uVar16 = (uVar16 | uVar16 >> 0x10) + 1;
    if (uVar16 < 0x40) {
      uVar16 = 0x40;
    }
    param_5 = operator_new((ulong)uVar16 << 3);
    *(allocator **)((long)unaff_x27 + 0x90) = param_5;
    paVar43 = (allocator *)(ulong)uVar16;
    paVar52 = (allocator *)((ulong)local_40 >> 0x20);
    *(uint *)((long)unaff_x27 + 0x98) = uVar16;
    goto LAB_00ab3b30;
  }
  if (0xf < uVar16 * 2) {
    uVar18 = uVar16 * 2 - 1;
    paVar23 = (allocator *)(ulong)uVar16;
    paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
    uVar18 = uVar18 | uVar18 >> 1;
    uVar18 = uVar18 | uVar18 >> 2;
    uVar18 = uVar18 | uVar18 >> 4;
    uVar18 = uVar18 | uVar18 >> 8;
    uVar16 = (uVar18 | uVar18 >> 0x10) + 1;
    if (uVar16 < 0x40) {
      uVar16 = 0x40;
    }
    paVar84 = operator_new((ulong)uVar16 << 3);
    *(uint *)((long)unaff_x27 + 0x98) = uVar16;
    *(allocator **)((long)unaff_x27 + 0x90) = paVar84;
    paVar52 = (allocator *)(ulong)uVar16;
    goto LAB_00ab28e8;
  }
LAB_00ab28d0:
  paVar84 = *(allocator **)((long)unaff_x27 + 0x90);
  *(byte *)((long)unaff_x27 + 0x88) = (byte)*(allocator *)((long)unaff_x27 + 0x88) | 1;
  paVar23 = paVar52;
  paVar43 = paVar84;
LAB_00ab28e8:
  *(uint *)((long)unaff_x27 + 0x8c) = 0;
  *(uint *)((long)unaff_x27 + 0x88) = *(uint *)((long)unaff_x27 + 0x88) & 1;
  if (((byte)*(allocator *)((long)unaff_x27 + 0x88) & 1) == 0) {
    lVar26 = (long)paVar52 << 3;
  }
  else {
    lVar26 = 0x80;
    paVar84 = (allocator *)psVar83;
  }
  paVar52 = paVar84 + lVar26;
  for (; paVar52 != paVar84; paVar84 = paVar84 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if (paVar84 != (allocator *)0x0) {
      *(undefined ***)paVar84 = ppuVar85;
    }
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  for (paVar52 = paVar43; paVar52 != paVar43 + (long)paVar23 * 8; paVar52 = paVar52 + 8) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    puVar24 = *(undefined **)paVar52;
    if ((puVar24 != (undefined *)0xfffffffffffffff8) && (puVar24 != (undefined *)0xfffffffffffffff0)
       ) {
      if (((byte)*paVar81 & 1) == 0) {
        if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
                    /* WARNING: Does not return */
          pcVar62 = (code *)SoftwareBreakpoint(1000,0xab2968);
          puRam0000000000000000 = puVar24;
          (*pcVar62)();
        }
        uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
        paVar84 = *(allocator **)((long)unaff_x27 + 0x90);
      }
      else {
        uVar16 = 0xf;
        paVar84 = (allocator *)psVar83;
      }
      uVar53 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9));
      paVar59 = paVar84 + uVar53 * 8;
      puVar36 = *(undefined **)(paVar84 + uVar53 * 8);
      if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)) {
LAB_00ab3bd8:
        paVar57 = paVar59;
      }
      else {
        iVar17 = 1;
        paVar57 = (allocator *)0x0;
        do {
          if ((paVar57 == (allocator *)0x0) && (puVar36 == (undefined *)0xfffffffffffffff0)) {
            paVar57 = paVar59;
          }
          uVar18 = (int)uVar53 + iVar17;
          iVar17 = iVar17 + 1;
          uVar53 = (ulong)(uVar18 & uVar16);
          paVar59 = paVar84 + uVar53 * 8;
          puVar36 = *(undefined **)(paVar84 + uVar53 * 8);
          if (puVar24 == puVar36) goto LAB_00ab3bd8;
        } while (puVar36 != (undefined *)0xfffffffffffffff8);
        if (paVar57 == (allocator *)0x0) goto LAB_00ab3bd8;
      }
      *(undefined **)paVar57 = puVar24;
      *(uint *)paVar81 = *(uint *)paVar81 & 1 | ((*(uint *)paVar81 >> 1) + 1) * 2;
    }
  }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
  operator_delete(paVar43);
  uVar18 = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 1;
LAB_00ab34d4:
  if (uVar18 == 0) {
    if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
LAB_00ab32c0:
      iVar17 = (*(uint *)((long)unaff_x27 + 0x88) >> 1) + 1;
      goto LAB_00ab32cc;
    }
    uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
    paVar52 = *(allocator **)((long)unaff_x27 + 0x90);
  }
  else {
    uVar16 = 0xf;
    paVar52 = (allocator *)psVar83;
  }
  uVar53 = (ulong)(uVar16 & ((uint)((ulong)unaff_x26 >> 4) & 0xfffffff ^ (uint)unaff_x26 >> 9));
  paVar81 = paVar52 + uVar53 * 8;
  paVar23 = *(allocator **)(paVar52 + uVar53 * 8);
  if (((allocator *)unaff_x26 != paVar23) && (paVar23 != (allocator *)&DAT_fffffffffffffff8)) {
    iVar17 = 1;
    paVar43 = (allocator *)0x0;
    do {
      if ((paVar43 == (allocator *)0x0) && (paVar23 == (allocator *)&DAT_fffffffffffffff0)) {
        paVar43 = paVar81;
      }
      uVar18 = (int)uVar53 + iVar17;
      iVar17 = iVar17 + 1;
      uVar53 = (ulong)(uVar18 & uVar16);
      paVar81 = paVar52 + uVar53 * 8;
      paVar23 = *(allocator **)(paVar52 + uVar53 * 8);
      if (paVar23 == (allocator *)unaff_x26) goto LAB_00ab3514;
    } while (paVar23 != (allocator *)&DAT_fffffffffffffff8);
    if (paVar43 != (allocator *)0x0) {
      iVar17 = (*(uint *)((long)unaff_x27 + 0x88) >> 1) + 1;
      goto LAB_00ab2ed0;
    }
  }
LAB_00ab3514:
  paVar43 = paVar81;
  iVar17 = (*(uint *)((long)unaff_x27 + 0x88) >> 1) + 1;
  goto LAB_00ab2ed0;
code_r0x00ab2acc:
  if (bVar11) goto LAB_00ab2b5c;
LAB_00ab2ad0:
  lVar88 = *(long *)(lVar88 + 8);
  if (lVar26 == lVar88) goto LAB_00ab2adc;
  goto LAB_00ab29c8;
LAB_00ab2ea8:
  if (0x2f < (uint)(iVar17 * 4)) {
    paVar52 = (allocator *)param_2;
    if (psVar83 != (string *)local_70) {
      paVar23 = (allocator *)psVar83;
      do {
        puVar24 = *(undefined **)paVar23;
        if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
           (puVar24 != (undefined *)0xfffffffffffffff0)) {
          if (paVar52 != (allocator *)0x0) {
            *(undefined **)paVar52 = puVar24;
          }
          paVar52 = paVar52 + 8;
        }
        paVar23 = paVar23 + 8;
      } while (local_70 != paVar23);
    }
    lVar26 = 0x200;
    *(byte *)((long)unaff_x27 + 0x88) = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 0xfe;
    paVar23 = operator_new(0x200);
    *(uint *)((long)unaff_x27 + 0x98) = 0x40;
    *(allocator **)((long)unaff_x27 + 0x90) = paVar23;
    *(uint *)((long)unaff_x27 + 0x88) = *(uint *)((long)unaff_x27 + 0x88) & 1;
    *(uint *)((long)unaff_x27 + 0x8c) = 0;
    uVar16 = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 1;
    bVar15 = (byte)uVar16;
    if (((byte)*(allocator *)((long)unaff_x27 + 0x88) & 1) != 0) {
      lVar26 = 0x80;
      paVar23 = (allocator *)psVar83;
    }
    paVar43 = paVar23 + lVar26;
    if (paVar43 != paVar23) {
      do {
        if (paVar23 != (allocator *)0x0) {
          *(undefined ***)paVar23 = ppuVar85;
        }
        paVar23 = paVar23 + 8;
      } while (paVar43 != paVar23);
      uVar16 = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 1;
      bVar15 = (byte)uVar16;
    }
    uVar18 = (uint)bVar15;
    if (paVar52 != (allocator *)param_2) {
      paVar23 = (allocator *)param_2;
      do {
        puVar24 = *(undefined **)paVar23;
        if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
           (puVar24 != (undefined *)0xfffffffffffffff0)) {
          if (uVar16 == 0) {
            paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
            if (*(uint *)((long)unaff_x27 + 0x98) == 0) goto LAB_00ab324c;
            uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
          }
          else {
            uVar16 = 0xf;
            paVar43 = (allocator *)psVar83;
          }
          uVar53 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9));
          paVar84 = paVar43 + uVar53 * 8;
          puVar36 = *(undefined **)(paVar43 + uVar53 * 8);
          if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)) {
LAB_00ab3480:
            paVar59 = paVar84;
          }
          else {
            iVar17 = 1;
            paVar59 = (allocator *)0x0;
            do {
              if ((paVar59 == (allocator *)0x0) && (puVar36 == (undefined *)0xfffffffffffffff0)) {
                paVar59 = paVar84;
              }
              uVar18 = (int)uVar53 + iVar17;
              iVar17 = iVar17 + 1;
              uVar53 = (ulong)(uVar18 & uVar16);
              paVar84 = paVar43 + uVar53 * 8;
              puVar36 = *(undefined **)(paVar43 + uVar53 * 8);
              if (puVar24 == puVar36) goto LAB_00ab3480;
            } while (puVar36 != (undefined *)0xfffffffffffffff8);
            if (paVar59 == (allocator *)0x0) goto LAB_00ab3480;
          }
          *(undefined **)paVar59 = puVar24;
          uVar16 = *(uint *)paVar81 & 1;
          *(uint *)paVar81 = uVar16 | ((*(uint *)paVar81 >> 1) + 1) * 2;
        }
        paVar23 = paVar23 + 8;
      } while (paVar23 != paVar52);
      uVar18 = uVar16;
    }
    goto LAB_00ab34d4;
  }
  if (2 < (0xf - (uVar16 >> 1)) - *(uint *)((long)unaff_x27 + 0x8c)) goto LAB_00ab2ed0;
  paVar52 = (allocator *)param_2;
  if (psVar83 != (string *)local_70) {
    paVar23 = (allocator *)psVar83;
    do {
      puVar24 = *(undefined **)paVar23;
      if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
         (puVar24 != (undefined *)0xfffffffffffffff0)) {
        if (paVar52 != (allocator *)0x0) {
          *(undefined **)paVar52 = puVar24;
        }
        paVar52 = paVar52 + 8;
      }
      paVar23 = paVar23 + 8;
    } while (local_70 != paVar23);
  }
  *(byte *)((long)unaff_x27 + 0x88) = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 0xfe;
  paVar23 = operator_new(0x200);
  *(uint *)((long)unaff_x27 + 0x8c) = 0;
  *(allocator **)((long)unaff_x27 + 0x90) = paVar23;
  lVar26 = 0x200;
  *(uint *)((long)unaff_x27 + 0x88) = *(uint *)((long)unaff_x27 + 0x88) & 1;
  *(uint *)((long)unaff_x27 + 0x98) = 0x40;
  uVar16 = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 1;
  bVar15 = (byte)uVar16;
  if (((byte)*(allocator *)((long)unaff_x27 + 0x88) & 1) != 0) {
    lVar26 = 0x80;
    paVar23 = (allocator *)psVar83;
  }
  paVar43 = paVar23 + lVar26;
  if (paVar23 != paVar43) {
    do {
      if (paVar23 != (allocator *)0x0) {
        *(undefined ***)paVar23 = ppuVar85;
      }
      paVar23 = paVar23 + 8;
    } while (paVar43 != paVar23);
    uVar16 = (byte)*(allocator *)((long)unaff_x27 + 0x88) & 1;
    bVar15 = (byte)uVar16;
  }
  paVar23 = (allocator *)param_2;
  if (paVar52 == (allocator *)param_2) {
    iVar17 = (*(uint *)((long)unaff_x27 + 0x88) >> 1) + 1;
    uVar16 = (uint)bVar15;
  }
  else {
    do {
      puVar24 = *(undefined **)paVar23;
      if ((puVar24 != (undefined *)0xfffffffffffffff8) &&
         (puVar24 != (undefined *)0xfffffffffffffff0)) {
        if (uVar16 == 0) {
          paVar43 = *(allocator **)((long)unaff_x27 + 0x90);
          if (*(uint *)((long)unaff_x27 + 0x98) == 0) {
LAB_00ab324c:
                    /* WARNING: Does not return */
            pcVar62 = (code *)SoftwareBreakpoint(1000,0xab3258);
            puRam0000000000000000 = puVar24;
            (*pcVar62)();
          }
          uVar16 = *(uint *)((long)unaff_x27 + 0x98) - 1;
        }
        else {
          uVar16 = 0xf;
          paVar43 = (allocator *)psVar83;
        }
        uVar53 = (ulong)(uVar16 & ((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9));
        paVar84 = paVar43 + uVar53 * 8;
        puVar36 = *(undefined **)(paVar43 + uVar53 * 8);
        if ((puVar24 == puVar36) || (puVar36 == (undefined *)0xfffffffffffffff8)) {
LAB_00ab391c:
          paVar59 = paVar84;
        }
        else {
          iVar17 = 1;
          paVar59 = (allocator *)0x0;
          do {
            if ((paVar59 == (allocator *)0x0) && (puVar36 == (undefined *)0xfffffffffffffff0)) {
              paVar59 = paVar84;
            }
            uVar18 = (int)uVar53 + iVar17;
            iVar17 = iVar17 + 1;
            uVar53 = (ulong)(uVar18 & uVar16);
            paVar84 = paVar43 + uVar53 * 8;
            puVar36 = *(undefined **)(paVar43 + uVar53 * 8);
            if (puVar24 == puVar36) goto LAB_00ab391c;
          } while (puVar36 != (undefined *)0xfffffffffffffff8);
          if (paVar59 == (allocator *)0x0) goto LAB_00ab391c;
        }
        *(undefined **)paVar59 = puVar24;
        uVar16 = *(uint *)paVar81 & 1;
        *(uint *)paVar81 = uVar16 | ((*(uint *)paVar81 >> 1) + 1) * 2;
      }
      paVar23 = paVar23 + 8;
    } while (paVar23 != paVar52);
    iVar17 = (*(uint *)((long)unaff_x27 + 0x88) >> 1) + 1;
  }
  goto LAB_00ab3978;
switchD_00a9e46c_caseD_21:
  do {
    *(undefined ***)(param_3 + 8) = __ptr;
    *(allocator **)(param_3 + 0x18) = param_16;
    bVar11 = param_16 == (allocator *)0x0;
    __ptr = (undefined **)param_16;
switchD_00a9e46c_caseD_b4:
    if ((!bVar11 && (allocator *)__ptr != (allocator *)&DAT_fffffffffffffff8) &&
       ((allocator *)__ptr != (allocator *)&DAT_fffffffffffffff0)) {
      __ptr = (undefined **)(param_3 + 8);
      paVar43 = param_14;
switchD_00a9e46c_caseD_45:
      FUN_00f0e9ec(__ptr,(ulong)paVar43 & 0xfffffffffffffff8);
    }
    *(undefined ***)param_3 = param_2;
    *(allocator **)(param_3 + 0x20) = param_17;
    __ptr = (undefined **)psVar83;
    do {
      param_3 = param_3 + 0x30;
      psVar83 = (string *)__ptr;
      if (unaff_x25 == param_3) {
        _uStack0000000000000018 = &PTR_LAB_01395280;
        if ((param_16 != (allocator *)&DAT_fffffffffffffff0 && param_16 != (allocator *)0x0) &&
           (param_16 != (allocator *)&DAT_fffffffffffffff8)) {
          FUN_00f0f6e0(&param_14);
        }
        goto LAB_00abbe94;
      }
LAB_00abbdf4:
      __ptr = (undefined **)psVar83;
    } while (param_3 == (allocator *)0x0);
    *(undefined **)(param_3 + 0x10) = (undefined *)0x0;
    __ptr = (undefined **)((ulong)param_14 & 6);
  } while( true );
  while (uVar42 != uVar16) {
LAB_00ab7cc0:
    if ((paVar23 == (allocator *)0x0) && (uVar42 == 0x80000000)) {
      paVar23 = paVar52;
    }
    uVar18 = uVar18 + iVar75;
    iVar75 = iVar75 + 1;
    uVar18 = uVar18 & iVar17 - 1U;
    paVar52 = param_42 + (ulong)uVar18 * 4;
    uVar42 = *(uint *)(param_42 + (ulong)uVar18 * 4);
    if (uVar21 == uVar42) goto LAB_00ab6a54;
  }
  if (paVar23 == (allocator *)0x0) {
LAB_00ab738c:
    paVar23 = paVar52;
  }
  iVar17 = ((uint)param_41 >> 1) + 1;
  if ((int)in_x12 == 0) {
    paVar52 = (allocator *)(ulong)(uint)param_43;
    if ((uint)(iVar17 * 4) < (uint)param_43 * 3) {
      uVar18 = (uint)param_43 >> 3;
      uVar42 = (uint)param_43;
      goto LAB_00ab73b4;
    }
    if ((uint)param_43 * 2 < 8) {
LAB_00ab70f8:
      uVar53 = (ulong)paVar52 & 0xffffffff;
      param_41 = (allocator *)(ulong)((byte)aVar13 | 1);
      param_5 = param_42;
    }
    else {
      uVar18 = (uint)param_43 * 2 - 1;
      paVar43 = (allocator *)&DAT_00000040;
      uVar18 = uVar18 | uVar18 >> 1;
      param_11 = (allocator *)(ulong)(uint)param_43;
      param_10 = param_42;
      __ptr = (undefined **)(ulong)(uVar18 | uVar18 >> 2);
switchD_00a9e46c_caseD_11:
      uVar53 = (ulong)__ptr | (ulong)__ptr >> 4;
      uVar53 = uVar53 | uVar53 >> 8;
      uVar18 = ((uint)uVar53 | (uint)(uVar53 >> 0x10)) + 1;
      if (uVar18 < (uint)paVar43) {
        uVar18 = (uint)paVar43;
      }
      param_42 = operator_new((ulong)uVar18 << 2);
      uVar53 = (ulong)uVar18;
      paVar52 = (allocator *)((ulong)param_11 & 0xffffffff);
      param_5 = param_10;
      param_43._0_4_ = uVar18;
    }
    paVar52 = param_5 + ((ulong)paVar52 & 0xffffffff) * 4;
    uVar25 = (ulong)param_41 & 1;
    param_41 = (allocator *)(ulong)((uint)param_41 & 1);
    if (uVar25 == 0) {
      lVar26 = uVar53 << 2;
      paVar23 = param_42;
    }
    else {
switchD_00a9e46c_caseD_cf:
      lVar26 = 0x20;
      paVar23 = local_60 + 8;
    }
    paVar43 = paVar23 + lVar26;
    for (; paVar43 != paVar23; paVar23 = paVar23 + 4) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      if (paVar23 != (allocator *)0x0) {
        *(uint *)paVar23 = uVar16;
      }
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    in_x15 = 0x25;
    in_x14 = (allocator *)0x80000000;
    in_x13 = param_5;
    if (param_5 != paVar52) {
      do {
        uVar18 = *(uint *)in_x13;
        param_8 = (allocator *)(ulong)uVar18;
        if (uVar18 + uVar16 < 0xfffffffe) {
          if (((ulong)param_41 & 1) == 0) {
            if ((uint)param_43 == 0) goto LAB_00ab7c80;
            param_7 = (char *)(ulong)((uint)param_43 - 1);
            param_1 = param_42;
          }
          else {
            param_7 = (char *)0x7;
            param_1 = local_60 + 8;
          }
          __ptr = (undefined **)(ulong)((uint)param_7 & uVar18 * (int)in_x15);
          in_x9 = param_1 + (long)__ptr * 4;
          uVar42 = *(uint *)(param_1 + (long)__ptr * 4);
          param_6 = (char *)(ulong)uVar42;
          if ((uVar18 == uVar42) || (uVar42 == uVar16)) {
LAB_00ab81a4:
            paVar43 = in_x9;
          }
          else {
            param_9 = (allocator *)0x1;
            paVar43 = (allocator *)0x0;
switchD_00a9e46c_caseD_3e:
            do {
              uVar18 = (uint)param_8;
              if ((paVar43 == (allocator *)0x0) && ((int)param_6 == (int)in_x14)) {
                paVar43 = in_x9;
              }
              iVar17 = (int)param_9;
              param_9 = (allocator *)(ulong)(iVar17 + 1);
              __ptr = (undefined **)(ulong)((int)__ptr + iVar17 & (uint)param_7);
              in_x9 = param_1 + (long)__ptr * 4;
              uVar42 = *(uint *)(param_1 + (long)__ptr * 4);
              param_6 = (char *)(ulong)uVar42;
              if (uVar18 == uVar42) goto LAB_00ab81a4;
            } while (uVar42 != uVar16);
            if (paVar43 == (allocator *)0x0) goto LAB_00ab81a4;
          }
          *(uint *)paVar43 = uVar18;
          param_41 = (allocator *)
                     CONCAT44(param_41._4_4_,(uint)param_41 & 1 | (((uint)param_41 >> 1) + 1) * 2);
        }
        in_x13 = in_x13 + 4;
      } while (paVar52 != in_x13);
    }
switchD_00a9e46c_caseD_5d:
    operator_delete(param_5);
    uVar18 = (byte)param_41._0_1_ & 1;
  }
  else {
    uVar18 = 1;
    uVar42 = 8;
    if ((uint)(iVar17 * 4) < 0x18) {
LAB_00ab73b4:
      if (uVar18 < (uVar42 - param_41._4_4_) - iVar17) {
      }
      else {
        FUN_00ab584c(local_60);
        FUN_00ab578c(local_60,(long)&stack0x00000018 + 4,param_3);
        iVar17 = ((uint)param_41 >> 1) + 1;
        paVar23 = param_15;
        uVar21 = uStack000000000000001c;
      }
      goto LAB_00ab73d0;
    }
    param_5 = (allocator *)&DAT_00000040;
    if ((uint)param_42 + uVar16 < 0xfffffffe) {
      param_15 = (allocator *)CONCAT44(param_15._4_4_,(uint)param_42);
      paVar43 = param_3 + 4;
    }
    else {
      paVar43 = param_3;
    }
    if (param_42._4_4_ + uVar16 < 0xfffffffe) {
      if (paVar43 != (allocator *)0x0) {
        *(uint *)paVar43 = param_42._4_4_;
      }
      paVar43 = paVar43 + 4;
    }
    if ((uint)param_43 + uVar16 < 0xfffffffe) {
      if (paVar43 != (allocator *)0x0) {
        *(uint *)paVar43 = (uint)param_43;
      }
      paVar43 = paVar43 + 4;
    }
    __ptr = (undefined **)(ulong)param_43._4_4_;
switchD_00a9e46c_caseD_e:
    if ((uint)__ptr + uVar16 < 0xfffffffe) {
      if (paVar43 != (allocator *)0x0) {
        *(uint *)paVar43 = (uint)__ptr;
      }
      paVar43 = paVar43 + 4;
    }
    if ((uint)param_44 + uVar16 < 0xfffffffe) {
      if (paVar43 != (allocator *)0x0) {
        *(uint *)paVar43 = (uint)param_44;
      }
      paVar43 = paVar43 + 4;
    }
    __ptr = (undefined **)(ulong)param_44._4_4_;
switchD_00a9e46c_caseD_7b:
    if ((int)__ptr + uVar16 < 0xfffffffe) {
switchD_00a9e46c_caseD_c2:
      if (paVar43 != (allocator *)0x0) {
        *(uint *)paVar43 = (uint)__ptr;
      }
switchD_00a9e46c_caseD_24:
      paVar43 = paVar43 + 4;
    }
    __ptr = (undefined **)(ulong)(uint)param_45;
    if ((uint)param_45 + uVar16 < 0xfffffffe) {
switchD_00a9e46c_caseD_19:
      if (paVar43 != (allocator *)0x0) {
        *(uint *)paVar43 = (uint)__ptr;
      }
      paVar43 = paVar43 + 4;
    }
    __ptr = (undefined **)(ulong)param_45._4_4_;
switchD_00a9e46c_caseD_63:
    paVar52 = (allocator *)(ulong)((int)__ptr + uVar16);
switchD_00a9e46c_caseD_4b:
    bVar10 = 0xfffffffc < (uint)paVar52;
    bVar11 = (uint)paVar52 == 0xfffffffd;
switchD_00a9e46c_caseD_44:
    if (!bVar10 || bVar11) {
      if (paVar43 != (allocator *)0x0) {
switchD_00a9e46c_caseD_3c:
        *(uint *)paVar43 = (uint)__ptr;
      }
      paVar43 = paVar43 + 4;
    }
    paVar52 = (allocator *)((ulong)param_41 & 0xff);
    param_2 = (undefined **)0x100;
switchD_00a9e46c_caseD_2a:
    uVar42 = (uint)param_5;
    param_41 = (allocator *)(CONCAT71(param_41._1_7_,(char)paVar52) & 0xfffffffffffffffe);
    param_42 = operator_new((ulong)param_2);
    uVar53 = (ulong)param_41 & 1;
    uVar18 = (uint)param_41 & 1;
    param_41 = (allocator *)(ulong)uVar18;
    paVar52 = param_42;
    if (uVar53 != 0) {
      param_2 = (undefined **)&DAT_00000020;
      paVar52 = local_60 + 8;
    }
    paVar23 = paVar52 + (long)param_2;
    for (; paVar23 != paVar52; paVar52 = paVar52 + 4) {
      if (paVar52 != (allocator *)0x0) {
        *(uint *)paVar52 = uVar16;
      }
    }
    param_43._0_4_ = uVar42;
    if (paVar43 != param_3) {
      do {
        uVar21 = *(uint *)param_3;
        if (uVar21 + uVar16 < 0xfffffffe) {
          if (uVar18 == 0) {
            if (uVar42 == 0) {
LAB_00ab7c80:
              puRam0000000000000000 =
                   (undefined *)((ulong)puRam0000000000000000 & 0xffffffff00000000);
                    /* WARNING: Does not return */
              pcVar62 = (code *)SoftwareBreakpoint(1000,0xab7c8c);
              (*pcVar62)();
            }
            uVar18 = uVar42 - 1;
            paVar52 = param_42;
          }
          else {
            uVar18 = 7;
            paVar52 = local_60 + 8;
          }
          uVar22 = uVar18 & uVar21 * 0x25;
          paVar23 = paVar52 + (ulong)uVar22 * 4;
          uVar82 = *(uint *)(paVar52 + (ulong)uVar22 * 4);
          if ((uVar21 == uVar82) || (uVar82 == uVar16)) {
LAB_00ab7b1c:
            paVar84 = paVar23;
          }
          else {
            iVar17 = 1;
            paVar84 = (allocator *)0x0;
            do {
              if ((paVar84 == (allocator *)0x0) && (uVar82 == 0x80000000)) {
                paVar84 = paVar23;
              }
              uVar22 = uVar22 + iVar17;
              iVar17 = iVar17 + 1;
              uVar22 = uVar22 & uVar18;
              paVar23 = paVar52 + (ulong)uVar22 * 4;
              uVar82 = *(uint *)(paVar52 + (ulong)uVar22 * 4);
              if (uVar21 == uVar82) goto LAB_00ab7b1c;
            } while (uVar82 != uVar16);
            if (paVar84 == (allocator *)0x0) goto LAB_00ab7b1c;
          }
          *(uint *)paVar84 = uVar21;
          uVar18 = (uint)param_41 & 1;
          param_41 = (allocator *)(ulong)(uVar18 | (((uint)param_41 >> 1) + 1) * 2);
        }
        param_3 = param_3 + 4;
      } while (param_3 != paVar43);
    }
  }
  if (uVar18 == 0) {
    if ((uint)param_43 == 0) {
      param_41 = (allocator *)
                 CONCAT44(param_41._4_4_,(uint)param_41 & 1 | (((uint)param_41 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
      pcVar62 = (code *)SoftwareBreakpoint(1000,0xab7bb4);
      (*pcVar62)();
    }
    uVar18 = (uint)param_43 - 1;
    paVar52 = param_42;
  }
  else {
    uVar18 = 7;
    paVar52 = local_60 + 8;
  }
  uVar42 = uVar18 & uStack000000000000001c * 0x25;
  paVar43 = paVar52 + (ulong)uVar42 * 4;
  uVar22 = *(uint *)(paVar52 + (ulong)uVar42 * 4);
  uVar21 = uStack000000000000001c;
  if ((uStack000000000000001c != uVar22) && (uVar22 != uVar16)) {
    iVar17 = 1;
    paVar23 = (allocator *)0x0;
    do {
      if ((paVar23 == (allocator *)0x0) && (uVar22 == 0x80000000)) {
        paVar23 = paVar43;
      }
      uVar42 = uVar42 + iVar17;
      iVar17 = iVar17 + 1;
      uVar42 = uVar42 & uVar18;
      paVar43 = paVar52 + (ulong)uVar42 * 4;
      uVar22 = *(uint *)(paVar52 + (ulong)uVar42 * 4);
      if (uStack000000000000001c == uVar22) goto LAB_00ab7b80;
    } while (uVar22 != uVar16);
    if (paVar23 != (allocator *)0x0) {
      iVar17 = ((uint)param_41 >> 1) + 1;
      goto LAB_00ab73d0;
    }
  }
LAB_00ab7b80:
  iVar17 = ((uint)param_41 >> 1) + 1;
  paVar23 = paVar43;
LAB_00ab73d0:
  if (*(uint *)paVar23 != uVar16) {
    param_41._4_4_ = param_41._4_4_ + -1;
  }
  param_41 = (allocator *)CONCAT44(param_41._4_4_,(uint)param_41 & 1 | iVar17 << 1);
  *(uint *)paVar23 = uVar21;
  if (param_47._4_4_ <= (uint)param_47) {
    FUN_00ffe354(local_60 + 0x28,local_60 + 0x38,0,4);
  }
  *(uint *)(param_46 + (ulong)(uint)param_47 * 4) = uStack000000000000001c;
  param_47._0_4_ = (uint)param_47 + 1;
  psVar83 = (string *)unaff_x24;
  unaff_x28 = in_stack_fffffffffffffff8;
LAB_00ab6a54:
  uVar16 = (int)unaff_x26 + 1;
  unaff_x26 = (undefined **)(ulong)uVar16;
  if (uVar16 == (uint)unaff_x27) {
    param_2 = (undefined **)((ulong)local_18 >> 0x20);
    param_3 = local_10;
LAB_00ab6ac4:
    uVar19 = local_40._4_4_;
    FUN_00ab5558(in_stack_ffffffffffffffa8,local_48,psVar83,(ulong)param_2 & 0xffffffff,&param_14,
                 &stack0x00000018,local_40._4_4_);
    FUN_00ab5558(local_50,local_48,psVar83,(ulong)param_2 & 0xffffffff,&param_14,&stack0x00000018,
                 uVar19);
    FUN_00ab5558(local_60,local_48,psVar83,(ulong)param_2 & 0xffffffff,&param_14,&stack0x00000018,
                 uVar19);
    if (param_46 != local_60 + 0x38) {
      free(param_46);
    }
    if (((ulong)param_41 & 1) == 0) {
      operator_delete(param_42);
    }
    if (param_35 != local_50 + 0x38) {
      free(param_35);
    }
    if (((ulong)param_30 & 1) == 0) {
      operator_delete(param_31);
    }
    if (param_24 != in_stack_ffffffffffffffa8 + 0x38) {
      free(param_24);
    }
    if (((ulong)param_19 & 1) == 0) {
      operator_delete(param_20);
    }
    unaff_x27 = (undefined **)(local_50 + 0x10);
    param_31 = (allocator *)&DAT_800000000;
    puVar24 = *(undefined **)(psVar83 + 8);
    uVar16 = *(uint *)(psVar83 + 0x20);
    uVar18 = (int)((long)*(undefined **)(psVar83 + 0x10) - (long)puVar24 >> 3) * -0x33333333 -
             uVar16;
    unaff_x24 = (allocator *)(ulong)uVar18;
    param_30 = (allocator *)unaff_x27;
    if (uVar18 != 0) {
      paVar81 = (allocator *)0x0;
      unaff_x26 = (undefined **)&DAT_00000028;
      do {
        uVar18 = (uint)paVar81;
        lVar26 = (ulong)(uVar16 + uVar18) * ((ulong)unaff_x26 & 0xffffffff);
        if (((puVar24[lVar26 + 0x20] == '\0') || (*(allocator *)(psVar83 + 0x294) == (allocator)0x0)
            ) && ((uVar18 < *(uint *)((long)ppuVar85 + 0x78) ||
                  (*(uint *)((long)ppuVar85 + 0x7c) < uVar18)))) {
          puVar36 = *(undefined **)((long)ppuVar85 + 0x70);
          if (puVar36 != (undefined *)0x0) {
            puVar37 = *(uint **)(puVar36 + 0x30);
            puVar51 = puVar37 + (ulong)*(uint *)(puVar36 + 0x38) * 4;
            for (; puVar37 != puVar51; puVar37 = puVar37 + 4) {
              if (uVar18 == *puVar37) goto LAB_00ab6164;
            }
          }
          if (((*(long *)(puVar24 + lVar26 + 8) == -1) || (*(uint *)(psVar83 + 0x44) == uVar18)) ||
             ((uint)local_40 == uVar18)) goto LAB_00ab6164;
          if (CONCAT71(uStack00000000000001c9,cStack00000000000001c8) == 0) {
            paVar43 = in_stack_00000150 + (ulong)in_stack_00000158 * 4;
            bVar11 = in_stack_00000150 == paVar43;
            __ptr = (undefined **)in_stack_00000150;
switchD_00a9e46c_caseD_17:
            uVar18 = (uint)paVar81;
            if (!bVar11) {
              do {
                if (uVar18 == *(uint *)__ptr) {
                  if (paVar43 != (allocator *)__ptr) goto LAB_00ab6164;
                  break;
                }
                __ptr = (undefined **)((long)__ptr + 4);
              } while (paVar43 != (allocator *)__ptr);
            }
          }
          else if (in_stack_000001b0 != (allocator *)0x0) {
            paVar52 = in_stack_000001b0;
            paVar81 = local_48 + 0x58;
            do {
              while (paVar23 = paVar52, (int)*(uint *)(paVar23 + 0x20) < (int)uVar18) {
                paVar52 = *(allocator **)(paVar23 + 0x18);
                if (*(allocator **)(paVar23 + 0x18) == (allocator *)0x0) goto LAB_00ab6210;
              }
              paVar52 = *(allocator **)(paVar23 + 0x10);
              paVar81 = paVar23;
            } while (*(allocator **)(paVar23 + 0x10) != (allocator *)0x0);
LAB_00ab6210:
            if ((paVar81 != local_48 + 0x58) && ((int)*(uint *)(paVar81 + 0x20) <= (int)uVar18))
            goto LAB_00ab6164;
          }
          param_41 = (allocator *)CONCAT44(param_41._4_4_,uVar18);
          if (param_31._4_4_ <= (uint)param_31) {
            FUN_00ffe354(local_50,unaff_x27,0,4);
          }
          uVar18 = uVar18 + 1;
          *(uint *)(param_30 + (ulong)(uint)param_31 * 4) = (uint)param_41;
          param_31 = (allocator *)CONCAT44(param_31._4_4_,(uint)param_31 + 1);
          if (uVar18 == (uint)unaff_x24) break;
        }
        else {
LAB_00ab6164:
          uVar18 = uVar18 + 1;
          if (uVar18 == (uint)unaff_x24) break;
        }
        paVar81 = (allocator *)(ulong)uVar18;
        uVar16 = *(uint *)(psVar83 + 0x20);
        puVar24 = *(undefined **)(psVar83 + 8);
      } while( true );
    }
    if ((uint)local_40 != 0x7fffffff) {
      if ((int)param_2 == 0) {
        plVar28 = (long *)(*(undefined **)(psVar83 + 8) +
                          (ulong)((uint)local_40 + *(uint *)(psVar83 + 0x20)) * 0x28);
      }
      else {
        plVar28 = (long *)(*(undefined **)(psVar83 + 8) +
                          (ulong)((uint)local_40 + *(uint *)(psVar83 + 0x20)) * 0x28);
        param_14 = param_14 + plVar28[1];
      }
      uVar18 = *(uint *)(plVar28 + 2);
      uVar53 = (ulong)uVar18;
      uVar16 = uStack0000000000000018;
      if (uStack0000000000000018 < uVar18) {
        uVar16 = uVar18;
      }
      uVar25 = 0;
      if (uVar53 != 0) {
        uVar25 = ((ulong)local_40 >> 0x20) / uVar53;
      }
      _uStack0000000000000018 = (undefined **)CONCAT44(uStack000000000000001c,uVar16);
      lVar26 = ((ulong)local_40 >> 0x20) - uVar25 * uVar53;
      uVar25 = 0;
      if (uVar53 != 0) {
        uVar25 = (ulong)(param_14 + ((uVar53 - 1) - lVar26)) / uVar53;
      }
      param_14 = (allocator *)(lVar26 + uVar25 * uVar53);
      if ((int)param_2 == 0) {
        *plVar28 = (long)param_14;
        param_14 = param_14 +
                   *(long *)(*(undefined **)(psVar83 + 8) +
                            (ulong)((uint)local_40 + *(uint *)(psVar83 + 0x20)) * 0x28 + 8);
      }
      else {
        *plVar28 = -(long)param_14;
      }
    }
    iVar17 = FUN_00babe50(*(long *)((long)local_68 + 8));
    if (((iVar17 != 0) && ((*(byte *)(*(long *)((long)local_68 + 8) + 0x2a0) & 1) != 0)) &&
       (*(code **)(*(undefined **)param_3 + 0xe0) != (code *)&LAB_00608158)) {
      (**(code **)(*(undefined **)param_3 + 0xe0))(param_3,local_68,local_50);
    }
    uVar16 = 0;
    if ((uint)param_31 == 0) {
LAB_00ab6354:
      in_x14 = (allocator *)0x0;
      paVar81 = (allocator *)0x0;
      local_60 = param_3;
    }
    else {
      iVar17 = FUN_00babe50(*(long *)((long)local_68 + 8));
      if ((iVar17 == 0) || (-1 < (int)*(uint *)(psVar83 + 0x44))) {
LAB_00ab6d54:
        uVar16 = (uint)param_31;
        goto LAB_00ab6354;
      }
      __ptr = (undefined **)&LAB_0060811c;
      paVar52 = *(allocator **)(*(undefined **)param_3 + 0x40);
switchD_00a9e46c_caseD_e7:
      if ((paVar52 == (allocator *)__ptr) ||
         (cVar12 = (*(code *)paVar52)(param_3,local_68), cVar12 == '\0')) goto LAB_00ab6d54;
      uVar16 = *(uint *)((long)ppuVar85 + 0x78);
      uVar18 = *(uint *)((long)ppuVar85 + 0x7c);
      unaff_x25 = (allocator *)(ulong)uVar18;
      if (0x7fffffff < (long)unaff_x28) goto LAB_00ab6d54;
      uVar42 = (uint)unaff_x28;
      if (uVar42 == 0) {
        paVar81 = (allocator *)0x0;
      }
      else {
        uVar21 = uVar42 + 0x3f >> 6;
        sVar90 = (ulong)uVar21 << 3;
        paVar81 = realloc((void *)0x0,sVar90);
        if (paVar81 == (allocator *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        if (uVar21 == 0) {
          uVar21 = 0;
          if (uVar42 != 0) goto LAB_00ab7840;
        }
        else {
          memset(paVar81,0,sVar90);
          memset(paVar81,-1,sVar90);
          if (uVar42 != 0) {
            memset(paVar81,-1,(ulong)uVar21 << 3);
LAB_00ab7840:
            if (((ulong)unaff_x28 & 0x3f) != 0) {
              *(ulong *)(paVar81 + (ulong)(uVar21 - 1) * 8) =
                   *(ulong *)(paVar81 + (ulong)(uVar21 - 1) * 8) &
                   (-1L << (uVar42 & 0x3f) ^ 0xffffffffffffffffU);
            }
          }
        }
      }
      in_x14 = (allocator *)((ulong)unaff_x28 & 0xffffffff);
      local_60 = (allocator *)&param_41;
      param_42 = (allocator *)0x1000000000;
      param_41 = (allocator *)&param_43;
      if (-*(uint *)(psVar83 + 0x20) == 0) {
        param_19 = (allocator *)CONCAT44(param_19._4_4_,uVar16);
        if ((int)uVar16 <= (int)uVar18) {
          __ptr = (undefined **)0x0;
          goto LAB_00ab75c4;
        }
      }
      else {
        __ptr = (undefined **)0x0;
        param_19._0_4_ = -*(uint *)(psVar83 + 0x20);
        while( true ) {
          *(uint *)(param_41 + ((ulong)__ptr & 0xffffffff) * 4) = (uint)param_19;
          __ptr = (undefined **)(((ulong)param_42 & 0xffffffff) + 1);
          param_42 = (allocator *)CONCAT44(param_42._4_4_,(uint)__ptr);
          param_19._0_4_ = (uint)param_19 + 1;
          if ((uint)param_19 == 0) break;
          if (param_42._4_4_ <= (uint)__ptr) {
            FUN_00ffe354(local_60,(allocator *)&param_43,0,4);
            __ptr = (undefined **)((ulong)param_42 & 0xffffffff);
          }
        }
        param_19 = (allocator *)CONCAT44(param_19._4_4_,uVar16);
        if ((int)uVar16 <= (int)uVar18) {
LAB_00ab75c4:
          unaff_x24 = (allocator *)&param_19;
          unaff_x27 = (undefined **)&param_43;
          unaff_x26 = (undefined **)in_x14;
switchD_00a9e46c_caseD_15:
          do {
            if (param_42._4_4_ <= (uint)__ptr) {
              FUN_00ffe354(local_60,unaff_x27,0,4);
              __ptr = (undefined **)((ulong)param_42 & 0xffffffff);
            }
            *(uint *)(param_41 + ((ulong)__ptr & 0xffffffff) * 4) = *(uint *)unaff_x24;
            iVar17 = (uint)param_19 + 1;
            param_19 = (allocator *)CONCAT44(param_19._4_4_,iVar17);
            __ptr = (undefined **)(((ulong)param_42 & 0xffffffff) + 1);
            param_42 = (allocator *)CONCAT44(param_42._4_4_,(int)__ptr);
          } while (iVar17 <= (int)unaff_x25);
          in_x14 = (allocator *)((ulong)unaff_x26 & 0xffffffff);
        }
        for (paVar52 = param_41; paVar52 != param_41 + ((ulong)__ptr & 0xffffffff) * 4;
            paVar52 = paVar52 + 4) {
          lVar26 = (ulong)(*(uint *)paVar52 + *(uint *)(psVar83 + 0x20)) * 0x28;
          uVar18 = (uint)*(undefined8 *)(*(undefined **)(psVar83 + 8) + lVar26);
          iVar17 = (int)*(undefined8 *)(*(undefined **)(psVar83 + 8) + lVar26 + 8);
          uVar16 = iVar17 + uVar18;
          if ((int)param_2 != 0) {
            uVar16 = -uVar18;
            uVar18 = uVar16 - iVar17;
          }
          if ((0 < (int)uVar16) && (uVar18 != uVar16)) {
            uVar42 = uVar18 >> 6;
            if (uVar42 == uVar16 >> 6) {
              *(ulong *)(paVar81 + (ulong)uVar42 * 8) =
                   *(ulong *)(paVar81 + (ulong)uVar42 * 8) &
                   ((1L << (uVar16 & 0x3f)) - (1L << (uVar18 & 0x3f)) ^ 0xffffffffffffffffU);
            }
            else {
              uVar22 = uVar18 + 0x3f & 0xffffffc0;
              uVar21 = uVar22 + 0x40;
              *(ulong *)(paVar81 + (ulong)uVar42 * 8) =
                   *(ulong *)(paVar81 + (ulong)uVar42 * 8) &
                   (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU);
              if (uVar16 < uVar21) {
                uVar21 = uVar22;
              }
              else {
                while( true ) {
                  *(undefined8 *)(paVar81 + (ulong)(uVar21 - 0x40 >> 6) * 8) = 0;
                  if (uVar16 < uVar21 + 0x40) break;
                  uVar21 = uVar21 + 0x40;
                }
              }
              if (uVar21 < uVar16) {
                *(ulong *)(paVar81 + (ulong)(uVar21 >> 6) * 8) =
                     *(ulong *)(paVar81 + (ulong)(uVar21 >> 6) * 8) & -(1L << (uVar16 & 0x3f));
              }
            }
          }
        }
      }
      if (param_41 != local_60 + 0x10) {
        free(param_41);
      }
      local_60 = param_3;
      uVar16 = (uint)param_31;
    }
    iVar17 = (int)param_2;
    unaff_x27 = (undefined **)(param_30 + (ulong)uVar16 * 4);
    if (param_30 != (allocator *)unaff_x27) {
      unaff_x28 = (allocator *)((ulong)local_40 >> 0x20);
      unaff_x30 = 0x28;
      in_x18 = 0xffffffffffffffff;
      in_x11 = (allocator *)0x1;
      unaff_x25 = (allocator *)0x0;
      in_x16 = param_30;
      do {
        uVar16 = *(uint *)in_x16;
        puVar24 = *(undefined **)(psVar83 + 8);
        lVar88 = (ulong)(uVar16 + *(uint *)(psVar83 + 0x20)) * (unaff_x30 & 0xffffffff);
        lVar26 = *(long *)(puVar24 + lVar88 + 8);
        iVar17 = (int)param_2;
        if (lVar26 == 0) {
          uVar18 = *(uint *)(puVar24 + lVar88 + 0x10);
LAB_00ab655c:
          uVar53 = (ulong)uVar18;
          lVar77 = uVar53 - 1;
          if (iVar17 != 0) goto LAB_00ab6568;
        }
        else {
          uVar42 = (uint)in_x14;
          uVar18 = uVar42 + 0x3f >> 6;
          if (uVar18 == 0) {
LAB_00ab63e4:
            uVar18 = *(uint *)(puVar24 + lVar88 + 0x10);
            in_x14 = (allocator *)0x0;
            uVar53 = (ulong)uVar18;
            lVar77 = uVar53 - 1;
          }
          else {
            if (*(undefined **)paVar81 == (undefined *)0x0) {
              paVar52 = paVar81;
              do {
                paVar52 = paVar52 + 8;
                if (paVar52 == paVar81 + ((ulong)(uVar18 - 1) + 1) * 8) goto LAB_00ab63e4;
              } while (*(undefined **)paVar52 == (undefined *)0x0);
            }
            uVar18 = *(uint *)(puVar24 + lVar88 + 0x10);
            if (uStack0000000000000018 < uVar18) goto LAB_00ab655c;
            if (uVar42 == 0) {
              __ptr = (undefined **)0xffffffff;
              uVar21 = 0xffffffff;
            }
            else {
              uVar21 = uVar42 - 1;
              uVar53 = 0;
              do {
                uVar22 = (uint)uVar53;
                uVar25 = *(ulong *)(paVar81 + uVar53 * 8) &
                         in_x18 >> ((ulong)(0x3f - (uVar21 & 0x3f)) & 0x3f);
                if (uVar21 >> 6 != uVar22) {
                  uVar25 = *(ulong *)(paVar81 + uVar53 * 8);
                }
                if (uVar25 != 0) {
                  uVar53 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
                  uVar53 = (uVar53 & 0xcccccccccccccccc) >> 2 | (uVar53 & 0x3333333333333333) << 2;
                  uVar53 = (uVar53 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar53 & 0xf0f0f0f0f0f0f0f) << 4;
                  uVar53 = (uVar53 & 0xff00ff00ff00ff00) >> 8 | (uVar53 & 0xff00ff00ff00ff) << 8;
                  uVar53 = (uVar53 & 0xffff0000ffff0000) >> 0x10 | (uVar53 & 0xffff0000ffff) << 0x10
                  ;
                  __ptr = (undefined **)
                          (ulong)((int)LZCOUNT(uVar53 >> 0x20 | uVar53 << 0x20) + uVar22 * 0x40);
                  goto LAB_00ab65c4;
                }
                uVar53 = (ulong)(uVar22 + 1);
              } while (uVar22 + 1 <= uVar21 >> 6);
              __ptr = (undefined **)0xffffffff;
            }
LAB_00ab65c4:
            uVar53 = (ulong)uVar18;
            uVar22 = uVar21 >> 6;
            lVar77 = uVar53 - 1;
            while (uVar82 = (uint)__ptr, uVar82 != 0xffffffff) {
              iVar75 = (int)lVar26;
              uVar69 = (ulong)(uVar82 + iVar17 * iVar75);
              uVar20 = uVar82 + 1;
              uVar25 = 0;
              if (uVar53 != 0) {
                uVar25 = (lVar77 + uVar69) / uVar53;
              }
              if (uVar69 == uVar25 * uVar53) {
                lVar79 = (long)(int)uVar82;
                if ((long)((ulong)in_x14 & 0xffffffff) < lVar26 + lVar79) break;
                if (lVar26 < 1) {
LAB_00ab666c:
                  if (iVar17 != 0) {
                    lVar79 = (long)(int)-(uVar82 + iVar75);
                  }
                  uVar16 = uVar82 + iVar75;
                  *(long *)(puVar24 + lVar88) = lVar79;
                  if (uVar16 != uVar82) {
                    uVar18 = uVar82 >> 6;
                    param_5 = (allocator *)(ulong)uVar18;
                    if (uVar18 == uVar16 >> 6) {
                      param_1 = (allocator *)(ulong)(uVar16 & 0x3f);
switchD_00a9e46c_caseD_80:
                      __ptr = (undefined **)(ulong)((uint)__ptr & 0x3f);
switchD_00a9e46c_caseD_9b:
                      *(ulong *)(paVar81 + ((ulong)param_5 & 0xffffffff) * 8) =
                           *(ulong *)(paVar81 + ((ulong)param_5 & 0xffffffff) * 8) &
                           (((long)in_x11 << ((ulong)param_1 & 0x3f)) -
                            ((long)in_x11 << ((ulong)__ptr & 0x3f)) ^ 0xffffffffffffffffU);
                    }
                    else {
                      uVar21 = uVar82 + 0x3f & 0xffffffc0;
                      uVar42 = uVar21 + 0x40;
                      *(ulong *)(paVar81 + (long)param_5 * 8) =
                           *(ulong *)(paVar81 + (ulong)uVar18 * 8) &
                           (in_x18 << (uVar82 & 0x3f) ^ 0xffffffffffffffff);
                      if (uVar16 < uVar42) {
                        uVar42 = uVar21;
                      }
                      else {
                        while( true ) {
                          *(undefined8 *)(paVar81 + (ulong)(uVar42 - 0x40 >> 6) * 8) = 0;
                          if (uVar16 < uVar42 + 0x40) break;
                          uVar42 = uVar42 + 0x40;
                        }
                      }
                      if (uVar42 < uVar16) {
                        *(ulong *)(paVar81 + (ulong)(uVar42 >> 6) * 8) =
                             *(ulong *)(paVar81 + (ulong)(uVar42 >> 6) * 8) &
                             -((long)in_x11 << (uVar16 & 0x3f));
                      }
                    }
                  }
                  goto LAB_00ab6454;
                }
                if (((long)in_x11 << (uVar82 & 0x3f) &
                    *(ulong *)(paVar81 + (ulong)(uVar82 >> 6) * 8)) != 0) {
                  uVar70 = 0;
                  uVar60 = uVar20;
                  do {
                    uVar70 = uVar70 + 1;
                    if (lVar26 <= (long)(ulong)uVar70) goto LAB_00ab666c;
                    uVar7 = uVar60 >> 6;
                    uVar4 = uVar60 & 0x3f;
                    uVar60 = uVar60 + 1;
                  } while (((long)in_x11 << uVar4 & *(ulong *)(paVar81 + (ulong)uVar7 * 8)) != 0);
                }
              }
              if ((uVar42 == uVar20) || (uVar82 = uVar20 >> 6, uVar22 < uVar82)) break;
              uVar25 = ~(in_x18 >> ((ulong)((int)unaff_x25 - (uVar20 & 0x3f)) & 0x3f));
              uVar60 = uVar82;
              if ((uVar20 & 0x3f) == 0) {
                uVar25 = 0xffffffffffffffff;
              }
              while( true ) {
                uVar69 = *(ulong *)(paVar81 + (ulong)uVar60 * 8) & uVar25;
                if (uVar82 != uVar60) {
                  uVar69 = *(ulong *)(paVar81 + (ulong)uVar60 * 8);
                }
                uVar48 = uVar69 & in_x18 >> ((ulong)(0x3f - (uVar21 & 0x3f)) & 0x3f);
                if (uVar22 != uVar60) {
                  uVar48 = uVar69;
                }
                if (uVar48 != 0) break;
                uVar60 = uVar60 + 1;
                if (uVar22 < uVar60) goto LAB_00ab63f4;
              }
              uVar25 = (uVar48 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar48 & 0x5555555555555555) << 1;
              uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
              uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
              uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
              __ptr = (undefined **)
                      (ulong)((int)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20) + uVar60 * 0x40);
            }
          }
LAB_00ab63f4:
          if (iVar17 != 0) {
LAB_00ab6568:
            param_14 = param_14 + lVar26;
          }
        }
        uVar25 = 0;
        if (uVar53 != 0) {
          uVar25 = (ulong)unaff_x28 / uVar53;
        }
        if (uVar18 < uStack0000000000000018) {
          uVar18 = uStack0000000000000018;
        }
        _uStack0000000000000018 = (undefined **)CONCAT44(uStack000000000000001c,uVar18);
        lVar26 = (long)unaff_x28 - uVar25 * uVar53;
        uVar25 = 0;
        if (uVar53 != 0) {
          uVar25 = (ulong)(param_14 + (lVar77 - lVar26)) / uVar53;
        }
        param_14 = (allocator *)(lVar26 + uVar25 * uVar53);
        if (iVar17 == 0) {
          *(allocator **)(puVar24 + lVar88) = param_14;
          param_14 = param_14 +
                     *(long *)(*(undefined **)(psVar83 + 8) +
                              (ulong)(uVar16 + *(uint *)(psVar83 + 0x20)) * (unaff_x30 & 0xffffffff)
                              + 8);
        }
        else {
          *(long *)(puVar24 + lVar88) = -(long)param_14;
        }
LAB_00ab6454:
        iVar17 = (int)param_2;
        in_x16 = in_x16 + 4;
      } while ((allocator *)unaff_x27 != in_x16);
    }
    puVar24 = *(undefined **)((long)ppuVar85 + 0x70);
    param_3 = local_60;
    if (((uint)local_18 == 0) && (puVar24 != (undefined *)0x0)) {
      param_42 = (allocator *)0x200000000;
      piVar38 = *(int **)(puVar24 + 0x30);
      piVar50 = piVar38 + (ulong)*(uint *)(puVar24 + 0x38) * 4;
      param_41 = (allocator *)&param_43;
      if (piVar38 == piVar50) goto LAB_00ab6474;
      uVar16 = 0;
      do {
        if (-1 < *piVar38) {
          if (param_42._4_4_ <= uVar16) {
            FUN_00ffe354((allocator *)&param_41,(allocator *)&param_43,0,4);
            uVar16 = (uint)param_42;
          }
          *(int *)(param_41 + (ulong)uVar16 * 4) = *piVar38;
          uVar16 = (uint)param_42 + 1;
          param_42 = (allocator *)CONCAT44(param_42._4_4_,uVar16);
        }
        piVar38 = piVar38 + 4;
      } while (piVar50 != piVar38);
      param_6 = (char *)(param_41 + (ulong)uVar16 * 4);
      paVar57 = (allocator *)&param_41;
      if ((allocator *)param_6 == param_41) {
switchD_00a9e46c_caseD_1b:
        local_60 = paVar57;
      }
      else {
        uVar53 = (ulong)local_40 >> 0x20;
        paVar52 = param_41;
        if (iVar17 == 0) {
          puVar24 = *(undefined **)(psVar83 + 8);
          uVar16 = *(uint *)(psVar83 + 0x20);
          do {
            paVar23 = paVar52 + 4;
            uVar42 = *(uint *)paVar52;
            lVar26 = (ulong)(uVar42 + uVar16) * 0x28;
            uVar18 = *(uint *)(puVar24 + lVar26 + 0x10);
            uVar25 = (ulong)uVar18;
            uVar16 = uStack0000000000000018;
            if (uStack0000000000000018 < uVar18) {
              uVar16 = uVar18;
            }
            _uStack0000000000000018 = (undefined **)CONCAT44(uStack000000000000001c,uVar16);
            uVar69 = 0;
            if (uVar25 != 0) {
              uVar69 = uVar53 / uVar25;
            }
            lVar88 = uVar53 - uVar69 * uVar25;
            uVar69 = 0;
            if (uVar25 != 0) {
              uVar69 = (ulong)(param_14 + ((uVar25 - 1) - lVar88)) / uVar25;
            }
            lVar88 = lVar88 + uVar69 * uVar25;
            *(long *)(puVar24 + lVar26) = lVar88;
            uVar16 = *(uint *)(psVar83 + 0x20);
            puVar24 = *(undefined **)(psVar83 + 8);
            param_14 = (allocator *)
                       (lVar88 + *(long *)(puVar24 + (ulong)(uVar42 + uVar16) * 0x28 + 8));
            paVar52 = paVar23;
          } while (paVar23 != (allocator *)param_6);
        }
        else {
          do {
            paVar23 = paVar52 + 4;
            puVar24 = *(undefined **)(psVar83 + 8);
            lVar26 = (ulong)(*(uint *)paVar52 + *(uint *)(psVar83 + 0x20)) * 0x28;
            uVar18 = *(uint *)(puVar24 + lVar26 + 0x10);
            uVar25 = (ulong)uVar18;
            uVar16 = uStack0000000000000018;
            if (uStack0000000000000018 < uVar18) {
              uVar16 = uVar18;
            }
            _uStack0000000000000018 = (undefined **)CONCAT44(uStack000000000000001c,uVar16);
            uVar69 = 0;
            if (uVar25 != 0) {
              uVar69 = uVar53 / uVar25;
            }
            lVar88 = uVar53 - uVar69 * uVar25;
            uVar69 = 0;
            if (uVar25 != 0) {
              uVar69 = (ulong)(param_14 +
                              (((uVar25 - 1) + *(long *)(puVar24 + lVar26 + 8)) - lVar88)) / uVar25;
            }
            param_14 = (allocator *)(lVar88 + uVar69 * uVar25);
            *(long *)(puVar24 + lVar26) = -(long)param_14;
            paVar52 = paVar23;
          } while (paVar23 != (allocator *)param_6);
        }
        param_6 = (char *)param_41;
        local_60 = (allocator *)&param_41;
      }
      if ((allocator *)param_6 == local_60 + 0x10) goto LAB_00ab6474;
      free(param_6);
      pcVar62 = *(code **)(*(undefined **)param_3 + 0x30);
    }
    else {
LAB_00ab6474:
      pcVar62 = *(code **)(*(undefined **)param_3 + 0x30);
    }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
    if ((pcVar62 != (code *)&LAB_0060810c) && (cVar12 = (*pcVar62)(param_3), cVar12 != '\0'))
    goto LAB_00ab64d4;
    if (*(allocator *)(psVar83 + 0x40) == (allocator)0x0) {
LAB_00ab6494:
      if ((*(allocator *)(psVar83 + 0x24) != (allocator)0x0) ||
         ((cVar12 = FUN_00b37a68(local_38,local_68), cVar12 != '\0' &&
          (*(uint *)(psVar83 + 0x20) !=
           (int)((long)*(undefined **)(psVar83 + 0x10) - (long)*(undefined **)(psVar83 + 8) >> 3) *
           -0x33333333)))) goto LAB_00ab649c;
      uVar16 = *(uint *)(param_3 + 0x10);
    }
    else {
      pcVar62 = *(code **)(*(undefined **)param_3 + 0x98);
      if (pcVar62 == FUN_00a4dcd4) {
        bVar15 = (**(code **)(*(undefined **)param_3 + 0x90))(param_3,local_68);
        bVar15 = bVar15 ^ 1;
      }
      else {
        bVar15 = (*pcVar62)(param_3,local_68);
      }
      if (bVar15 == 0) {
        aVar13 = *(allocator *)(psVar83 + 0x40);
      }
      else {
        aVar13 = *(allocator *)(psVar83 + 0x40);
        uVar53 = (ulong)*(uint *)(psVar83 + 0x4c);
        if (*(uint *)(psVar83 + 0x4c) == 0xffffffff) {
          uVar53 = 0;
        }
        param_14 = param_14 + uVar53;
      }
      if (aVar13 == (allocator)0x0) goto LAB_00ab6494;
LAB_00ab649c:
      uVar16 = *(uint *)(param_3 + 0xc);
    }
    if (uVar16 < uStack0000000000000018) {
      uVar16 = uStack0000000000000018;
    }
    uVar25 = (ulong)uVar16;
    uVar53 = 0;
    if (uVar25 != 0) {
      uVar53 = local_40._4_4_ / uVar25;
    }
    lVar26 = (ulong)local_40._4_4_ - uVar53 * uVar25;
    uVar53 = 0;
    if (uVar25 != 0) {
      uVar53 = (ulong)(param_14 + ((uVar25 - 1) - lVar26)) / uVar25;
    }
    param_14 = (allocator *)(lVar26 + uVar53 * uVar25);
LAB_00ab64d4:
    *(allocator **)(psVar83 + 0x30) = param_14 + -(long)local_30;
    iVar17 = (int)(param_14 + -(long)local_30);
    if (iVar17 != 0) {
      do {
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(0x13bb218,0x10);
        if (bVar11) {
          cVar12 = ExclusiveMonitorsStatus();
          DAT_013bb218 = DAT_013bb218 + iVar17;
        }
      } while (cVar12 != '\0');
      if (DAT_013bb21c == '\0') {
        FUN_01002ae4();
      }
    }
    free(paVar81);
    if (param_30 != local_50 + 0x10) {
      free(param_30);
    }
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (local_48 + 0x50),(_Rb_tree_node *)in_stack_000001b0);
    if (in_stack_00000150 != local_48 + 0x10) {
      free(in_stack_00000150);
      in_stack_00000150 = extraout_x0_00;
    }
    return (undefined **)in_stack_00000150;
  }
  uVar16 = *(uint *)(psVar83 + 0x20);
  paVar43 = *(allocator **)(psVar83 + 8);
  unaff_x24 = (allocator *)psVar83;
LAB_00ab69e8:
  paVar43 = paVar43 + (ulong)(uVar16 + (int)unaff_x26) * ((ulong)paVar81 & 0xffffffff);
  __ptr = (undefined **)(ulong)(byte)paVar43[0x20];
  in_stack_fffffffffffffff8 = unaff_x28;
switchD_00a9e46c_caseD_97:
  if ((int)__ptr != 0) {
    psVar83 = (string *)unaff_x24;
    unaff_x28 = in_stack_fffffffffffffff8;
    if (unaff_x24[0x294] != (allocator)0x0) goto LAB_00ab6a54;
  }
switchD_00a9e46c_caseD_f8:
  if (*(uint *)((long)ppuVar85 + 0x78) <= (uint)unaff_x26) {
    __ptr = (undefined **)(ulong)*(uint *)((long)ppuVar85 + 0x7c);
switchD_00a9e46c_caseD_28:
    psVar83 = (string *)unaff_x24;
    unaff_x28 = in_stack_fffffffffffffff8;
    if ((uint)unaff_x26 <= (uint)__ptr) goto LAB_00ab6a54;
  }
  __ptr = *(undefined ***)((long)ppuVar85 + 0x70);
switchD_00a9e46c_caseD_6b:
  if ((allocator *)__ptr != (allocator *)0x0) {
switchD_00a9e46c_caseD_1e:
    piVar38 = *(int **)((long)__ptr + 0x30);
    piVar50 = piVar38 + (ulong)*(uint *)((long)__ptr + 0x38) * 4;
    if (piVar38 == piVar50) {
switchD_00a9e46c_caseD_3d:
    }
    else {
      do {
        psVar83 = (string *)unaff_x24;
        unaff_x28 = in_stack_fffffffffffffff8;
        if ((int)unaff_x26 == *piVar38) goto LAB_00ab6a54;
        piVar38 = piVar38 + 4;
      } while (piVar50 != piVar38);
    }
  }
  psVar83 = (string *)unaff_x24;
  unaff_x28 = in_stack_fffffffffffffff8;
  if (((*(undefined **)(paVar43 + 8) != (undefined *)0xffffffffffffffff) &&
      (*(uint *)(unaff_x24 + 0x44) != (uint)unaff_x26)) && ((uint)local_40 != (uint)unaff_x26)) {
                    /* WARNING: Could not recover jumptable at 0x00ab6ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    paVar52 = (allocator *)
              (*(code *)((long)*(short *)(local_28 + (ulong)(byte)paVar43[0x24] * 2) * 4 + 0xab6ab4)
              )();
    return (undefined **)paVar52;
  }
  goto LAB_00ab6a54;
switchD_00a9e46c_caseD_13:
  paVar52 = (allocator *)__ptr;
  if (_uStack0000000000000188 != (allocator *)param_6) goto LAB_00aba928;
LAB_00abae10:
  paVar23 = (allocator *)(param_6 + ((ulong)_uStack0000000000000190 >> 0x20) * 8);
LAB_00abae1c:
  __ptr = (undefined **)paVar52;
  do {
    if (paVar23 != (allocator *)__ptr) {
      puVar24 = *__ptr;
      while ((puVar24 + 2 < (undefined *)0x2 &&
             (__ptr = (undefined **)((long)__ptr + 8), (allocator *)__ptr != paVar23))) {
        puVar24 = *__ptr;
      }
    }
    param_20 = *(allocator **)((long)param_2 + 0x2a8);
    if (param_20 == (allocator *)0x0) goto LAB_00abaa14;
    uVar16 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29));
    if (param_29._4_4_ <= uVar16) {
      FUN_00ffe354(local_20,local_50,0,8);
      uVar16 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29));
    }
    *(allocator **)((long)param_28 + (ulong)uVar16 * 8) = param_20;
    uVar16 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29)) + 1;
    param_29._0_1_ = (undefined1)uVar16;
    param_29._1_1_ = (undefined1)(uVar16 >> 8);
    param_29._2_2_ = (undefined2)(uVar16 >> 0x10);
LAB_00aba97c:
    local_48 = (allocator *)psVar83;
    if (uVar16 != 0) {
      do {
        uVar53 = (ulong)uVar16;
        uVar16 = uVar16 - 1;
        paVar52 = *(allocator **)((long)param_28 + uVar53 * 8 + -8);
        param_29._0_1_ = (undefined1)uVar16;
        param_29._1_1_ = (undefined1)(uVar16 >> 8);
        param_29._2_2_ = (undefined2)(uVar16 >> 0x10);
        if (paVar81 == paVar52) {
          if (paVar81 != param_20) goto LAB_00aba97c;
          ppuVar85 = *(undefined ***)(paVar52 + 0x58);
          param_3 = *(allocator **)(paVar52 + 0x60);
          if ((allocator *)ppuVar85 == param_3) goto LAB_00aba97c;
        }
        else {
          ppuVar85 = *(undefined ***)(paVar52 + 0x58);
          param_3 = *(allocator **)(paVar52 + 0x60);
          if ((allocator *)ppuVar85 == param_3) goto LAB_00aba97c;
        }
        do {
          paVar43 = (allocator *)*ppuVar85;
          __ptr = uStack0000000000000180;
          param_24 = paVar43;
          if ((allocator *)uStack0000000000000180 == _uStack0000000000000188) {
switchD_00a9e46c_caseD_5c:
            uVar16 = uStack0000000000000194;
            paVar52 = (allocator *)((long)__ptr + (ulong)uStack0000000000000194 * 8);
            if ((allocator *)__ptr == paVar52) {
LAB_00abae28:
              if (uStack0000000000000190 <= uStack0000000000000194) goto LAB_00aba9c8;
              _uStack0000000000000190 =
                   (allocator *)CONCAT44(uStack0000000000000194 + 1,uStack0000000000000190);
              *(allocator **)paVar52 = paVar43;
              uVar18 = 1;
              paVar23 = (allocator *)((long)uStack0000000000000180 + (ulong)uVar16 * 8);
              goto LAB_00aba9d8;
            }
            paVar23 = (allocator *)0x0;
            paVar84 = (allocator *)*__ptr;
            while (paVar43 != paVar84) {
              if (paVar84 == (allocator *)0xfffffffffffffffe) {
                paVar23 = (allocator *)__ptr;
              }
              __ptr = (undefined **)((long)__ptr + 8);
              if (paVar52 == (allocator *)__ptr) {
                if (paVar23 == (allocator *)0x0) goto LAB_00abae28;
                *(allocator **)paVar23 = paVar43;
                uVar18 = 1;
                _aStack0000000000000198 =
                     (char *)CONCAT44(uStack000000000000019c,_aStack0000000000000198 + -1);
                if (_uStack0000000000000188 != (allocator *)uStack0000000000000180)
                goto LAB_00aba9e4;
                goto LAB_00abad60;
              }
              paVar84 = (allocator *)*__ptr;
            }
            uVar18 = 0;
          }
          else {
LAB_00aba9c8:
            auVar92 = FUN_00ffdf30(psVar83);
            paVar23 = auVar92._0_8_;
            uVar18 = auVar92._8_4_ & 0xff;
LAB_00aba9d8:
            if (_uStack0000000000000188 == (allocator *)uStack0000000000000180) {
LAB_00abad60:
              paVar52 = (allocator *)
                        ((long)uStack0000000000000180 + ((ulong)_uStack0000000000000190 >> 0x20) * 8
                        );
              __ptr = (undefined **)paVar23;
            }
            else {
LAB_00aba9e4:
              paVar52 = _uStack0000000000000188 + ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
              __ptr = (undefined **)paVar23;
            }
          }
          if (paVar52 != (allocator *)__ptr) {
            puVar24 = *__ptr;
            while ((puVar24 + 2 < (undefined *)0x2 &&
                   (__ptr = (undefined **)((long)__ptr + 8), (allocator *)__ptr != paVar52))) {
              puVar24 = *__ptr;
            }
          }
          if (uVar18 != 0) {
            uVar16 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29));
            if (param_29._4_4_ <= uVar16) {
              FUN_00ffe354(local_20,local_50,0,8);
              uVar16 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29));
            }
            *(allocator **)((long)param_28 + (ulong)uVar16 * 8) = param_24;
            iVar17 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29)) + 1;
            param_29._0_1_ = (undefined1)iVar17;
            param_29._1_1_ = (undefined1)((uint)iVar17 >> 8);
            param_29._2_2_ = (undefined2)((uint)iVar17 >> 0x10);
          }
          ppuVar85 = (undefined **)((long)ppuVar85 + 8);
        } while (param_3 != (allocator *)ppuVar85);
LAB_00abaa14:
        uVar16 = CONCAT22(param_29._2_2_,CONCAT11(param_29._1_1_,(undefined1)param_29));
        local_48 = (allocator *)psVar83;
        if (uVar16 == 0) break;
      } while( true );
    }
    puVar24 = *(undefined **)((long)param_2 + 0x58);
    iVar17 = (int)((long)*(undefined **)((long)param_2 + 0x60) - (long)puVar24 >> 2) *
             (int)in_stack_fffffffffffffff8;
    unaff_x26 = *(undefined ***)(in_stack_ffffffffffffffa8 + 0x28);
    unaff_x27 = (undefined **)in_stack_ffffffffffffffa8;
    if (iVar17 != 0) {
      local_10 = (allocator *)&param_24;
      local_60 = (allocator *)(((ulong)(iVar17 - 1) + 1) * 0xc);
      ppuVar85 = (undefined **)(in_stack_ffffffffffffffa8 + 0x140);
      param_3 = (allocator *)0x0;
      paVar81 = (allocator *)0x1;
      if (_uStack0000000000000188 == (allocator *)uStack0000000000000180) goto LAB_00abac84;
LAB_00abaa84:
      paVar52 = _uStack0000000000000188 + ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
      uVar16 = uStack0000000000000190;
      paVar23 = paVar52;
      paVar43 = paVar52;
      if (_uStack0000000000000188 == paVar52) goto joined_r0x00abaab0;
      do {
        paVar23 = _uStack0000000000000188;
        if (*(undefined **)_uStack0000000000000188 + 2 < (undefined *)0x2) {
          do {
            paVar23 = paVar23 + 8;
            if (paVar23 == paVar52) break;
          } while (*(undefined **)paVar23 + 2 < (undefined *)0x2);
          if (_uStack0000000000000188 == (allocator *)uStack0000000000000180) {
            uVar16 = uStack0000000000000194;
          }
          else {
            uVar16 = uStack0000000000000190;
          }
        }
        else {
        }
        paVar43 = _uStack0000000000000188 + (ulong)uVar16 * 8;
joined_r0x00abaab0:
        do {
          if (paVar43 != paVar23) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
            uVar16 = *(uint *)(param_3 + (long)puVar24);
            puVar36 = *(undefined **)paVar23;
            if (((long)paVar81 << (uVar16 & 0x3f) &
                *(ulong *)(*(undefined **)((long)unaff_x26 + 0x118) +
                          ((ulong)(uVar16 >> 6) & 0x3ff) * 8)) == 0) {
              cVar12 = FUN_00a24b68(puVar36,(short)uVar16,0xffffffff);
              if (cVar12 == '\0') {
                param_24 = (allocator *)CONCAT62(param_24._2_6_,(short)uVar16);
                param_24 = (allocator *)CONCAT44(0xffffffff,param_24._0_4_);
                puVar45 = *(undefined8 **)(puVar36 + 0xa0);
                if (puVar45 == *(undefined8 **)(puVar36 + 0xa8)) {
                  FUN_0060afc0(puVar36 + 0x98,local_10);
                  puVar24 = *(undefined **)((long)param_2 + 0x58);
                  goto LAB_00abaadc;
                }
                lVar26 = 0;
                if (puVar45 != (undefined8 *)0x0) {
                  *puVar45 = param_24;
                  lVar26 = *(long *)(puVar36 + 0xa0);
                }
                *(long *)(puVar36 + 0xa0) = lVar26 + 8;
              }
              puVar24 = *(undefined **)((long)param_2 + 0x58);
            }
LAB_00abaadc:
            do {
              paVar23 = paVar23 + 8;
              if (paVar52 == paVar23) break;
            } while (*(undefined **)paVar23 + 2 < (undefined *)0x2);
            goto joined_r0x00abaab0;
          }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
          if ((param_3[(long)(puVar24 + 9)] != (allocator)0x0) &&
             (unaff_x28 = *(allocator **)(in_stack_ffffffffffffffa8 + 0x148),
             unaff_x28 != (allocator *)ppuVar85)) {
            psVar83 = (string *)local_48;
            do {
              while ((allocator *)uStack0000000000000180 == _uStack0000000000000188) {
                paVar23 = (allocator *)
                          ((long)uStack0000000000000180 +
                          ((ulong)_uStack0000000000000190 >> 0x20) * 8);
                paVar52 = (allocator *)uStack0000000000000180;
                if ((allocator *)uStack0000000000000180 == paVar23) {
                  paVar23 = (allocator *)uStack0000000000000180;
                }
                else {
                  paVar43 = (allocator *)*uStack0000000000000180;
                  while (unaff_x28 != paVar43) {
                    paVar52 = paVar52 + 8;
                    if (paVar23 == paVar52) {
                      paVar52 = paVar23;
                      goto LAB_00ababc8;
                    }
                    paVar43 = *(allocator **)paVar52;
                  }
                }
LAB_00ababc8:
                if (paVar52 == paVar23) goto LAB_00abab5c;
                paVar84 = (allocator *)uStack0000000000000180;
                paVar43 = paVar52;
                if (*(undefined **)paVar52 + 2 < (undefined *)0x2) {
LAB_00abaf60:
                  do {
                    paVar52 = paVar43 + 8;
                    if (paVar52 == paVar23) goto LAB_00ababe0;
                    paVar43 = paVar52;
                  } while (*(undefined **)paVar52 + 2 < (undefined *)0x2);
                  if ((allocator *)uStack0000000000000180 == paVar84) goto LAB_00abaf88;
                }
                else {
LAB_00ababe0:
                  if ((allocator *)uStack0000000000000180 == paVar84) {
LAB_00abaf88:
                    paVar23 = (allocator *)
                              ((long)uStack0000000000000180 +
                              ((ulong)_uStack0000000000000190 >> 0x20) * 8);
                    goto LAB_00abab5c;
                  }
                }
                paVar43 = paVar52;
LAB_00ababec:
                if (paVar84 + (ulong)uStack0000000000000190 * 8 == paVar43) goto LAB_00ababf8;
LAB_00abab64:
                unaff_x28 = *(allocator **)(unaff_x28 + 8);
                if ((allocator *)ppuVar85 == unaff_x28) goto LAB_00abac60;
              }
              paVar43 = (allocator *)FUN_00ffdd34(psVar83,unaff_x28);
              if (unaff_x28 == *(allocator **)paVar43) {
                if ((allocator *)uStack0000000000000180 == _uStack0000000000000188) {
                  paVar23 = (allocator *)
                            ((long)uStack0000000000000180 + (ulong)uStack0000000000000194 * 8);
                  paVar52 = paVar43;
                  goto LAB_00ababc8;
                }
                paVar52 = _uStack0000000000000188 +
                          ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
                paVar23 = paVar52;
                if (paVar43 == paVar52) goto LAB_00abab5c;
                paVar84 = _uStack0000000000000188;
                if (unaff_x28 + 2 < (allocator *)0x2) goto LAB_00abaf60;
                goto LAB_00ababec;
              }
              if ((allocator *)uStack0000000000000180 == _uStack0000000000000188) {
                paVar23 = (allocator *)
                          ((long)uStack0000000000000180 + (ulong)uStack0000000000000194 * 8);
                paVar52 = paVar23;
                goto LAB_00ababc8;
              }
              paVar52 = _uStack0000000000000188 + ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
              paVar23 = paVar52;
LAB_00abab5c:
              if (paVar23 != paVar52) goto LAB_00abab64;
LAB_00ababf8:
              uVar6 = *(undefined2 *)(param_3 + (long)(*(undefined **)((long)param_2 + 0x58) + 4));
              cVar12 = FUN_00a24b68(unaff_x28,uVar6,0xffffffff);
              if (cVar12 != '\0') goto LAB_00abab64;
              param_24 = (allocator *)CONCAT62(param_24._2_6_,uVar6);
              param_24 = (allocator *)CONCAT44(0xffffffff,param_24._0_4_);
              puVar45 = *(undefined8 **)(unaff_x28 + 0xa0);
              if (puVar45 == *(undefined8 **)(unaff_x28 + 0xa8)) {
                FUN_0060afc0(unaff_x28 + 0x98,local_10);
switchD_00a9e46c_caseD_33:
                goto LAB_00abab64;
              }
              puVar24 = (undefined *)0x0;
              if (puVar45 != (undefined8 *)0x0) {
                *puVar45 = param_24;
                puVar24 = *(undefined **)(unaff_x28 + 0xa0);
              }
              *(undefined **)(unaff_x28 + 0xa0) = puVar24 + 8;
              unaff_x28 = *(allocator **)(unaff_x28 + 8);
            } while ((allocator *)ppuVar85 != unaff_x28);
          }
LAB_00abac60:
          param_3 = param_3 + 0xc;
          if (param_3 == local_60) {
            unaff_x27 = (undefined **)in_stack_ffffffffffffffa8;
            goto LAB_00abafd0;
          }
          puVar24 = *(undefined **)((long)param_2 + 0x58);
          if (_uStack0000000000000188 != (allocator *)uStack0000000000000180) goto LAB_00abaa84;
LAB_00abac84:
          paVar52 = _uStack0000000000000188 + (ulong)uStack0000000000000194 * 8;
          uVar16 = uStack0000000000000194;
          paVar23 = paVar52;
          paVar43 = paVar52;
        } while (_uStack0000000000000188 == paVar52);
      } while( true );
    }
LAB_00abafd0:
    if ((allocator *)param_28 != local_50) {
      free(param_28);
    }
    if ((allocator *)uStack0000000000000180 != _uStack0000000000000188) {
      free(_uStack0000000000000188);
    }
    local_30 = local_30 + 8;
    in_stack_ffffffffffffffa8 = (allocator *)unaff_x27;
    if (param_11 == local_30) {
      unaff_x28 = (allocator *)_uStack0000000000000018;
      goto LAB_00abb018;
    }
LAB_00aba6e8:
    unaff_x24 = *(allocator **)local_30;
    ppuVar85 = (undefined **)0x0;
    puVar24 = *(undefined **)(unaff_x24 + 0x38);
    param_3 = *(allocator **)(local_38 + 0x58);
    paVar81 = *(allocator **)(local_38 + 0x60);
    uVar53 = (long)paVar81 - (long)param_3;
    lVar26 = **(long **)(puVar24 + 0x10);
    if (*(code **)(lVar26 + 0x28) != (code *)&LAB_005bb2fc) {
      ppuVar85 = (undefined **)(**(code **)(lVar26 + 0x28))();
      lVar26 = **(long **)(puVar24 + 0x10);
    }
    unaff_x28 = (allocator *)0x0;
    if (*(code **)(lVar26 + 0x30) != (code *)&LAB_005bb304) {
      unaff_x28 = (allocator *)(**(code **)(lVar26 + 0x30))();
      lVar26 = **(long **)(puVar24 + 0x10);
    }
    param_2 = (undefined **)0x0;
    if (*(code **)(lVar26 + 0x70) != (code *)&LAB_005bb30c) {
      param_2 = (undefined **)(**(code **)(lVar26 + 0x70))();
    }
    unaff_x25 = *(allocator **)(unaff_x24 + 0x20);
    paVar52 = (allocator *)0x0;
    param_8 = *(allocator **)(*(undefined **)unaff_x28 + 0x78);
    param_17 = (allocator *)0x0;
    param_18 = (allocator *)0x0;
    uVar25 = ((long)uVar53 >> 2) * (long)in_stack_fffffffffffffff8;
    param_19 = (allocator *)0x0;
    if (uVar25 != 0) {
      if (0x1555555555555555 < uVar25) goto LAB_00aba454;
      paVar52 = operator_new(uVar53);
    }
    param_19 = paVar52 + uVar53;
    param_18 = paVar52;
    if (param_3 != paVar81) {
      paVar43 = paVar52;
      paVar23 = param_3;
      do {
        if (paVar43 != (allocator *)0x0) {
          *(undefined **)paVar43 = *(undefined **)paVar23;
          *(uint *)(paVar43 + 8) = *(uint *)(paVar23 + 8);
        }
        paVar23 = paVar23 + 0xc;
        paVar43 = paVar43 + 0xc;
      } while (paVar81 != paVar23);
      param_18 = paVar52 + ((((ulong)((long)paVar81 - (long)(param_3 + 0xc)) >> 2) * (long)param_12
                            & 0x3fffffffffffffff) + 1) * 0xc;
    }
    psVar83 = (string *)local_48;
    param_17 = paVar52;
    if (param_8 == (allocator *)&LAB_00608130) {
      uVar16 = 0;
      if (paVar52 != (allocator *)0x0) goto LAB_00aba804;
joined_r0x00aba814:
      for (; param_3 != paVar81; param_3 = param_3 + 0xc) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        uVar16 = *(uint *)param_3;
        uVar29 = FUN_00b37160(param_2,uVar16,1);
        (**(code **)(*ppuVar85 + 0x178))
                  (ppuVar85,unaff_x24,unaff_x25,uVar16,1,*(uint *)(param_3 + 4),uVar29,param_2);
      }
    }
    else {
switchD_00a9e46c_caseD_c7:
      paVar43 = unaff_x24;
      unaff_x24 = paVar43;
switchD_00a9e46c_caseD_5e:
      local_48 = (allocator *)psVar83;
      bVar15 = (*(code *)param_8)(unaff_x28,paVar43);
      unaff_x26 = (undefined **)(ulong)bVar15;
      uVar16 = (uint)bVar15;
      psVar83 = (string *)local_48;
      if (param_17 == (allocator *)0x0) {
switchD_00a9e46c_caseD_d4:
        uVar16 = (uint)unaff_x26;
      }
      else {
LAB_00aba804:
        operator_delete(param_17);
        psVar83 = (string *)local_48;
      }
      if (uVar16 == 0) goto joined_r0x00aba814;
    }
    uStack0000000000000180 = (undefined **)local_28;
    param_2 = *(undefined ***)(in_stack_ffffffffffffffa8 + 0x38);
    param_17 = *(allocator **)(in_stack_ffffffffffffffa8 + 0x148);
    _uStack0000000000000188 = local_28;
    _uStack0000000000000190 = (allocator *)&DAT_00000008;
    uVar53 = (ulong)_aStack0000000000000198 >> 0x20;
    _aStack0000000000000198 = (char *)((ulong)_aStack0000000000000198 & 0xffffffff00000000);
    param_28 = (undefined **)local_50;
    param_29._0_1_ = 0;
    param_29._4_4_ = 8;
    paVar81 = *(allocator **)((long)param_2 + 0x2a0);
    if ((paVar81 == (allocator *)0x0) || (param_17 == paVar81)) {
      uVar16 = 0;
      paVar23 = local_28;
      paVar81 = param_17;
LAB_00abadd4:
      param_29._2_2_ = 0;
      param_29._1_1_ = 0;
      if (uVar16 < uStack0000000000000190) {
        _uStack0000000000000190 = (allocator *)CONCAT44(uVar16 + 1,uStack0000000000000190);
        *(allocator **)paVar23 = paVar81;
        __ptr = (undefined **)(local_28 + (ulong)uVar16 * 8);
        param_6 = (char *)local_28;
        goto switchD_00a9e46c_caseD_13;
      }
      param_29._2_2_ = 0;
      param_29._1_1_ = 0;
      __ptr = (undefined **)FUN_00ffdf30(psVar83,paVar81);
    }
    else {
      _uStack0000000000000190 = (allocator *)0x100000008;
      param_29._0_1_ = 1;
      *(allocator **)local_28 = param_17;
      if (local_28 + 8 != local_28) {
        puVar24 = *(undefined **)local_28;
        paVar52 = local_28;
        while ((puVar24 + 2 < (undefined *)0x2 && (paVar52 = paVar52 + 8, paVar52 != local_28 + 8)))
        {
          puVar24 = *(undefined **)paVar52;
        }
      }
      uVar16 = 1;
      paVar23 = local_28 + 8;
      param_30 = param_17;
      if (paVar23 == local_28) goto LAB_00abadd4;
      uVar16 = 1;
      _uStack0000000000000190 = (allocator *)0x100000008;
      param_29._0_1_ = 1;
      param_29._2_2_ = 0;
      param_29._1_1_ = 0;
      paVar43 = *(allocator **)local_28;
      __ptr = (undefined **)0x0;
      paVar52 = local_28;
      while( true ) {
        if (paVar81 == paVar43) goto LAB_00abae1c;
        if (paVar43 == (allocator *)0xfffffffffffffffe) {
          __ptr = (undefined **)paVar52;
        }
        paVar52 = paVar52 + 8;
        if (paVar23 == paVar52) break;
        paVar43 = *(allocator **)paVar52;
      }
      if ((allocator *)__ptr == (allocator *)0x0) goto LAB_00abadd4;
      *__ptr = paVar81;
      _aStack0000000000000198 = (char *)CONCAT44((int)uVar53,0xffffffff);
    }
    paVar52 = (allocator *)__ptr;
    param_6 = (char *)uStack0000000000000180;
    if (_uStack0000000000000188 == (allocator *)uStack0000000000000180) goto LAB_00abae10;
LAB_00aba928:
    paVar23 = _uStack0000000000000188 + ((ulong)_uStack0000000000000190 & 0xffffffff) * 8;
  } while( true );
code_r0x00ab9c64:
  std::string::_Rep::_M_destroy(paVar43);
  goto joined_r0x00ab9bc0;
switchD_00a9e46c_caseD_12:
  do {
    std::string::_Rep::_M_destroy((allocator *)__ptr);
    do {
      paVar43 = (allocator *)*param_2;
      paVar52 = *(allocator **)((long)ppuVar85 + 0x1b0);
switchD_00a9e46c_caseD_20:
      paVar23 = paVar43 + -0x18;
      if (paVar23 != paVar52) goto LAB_00ab9e54;
      while( true ) {
        if (unaff_x26 == param_2) goto LAB_00ab9c78;
        param_2 = (undefined **)((long)param_2 + -0x20);
switchD_00a9e46c_caseD_82:
        paVar43 = *(allocator **)((long)param_2 + 8);
        __ptr = (undefined **)(paVar43 + -0x18);
        if ((allocator *)__ptr != *(allocator **)((long)ppuVar85 + 0x1b0)) break;
        paVar43 = (allocator *)*param_2;
        paVar23 = paVar43 + -0x18;
        if (paVar23 != *(allocator **)((long)ppuVar85 + 0x1b0)) {
LAB_00ab9e54:
          uVar16 = *(uint *)(paVar43 + -8);
          *(uint *)(paVar43 + -8) = uVar16 - 1;
          if ((int)uVar16 < 1) {
            std::string::_Rep::_M_destroy(paVar23);
          }
        }
      }
      paVar52 = (allocator *)(ulong)*(uint *)(paVar43 + -8);
switchD_00a9e46c_caseD_a9:
      *(uint *)(paVar43 + -8) = (int)paVar52 - 1;
    } while (0 < (int)paVar52);
  } while( true );
code_r0x00ab9d54:
  std::string::_Rep::_M_destroy(paVar43);
  goto joined_r0x00ab9cb0;
LAB_00a9ed78:
  param_6 = (char *)0x0;
  unaff_x30 = 0xa9ed94;
  paVar52 = param_3;
  param_5 = (allocator *)psVar83;
  FUN_00a98bc8(param_2,"Explicit definition marked as implicit");
  paVar23 = (allocator *)(ulong)(byte)*param_3;
  param_1 = extraout_x8_05;
  in_x9 = extraout_x9_05;
  in_x10 = extraout_x10_05;
  in_x11 = extraout_x11_05;
  in_x12 = extraout_x12_05;
  in_x13 = extraout_x13_05;
  in_x14 = extraout_x14_05;
  in_x15 = extraout_x15_05;
  in_x16 = extraout_x16_05;
  in_x18 = extraout_x18_05;
  goto LAB_00a9e450;
  while (lVar88 != -8) {
LAB_00abc9c0:
    if ((puVar36 == (undefined *)0x0) && (lVar88 == -0x10)) {
      puVar36 = puVar24;
    }
    uVar18 = uVar18 + iVar17;
    iVar17 = iVar17 + 1;
    uVar18 = uVar18 & uVar16 - 1;
    puVar24 = (undefined *)(*(long *)(lVar26 + 0xa9e528) + (ulong)uVar18 * 0x30);
    lVar88 = *(long *)(puVar24 + 0x18);
    if (lVar88 == 0xa9e470) goto LAB_00abbf64;
  }
  if (puVar36 != (undefined *)0x0) {
    puVar24 = puVar36;
  }
LAB_00abc038:
  uVar18 = *(int *)(lVar26 + 0xa9e530) + 1;
  if (uVar18 * 4 < uVar16 * 3) {
    if ((uVar16 - *(int *)(lVar26 + 0xa9e534)) - uVar18 <= uVar16 >> 3) {
      puVar45 = *(undefined8 **)(lVar26 + 0xa9e528);
      uVar18 = uVar16 - 1 | uVar16 - 1 >> 1;
      uVar18 = uVar18 | uVar18 >> 2;
      uVar18 = uVar18 | uVar18 >> 4;
      uVar18 = uVar18 | uVar18 >> 8;
      uVar18 = (uVar18 | uVar18 >> 0x10) + 1;
      if (uVar18 < 0x40) {
        uVar18 = 0x40;
      }
      *(uint *)(lVar26 + 0xa9e538) = uVar18;
      puVar67 = operator_new((ulong)uVar18 * 0x30);
      *(undefined8 **)(lVar26 + 0xa9e528) = puVar67;
      if (puVar45 == (undefined8 *)0x0) {
        *(undefined4 *)(lVar26 + 0xa9e530) = 0;
        *(undefined4 *)(lVar26 + 0xa9e534) = 0;
        puVar45 = puVar67 + (ulong)*(uint *)(lVar26 + 0xa9e538) * 6;
        param_14 = (allocator *)0x2;
        param_15 = (allocator *)0x0;
        param_16 = (allocator *)&DAT_fffffffffffffff8;
        _uStack0000000000000018 = &PTR_LAB_013a6e10;
        param_17 = (allocator *)0x0;
        for (; puVar67 != puVar45; puVar67 = puVar67 + 6) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
          if (puVar67 != (undefined8 *)0x0) {
            puVar67[2] = 0;
            puVar67[1] = (ulong)param_14 & 6;
            puVar67[3] = param_16;
            if ((param_16 != (allocator *)0x0 && param_16 != (allocator *)&DAT_fffffffffffffff8) &&
               (param_16 != (allocator *)&DAT_fffffffffffffff0)) {
              FUN_00f0e9ec(puVar67 + 1,(ulong)param_14 & 0xfffffffffffffff8);
            }
            *puVar67 = &PTR_LAB_013a6e10;
            puVar67[4] = param_17;
          }
        }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        _uStack0000000000000018 = &PTR_LAB_01395280;
        if ((param_16 != (allocator *)0x0 && param_16 != (allocator *)&DAT_fffffffffffffff8) &&
           (param_16 != (allocator *)&DAT_fffffffffffffff0)) {
          FUN_00f0f6e0(&param_14);
        }
      }
      else {
        *(undefined4 *)(lVar26 + 0xa9e530) = 0;
        puVar2 = puVar67 + (ulong)*(uint *)(lVar26 + 0xa9e538) * 6;
        *(undefined4 *)(lVar26 + 0xa9e534) = 0;
        param_14 = (allocator *)0x2;
        param_15 = (allocator *)0x0;
        param_16 = (allocator *)&DAT_fffffffffffffff8;
        _uStack0000000000000018 = &PTR_LAB_013a6e10;
        param_17 = (allocator *)0x0;
        if (puVar67 != puVar2) {
          do {
            if (puVar67 != (undefined8 *)0x0) {
              puVar67[2] = 0;
              puVar67[1] = (ulong)param_14 & 6;
              puVar67[3] = param_16;
              if ((param_16 != (allocator *)0x0 && param_16 != (allocator *)&DAT_fffffffffffffff8)
                 && (param_16 != (allocator *)&DAT_fffffffffffffff0)) {
                FUN_00f0e9ec(puVar67 + 1,(ulong)param_14 & 0xfffffffffffffff8);
              }
              *puVar67 = &PTR_LAB_013a6e10;
              puVar67[4] = param_17;
            }
            puVar67 = puVar67 + 6;
          } while (puVar2 != puVar67);
          _uStack0000000000000018 = &PTR_LAB_01395280;
          if ((param_16 != (allocator *)0x0 && param_16 != (allocator *)&DAT_fffffffffffffff8) &&
             (param_16 != (allocator *)&DAT_fffffffffffffff0)) {
            FUN_00f0f6e0(&param_14);
          }
        }
        local_30 = (allocator *)0x2;
        local_28 = (allocator *)0x0;
        local_20 = (allocator *)&DAT_fffffffffffffff8;
        local_38 = (allocator *)&PTR_LAB_013a6e10;
        local_18 = (allocator *)0x0;
        param_11 = (allocator *)&DAT_fffffffffffffff0;
        local_10 = (allocator *)&PTR_LAB_013a6e10;
        param_12 = (allocator *)0x0;
        if (puVar45 != puVar45 + (ulong)uVar16 * 6) {
          puVar67 = puVar45;
          do {
            paVar52 = local_20;
            if (((allocator *)puVar67[3] != local_20) &&
               (paVar52 = param_11, (allocator *)puVar67[3] != (allocator *)&DAT_fffffffffffffff0))
            {
              if (*(int *)(lVar26 + 0xa9e538) == 0) goto LAB_00abbf10;
              param_14 = (allocator *)0x2;
              uVar42 = *(int *)(lVar26 + 0xa9e538) - 1;
              param_15 = (allocator *)0x0;
              param_16 = (allocator *)&DAT_fffffffffffffff8;
              param_17 = (allocator *)0x0;
              uVar53 = puVar67[3];
              uVar18 = ((uint)(uVar53 >> 4) & 0xfffffff ^ (uint)uVar53 >> 9) & uVar42;
              lVar88 = *(long *)(lVar26 + 0xa9e528) + (ulong)uVar18 * 0x30;
              uVar25 = *(ulong *)(lVar88 + 0x18);
              if ((uVar53 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                iVar17 = 1;
                lVar77 = 0;
                do {
                  if ((lVar77 == 0) && (uVar25 == 0xfffffffffffffff0)) {
                    lVar77 = lVar88;
                  }
                  uVar18 = uVar18 + iVar17;
                  iVar17 = iVar17 + 1;
                  uVar18 = uVar18 & uVar42;
                  lVar88 = *(long *)(lVar26 + 0xa9e528) + (ulong)uVar18 * 0x30;
                  uVar25 = *(ulong *)(lVar88 + 0x18);
                  if (uVar53 == uVar25) goto LAB_00abc5b0;
                } while (uVar25 != 0xfffffffffffffff8);
                if (lVar77 != 0) {
                  lVar88 = lVar77;
                }
              }
LAB_00abc5b0:
              uVar25 = *(ulong *)(lVar88 + 0x18);
              if (uVar25 != uVar53) {
                if ((uVar25 != 0 && uVar25 != 0xfffffffffffffff8) && (uVar25 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar88 + 8);
                  uVar53 = puVar67[3];
                }
                *(ulong *)(lVar88 + 0x18) = uVar53;
                if ((uVar53 != 0 && uVar53 != 0xfffffffffffffff8) && (uVar53 != 0xfffffffffffffff0))
                {
                  FUN_00f0e9ec(lVar88 + 8,puVar67[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar88 + 0x20) = puVar67[4];
              uVar29 = puVar67[5];
              puVar67[5] = 0;
              *(undefined8 *)(lVar88 + 0x28) = uVar29;
              *(int *)(lVar26 + 0xa9e530) = *(int *)(lVar26 + 0xa9e530) + 1;
              if ((long *)puVar67[5] != (long *)0x0) {
                (**(code **)(*(long *)puVar67[5] + 0x10))();
              }
              paVar52 = (allocator *)puVar67[3];
            }
            *puVar67 = &PTR_LAB_01395280;
            if ((paVar52 != (allocator *)0x0 && paVar52 != (allocator *)&DAT_fffffffffffffff8) &&
               (paVar52 != (allocator *)&DAT_fffffffffffffff0)) {
              FUN_00f0f6e0(puVar67 + 1);
            }
            puVar67 = puVar67 + 6;
          } while (puVar45 + (ulong)uVar16 * 6 != puVar67);
          local_10 = (allocator *)&PTR_LAB_01395280;
        }
        local_38 = (allocator *)&PTR_LAB_01395280;
        if ((local_20 != (allocator *)0x0 && local_20 != (allocator *)&DAT_fffffffffffffff8) &&
           (local_20 != (allocator *)&DAT_fffffffffffffff0)) {
          FUN_00f0f6e0(&local_30);
        }
        operator_delete(puVar45);
      }
      if (*(int *)(lVar26 + 0xa9e538) == 0) goto LAB_00abc1f8;
      param_16 = (allocator *)&DAT_fffffffffffffff8;
      uVar18 = *(int *)(lVar26 + 0xa9e538) - 1;
      uVar16 = uVar18 & 0xacab5;
      param_17 = (allocator *)0x0;
      puVar24 = (undefined *)(*(long *)(lVar26 + 0xa9e528) + (ulong)uVar16 * 0x30);
      lVar88 = *(long *)(puVar24 + 0x18);
      if ((lVar88 != 0xa9e470) && (lVar88 != -8)) {
        iVar17 = 1;
        puVar36 = (undefined *)0x0;
        do {
          if ((puVar36 == (undefined *)0x0) && (lVar88 == -0x10)) {
            puVar36 = puVar24;
          }
          uVar16 = uVar16 + iVar17;
          iVar17 = iVar17 + 1;
          uVar16 = uVar16 & uVar18;
          puVar24 = (undefined *)(*(long *)(lVar26 + 0xa9e528) + (ulong)uVar16 * 0x30);
          lVar88 = *(long *)(puVar24 + 0x18);
          if (lVar88 == 0xa9e470) goto LAB_00abc1fc;
        } while (lVar88 != -8);
        goto LAB_00abc280;
      }
      goto LAB_00abc1fc;
    }
  }
  else {
LAB_00abbd64:
    uVar18 = uVar16 * 2 - 1;
    unaff_x24 = *(allocator **)(lVar26 + 0xa9e528);
    uVar18 = uVar18 | uVar18 >> 1;
    uVar18 = uVar18 | uVar18 >> 2;
    uVar18 = uVar18 | uVar18 >> 4;
    uVar18 = uVar18 | uVar18 >> 8;
    uVar18 = (uVar18 | uVar18 >> 0x10) + 1;
    if (uVar18 < 0x40) {
      uVar18 = 0x40;
    }
    *(uint *)(lVar26 + 0xa9e538) = uVar18;
    param_3 = operator_new((ulong)uVar18 * 0x30);
    *(allocator **)(lVar26 + 0xa9e528) = param_3;
    if (unaff_x24 == (allocator *)0x0) {
      *(undefined4 *)(lVar26 + 0xa9e530) = 0;
      *(undefined4 *)(lVar26 + 0xa9e534) = 0;
      paVar52 = param_3 + (ulong)*(uint *)(lVar26 + 0xa9e538) * 0x30;
      param_14 = (allocator *)0x2;
      param_15 = (allocator *)0x0;
      param_16 = (allocator *)&DAT_fffffffffffffff8;
      _uStack0000000000000018 = &PTR_LAB_013a6e10;
      param_17 = (allocator *)0x0;
      for (; param_3 != paVar52; param_3 = param_3 + 0x30) {
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
        if (param_3 != (allocator *)0x0) {
          *(undefined **)(param_3 + 0x10) = (undefined *)0x0;
          *(undefined **)(param_3 + 8) = (undefined *)((ulong)param_14 & 6);
          *(allocator **)(param_3 + 0x18) = param_16;
          if ((param_16 != (allocator *)0x0 && param_16 != (allocator *)&DAT_fffffffffffffff8) &&
             (param_16 != (allocator *)&DAT_fffffffffffffff0)) {
            FUN_00f0e9ec(param_3 + 8,(ulong)param_14 & 0xfffffffffffffff8);
          }
          *(undefined ***)param_3 = &PTR_LAB_013a6e10;
          *(allocator **)(param_3 + 0x20) = param_17;
        }
      }
                    /* WARNING: Read-only address (ram,0x00a9e470) is written */
      _uStack0000000000000018 = &PTR_LAB_01395280;
      if ((param_16 != (allocator *)0x0 && param_16 != (allocator *)&DAT_fffffffffffffff8) &&
         (param_16 != (allocator *)&DAT_fffffffffffffff0)) {
        FUN_00f0f6e0(&param_14);
      }
    }
    else {
      param_2 = &PTR_LAB_013a6e10;
      *(undefined4 *)(lVar26 + 0xa9e530) = 0;
      ppuVar85 = (undefined **)(unaff_x24 + (ulong)uVar16 * 0x30);
      unaff_x25 = param_3 + (ulong)*(uint *)(lVar26 + 0xa9e538) * 0x30;
      *(undefined4 *)(lVar26 + 0xa9e534) = 0;
      param_14 = (allocator *)0x2;
      param_15 = (allocator *)0x0;
      param_16 = (allocator *)&DAT_fffffffffffffff8;
      _uStack0000000000000018 = &PTR_LAB_013a6e10;
      param_17 = (allocator *)0x0;
      psVar83 = (string *)__ptr;
      if (param_3 != unaff_x25) goto LAB_00abbdf4;
LAB_00abbe94:
      local_38 = (allocator *)((long)unaff_x26 + 0xe10);
      local_30 = (allocator *)0x2;
      local_28 = (allocator *)0x0;
      local_20 = (allocator *)&DAT_fffffffffffffff8;
      local_18 = (allocator *)0x0;
      param_11 = (allocator *)&DAT_fffffffffffffff0;
      param_12 = (allocator *)0x0;
      local_10 = local_38;
      if (unaff_x24 != (allocator *)ppuVar85) {
        paVar52 = unaff_x24;
        do {
          paVar23 = local_20;
          if ((*(allocator **)(paVar52 + 0x18) != local_20) &&
             (paVar23 = param_11,
             *(allocator **)(paVar52 + 0x18) != (allocator *)&DAT_fffffffffffffff0)) {
            if (*(uint *)((long)__ptr + 200) == 0) {
LAB_00abbf10:
                    /* WARNING: Does not return */
              pcVar62 = (code *)SoftwareBreakpoint(1000,0xabbf1c);
              (*pcVar62)();
            }
            param_14 = (allocator *)0x2;
            uVar18 = *(uint *)((long)__ptr + 200) - 1;
            param_15 = (allocator *)0x0;
            param_16 = (allocator *)&DAT_fffffffffffffff8;
            param_17 = (allocator *)0x0;
            puVar36 = *(undefined **)(paVar52 + 0x18);
            uVar16 = ((uint)((ulong)puVar36 >> 4) & 0xfffffff ^ (uint)puVar36 >> 9) & uVar18;
            puVar24 = *(undefined **)((long)__ptr + 0xb8) + (ulong)uVar16 * 0x30;
            puVar66 = *(undefined **)(puVar24 + 0x18);
            if ((puVar36 != puVar66) && (puVar66 != (undefined *)0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar71 = (undefined *)0x0;
              do {
                if ((puVar71 == (undefined *)0x0) && (puVar66 == (undefined *)0xfffffffffffffff0)) {
                  puVar71 = puVar24;
                }
                uVar16 = uVar16 + iVar17;
                iVar17 = iVar17 + 1;
                uVar16 = uVar16 & uVar18;
                puVar24 = *(undefined **)((long)__ptr + 0xb8) + (ulong)uVar16 * 0x30;
                puVar66 = *(undefined **)(puVar24 + 0x18);
                if (puVar36 == puVar66) goto LAB_00abc2c8;
              } while (puVar66 != (undefined *)0xfffffffffffffff8);
              if (puVar71 != (undefined *)0x0) {
                puVar24 = puVar71;
              }
            }
LAB_00abc2c8:
            puVar66 = *(undefined **)(puVar24 + 0x18);
            if (puVar66 != puVar36) {
              if ((puVar66 != (undefined *)0x0 && puVar66 != (undefined *)0xfffffffffffffff8) &&
                 (puVar66 != (undefined *)0xfffffffffffffff0)) {
                FUN_00f0f6e0(puVar24 + 8);
                puVar36 = *(undefined **)(paVar52 + 0x18);
              }
              *(undefined **)(puVar24 + 0x18) = puVar36;
              if ((puVar36 != (undefined *)0x0 && puVar36 != (undefined *)0xfffffffffffffff8) &&
                 (puVar36 != (undefined *)0xfffffffffffffff0)) {
                FUN_00f0e9ec(puVar24 + 8,(ulong)*(undefined **)(paVar52 + 8) & 0xfffffffffffffff8);
              }
            }
            *(undefined **)(puVar24 + 0x20) = *(undefined **)(paVar52 + 0x20);
            puVar36 = *(undefined **)(paVar52 + 0x28);
            *(undefined **)(paVar52 + 0x28) = (undefined *)0x0;
            *(undefined **)(puVar24 + 0x28) = puVar36;
            *(uint *)((long)__ptr + 0xc0) = *(uint *)((long)__ptr + 0xc0) + 1;
            if (*(long **)(paVar52 + 0x28) != (long *)0x0) {
              (**(code **)(**(long **)(paVar52 + 0x28) + 0x10))();
            }
            paVar23 = *(allocator **)(paVar52 + 0x18);
          }
          *(undefined ***)paVar52 = &PTR_LAB_01395280;
          if ((paVar23 != (allocator *)0x0 && paVar23 != (allocator *)&DAT_fffffffffffffff8) &&
             (paVar23 != (allocator *)&DAT_fffffffffffffff0)) {
            FUN_00f0f6e0(paVar52 + 8);
          }
          paVar52 = paVar52 + 0x30;
        } while ((allocator *)ppuVar85 != paVar52);
        local_10 = (allocator *)&PTR_LAB_01395280;
      }
      local_38 = (allocator *)&PTR_LAB_01395280;
      if ((local_20 != (allocator *)0x0 && local_20 != (allocator *)&DAT_fffffffffffffff8) &&
         (local_20 != (allocator *)&DAT_fffffffffffffff0)) {
        FUN_00f0f6e0(&local_30);
      }
      operator_delete(unaff_x24);
    }
    if (*(uint *)((long)__ptr + 200) == 0) {
LAB_00abc1f8:
      puVar24 = (undefined *)0x0;
    }
    else {
      param_16 = (allocator *)&DAT_fffffffffffffff8;
      uVar18 = *(uint *)((long)__ptr + 200) - 1;
      uVar16 = uVar18 & ((uint)((ulong)local_48 >> 4) & 0xfffffff ^ (uint)local_48 >> 9);
      param_17 = (allocator *)0x0;
      puVar24 = *(undefined **)((long)__ptr + 0xb8) + (ulong)uVar16 * 0x30;
      paVar52 = *(allocator **)(puVar24 + 0x18);
      if ((local_48 != paVar52) && (paVar52 != (allocator *)&DAT_fffffffffffffff8)) {
        iVar17 = 1;
        puVar36 = (undefined *)0x0;
        do {
          if ((puVar36 == (undefined *)0x0) && (paVar52 == (allocator *)&DAT_fffffffffffffff0)) {
            puVar36 = puVar24;
          }
          uVar16 = uVar16 + iVar17;
          iVar17 = iVar17 + 1;
          uVar16 = uVar16 & uVar18;
          puVar24 = *(undefined **)((long)__ptr + 0xb8) + (ulong)uVar16 * 0x30;
          paVar52 = *(allocator **)(puVar24 + 0x18);
          if (local_48 == paVar52) goto LAB_00abc1fc;
        } while (paVar52 != (allocator *)&DAT_fffffffffffffff8);
LAB_00abc280:
        param_17 = (allocator *)0x0;
        param_16 = (allocator *)&DAT_fffffffffffffff8;
        if (puVar36 != (undefined *)0x0) {
          puVar24 = puVar36;
        }
      }
    }
LAB_00abc1fc:
    uVar18 = *(uint *)((long)__ptr + 0xc0) + 1;
  }
  *(uint *)((long)__ptr + 0xc0) = uVar18;
  if (*(long *)(puVar24 + 0x18) == -8) {
    if (local_48 == (allocator *)&DAT_fffffffffffffff8) goto LAB_00abc0fc;
  }
  else {
    *(uint *)((long)__ptr + 0xc4) = *(uint *)((long)__ptr + 0xc4) - 1;
    paVar52 = *(allocator **)(puVar24 + 0x18);
    if (paVar52 == local_48) goto LAB_00abc0fc;
    if ((paVar52 != (allocator *)0x0 && paVar52 != (allocator *)&DAT_fffffffffffffff8) &&
       (paVar52 != (allocator *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0(puVar24 + 8);
    }
  }
  *(allocator **)(puVar24 + 0x18) = local_48;
  if ((local_48 != (allocator *)0x0 && local_48 != (allocator *)&DAT_fffffffffffffff8) &&
     (local_48 != (allocator *)&DAT_fffffffffffffff0)) {
    FUN_00f0e9ec(puVar24 + 8,(ulong)in_stack_ffffffffffffffa8 & 0xfffffffffffffff8);
  }
LAB_00abc0fc:
  *(undefined8 *)(puVar24 + 0x28) = 0;
  *(allocator **)(puVar24 + 0x20) = local_40;
LAB_00abbf64:
  if ((local_48 != (allocator *)0x0 && local_48 != (allocator *)&DAT_fffffffffffffff8) &&
     (local_48 != (allocator *)&DAT_fffffffffffffff0)) {
    FUN_00f0f6e0(auStack_150 + 0xf8);
  }
  paVar52 = *(allocator **)(puVar24 + 0x28);
  if (paVar52 == (allocator *)0x0) {
    plVar28 = (long *)*__ptr;
    paVar52 = operator_new(0x18);
    *(undefined ***)paVar52 = &PTR_FUN_01385a90;
    *(undefined4 *)(paVar52 + 8) = 5;
    uVar19 = 0;
    pcVar62 = *(code **)(*plVar28 + 0x200);
    if (pcVar62 != (code *)&LAB_006616cc) {
      uVar19 = (*pcVar62)(plVar28);
    }
    *(undefined4 *)(paVar52 + 0xc) = uVar19;
    *(allocator **)(paVar52 + 0x10) = paVar81;
    *(undefined ***)paVar52 = &PTR_FUN_01385a10;
    plVar28 = *(long **)(puVar24 + 0x28);
    *(allocator **)(puVar24 + 0x28) = paVar52;
    if (plVar28 != (long *)0x0) {
      (**(code **)(*plVar28 + 0x10))();
      paVar52 = *(allocator **)(puVar24 + 0x28);
    }
  }
  return (undefined **)paVar52;
  while( true ) {
    uVar18 = *(uint *)(plVar28 + 1);
    paVar52 = (allocator *)(ulong)uVar18;
    uVar53 = 0;
    if (uVar25 != 0) {
      uVar53 = (ulong)(long)(int)uVar18 / uVar25;
    }
    if (lVar26 != (long)(int)uVar18 - uVar53 * uVar25) break;
LAB_00a9ea30:
    if (uVar16 == (uint)paVar52) {
      plVar28 = (long *)*plVar28;
      lVar88 = lVar88 + 1;
    }
    else {
      if (lVar88 != 0) goto LAB_00a9ea48;
      plVar28 = (long *)*plVar28;
    }
    if (plVar28 == (long *)0x0) break;
  }
  if (lVar88 == 0) {
    return (undefined **)paVar52;
  }
LAB_00a9ea48:
  if (*(undefined **)((long)param_2 + 0x228) == (undefined *)0x0) {
    return (undefined **)(allocator *)0x0;
  }
  local_40 = (allocator *)ppuVar85;
  bVar15 = FUN_00a9a250(*(long *)(*(undefined **)((long)param_2 + 0x228) + 0x98) + 0xf0,&local_40,
                        &local_20);
  if (bVar15 == 0) {
    return (undefined **)0;
  }
  uVar16 = *(uint *)(param_3 + 0x10);
  uVar25 = *(ulong *)(*(undefined **)((long)param_2 + 0x230) + 0xe8);
  uVar53 = 0;
  if (uVar25 != 0) {
    uVar53 = (ulong)(long)(int)uVar16 / uVar25;
  }
  lVar26 = (long)(int)uVar16 - uVar53 * uVar25;
  plVar28 = *(long **)(*(long *)(*(undefined **)((long)param_2 + 0x230) + 0xe0) + lVar26 * 8);
  if (plVar28 != (long *)0x0) {
    plVar28 = (long *)*plVar28;
    uVar18 = *(uint *)(plVar28 + 1);
    do {
      if (uVar16 == uVar18) goto LAB_00a9eac8;
      plVar28 = (long *)*plVar28;
      if (plVar28 == (long *)0x0) break;
      uVar18 = *(uint *)(plVar28 + 1);
      uVar53 = 0;
      if (uVar25 != 0) {
        uVar53 = (ulong)(long)(int)uVar18 / uVar25;
      }
    } while (lVar26 == (long)(int)uVar18 - uVar53 * uVar25);
  }
  plVar28 = (long *)0x0;
LAB_00a9eac8:
  plVar27 = plVar28 + 2;
  uVar53 = FUN_009ec9b0(*(undefined8 *)(*(undefined **)((long)param_2 + 0x228) + 0x98),ppuVar85);
  if ((**(short **)((long)ppuVar85 + 0x18) == 1) &&
     (((uint)*(undefined8 *)(*(undefined **)((long)ppuVar85 + 0x28) + 0x30) >> 4 & 1) != 0)) {
    cVar12 = '\x01';
    if (((uint)*(undefined8 *)(*(undefined **)((long)ppuVar85 + 0x28) + 0x30) >> 3 & 1) == 0)
    goto LAB_00a9eb20;
LAB_00a9f360:
    auVar91 = FUN_005f5e38(ppuVar85);
    puVar45 = auVar91._0_8_;
    puVar67 = puVar45 + auVar91._8_8_;
    for (; puVar67 != puVar45; puVar45 = puVar45 + 1) {
      uVar25 = *(ulong *)*puVar45;
      if ((((((uint)uVar25 >> 2 & 1) != 0) && (uVar25 = uVar25 & 0xfffffffffffffff8, uVar25 != 0))
          && (*(int *)(uVar25 + 8) == 4)) && (uVar16 == *(uint *)(uVar25 + 0x10))) {
        cVar12 = '\0';
        if (((ushort)((ulong *)*puVar45)[4] >> 1 & 1) != 0) goto LAB_00a9ebd4;
        goto LAB_00a9eb3c;
      }
    }
    cVar12 = '\x01';
    FUN_00a98a6c(param_2,"Missing fixed stack memoperand.",ppuVar85);
  }
  else {
    cVar12 = FUN_005f5eb8(ppuVar85,0x12,1);
    if ((**(short **)((long)ppuVar85 + 0x18) != 1) ||
       (((uint)*(undefined8 *)(*(undefined **)((long)ppuVar85 + 0x28) + 0x30) >> 3 & 1) == 0)) {
LAB_00a9eb20:
      bVar15 = FUN_005f5eb8(ppuVar85,0x11,1);
      paVar52 = (allocator *)(ulong)bVar15;
      if (bVar15 == 0) goto LAB_00a9ebd0;
    }
    bVar11 = cVar12 != '\0';
    cVar12 = '\0';
    if (bVar11) goto LAB_00a9f360;
  }
LAB_00a9eb3c:
  puVar33 = (ulong *)FUN_009f8ac0(plVar27,uVar53 & 0xfffffffffffffff8 | 2);
  if ((puVar33 == (ulong *)(plVar28[2] + (ulong)*(uint *)(plVar28 + 3) * 0x18)) ||
     (uVar16 = *(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3,
     paVar52 = (allocator *)(ulong)uVar16,
     (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) | 1) < uVar16)) {
    FUN_00a98bc8(param_2,"Instruction loads from dead spill slot",param_3,psVar83,0);
    uVar29 = FUN_010210a8();
    uVar29 = FUN_005debd0(uVar29,"Live stack: ");
    FUN_009fa390(plVar27,uVar29);
    paVar52 = (allocator *)func_0x00a96d4c(uVar29);
  }
LAB_00a9ebd0:
  if (cVar12 == '\0') {
    return (undefined **)paVar52;
  }
LAB_00a9ebd4:
  puVar33 = (ulong *)FUN_009f8ac0(plVar27,uVar53 & 0xfffffffffffffff8 | 4);
  if ((puVar33 == (ulong *)(plVar28[2] + (ulong)*(uint *)(plVar28 + 3) * 0x18)) ||
     (uVar16 = *(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3,
     (*(uint *)((uVar53 & 0xfffffffffffffff8) + 0x18) | 2) < uVar16)) {
    FUN_00a98bc8(param_2,"Instruction stores to dead spill slot",param_3,psVar83,0);
    uVar29 = FUN_010210a8();
    uVar29 = FUN_005debd0(uVar29,"Live stack: ");
    FUN_009fa390(plVar27,uVar29);
    paVar52 = (allocator *)func_0x00a96d4c(uVar29);
    return (undefined **)paVar52;
  }
  return (undefined **)(allocator *)(ulong)uVar16;
}

