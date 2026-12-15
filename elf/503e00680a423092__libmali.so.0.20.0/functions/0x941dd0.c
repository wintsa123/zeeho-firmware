// 功能：功能未能确认；根据 ppuVar12 分派处理分支。
// rea decompile_all
// name: FUN_00941dd0
// address: 0x941dd0
// body: available
// range: 0x941dd0-0x9423bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009472c8) */
/* WARNING: Removing unreachable block (ram,0x0094750c) */
/* WARNING: Removing unreachable block (ram,0x009472d0) */
/* WARNING: Removing unreachable block (ram,0x009472d8) */
/* WARNING: Removing unreachable block (ram,0x009474c4) */
/* WARNING: Removing unreachable block (ram,0x00947410) */
/* WARNING: Removing unreachable block (ram,0x00947404) */
/* WARNING: Removing unreachable block (ram,0x009474e8) */
/* WARNING: Removing unreachable block (ram,0x00947464) */
/* WARNING: Removing unreachable block (ram,0x00947368) */
/* WARNING: Removing unreachable block (ram,0x009474a0) */
/* WARNING: Removing unreachable block (ram,0x00947440) */
/* WARNING: Removing unreachable block (ram,0x009473f8) */
/* WARNING: Removing unreachable block (ram,0x009474b8) */
/* WARNING: Removing unreachable block (ram,0x0094744c) */
/* WARNING: Removing unreachable block (ram,0x009473e0) */
/* WARNING: Removing unreachable block (ram,0x00947494) */
/* WARNING: Removing unreachable block (ram,0x00947374) */
/* WARNING: Removing unreachable block (ram,0x0094712c) */
/* WARNING: Removing unreachable block (ram,0x009473b0) */
/* WARNING: Removing unreachable block (ram,0x00947158) */
/* WARNING: Removing unreachable block (ram,0x0094738c) */
/* WARNING: Removing unreachable block (ram,0x00947184) */
/* WARNING: Removing unreachable block (ram,0x00947380) */
/* WARNING: Removing unreachable block (ram,0x0094741c) */
/* WARNING: Removing unreachable block (ram,0x009473bc) */
/* WARNING: Removing unreachable block (ram,0x00947428) */
/* WARNING: Removing unreachable block (ram,0x009473a4) */
/* WARNING: Removing unreachable block (ram,0x00947398) */
/* WARNING: Removing unreachable block (ram,0x009473d4) */
/* WARNING: Removing unreachable block (ram,0x00947434) */
/* WARNING: Removing unreachable block (ram,0x009471b8) */
/* WARNING: Removing unreachable block (ram,0x0094735c) */
/* WARNING: Removing unreachable block (ram,0x0094747c) */
/* WARNING: Removing unreachable block (ram,0x009471f4) */
/* WARNING: Removing unreachable block (ram,0x00947344) */
/* WARNING: Removing unreachable block (ram,0x00947470) */
/* WARNING: Removing unreachable block (ram,0x009474dc) */
/* WARNING: Removing unreachable block (ram,0x009473ec) */
/* WARNING: Removing unreachable block (ram,0x00947458) */
/* WARNING: Removing unreachable block (ram,0x009474ac) */
/* WARNING: Removing unreachable block (ram,0x00947284) */
/* WARNING: Removing unreachable block (ram,0x0094727c) */
/* WARNING: Removing unreachable block (ram,0x00947350) */
/* WARNING: Removing unreachable block (ram,0x00947488) */
/* WARNING: Removing unreachable block (ram,0x009474d0) */
/* WARNING: Removing unreachable block (ram,0x009473c8) */

undefined1  [16] FUN_00941dd0(long *param_1,undefined1 (*param_2) [12])

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [8];
  bool bVar5;
  byte bVar6;
  char cVar8;
  int iVar9;
  undefined1 (*pauVar11) [12];
  undefined8 **ppuVar12;
  undefined8 **ppuVar13;
  undefined1 uVar7;
  undefined4 uVar10;
  byte *pbVar14;
  char *pcVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 (*extraout_x1) [12];
  ulong uVar19;
  undefined1 **ppuVar20;
  long lVar21;
  undefined1 *puVar22;
  ulong *puVar23;
  long in_x7;
  ulong extraout_x8;
  ulong uVar24;
  undefined4 extraout_w9;
  ulong extraout_x10;
  ulong unaff_x19;
  undefined1 (*pauVar25) [12];
  undefined1 (*pauVar26) [12];
  code *pcVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 **ppuVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  long *plVar33;
  ulong unaff_x25;
  ulong uVar34;
  undefined1 (*unaff_x26) [12];
  undefined8 uVar35;
  ulong uVar36;
  long lVar37;
  undefined1 auVar38 [12];
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  long in_stack_00000000;
  undefined8 uStack0000000000000010;
  uint uStack0000000000000018;
  undefined4 uStack000000000000001c;
  undefined8 uStack0000000000000020;
  uint uStack0000000000000028;
  undefined4 uStack000000000000002c;
  undefined8 uStack0000000000000030;
  long *in_stack_00000038;
  undefined8 uStack0000000000000040;
  int iStack0000000000000048;
  uint uStack000000000000004c;
  undefined8 uStack0000000000000050;
  undefined4 uStack0000000000000058;
  undefined4 uStack000000000000005c;
  undefined8 uStack0000000000000060;
  undefined4 uStack0000000000000068;
  undefined4 uStack000000000000006c;
  undefined1 auStack0000000000000070 [12];
  long lStack0000000000000080;
  undefined4 uStack0000000000000088;
  undefined8 uStack0000000000000090;
  undefined4 in_stack_00000098;
  undefined8 uStack00000000000000a0;
  undefined4 in_stack_000000a8;
  undefined8 uStack00000000000000b0;
  undefined1 *in_stack_000000b8;
  ulong in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined1 uStack00000000000000d0;
  undefined8 in_stack_000000d8;
  undefined8 uStack00000000000000e0;
  undefined4 uStack00000000000000e8;
  ulong in_stack_000000f0;
  uint uStack00000000000000f8;
  undefined4 uStack00000000000000fc;
  undefined1 uStack0000000000000100;
  ulong in_stack_fffffffffffffee8;
  ulong in_stack_fffffffffffffef0;
  uint6 uVar52;
  ulong uVar51;
  ulong uVar53;
  ulong uStack_a0;
  undefined1 local_90 [8];
  ulong local_88;
  undefined1 local_80 [8];
  ulong local_78;
  undefined1 local_70 [8];
  long local_68;
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  undefined1 local_50 [8];
  undefined1 *local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  ppuVar30 = &local_18;
  puVar32 = (undefined8 *)0x0;
  FUN_00b2b05c(ppuVar30,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2[3] + 4),
               *(undefined8 *)(*(undefined1 **)(param_2[3] + 4) + 8));
  pauVar11 = *(undefined1 (**) [12])((long)param_2[2] + 8);
  local_50 = (undefined1  [8])local_8;
  local_58 = (undefined1 *)CONCAT71(local_58._1_7_,(undefined1)local_10);
  local_48 = *(undefined1 **)(param_2[5] + 4);
  pauVar25 = *(undefined1 (**) [12])*pauVar11;
  uVar36 = *(ulong *)(*pauVar11 + 8);
  uVar1 = *(uint *)(*pauVar11 + 8);
  puVar31 = (undefined8 *)(ulong)uVar1;
  auVar3._8_4_ = uVar1;
  auVar3._0_8_ = ppuVar30;
  auVar3._12_4_ = 0;
  auVar43._12_4_ = 0;
  auVar43._0_12_ = *pauVar11;
  auVar42._8_4_ = uVar1;
  auVar42._0_8_ = ppuVar30;
  auVar42._12_4_ = 0;
  if (local_48 != (undefined1 *)0x0) {
    FUN_00ef4498(&local_48,local_48,2);
  }
  uVar28 = (long)puVar31 * 0x10;
  local_40._0_4_ = *(undefined4 *)param_2[5];
  ppuVar20 = (undefined1 **)(ulong)*(byte *)(*(long *)(pauVar25[3] + 4) + uVar28);
  iVar9 = (int)*(undefined8 *)(*(long *)(pauVar25[3] + 4) + uVar28 + 8);
  FUN_00b2b05c(ppuVar30,*param_1,*(undefined8 *)(param_1[1] + 0x30));
  auVar2._8_8_ = local_88;
  auVar2._0_8_ = in_x7;
  auVar44._8_8_ = local_78;
  auVar44._0_8_ = extraout_x8;
  ppuVar12 = (undefined8 **)((ulong)local_18 & 0xff);
  bVar5 = (char)local_18 == '\a';
switchD_00941ea4_caseD_941e90:
  pauVar11 = (undefined1 (*) [12])0x941ea8;
  auVar40 = ZEXT816(0x941ea8) << 0x40;
  ppuVar12 = (undefined8 **)
             ((long)(short)(&switchD_00941ea4::switchdataD_0128e410)[(ulong)ppuVar12 & 0xffffffff] *
              4 + 0x941ea8);
  auVar45._8_8_ = 0x941ea8;
  auVar45._0_8_ = ppuVar12;
  ppuVar13 = ppuVar12;
  pauVar26 = pauVar11;
  uVar10 = extraout_w9;
  uVar24 = extraout_x8;
  uVar34 = extraout_x10;
  switch(ppuVar12) {
  default:
    goto switchD_00941ea4_caseD_941e90;
  case (undefined8 **)0x941ea8:
    pauVar11 = pauVar25;
  case (undefined8 **)0x941eb4:
    auVar40 = FUN_0090f7a8(param_1,pauVar11);
switchD_00941ea4_caseD_941ec4:
    lVar21 = (auVar40._8_8_ & 0xffffffff) * 0x10;
    lVar18 = *(long *)(auVar40._0_8_ + 0x28);
    cVar8 = *(char *)(lVar18 + lVar21);
    local_10 = *(undefined8 *)(lVar18 + lVar21 + 8);
    local_18 = (undefined8 *)CONCAT71(local_18._1_7_,cVar8);
    if (cVar8 == '\0') {
      uVar36 = FUN_00b44b50(ppuVar30);
    }
    else {
      uVar36 = FUN_005c80c4(ppuVar30);
    }
    pauVar26 = (undefined1 (*) [12])(uVar36 & 0xffffffff);
    local_10 = *(ulong *)(*(undefined1 **)(param_2[3] + 4) + 8);
    ppuVar12 = *(undefined8 ***)(param_1[1] + 0x30);
    local_18 = (undefined8 *)CONCAT71(local_18._1_7_,**(undefined1 **)(param_2[3] + 4));
    param_2 = (undefined1 (*) [12])FUN_0062f260(ppuVar30);
    ppuVar13 = (undefined8 **)((ulong)param_2 & 0xffffffff);
    pauVar25 = pauVar26;
    ppuVar30 = ppuVar12;
switchD_00941ea4_caseD_941f24:
    ppuVar12 = ppuVar30;
    pauVar11 = param_2;
    bVar6 = FUN_005c820c(ppuVar13,pauVar26);
    if (bVar6 == 0) {
switchD_00941ea4_caseD_941f44:
      unaff_x26 = (undefined1 (*) [12])FUN_00b45044(ppuVar12,pauVar11);
      bVar6 = (byte)unaff_x26;
    }
    unaff_x26 = (undefined1 (*) [12])((ulong)unaff_x26 & 0xffffffffffffff00 | (ulong)bVar6);
    param_2 = (undefined1 (*) [12])&local_48;
    ppuVar12 = (undefined8 **)param_1[1];
switchD_00941ea4_caseD_941f68:
    auVar41 = FUN_007df47c(ppuVar12,0x9f,param_2,unaff_x26);
    puVar32 = *(undefined8 **)(param_1[1] + 0x30);
    if ((char)local_58 == '\0') {
      bVar6 = FUN_00b45f20(&local_58);
      ppuVar12 = (undefined8 **)(ulong)bVar6;
      pauVar11 = extraout_x1;
switchD_00941ea4_caseD_941fa0:
      goto LAB_00941fa4;
    }
    switch((char)local_58) {
    case '\x0e':
    case '\x0f':
    case '\x10':
    case '\x11':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
    case '\x18':
    case '<':
    case '=':
    case '>':
    case '?':
    case '@':
    case 'A':
      ppuVar12 = (undefined8 **)0x2;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case '\x19':
    case '\x1a':
    case '\x1b':
    case '\x1c':
    case '\x1d':
    case '\x1e':
    case '\x1f':
    case ' ':
    case '!':
    case '\"':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
      ppuVar12 = (undefined8 **)0x3;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case '#':
    case '$':
    case '%':
    case '&':
    case '\'':
    case '(':
    case ')':
    case '*':
    case '+':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
      ppuVar12 = (undefined8 **)0x4;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case ',':
    case '-':
    case '.':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
      ppuVar12 = (undefined8 **)0x5;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
      ppuVar12 = (undefined8 **)&DAT_00000006;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case ';':
      ppuVar12 = (undefined8 **)0x7;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      ppuVar12 = (undefined8 **)&DAT_00000008;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case '_':
    case '`':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
      ppuVar12 = (undefined8 **)0x9;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 's':
    case 't':
    case 'u':
    case 'v':
      ppuVar12 = (undefined8 **)0xa;
      pauVar11 = (undefined1 (*) [12])0x0;
      break;
    default:
      goto switchD_0094232c_default;
    }
LAB_00941fa4:
    unaff_x25 = (ulong)ppuVar12 & 0xff;
    bVar6 = FUN_005c820c((ulong)ppuVar12 & 0xff,(ulong)pauVar25 & 0xffffffff);
    ppuVar12 = (undefined8 **)(ulong)bVar6;
    unaff_x26 = pauVar11;
switchD_00941ea4_caseD_941fc0:
    if ((int)ppuVar12 == 0) {
      FUN_00b45044(puVar32,unaff_x25,unaff_x26,(ulong)pauVar25 & 0xffffffff);
    }
switchD_00941ea4_caseD_941fe4:
    ppuVar12 = (undefined8 **)param_1[1];
switchD_00941ea4_caseD_942004:
    auVar42 = FUN_007df47c(ppuVar12,0x9d);
    puVar32 = (undefined8 *)*param_1;
    pauVar11 = (undefined1 (*) [12])*puVar32;
    ppuVar12 = *(undefined8 ***)(param_1[1] + 0x20);
switchD_00941ea4_caseD_942024:
    pcVar27 = *(code **)pauVar11[4];
    ppuVar12 = (undefined8 **)FUN_00a4f330(ppuVar12);
    if (pcVar27 == FUN_0062c514) {
      pauVar11 = (undefined1 (*) [12])0x0;
      auVar3 = auVar42;
switchD_00941ea4_caseD_942044:
      auVar42 = auVar3;
      iVar9 = FUN_00e9f3a8(ppuVar12,pauVar11);
      uVar1 = iVar9 * 8;
      if (uVar1 == 0x10) {
        uVar7 = 4;
      }
      else if (uVar1 < 0x11) {
        uVar7 = 2;
        if ((uVar1 != 1) && (uVar7 = 3, uVar1 != 8)) {
LAB_00942078:
          uVar7 = 0;
        }
      }
      else if (uVar1 == 0x40) {
        uVar7 = 6;
      }
      else {
        uVar7 = 7;
        if (uVar1 != 0x80) {
          bVar5 = uVar1 == 0x20;
          auVar3 = auVar42;
switchD_00941ea4_caseD_942070:
          auVar42 = auVar3;
          uVar7 = 5;
          if (!bVar5) goto LAB_00942078;
        }
      }
    }
    else {
      uVar7 = (*pcVar27)(puVar32,ppuVar12);
    }
    FUN_007e2ee4(param_1[1],0,param_2,uVar7,0,0,0);
    ppuVar20 = &local_58;
    in_x7 = param_1[1];
switchD_00941ea4_caseD_9420a4:
    auVar45 = FUN_007e3d8c(in_x7,0x79,param_2,*ppuVar20,ppuVar20[1],auVar42._0_8_,auVar42._8_8_);
switchD_00941ea4_caseD_9420c8:
    goto LAB_00942268;
  case (undefined8 **)0x941ec4:
    goto switchD_00941ea4_caseD_941ec4;
  case (undefined8 **)0x941f24:
    goto switchD_00941ea4_caseD_941f24;
  case (undefined8 **)0x941f44:
    goto switchD_00941ea4_caseD_941f44;
  case (undefined8 **)0x941f68:
    goto switchD_00941ea4_caseD_941f68;
  case (undefined8 **)0x941fa0:
    goto switchD_00941ea4_caseD_941fa0;
  case (undefined8 **)0x941fc0:
    goto switchD_00941ea4_caseD_941fc0;
  case (undefined8 **)0x941fe4:
    goto switchD_00941ea4_caseD_941fe4;
  case (undefined8 **)0x942004:
    goto switchD_00941ea4_caseD_942004;
  case (undefined8 **)0x942024:
    goto switchD_00941ea4_caseD_942024;
  case (undefined8 **)0x942044:
    goto switchD_00941ea4_caseD_942044;
  case (undefined8 **)0x942070:
    goto switchD_00941ea4_caseD_942070;
  case (undefined8 **)0x9420a4:
    goto switchD_00941ea4_caseD_9420a4;
  case (undefined8 **)0x9420c8:
    goto switchD_00941ea4_caseD_9420c8;
  case (undefined8 **)0x9420d4:
    bVar6 = *(byte *)(*(long *)(pauVar25[3] + 4) + uVar28);
    ppuVar12 = (undefined8 **)(ulong)bVar6;
    local_40[8] = bVar6;
    local_30 = *(long **)(*(long *)(pauVar25[3] + 4) + uVar28 + 8);
  case (undefined8 **)0x9420ec:
    if ((int)ppuVar12 == 0) {
      uVar36 = FUN_00b44b50(local_40 + 8);
    }
    else {
      uVar36 = FUN_005c80c4(local_40 + 8);
    }
    param_2 = (undefined1 (*) [12])(uVar36 & 0xffffffff);
    pauVar11 = pauVar25;
switchD_00941ea4_caseD_942110:
    local_28 = 0;
    param_2 = (undefined1 (*) [12])((ulong)param_2 >> 1 & 0x7fffffff);
    local_20 = (long *)((ulong)local_20 & 0xffffffff00000000);
    local_18 = (undefined8 *)0x0;
    local_10 = local_10 & 0xffffffff00000000;
    FUN_008f88a8(param_1,pauVar11);
    pauVar11 = (undefined1 (*) [12])param_1[1];
switchD_00941ea4_caseD_942130:
    ppuVar30 = *(undefined8 ***)pauVar11[4];
    auVar43 = FUN_0062f260(&local_58);
    bVar6 = FUN_005c820c(auVar43._0_8_,(ulong)param_2 & 0xffffffff);
    ppuVar12 = (undefined8 **)(ulong)bVar6;
switchD_00941ea4_caseD_942150:
    pauVar25 = auVar43._0_8_;
    auVar41._8_8_ = auVar43._8_8_;
    auVar41._0_8_ = ppuVar30;
    if ((int)ppuVar12 == 0) {
switchD_0094232c_default:
      FUN_00b45044(auVar41._0_8_,pauVar25,auVar41._8_8_,(ulong)param_2 & 0xffffffff);
    }
    param_2 = (undefined1 (*) [12])&local_48;
    ppuVar12 = (undefined8 **)param_1[1];
switchD_00941ea4_caseD_942170:
    auVar44 = FUN_007df47c(ppuVar12,0x9f,param_2);
switchD_00941ea4_caseD_942190:
    local_78._0_4_ = auVar44._8_4_;
    ppuVar12 = (undefined8 **)param_1[1];
    uVar10 = (undefined4)local_78;
switchD_00941ea4_caseD_9421a8:
    local_28 = auVar44._0_8_;
    local_20 = (long *)CONCAT44(local_20._4_4_,uVar10);
    _local_80 = auVar44;
    auVar45 = FUN_007df47c(ppuVar12,0x9f,param_2);
switchD_00941ea4_caseD_9421c0:
    local_18 = auVar45._0_8_;
    pauVar11 = (undefined1 (*) [12])(auVar45._8_8_ & 0xffffffff);
    auVar2 = auVar45;
switchD_00941ea4_caseD_9421e0:
    local_10 = CONCAT44(local_10._4_4_,(int)pauVar11);
    pauVar11 = (undefined1 (*) [12])0x77;
    ppuVar12 = (undefined8 **)param_1[1];
    _local_90 = auVar2;
switchD_00941ea4_caseD_942204:
    auVar45 = FUN_007e3d8c(ppuVar12,pauVar11);
    goto LAB_00942268;
  case (undefined8 **)0x942110:
    goto switchD_00941ea4_caseD_942110;
  case (undefined8 **)0x942130:
    goto switchD_00941ea4_caseD_942130;
  case (undefined8 **)0x942150:
    goto switchD_00941ea4_caseD_942150;
  case (undefined8 **)0x942170:
    goto switchD_00941ea4_caseD_942170;
  case (undefined8 **)0x942190:
    goto switchD_00941ea4_caseD_942190;
  case (undefined8 **)0x9421a8:
    goto switchD_00941ea4_caseD_9421a8;
  case (undefined8 **)0x9421c0:
    goto switchD_00941ea4_caseD_9421c0;
  case (undefined8 **)0x9421e0:
    goto switchD_00941ea4_caseD_9421e0;
  case (undefined8 **)0x942204:
    goto switchD_00941ea4_caseD_942204;
  case (undefined8 **)0x942214:
    _local_70 = FUN_0093b584(param_1,pauVar25,uVar36 & 0xffffffff00000000 | (ulong)puVar31);
LAB_0094223c:
    pauVar11 = (undefined1 (*) [12])&local_58;
    param_2 = (undefined1 (*) [12])&local_48;
switchD_00941ea4_caseD_942244:
    auVar45 = FUN_007df47c(param_1[1],0x9f,param_2,*(undefined1 **)*pauVar11,
                           *(undefined1 **)((long)*pauVar11 + 8));
LAB_00942268:
    if (local_48 != (undefined1 *)0x0) {
      FUN_00ef1b74(param_2);
    }
    return auVar45;
  case (undefined8 **)0x942244:
    goto switchD_00941ea4_caseD_942244;
  case (undefined8 **)0x9422a0:
    goto LAB_0094223c;
  case (undefined8 **)0x942ab4:
    puVar32 = (undefined8 *)local_80;
    pauVar11 = param_2 + 3;
    local_90 = (undefined1  [8])**(long **)((long)param_2[2] + 8);
    local_88 = (*(long **)((long)param_2[2] + 8))[1];
    param_2 = *(undefined1 (**) [12])(*(byte **)(*pauVar11 + 4) + 8);
    unaff_x25 = unaff_x25 & 0xffffffffffffff00 | (ulong)**(byte **)(*pauVar11 + 4);
    lVar21 = (local_88 & 0xffffffff) * 0x10;
    FUN_00b2b05c(puVar32,*param_1,*(undefined8 *)(param_1[1] + 0x30),
                 *(undefined1 *)(*(long *)((long)local_90 + 0x28) + lVar21),
                 *(undefined8 *)(*(long *)((long)local_90 + 0x28) + lVar21 + 8));
switchD_00941ea4_caseD_942b08:
    if (local_80[0] == '\b') {
      auVar38 = FUN_0092ae40(param_1,local_90,local_88);
      local_90 = auVar38._0_8_;
      local_88 = CONCAT44(local_88._4_4_,auVar38._8_4_);
    }
    lVar21 = (local_88 & 0xffffffff) * 0x10;
    uVar10 = FUN_00b2a950(*(undefined1 *)(*(long *)((long)local_90 + 0x28) + lVar21),
                          *(undefined8 *)(*(long *)((long)local_90 + 0x28) + lVar21 + 8),unaff_x25,
                          param_2);
    FUN_00861738(puVar32,*param_1,param_1[1],uVar10,unaff_x25,param_2,local_90,1,0,pauVar25,
                 in_stack_fffffffffffffee8 & 0xffffffffffffff00,1);
    uVar36 = FUN_008f05cc(param_1,local_80,local_78,ppuVar30,puVar31);
    auVar46._8_8_ = 0;
    auVar46._0_8_ = uVar36;
    if (uStack_a0 != 0) {
      auVar46 = FUN_00ef1b74(pauVar25);
    }
    return auVar46;
  case (undefined8 **)0x942b08:
    goto switchD_00941ea4_caseD_942b08;
  case (undefined8 **)0x9436c0:
    ppuVar12 = (undefined8 **)FUN_0062f3e0();
switchD_00941ea4_caseD_9436cc:
    iVar9 = (int)ppuVar12 * (int)uVar36;
    switch((char)unaff_x26) {
    case '\x02':
      if (iVar9 == 1) {
        uVar36 = 0xe;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0xf;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x11;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x12;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x13;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x20) {
        uVar36 = 0x14;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x40) {
        uVar36 = 0x15;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x80) {
        uVar36 = 0x16;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x200) {
        uVar36 = 0x17;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x400) {
        uVar36 = 0x18;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\x03':
      if (iVar9 == 1) {
        uVar36 = 0x19;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0x1a;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x1c;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x1d;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x1e;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x20) {
        uVar36 = 0x1f;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x40) {
        uVar36 = 0x20;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x80) {
        uVar36 = 0x21;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x100) {
        uVar36 = 0x22;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\x04':
      if (iVar9 == 1) {
        uVar36 = 0x23;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0x24;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x26;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x27;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x28;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x20) {
        uVar36 = 0x29;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x40) {
        uVar36 = 0x2a;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x80) {
        uVar36 = 0x2b;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\x05':
      if (iVar9 == 1) {
        uVar36 = 0x2c;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0x2d;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x2f;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x30;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x31;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x20) {
        uVar36 = 0x32;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x40) {
        uVar36 = 0x33;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\x06':
      if (iVar9 == 1) {
        uVar36 = 0x34;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0x35;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x37;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x38;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x39;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x20) {
        uVar36 = 0x3a;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\a':
      if (iVar9 == 1) {
        uVar36 = 0x3b;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\b':
      if (iVar9 == 2) {
        uVar36 = 0x5a;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x5c;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x5d;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x5e;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\t':
      if (iVar9 == 1) {
        uVar36 = 0x5f;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0x60;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x62;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 99;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 100;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      break;
    case '\n':
      if (iVar9 == 1) {
        uVar36 = 0x65;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 2) {
        uVar36 = 0x66;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 4) {
        uVar36 = 0x68;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 8) {
        uVar36 = 0x69;
        uVar35 = 0;
        goto LAB_009436fc;
      }
      if (iVar9 == 0x10) {
        uVar36 = 0x6a;
        uVar35 = 0;
        goto LAB_009436fc;
      }
    }
    auVar42 = FUN_00b45044(uVar28);
    uVar35 = auVar42._8_8_;
    uStack_a0 = auVar42._0_8_;
    uVar36 = uStack_a0 & 0xff;
LAB_009436fc:
    FUN_00b2b05c(param_2,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar36,uVar35);
    if ((char)local_18 == '\0') {
      lVar21 = param_1[1];
      auVar42 = FUN_0090f7a8(param_1,0,(ulong)ppuVar30 & 0xffffffff00000000 | (ulong)puVar31);
      auVar42 = FUN_007e0ac4(lVar21,uStack_a0 & 0xffffffffffffff00 | uVar36,uVar35,auVar42._0_8_,
                             auVar42._8_8_);
      plVar33 = (long *)*param_1;
      pcVar27 = *(code **)(*plVar33 + 0x30);
      uVar35 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      if (pcVar27 == FUN_0062c514) {
        uVar7 = FUN_0092d478();
      }
      else {
        uVar7 = (*pcVar27)(plVar33,uVar35);
      }
      lVar21 = param_1[1];
      auVar43 = FUN_007e2ee4(lVar21,0,pauVar25,uVar7,0,0,0);
      in_stack_fffffffffffffef0 = in_stack_fffffffffffffef0 & 0xffffffffffff0000;
      auVar42 = FUN_007e3d8c(lVar21,0x79,pauVar25,local_58,local_50,auVar42._0_8_,
                             (ulong)ppuVar30 & 0xffffffff00000000 | auVar42._8_8_ & 0xffffffff);
      auVar42 = FUN_007df47c(param_1[1],0x9e,pauVar25,local_48,local_40._0_8_,auVar42._0_8_,
                             (ulong)ppuVar30 & 0xffffffff00000000 | auVar42._8_8_ & 0xffffffff,0,
                             auVar43,in_stack_fffffffffffffef0);
    }
    else {
      lVar21 = param_1[1];
      auVar42 = FUN_008ef904(param_1,0,(ulong)ppuVar30 & 0xffffffff00000000 | (ulong)puVar31,
                             local_58,local_50);
      auVar42 = FUN_007df47c(lVar21,0x9e,pauVar25,local_48,local_40._0_8_,auVar42._0_8_,
                             auVar42._8_8_,0);
    }
    if (local_40._8_8_ != 0) {
      FUN_00ef1b74(pauVar25);
    }
    return auVar42;
  case (undefined8 **)0x9436cc:
    goto switchD_00941ea4_caseD_9436cc;
  case (undefined8 **)0x9442a8:
    auVar45 = FUN_0093e264();
    uVar36 = (ulong)ppuVar30 & 0xffffffff00000000 | auVar45._8_8_ & 0xffffffff;
    goto LAB_009440a0;
  case (undefined8 **)0x9442cc:
    uVar36 = (ulong)ppuVar30 & 0xffffffff00000000 | 0x941ea8;
LAB_009440a0:
    auVar47._8_8_ = 0;
    auVar47._0_8_ = auVar45._8_8_;
    auVar47 = auVar47 << 0x40;
    if (auVar45._0_8_ != 0) {
      auVar47 = FUN_008f3164(pauVar25,param_1,(ulong)param_2 & 0xffffffff,auVar45._0_8_,uVar36);
    }
    return auVar47;
  case (undefined8 **)0x944eb4:
    if (bVar5) {
      uVar36 = 0x38;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 0x10) {
      uVar36 = 0x39;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 0x20) {
      uVar36 = 0x3a;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
switchD_00944d7c_caseD_7:
    local_80._0_4_ = (int)extraout_x8;
    local_88 = extraout_x10;
    auVar40 = FUN_00b45044();
    uVar24 = (ulong)local_80 & 0xffffffff;
    uVar36 = auVar40._0_8_ & 0xff;
    uVar34 = local_88;
LAB_00944b34:
    local_88 = CONCAT44(local_88._4_4_,(int)uVar24);
    FUN_007df47c(uVar34,0xac,param_2,auVar40._0_8_ & 0xffffffffffffff00 | uVar36,auVar40._8_8_);
    puVar22 = *(undefined1 **)((long)pauVar25[2] + 8);
    lVar18 = *(long *)(puVar22 + 0x28);
    uVar36 = local_88 & 0xff;
    uVar28 = *(ulong *)(puVar22 + 0x30);
    lVar21 = (ulong)*(uint *)(puVar22 + 0x30) * 0x10;
    uVar34 = uVar28 & 0xffffffff00000000 | (ulong)*(uint *)(puVar22 + 0x30);
    auVar42 = FUN_007e3d8c(param_1[1],0x35,param_2,
                           *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar21),
                           *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar21 + 8),lVar18,uVar34,
                           lVar18,lVar18,uVar34,in_stack_fffffffffffffef0 & 0xffffffffffff0000);
    lVar21 = (auVar42._8_8_ & 0xffffffff) * 0x10;
    auVar43 = FUN_007e3d8c(param_1[1],0x76,param_2,uVar36);
    local_50 = auVar43._0_8_;
    local_48._0_4_ = auVar43._8_4_;
    local_10 = CONCAT44(local_10._4_4_,local_48._0_4_);
    lVar18 = *(long *)(auVar42._0_8_ + 0x28);
    local_88 = param_1[1];
    uVar7 = *(undefined1 *)(lVar18 + lVar21);
    uVar35 = *(undefined8 *)(lVar18 + lVar21 + 8);
    local_18 = (undefined8 *)local_50;
    local_48 = auVar43._8_8_;
    FUN_007e2ee4(local_88,1,param_2,uVar7,uVar35,0,0);
    FUN_007e3d8c(local_88,0x35,param_2,uVar7,uVar35,auVar42._0_8_,
                 uVar28 & 0xffffffff00000000 | auVar42._8_8_ & 0xffffffff);
    _auStack_60 = FUN_007e3d8c(param_1[1],0x76,param_2,uVar36);
    *puVar31 = auStack_60;
    *(undefined4 *)(puVar31 + 1) = local_58._0_4_;
    pbVar14 = (byte *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    uVar36 = (ulong)*pbVar14;
    if (*pbVar14 != 0) {
      puVar32 = (undefined8 *)*puVar31;
      uVar10 = (undefined4)local_10;
      uVar36 = local_10 & 0xffffffff;
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(puVar31 + 1));
      *puVar31 = local_18;
      *(undefined4 *)(puVar31 + 1) = uVar10;
      local_18 = puVar32;
    }
    auVar48._8_8_ = 0;
    auVar48._0_8_ = uVar36;
    if (local_40._8_8_ != 0) {
      auVar48 = FUN_00ef1b74(param_2);
    }
    return auVar48;
  case (undefined8 **)0x944ed8:
    if (bVar5) {
      uVar36 = 0x2d;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 4) {
      uVar36 = 0x2f;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 8) {
      uVar36 = 0x30;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 0x10) {
      uVar36 = 0x31;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 0x20) {
      uVar36 = 0x32;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      goto LAB_00944b34;
    }
    if (iVar9 == 0x40) {
      uVar36 = 0x33;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar28;
      uVar34 = extraout_x10;
      goto LAB_00944b34;
    }
    goto switchD_00944d7c_caseD_7;
  case (undefined8 **)0x945800:
    local_70 = *(undefined1 (*) [8])((long)*param_2 + 8);
    bVar6 = **(byte **)(uVar36 + 0x28);
    local_78 = (ulong)bVar6;
    uVar35 = *(undefined8 *)(*(byte **)(uVar36 + 0x28) + 8);
    local_68 = 10;
    auStack_60._0_4_ = 10;
    local_58 = (undefined1 *)local_78;
    FUN_007e2ee4(local_70,10,ppuVar30,bVar6,uVar35,0,0);
    in_stack_fffffffffffffef0 = in_stack_fffffffffffffef0 & 0xffffffffffff0000;
    FUN_007e3d8c(local_70,0x35,ppuVar30,local_78,uVar35,uVar36,uVar28);
    puVar23 = (ulong *)param_1[0xc];
    in_stack_00000038 = (long *)(*puVar23 & 0xfffffffffffffff8);
    if (in_stack_00000038 == (long *)0x0) {
      uStack000000000000004c = *(uint *)((long)puVar23 + 0x14);
      in_stack_00000038 = (long *)0x0;
      uStack0000000000000040 = (undefined8 *)0x0;
      iStack0000000000000048 = (uint)iStack0000000000000048._1_3_ << 8;
    }
    else if (((uint)*puVar23 >> 2 & 1) == 0) {
      lVar21 = *in_stack_00000038;
      uStack0000000000000040 = (undefined8 *)(local_68 + puVar23[1]);
      iStack0000000000000048 = CONCAT31(iStack0000000000000048._1_3_,(char)puVar23[2]);
      if (*(char *)(lVar21 + 8) == '\x10') {
        lVar21 = **(long **)(lVar21 + 0x10);
      }
      uStack000000000000004c = *(uint *)(lVar21 + 8) >> 8;
    }
    else {
      uStack000000000000004c = *(uint *)((long)in_stack_00000038 + 0xc);
      in_stack_00000038 = (long *)((ulong)in_stack_00000038 | 4);
      uStack0000000000000040 = (undefined8 *)(local_68 + puVar23[1]);
      iStack0000000000000048 = CONCAT31(iStack0000000000000048._1_3_,(char)puVar23[2]);
    }
    uVar52 = (uint6)(in_stack_fffffffffffffef0 >> 0x10);
    uVar35 = 0;
    local_10 = CONCAT44(uStack000000000000004c,iStack0000000000000048);
    local_20 = in_stack_00000038;
    local_18 = uStack0000000000000040;
    local_40 = FUN_007d7e08(*(undefined1 **)((long)*param_2 + 8),uStack0000000000000010,
                            CONCAT44(uStack000000000000001c,uStack0000000000000018),ppuVar30,
                            local_90);
    puVar22 = local_40._0_8_;
    *(undefined1 **)*unaff_x26 = puVar22;
    *(undefined4 *)((long)*unaff_x26 + 8) = local_40._8_4_;
    _local_50 = FUN_007e3d8c(*(undefined1 **)((long)*param_2 + 8),2,ppuVar30,1,0,*puVar31,1,puVar22,
                             puVar22,1,(ulong)uVar52 << 0x10,local_80,uVar35);
    uVar36 = local_50._8_8_;
    uVar35 = local_50;
    pcVar15 = (char *)FUN_00a4f330(*(undefined8 *)(*(undefined1 **)((long)*param_2 + 8) + 0x20));
    if ((*pcVar15 != '\0') || (auStack_60._4_4_ == 0xd)) {
      puVar22 = (undefined1 *)*puVar31;
      *puVar31 = *(undefined1 **)*unaff_x26;
      uVar10 = *(undefined4 *)(puVar31 + 1);
      *(undefined4 *)(puVar31 + 1) = *(undefined4 *)((long)*unaff_x26 + 8);
      *(undefined1 **)*unaff_x26 = puVar22;
      *(undefined4 *)((long)*unaff_x26 + 8) = uVar10;
    }
    uVar36 = FUN_008f5d78(param_2,param_1,1,uVar35,
                          unaff_x25 & 0xffffffff00000000 | uVar36 & 0xffffffff);
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar36;
    if (in_stack_00000000 != 0) {
      auVar49 = FUN_00ef1b74(ppuVar30);
    }
    return auVar49;
  case (undefined8 **)0x9466f0:
                    /* WARNING: Could not recover jumptable at 0x009466fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar42 = (*(code *)((long)*(short *)(((ulong)ppuVar12 & 0xffffffff) * 2 + 0x941ea8) * 4 +
                        0x946700))();
    return auVar42;
  case (undefined8 **)0x946d70:
    local_48 = *(undefined1 **)(pauVar25[5] + 4);
    if (local_48 != (undefined1 *)0x0) {
      FUN_00ef4498(&local_48,local_48,2);
    }
    break;
  case (undefined8 **)0x947ed8:
    uStack0000000000000010 = 0;
    param_2 = &auStack0000000000000070;
    uStack0000000000000018 = 0;
    uStack0000000000000020 = 0;
    uStack0000000000000028 = 0;
    uStack0000000000000030 = 0;
    in_stack_00000038 = (long *)((ulong)in_stack_00000038 & 0xffffffff00000000);
    uStack0000000000000040 = (undefined8 *)0x0;
    iStack0000000000000048 = 0;
    uStack0000000000000050 = 0;
    uStack0000000000000058 = 0;
    uStack0000000000000060 = 0;
  case (undefined8 **)0x947f08:
    uStack0000000000000068 = 0;
    auStack0000000000000070._0_8_ = 0x941ea8;
    FUN_00ef4498(param_2,0x941ea8,2);
    lVar21 = *(long *)(uVar28 + 0x20);
    auStack0000000000000070._8_4_ = *(undefined4 *)(uVar28 + 0x3c);
    lVar18 = *(long *)(lVar21 + 0x28);
    uVar36 = (ulong)*(uint *)(lVar21 + 0x30);
    uVar34 = *(ulong *)(lVar21 + 0x30);
    uStack00000000000000e0._0_1_ = *(char *)(*(long *)(lVar18 + 0x28) + uVar36 * 0x10);
    uVar35 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar36 * 0x10 + 8);
    _uStack00000000000000e8 = (undefined1 *)uVar35;
    if ((char)uStack00000000000000e0 == '\0') {
      cVar8 = FUN_00b44b3c(&uStack00000000000000e0);
      if (cVar8 == '\0') {
        uStack00000000000000e0._0_1_ = '\0';
        _uStack00000000000000e8 = (undefined1 *)uVar35;
        cVar8 = FUN_00b44b00(&uStack00000000000000e0);
        goto LAB_00947fa4;
      }
LAB_00947fc8:
      FUN_008f88a8(param_1,lVar18,uVar34 & 0xffffffff00000000 | uVar36,&uStack0000000000000010,
                   &uStack0000000000000020);
    }
    else {
      if ((byte)((char)uStack00000000000000e0 - 0xeU) < 0x69) goto LAB_00947fc8;
      cVar8 = (byte)((char)uStack00000000000000e0 - 2U) < 6;
LAB_00947fa4:
      if (cVar8 == '\0') {
        FUN_008f8d88(param_1);
      }
      else {
        FUN_008f83c8(param_1,lVar18,uVar34 & 0xffffffff00000000 | uVar36,&uStack0000000000000010,
                     &uStack0000000000000020);
      }
    }
    lVar21 = *(long *)(uVar28 + 0x20);
    lVar18 = *(long *)(lVar21 + 0x50);
    uVar36 = (ulong)*(uint *)(lVar21 + 0x58);
    uVar34 = *(ulong *)(lVar21 + 0x58);
    uStack00000000000000e0._0_1_ = *(char *)(*(long *)(lVar18 + 0x28) + uVar36 * 0x10);
    uVar35 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar36 * 0x10 + 8);
    _uStack00000000000000e8 = (undefined1 *)uVar35;
    if ((char)uStack00000000000000e0 == '\0') {
      cVar8 = FUN_00b44b3c(&uStack00000000000000e0);
      if (cVar8 == '\0') {
        uStack00000000000000e0._0_1_ = '\0';
        _uStack00000000000000e8 = (undefined1 *)uVar35;
        cVar8 = FUN_00b44b00(&uStack00000000000000e0);
        goto LAB_00948034;
      }
LAB_009482b8:
      FUN_008f88a8(param_1,lVar18,uVar34 & 0xffffffff00000000 | uVar36,&uStack0000000000000030,
                   &uStack0000000000000040);
    }
    else {
      if ((byte)((char)uStack00000000000000e0 - 0xeU) < 0x69) goto LAB_009482b8;
      cVar8 = (byte)((char)uStack00000000000000e0 - 2U) < 6;
LAB_00948034:
      if (cVar8 == '\0') {
        FUN_008f8d88(param_1);
      }
      else {
        FUN_008f83c8(param_1,lVar18,uVar34 & 0xffffffff00000000 | uVar36,&uStack0000000000000030,
                     &uStack0000000000000040);
      }
    }
    pauVar11 = *(undefined1 (**) [12])(uVar28 + 0x20);
    uStack0000000000000050 = *(long *)*pauVar11;
    _uStack0000000000000088 = *(ulong *)(*pauVar11 + 8);
    auVar38 = *pauVar11;
    auVar39 = *pauVar11;
    uStack0000000000000068 = uStack0000000000000088;
    uStack0000000000000058 = uStack0000000000000088;
    lVar21 = (_uStack0000000000000088 & 0xffffffff) * 0x10;
    uStack00000000000000e0._0_1_ = *(char *)(*(long *)(uStack0000000000000050 + 0x28) + lVar21);
    _uStack00000000000000e8 =
         *(undefined1 **)(*(long *)(uStack0000000000000050 + 0x28) + lVar21 + 8);
    uStack0000000000000060 = uStack0000000000000050;
    lStack0000000000000080 = uStack0000000000000050;
    if ((char)uStack00000000000000e0 == '\0') {
      cVar8 = FUN_00b44b3c(&uStack00000000000000e0);
      auVar39._8_4_ = uStack0000000000000068;
      auVar39._0_8_ = uStack0000000000000060;
      auVar38._8_4_ = uStack0000000000000058;
      auVar38._0_8_ = uStack0000000000000050;
      if (cVar8 == '\0') goto LAB_009480b0;
    }
    else if (0x68 < (byte)((char)uStack00000000000000e0 - 0xeU)) goto LAB_009480b0;
    lVar18 = FUN_00913cd4(param_1,uVar28);
    lVar21 = lStack0000000000000080;
    if (lVar18 == 0) {
      if (*(short *)(lStack0000000000000080 + 0x18) == 0x97) {
        uStack0000000000000090 = *(long *)(lStack0000000000000080 + 0x40);
        local_68 = (long)&uStack0000000000000090;
        lVar18 = param_1[1];
        if (uStack0000000000000090 != 0) {
          FUN_00ef4498(local_68,uStack0000000000000090,2);
        }
        in_stack_00000098 = *(undefined4 *)(lVar21 + 0x3c);
        local_58 = &uStack00000000000000d0;
        uStack00000000000000d0 = **(undefined1 **)(lVar21 + 0x28);
        in_stack_000000d8 = *(undefined8 *)(*(undefined1 **)(lVar21 + 0x28) + 8);
        FUN_007c9440(&uStack00000000000000e0,lVar18,local_58);
        local_88 = 0;
        uStack00000000000000a0 = *(long *)(lVar21 + 0x40);
        local_70 = *(undefined1 (*) [8])(lVar21 + 0x20);
        local_50 = (undefined1  [8])
                   CONCAT71(uStack00000000000000e0._1_7_,(char)uStack00000000000000e0);
        local_80 = (undefined1  [8])0x0;
        local_78 = 0;
        local_48 = _uStack00000000000000e8;
        local_40._8_8_ = CONCAT44(uStack00000000000000fc,uStack00000000000000f8);
        local_40._0_8_ = in_stack_000000f0;
        if (uStack00000000000000a0 != 0) {
          FUN_00ef4498(&uStack00000000000000a0,uStack00000000000000a0,2);
        }
        in_stack_000000a8 = *(undefined4 *)(lVar21 + 0x3c);
        auStack_60 = (undefined1  [8])&uStack00000000000000b0;
        uStack00000000000000b0 = uStack00000000000000b0 & 0xffffffffffffff00;
        in_stack_000000b8 = (undefined1 *)0x0;
        in_stack_000000c0 = in_stack_000000c0 & 0xffffffffffffff00;
        in_stack_000000c8 = 0;
        uStack00000000000000d0 =
             *(undefined1 *)
              (*(long *)(*(long *)local_70 + 0x28) + (ulong)*(uint *)((long)local_70 + 8) * 0x10);
        in_stack_000000d8 =
             *(undefined8 *)
              (*(long *)(*(long *)local_70 + 0x28) + (ulong)*(uint *)((long)local_70 + 8) * 0x10 + 8
              );
        local_30 = (long *)local_70;
        local_70 = (undefined1  [8])&uStack0000000000000100;
        FUN_007c9440(&uStack00000000000000e0,lVar18,local_58);
        plVar33 = local_30;
        auVar4 = auStack_60;
        uVar35 = CONCAT44(uStack00000000000000fc,uStack00000000000000f8);
        puVar23 = (ulong *)((long)local_70 + -0x40);
        *puVar23 = in_stack_000000f0;
        *(undefined8 *)((long)local_70 + -0x38) = uVar35;
        uStack00000000000000b0 = CONCAT71(uStack00000000000000e0._1_7_,(char)uStack00000000000000e0)
        ;
        in_stack_000000b8 = _uStack00000000000000e8;
        local_70 = (undefined1  [8])puVar23;
        FUN_007e68d4(&uStack00000000000000e0,lVar18,plVar33,&uStack00000000000000a0,auVar4,puVar23);
        if (uStack00000000000000a0 != 0) {
          FUN_00ef1b74(&uStack00000000000000a0);
        }
        local_28 = CONCAT71(uStack00000000000000e0._1_7_,(char)uStack00000000000000e0);
        puVar32 = *(undefined8 **)(lVar21 + 0x20);
        local_88 = local_88 & 0xffffffff00000000 | (ulong)_uStack00000000000000e8 & 0xffffffff;
        local_20 = (long *)in_stack_000000f0;
        uStack00000000000000a0 = *(long *)(lVar21 + 0x40);
        local_80 = (undefined1  [8])
                   ((ulong)local_80 & 0xffffffff00000000 | (ulong)uStack00000000000000f8);
        local_30 = puVar32 + 5;
        if (uStack00000000000000a0 != 0) {
          local_18 = puVar32;
          FUN_00ef4498(&uStack00000000000000a0,uStack00000000000000a0,2);
          puVar32 = local_18;
        }
        in_stack_000000a8 = *(undefined4 *)(lVar21 + 0x3c);
        uStack00000000000000b0 = uStack00000000000000b0 & 0xffffffffffffff00;
        in_stack_000000b8 = (undefined1 *)0x0;
        in_stack_000000c0 = in_stack_000000c0 & 0xffffffffffffff00;
        in_stack_000000c8 = 0;
        uStack00000000000000d0 =
             *(undefined1 *)(*(long *)(puVar32[5] + 0x28) + (ulong)*(uint *)(puVar32 + 6) * 0x10);
        in_stack_000000d8 =
             *(undefined8 *)
              (*(long *)(puVar32[5] + 0x28) + (ulong)*(uint *)(puVar32 + 6) * 0x10 + 8);
        FUN_007c9440(&uStack00000000000000e0,lVar18,local_58);
        uStack00000000000000b0 = CONCAT71(uStack00000000000000e0._1_7_,(char)uStack00000000000000e0)
        ;
        in_stack_000000c8 = CONCAT44(uStack00000000000000fc,uStack00000000000000f8);
        in_stack_000000b8 = _uStack00000000000000e8;
        in_stack_000000c0 = in_stack_000000f0;
        FUN_007e68d4(&uStack00000000000000e0,lVar18,local_30,&uStack00000000000000a0,auStack_60,
                     local_70);
        if (uStack00000000000000a0 != 0) {
          FUN_00ef1b74(&uStack00000000000000a0);
        }
        unaff_x19 = unaff_x19 & 0xffffffffffff0000;
        local_78 = local_78 & 0xffffffff00000000 | (ulong)uStack00000000000000f8;
        auVar38 = FUN_007e15d4(lVar18,*(undefined2 *)(lVar21 + 0x18),local_68,local_50,local_48,
                               local_28,local_88,(ulong)uStack00000000000000f8,
                               CONCAT71(uStack00000000000000e0._1_7_,(char)uStack00000000000000e0),
                               (ulong)_uStack00000000000000e8 & 0xffffffff,
                               *(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x50),
                               *(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x58),unaff_x19);
        unaff_x19 = unaff_x19 & 0xffffffffffff0000;
        auVar39 = FUN_007e15d4(lVar18,*(undefined2 *)(lVar21 + 0x18),local_68,local_40._0_8_,
                               local_40._8_8_,local_20,local_80);
        if (uStack0000000000000090 != 0) {
          FUN_00ef1b74(local_68);
        }
        goto LAB_009480b0;
      }
      lVar21 = (_uStack0000000000000088 & 0xffffffff) * 0x10;
      FUN_00b2b05c(&uStack00000000000000e0,*param_1,*(undefined8 *)(param_1[1] + 0x30),
                   *(undefined1 *)(*(long *)(lStack0000000000000080 + 0x28) + lVar21),
                   *(undefined8 *)(*(long *)(lStack0000000000000080 + 0x28) + lVar21 + 8));
      if ((char)uStack00000000000000e0 == '\x06') {
        FUN_008f88a8(param_1,lStack0000000000000080,_uStack0000000000000088,&uStack0000000000000050,
                     &uStack0000000000000060);
        auVar39._8_4_ = uStack0000000000000068;
        auVar39._0_8_ = uStack0000000000000060;
        auVar38._8_4_ = uStack0000000000000058;
        auVar38._0_8_ = uStack0000000000000050;
        goto LAB_009480b0;
      }
      uStack00000000000000b0 = uStack00000000000000b0 & 0xffffffffffffff00;
      in_stack_000000b8 = (undefined1 *)0x0;
      in_stack_000000c0 = in_stack_000000c0 & 0xffffffffffffff00;
      in_stack_000000c8 = 0;
      lVar18 = (_uStack0000000000000088 & 0xffffffff) * 0x10;
      lVar21 = param_1[1];
      uStack00000000000000d0 = *(undefined1 *)(*(long *)(lStack0000000000000080 + 0x28) + lVar18);
      in_stack_000000d8 = *(undefined8 *)(*(long *)(lStack0000000000000080 + 0x28) + lVar18 + 8);
      FUN_007c9440(&uStack00000000000000e0,lVar21,&uStack00000000000000d0);
      plVar33 = &lStack0000000000000080;
      in_stack_000000c8 = CONCAT44(uStack00000000000000fc,uStack00000000000000f8);
    }
    else {
      plVar33 = *(long **)(lVar18 + 0x20);
      uStack00000000000000b0 = uStack00000000000000b0 & 0xffffffffffffff00;
      in_stack_000000b8 = (undefined1 *)0x0;
      in_stack_000000c0 = in_stack_000000c0 & 0xffffffffffffff00;
      in_stack_000000c8 = 0;
      lVar21 = param_1[1];
      uStack00000000000000d0 =
           *(undefined1 *)(*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10);
      in_stack_000000d8 =
           *(undefined8 *)(*(long *)(*plVar33 + 0x28) + (ulong)*(uint *)(plVar33 + 1) * 0x10 + 8);
      FUN_007c9440(&uStack00000000000000e0,lVar21,&uStack00000000000000d0);
      in_stack_000000c8 = CONCAT44(uStack00000000000000fc,uStack00000000000000f8);
    }
    uStack00000000000000b0 = CONCAT71(uStack00000000000000e0._1_7_,(char)uStack00000000000000e0);
    in_stack_000000b8 = _uStack00000000000000e8;
    in_stack_000000c0 = in_stack_000000f0;
    FUN_007e68d4(&uStack00000000000000e0,lVar21,plVar33,param_2);
    auVar38._1_7_ = uStack00000000000000e0._1_7_;
    auVar38[0] = (char)uStack00000000000000e0;
    auVar38._8_4_ = uStack00000000000000e8;
    auVar39._8_4_ = uStack00000000000000f8;
    auVar39._0_8_ = in_stack_000000f0;
LAB_009480b0:
    uStack0000000000000058 = auVar38._8_4_;
    uStack0000000000000050 = auVar38._0_8_;
    lVar21 = *(long *)(uStack0000000000000010 + 0x28);
    unaff_x19 = unaff_x19 & 0xffffffffffff0000;
    _uStack0000000000000060 = auVar39;
    auVar39 = FUN_007e15d4(param_1[1],*(undefined2 *)(uVar28 + 0x18),param_2,
                           *(undefined1 *)(lVar21 + (ulong)uStack0000000000000018 * 0x10),
                           *(undefined8 *)(lVar21 + (ulong)uStack0000000000000018 * 0x10 + 8),
                           uStack0000000000000050,
                           CONCAT44(uStack000000000000005c,uStack0000000000000058),lVar21,
                           uStack0000000000000010,
                           CONCAT44(uStack000000000000001c,uStack0000000000000018),
                           uStack0000000000000030,in_stack_00000038,unaff_x19);
    _uStack0000000000000050 = auVar38;
    *pauVar25 = auVar39;
    lVar21 = *(long *)(uStack0000000000000020 + 0x28);
    auVar42 = FUN_007e15d4(param_1[1],*(undefined2 *)(uVar28 + 0x18),param_2,
                           *(undefined1 *)(lVar21 + (ulong)uStack0000000000000028 * 0x10),
                           *(undefined8 *)(lVar21 + (ulong)uStack0000000000000028 * 0x10 + 8),
                           uStack0000000000000060,
                           CONCAT44(uStack000000000000006c,uStack0000000000000068),lVar21,
                           uStack0000000000000020,
                           CONCAT44(uStack000000000000002c,uStack0000000000000028),
                           uStack0000000000000040,
                           CONCAT44(uStack000000000000004c,iStack0000000000000048),
                           unaff_x19 & 0xffffffffffff0000);
    local_18 = auVar42._0_8_;
    local_8._0_4_ = auVar42._8_4_;
    local_10._4_4_ = auVar42._4_4_;
    local_10 = CONCAT44(local_10._4_4_,(undefined4)local_8);
    auVar50._8_8_ = 0;
    auVar50._0_8_ = local_18;
    if (auStack0000000000000070._0_8_ != 0) {
      local_8 = auVar42._8_8_;
      auVar50 = FUN_00ef1b74(param_2);
    }
    return auVar50;
  }
  lVar37 = *(long *)(*(undefined1 **)((long)pauVar25[2] + 8) + 0x28);
  uVar36 = (ulong)*(uint *)(*(undefined1 **)((long)pauVar25[2] + 8) + 0x30);
  lVar21 = uVar36 * 0x10;
  local_40._0_4_ = *(undefined4 *)pauVar25[5];
  local_88 = (ulong)&local_18;
  FUN_00b2b05c(local_88,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(lVar37 + 0x28) + lVar21),
               *(undefined8 *)(*(long *)(lVar37 + 0x28) + lVar21 + 8));
  lVar18 = param_1[1];
  switch((undefined1)local_10) {
  case 2:
    uVar28 = 0x16;
    auVar42 = ZEXT816(0);
    goto LAB_00946e10;
  case 3:
    uVar28 = 0x21;
    auVar42 = ZEXT816(0);
    goto LAB_00946e10;
  case 4:
    uVar28 = 0x2b;
    auVar42 = ZEXT816(0);
    goto LAB_00946e10;
  case 5:
    break;
  case 6:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
  }
  auVar42 = FUN_00b45044(*(undefined8 *)(lVar18 + 0x30),local_10 & 0xff,local_8,0x80);
  lVar18 = param_1[1];
  uVar28 = auVar42._0_8_ & 0xff;
LAB_00946e10:
  uVar35 = auVar42._8_8_;
  uVar28 = auVar42._0_8_ & 0xffffffffffffff00 | uVar28;
  auVar42 = FUN_007df47c(lVar18,0xac,&local_48,uVar28,uVar35,
                         **(undefined8 **)((long)pauVar25[2] + 8),
                         (*(undefined8 **)((long)pauVar25[2] + 8))[1],0);
  uVar34 = auVar42._8_8_;
  local_30 = (long *)((ulong)local_30._4_4_ << 0x20);
  local_20 = (long *)((ulong)local_20._4_4_ << 0x20);
  local_40._8_8_ = 0;
  local_28 = 0;
  local_10 = *(undefined8 *)(*(long *)(lVar37 + 0x28) + lVar21 + 8);
  cVar8 = *(char *)(*(long *)(lVar37 + 0x28) + lVar21);
  local_18 = (undefined8 *)CONCAT71(local_18._1_7_,cVar8);
  if (cVar8 == '\0') {
    cVar8 = FUN_00b44b00(local_88);
  }
  else {
    cVar8 = (byte)(cVar8 - 0xeU) < 0x4c || (byte)(cVar8 - 2U) < 6;
  }
  if (cVar8 == '\0') {
    FUN_008f8d88(param_1);
  }
  else {
    FUN_008f83c8(param_1,lVar37,uVar36,local_40 + 8,&local_28);
  }
  pcVar15 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  uVar17 = local_40._8_8_;
  if (*pcVar15 != '\0') {
    uVar10 = (undefined4)local_30;
    local_40._8_8_ = local_28;
    local_30 = (long *)CONCAT44(local_30._4_4_,(undefined4)local_20);
    local_28 = uVar17;
    local_20 = (long *)CONCAT44(local_20._4_4_,uVar10);
  }
  puVar22 = *(undefined1 **)((long)pauVar25[2] + 8);
  lVar18 = *(long *)(puVar22 + 0x50);
  uVar36 = *(ulong *)(puVar22 + 0x58);
  lVar21 = (ulong)*(uint *)(puVar22 + 0x58) * 0x10;
  uVar24 = uVar36 & 0xffffffff00000000 | (ulong)*(uint *)(puVar22 + 0x58);
  auVar43 = FUN_007e3d8c(param_1[1],0x35,&local_48,
                         *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar21),
                         *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar21 + 8),lVar18,uVar24,lVar18
                         ,lVar18,uVar24,in_stack_fffffffffffffef0 & 0xffffffffffff0000);
  uVar16 = auVar43._0_8_;
  uVar36 = uVar36 & 0xffffffff00000000;
  uVar29 = uVar36 | auVar43._8_8_ & 0xffffffff;
  unaff_x19 = unaff_x19 & 0xffffffffffff0000;
  lVar21 = (auVar43._8_8_ & 0xffffffff) * 0x10;
  uVar24 = local_40._8_8_;
  lVar18 = (long)local_30;
  uVar51 = uVar16;
  uVar53 = uVar29;
  _local_70 = FUN_007e15d4(param_1[1],0x75,&local_48,uVar28,uVar35,auVar42._0_8_,uVar34);
  uVar19 = local_70._8_8_;
  uVar17 = local_70;
  lVar37 = param_1[1];
  uVar7 = *(undefined1 *)(*(long *)(uVar16 + 0x28) + lVar21);
  local_88 = *(undefined8 *)(*(long *)(uVar16 + 0x28) + lVar21 + 8);
  auVar42 = FUN_007e2ee4(lVar37,1,&local_48,uVar7,local_88,0,0,local_88,uVar24,lVar18,uVar51,uVar53,
                         unaff_x19);
  auVar42 = FUN_007e3d8c(lVar37,0x35,&local_48,uVar7,local_88,uVar16,uVar29,local_88,auVar42,
                         uVar51 & 0xffffffffffff0000);
  _local_80 = FUN_007e15d4(param_1[1],0x75,&local_48,uVar28,uVar35,uVar17,
                           uVar34 & 0xffffffff00000000 | uVar19 & 0xffffffff,param_1[1],local_28,
                           local_20,auVar42._0_8_,uVar36 | auVar42._8_8_ & 0xffffffff,
                           unaff_x19 & 0xffffffffffff0000);
  auVar42 = FUN_007df47c(param_1[1],0xac,&local_48,local_58,local_50,local_80,
                         uVar34 & 0xffffffff00000000 | local_80._8_8_ & 0xffffffff,0);
  if (local_48 != (undefined1 *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return auVar42;
}

