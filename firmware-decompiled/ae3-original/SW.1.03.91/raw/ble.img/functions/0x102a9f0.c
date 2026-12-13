// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_0102a9f0
// address: 0x102a9f0
// body: available
// range: 0x102a9f0-0x102bf4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102a9f0(int *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  int iVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  
  uVar7 = *param_2;
  uVar18 = *param_3;
  uVar1 = (uVar7 & 0xffff) * (uVar18 >> 0x10);
  uVar59 = (uVar18 & 0xffff) * (uVar7 >> 0x10);
  uVar29 = uVar1 + uVar59;
  uVar2 = (uVar7 & 0xffff) * (uVar18 & 0xffff) >> 0x10;
  uVar59 = uVar2 + uVar29 >> 0x10 |
           ((uint)CARRY4(uVar1,uVar59) + (uint)CARRY4(uVar2,uVar29)) * 0x10000;
  uVar19 = (uint)(ushort)*param_2;
  uVar60 = (uint)(ushort)param_3[1];
  uVar1 = uVar60 * uVar19 + uVar59;
  uVar30 = (uint)*(ushort *)((int)param_2 + 2);
  uVar20 = (uint)*(ushort *)((int)param_3 + 2);
  uVar2 = uVar1 + uVar20 * uVar30;
  uVar31 = (uint)(ushort)param_2[1];
  uVar32 = (uint)(ushort)*param_3;
  uVar29 = uVar2 + uVar32 * uVar31;
  uVar33 = uVar29 >> 0x10 |
           ((uint)CARRY4(uVar60 * uVar19,uVar59) + (uint)CARRY4(uVar1,uVar20 * uVar30) +
           (uint)CARRY4(uVar2,uVar32 * uVar31)) * 0x10000;
  uVar21 = (uint)*(ushort *)((int)param_3 + 6);
  uVar2 = uVar21 * uVar19 + uVar33;
  uVar59 = uVar2 + uVar30 * uVar60;
  uVar3 = uVar59 + uVar31 * uVar20;
  uVar34 = (uint)*(ushort *)((int)param_2 + 6);
  uVar4 = uVar3 + uVar34 * uVar32;
  uVar1 = CONCAT22((short)uVar4,(short)uVar29);
  uVar33 = uVar4 >> 0x10 |
           ((uint)CARRY4(uVar21 * uVar19,uVar33) + (uint)CARRY4(uVar2,uVar30 * uVar60) +
            (uint)CARRY4(uVar59,uVar31 * uVar20) + (uint)CARRY4(uVar3,uVar34 * uVar32)) * 0x10000;
  uVar8 = (uint)(ushort)param_3[2];
  uVar4 = uVar33 + uVar8 * uVar19;
  uVar2 = uVar4 + uVar30 * uVar21;
  uVar29 = uVar2 + uVar31 * uVar60;
  uVar59 = uVar29 + uVar34 * uVar20;
  uVar52 = (uint)(ushort)param_2[2];
  uVar3 = uVar59 + uVar52 * uVar32;
  uVar35 = uVar3 >> 0x10 |
           ((uint)CARRY4(uVar33,uVar8 * uVar19) + (uint)CARRY4(uVar4,uVar30 * uVar21) +
            (uint)CARRY4(uVar2,uVar31 * uVar60) + (uint)CARRY4(uVar29,uVar34 * uVar20) +
           (uint)CARRY4(uVar59,uVar52 * uVar32)) * 0x10000;
  uVar9 = (uint)*(ushort *)((int)param_3 + 10);
  uVar22 = uVar35 + uVar9 * uVar19;
  uVar29 = uVar22 + uVar30 * uVar8;
  uVar59 = uVar29 + uVar31 * uVar21;
  uVar4 = uVar59 + uVar34 * uVar60;
  uVar33 = uVar4 + uVar52 * uVar20;
  uVar36 = (uint)*(ushort *)((int)param_2 + 10);
  uVar5 = uVar33 + uVar36 * uVar32;
  uVar2 = CONCAT22((short)uVar5,(short)uVar3);
  uVar35 = uVar5 >> 0x10 |
           ((uint)CARRY4(uVar35,uVar9 * uVar19) + (uint)CARRY4(uVar22,uVar30 * uVar8) +
            (uint)CARRY4(uVar29,uVar31 * uVar21) + (uint)CARRY4(uVar59,uVar34 * uVar60) +
            (uint)CARRY4(uVar4,uVar52 * uVar20) + (uint)CARRY4(uVar33,uVar36 * uVar32)) * 0x10000;
  uVar10 = (uint)(ushort)param_3[3];
  uVar29 = uVar10 * uVar19 + uVar35;
  uVar59 = uVar29 + uVar30 * uVar9;
  uVar3 = uVar59 + uVar31 * uVar8;
  uVar4 = uVar3 + uVar34 * uVar21;
  uVar33 = uVar4 + uVar52 * uVar60;
  uVar5 = uVar33 + uVar36 * uVar20;
  uVar37 = (uint)(ushort)param_2[3];
  uVar22 = uVar5 + uVar37 * uVar32;
  uVar38 = uVar22 >> 0x10 |
           ((uint)CARRY4(uVar10 * uVar19,uVar35) + (uint)CARRY4(uVar29,uVar30 * uVar9) +
            (uint)CARRY4(uVar59,uVar31 * uVar8) + (uint)CARRY4(uVar3,uVar34 * uVar21) +
            (uint)CARRY4(uVar4,uVar52 * uVar60) + (uint)CARRY4(uVar33,uVar36 * uVar20) +
           (uint)CARRY4(uVar5,uVar37 * uVar32)) * 0x10000;
  uVar11 = (uint)*(ushort *)((int)param_3 + 0xe);
  uVar23 = uVar38 + uVar11 * uVar19;
  uVar59 = uVar23 + uVar30 * uVar10;
  uVar3 = uVar59 + uVar31 * uVar9;
  uVar24 = uVar34 * uVar8 + uVar3;
  uVar4 = uVar24 + uVar52 * uVar21;
  uVar33 = uVar4 + uVar36 * uVar60;
  uVar5 = uVar33 + uVar37 * uVar20;
  uVar53 = (uint)*(ushort *)((int)param_2 + 0xe);
  uVar35 = uVar5 + uVar53 * uVar32;
  uVar29 = CONCAT22((short)uVar35,(short)uVar22);
  uVar38 = uVar35 >> 0x10 |
           ((uint)CARRY4(uVar38,uVar11 * uVar19) + (uint)CARRY4(uVar23,uVar30 * uVar10) +
            (uint)CARRY4(uVar59,uVar31 * uVar9) + (uint)CARRY4(uVar34 * uVar8,uVar3) +
            (uint)CARRY4(uVar24,uVar52 * uVar21) + (uint)CARRY4(uVar4,uVar36 * uVar60) +
            (uint)CARRY4(uVar33,uVar37 * uVar20) + (uint)CARRY4(uVar5,uVar53 * uVar32)) * 0x10000;
  uVar12 = (uint)(ushort)param_3[4];
  uVar24 = uVar38 + uVar12 * uVar19;
  uVar59 = uVar24 + uVar30 * uVar11;
  uVar3 = uVar59 + uVar31 * uVar10;
  uVar4 = uVar3 + uVar34 * uVar9;
  uVar33 = uVar4 + uVar52 * uVar8;
  uVar5 = uVar33 + uVar36 * uVar21;
  uVar22 = uVar5 + uVar37 * uVar60;
  uVar35 = uVar22 + uVar53 * uVar20;
  uVar39 = (uint)(ushort)param_2[4];
  uVar23 = uVar35 + uVar39 * uVar32;
  uVar40 = uVar23 >> 0x10 |
           ((uint)CARRY4(uVar38,uVar12 * uVar19) + (uint)CARRY4(uVar24,uVar30 * uVar11) +
            (uint)CARRY4(uVar59,uVar31 * uVar10) + (uint)CARRY4(uVar3,uVar34 * uVar9) +
            (uint)CARRY4(uVar4,uVar52 * uVar8) + (uint)CARRY4(uVar33,uVar36 * uVar21) +
            (uint)CARRY4(uVar5,uVar37 * uVar60) + (uint)CARRY4(uVar22,uVar53 * uVar20) +
           (uint)CARRY4(uVar35,uVar39 * uVar32)) * 0x10000;
  uVar13 = (uint)*(ushort *)((int)param_3 + 0x12);
  uVar3 = uVar13 * uVar19 + uVar40;
  uVar4 = uVar3 + uVar30 * uVar12;
  uVar33 = uVar4 + uVar31 * uVar11;
  uVar5 = uVar33 + uVar34 * uVar10;
  uVar22 = uVar5 + uVar52 * uVar9;
  uVar35 = uVar22 + uVar36 * uVar8;
  uVar24 = uVar35 + uVar37 * uVar21;
  uVar25 = uVar53 * uVar60 + uVar24;
  uVar38 = uVar25 + uVar39 * uVar20;
  uVar41 = (uint)*(ushort *)((int)param_2 + 0x12);
  uVar6 = uVar38 + uVar41 * uVar32;
  uVar59 = CONCAT22((short)uVar6,(short)uVar23);
  uVar40 = uVar6 >> 0x10 |
           ((uint)CARRY4(uVar13 * uVar19,uVar40) + (uint)CARRY4(uVar3,uVar30 * uVar12) +
            (uint)CARRY4(uVar4,uVar31 * uVar11) + (uint)CARRY4(uVar33,uVar34 * uVar10) +
            (uint)CARRY4(uVar5,uVar52 * uVar9) + (uint)CARRY4(uVar22,uVar36 * uVar8) +
            (uint)CARRY4(uVar35,uVar37 * uVar21) + (uint)CARRY4(uVar53 * uVar60,uVar24) +
            (uint)CARRY4(uVar25,uVar39 * uVar20) + (uint)CARRY4(uVar38,uVar41 * uVar32)) * 0x10000;
  uVar14 = (uint)(ushort)param_3[5];
  uVar6 = uVar40 + uVar14 * uVar19;
  uVar3 = uVar6 + uVar30 * uVar13;
  uVar4 = uVar3 + uVar31 * uVar12;
  uVar33 = uVar4 + uVar34 * uVar11;
  uVar5 = uVar33 + uVar52 * uVar10;
  uVar22 = uVar5 + uVar36 * uVar9;
  uVar35 = uVar22 + uVar37 * uVar8;
  uVar25 = uVar53 * uVar21 + uVar35;
  uVar23 = uVar25 + uVar39 * uVar60;
  uVar24 = uVar23 + uVar41 * uVar20;
  uVar54 = (uint)(ushort)param_2[5];
  uVar38 = uVar24 + uVar54 * uVar32;
  uVar42 = uVar38 >> 0x10 |
           ((uint)CARRY4(uVar40,uVar14 * uVar19) + (uint)CARRY4(uVar6,uVar30 * uVar13) +
            (uint)CARRY4(uVar3,uVar31 * uVar12) + (uint)CARRY4(uVar4,uVar34 * uVar11) +
            (uint)CARRY4(uVar33,uVar52 * uVar10) + (uint)CARRY4(uVar5,uVar36 * uVar9) +
            (uint)CARRY4(uVar22,uVar37 * uVar8) + (uint)CARRY4(uVar53 * uVar21,uVar35) +
            (uint)CARRY4(uVar25,uVar39 * uVar60) + (uint)CARRY4(uVar23,uVar41 * uVar20) +
           (uint)CARRY4(uVar24,uVar54 * uVar32)) * 0x10000;
  uVar15 = (uint)*(ushort *)((int)param_3 + 0x16);
  uVar26 = uVar42 + uVar15 * uVar19;
  uVar4 = uVar26 + uVar30 * uVar14;
  uVar33 = uVar4 + uVar31 * uVar13;
  uVar5 = uVar33 + uVar34 * uVar12;
  uVar22 = uVar5 + uVar52 * uVar11;
  uVar35 = uVar22 + uVar36 * uVar10;
  uVar23 = uVar35 + uVar37 * uVar9;
  uVar27 = uVar53 * uVar8 + uVar23;
  uVar24 = uVar27 + uVar39 * uVar21;
  uVar6 = uVar24 + uVar41 * uVar60;
  uVar25 = uVar6 + uVar54 * uVar20;
  uVar43 = (uint)*(ushort *)((int)param_2 + 0x16);
  uVar40 = uVar25 + uVar43 * uVar32;
  uVar3 = CONCAT22((short)uVar40,(short)uVar38);
  uVar42 = uVar40 >> 0x10 |
           ((uint)CARRY4(uVar42,uVar15 * uVar19) + (uint)CARRY4(uVar26,uVar30 * uVar14) +
            (uint)CARRY4(uVar4,uVar31 * uVar13) + (uint)CARRY4(uVar33,uVar34 * uVar12) +
            (uint)CARRY4(uVar5,uVar52 * uVar11) + (uint)CARRY4(uVar22,uVar36 * uVar10) +
            (uint)CARRY4(uVar35,uVar37 * uVar9) + (uint)CARRY4(uVar53 * uVar8,uVar23) +
            (uint)CARRY4(uVar27,uVar39 * uVar21) + (uint)CARRY4(uVar24,uVar41 * uVar60) +
            (uint)CARRY4(uVar6,uVar54 * uVar20) + (uint)CARRY4(uVar25,uVar43 * uVar32)) * 0x10000;
  uVar16 = (uint)(ushort)param_3[6];
  uVar4 = uVar16 * uVar19 + uVar42;
  uVar33 = uVar4 + uVar30 * uVar15;
  uVar5 = uVar33 + uVar31 * uVar14;
  uVar22 = uVar5 + uVar34 * uVar13;
  uVar35 = uVar22 + uVar52 * uVar12;
  uVar23 = uVar35 + uVar36 * uVar11;
  uVar24 = uVar23 + uVar37 * uVar10;
  uVar38 = uVar24 + uVar53 * uVar9;
  uVar6 = uVar38 + uVar39 * uVar8;
  uVar25 = uVar6 + uVar41 * uVar21;
  uVar40 = uVar25 + uVar54 * uVar60;
  uVar26 = uVar40 + uVar43 * uVar20;
  uVar44 = (uint)(ushort)param_2[6];
  uVar27 = uVar26 + uVar44 * uVar32;
  uVar45 = uVar27 >> 0x10 |
           ((uint)CARRY4(uVar16 * uVar19,uVar42) + (uint)CARRY4(uVar4,uVar30 * uVar15) +
            (uint)CARRY4(uVar33,uVar31 * uVar14) + (uint)CARRY4(uVar5,uVar34 * uVar13) +
            (uint)CARRY4(uVar22,uVar52 * uVar12) + (uint)CARRY4(uVar35,uVar36 * uVar11) +
            (uint)CARRY4(uVar23,uVar37 * uVar10) + (uint)CARRY4(uVar24,uVar53 * uVar9) +
            (uint)CARRY4(uVar38,uVar39 * uVar8) + (uint)CARRY4(uVar6,uVar41 * uVar21) +
            (uint)CARRY4(uVar25,uVar54 * uVar60) + (uint)CARRY4(uVar40,uVar43 * uVar20) +
           (uint)CARRY4(uVar26,uVar44 * uVar32)) * 0x10000;
  uVar17 = (uint)*(ushort *)((int)param_3 + 0x1a);
  uVar42 = uVar45 + uVar17 * uVar19;
  uVar33 = uVar42 + uVar30 * uVar16;
  uVar5 = uVar33 + uVar31 * uVar15;
  uVar22 = uVar5 + uVar34 * uVar14;
  uVar35 = uVar22 + uVar52 * uVar13;
  uVar23 = uVar35 + uVar36 * uVar12;
  uVar28 = uVar37 * uVar11 + uVar23;
  uVar24 = uVar28 + uVar53 * uVar10;
  uVar38 = uVar24 + uVar39 * uVar9;
  uVar6 = uVar38 + uVar41 * uVar8;
  uVar25 = uVar6 + uVar54 * uVar21;
  uVar46 = uVar43 * uVar60 + uVar25;
  uVar40 = uVar44 * uVar20 + uVar46;
  uVar55 = (uint)*(ushort *)((int)param_2 + 0x1a);
  uVar26 = uVar40 + uVar55 * uVar32;
  uVar4 = CONCAT22((short)uVar26,(short)uVar27);
  uVar46 = uVar26 >> 0x10 |
           ((uint)CARRY4(uVar45,uVar17 * uVar19) + (uint)CARRY4(uVar42,uVar30 * uVar16) +
            (uint)CARRY4(uVar33,uVar31 * uVar15) + (uint)CARRY4(uVar5,uVar34 * uVar14) +
            (uint)CARRY4(uVar22,uVar52 * uVar13) + (uint)CARRY4(uVar35,uVar36 * uVar12) +
            (uint)CARRY4(uVar37 * uVar11,uVar23) + (uint)CARRY4(uVar28,uVar53 * uVar10) +
            (uint)CARRY4(uVar24,uVar39 * uVar9) + (uint)CARRY4(uVar38,uVar41 * uVar8) +
            (uint)CARRY4(uVar6,uVar54 * uVar21) + (uint)CARRY4(uVar43 * uVar60,uVar25) +
            (uint)CARRY4(uVar44 * uVar20,uVar46) + (uint)CARRY4(uVar40,uVar55 * uVar32)) * 0x10000;
  uVar45 = (uint)(ushort)param_3[7];
  uVar33 = uVar45 * uVar19 + uVar46;
  uVar5 = uVar33 + uVar30 * uVar17;
  uVar22 = uVar5 + uVar31 * uVar16;
  uVar35 = uVar22 + uVar34 * uVar15;
  uVar23 = uVar35 + uVar52 * uVar14;
  uVar24 = uVar23 + uVar36 * uVar13;
  uVar38 = uVar24 + uVar37 * uVar12;
  uVar6 = uVar38 + uVar53 * uVar11;
  uVar25 = uVar6 + uVar39 * uVar10;
  uVar40 = uVar25 + uVar41 * uVar9;
  uVar26 = uVar40 + uVar54 * uVar8;
  uVar27 = uVar26 + uVar43 * uVar21;
  uVar47 = uVar44 * uVar60 + uVar27;
  uVar42 = uVar55 * uVar20 + uVar47;
  uVar56 = (uint)(ushort)param_2[7];
  uVar28 = uVar42 + uVar56 * uVar32;
  uVar22 = uVar28 >> 0x10 |
           ((uint)CARRY4(uVar45 * uVar19,uVar46) + (uint)CARRY4(uVar33,uVar30 * uVar17) +
            (uint)CARRY4(uVar5,uVar31 * uVar16) + (uint)CARRY4(uVar22,uVar34 * uVar15) +
            (uint)CARRY4(uVar35,uVar52 * uVar14) + (uint)CARRY4(uVar23,uVar36 * uVar13) +
            (uint)CARRY4(uVar24,uVar37 * uVar12) + (uint)CARRY4(uVar38,uVar53 * uVar11) +
            (uint)CARRY4(uVar6,uVar39 * uVar10) + (uint)CARRY4(uVar25,uVar41 * uVar9) +
            (uint)CARRY4(uVar40,uVar54 * uVar8) + (uint)CARRY4(uVar26,uVar43 * uVar21) +
            (uint)CARRY4(uVar44 * uVar60,uVar27) + (uint)CARRY4(uVar55 * uVar20,uVar47) +
           (uint)CARRY4(uVar42,uVar56 * uVar32)) * 0x10000;
  uVar46 = (uint)*(ushort *)((int)param_3 + 0x1e);
  uVar35 = uVar22 + uVar46 * uVar19;
  uVar23 = uVar35 + uVar30 * uVar45;
  uVar24 = uVar23 + uVar31 * uVar17;
  uVar38 = uVar24 + uVar34 * uVar16;
  uVar6 = uVar38 + uVar52 * uVar15;
  uVar25 = uVar6 + uVar36 * uVar14;
  uVar40 = uVar25 + uVar37 * uVar13;
  uVar26 = uVar40 + uVar53 * uVar12;
  uVar27 = uVar26 + uVar39 * uVar11;
  uVar42 = uVar27 + uVar41 * uVar10;
  uVar47 = uVar42 + uVar54 * uVar9;
  uVar48 = uVar47 + uVar43 * uVar8;
  uVar49 = uVar48 + uVar44 * uVar21;
  uVar50 = uVar49 + uVar55 * uVar60;
  uVar51 = uVar50 + uVar56 * uVar20;
  uVar58 = (uint)*(ushort *)((int)param_2 + 0x1e);
  uVar5 = uVar58 * uVar32 + uVar51;
  uVar33 = CONCAT22((short)uVar5,(short)uVar28);
  uVar47 = uVar5 >> 0x10 |
           ((uint)CARRY4(uVar22,uVar46 * uVar19) + (uint)CARRY4(uVar35,uVar30 * uVar45) +
            (uint)CARRY4(uVar23,uVar31 * uVar17) + (uint)CARRY4(uVar24,uVar34 * uVar16) +
            (uint)CARRY4(uVar38,uVar52 * uVar15) + (uint)CARRY4(uVar6,uVar36 * uVar14) +
            (uint)CARRY4(uVar25,uVar37 * uVar13) + (uint)CARRY4(uVar40,uVar53 * uVar12) +
            (uint)CARRY4(uVar26,uVar39 * uVar11) + (uint)CARRY4(uVar27,uVar41 * uVar10) +
            (uint)CARRY4(uVar42,uVar54 * uVar9) + (uint)CARRY4(uVar47,uVar43 * uVar8) +
            (uint)CARRY4(uVar48,uVar44 * uVar21) + (uint)CARRY4(uVar49,uVar55 * uVar60) +
            (uint)CARRY4(uVar50,uVar56 * uVar20) + (uint)CARRY4(uVar58 * uVar32,uVar51)) * 0x10000;
  uVar5 = uVar46 * uVar30 + uVar47;
  uVar22 = uVar5 + uVar31 * uVar45;
  uVar35 = uVar22 + uVar34 * uVar17;
  uVar23 = uVar35 + uVar52 * uVar16;
  uVar24 = uVar23 + uVar36 * uVar15;
  uVar38 = uVar24 + uVar37 * uVar14;
  uVar6 = uVar38 + uVar53 * uVar13;
  uVar25 = uVar6 + uVar39 * uVar12;
  uVar40 = uVar25 + uVar41 * uVar11;
  uVar26 = uVar40 + uVar54 * uVar10;
  uVar27 = uVar26 + uVar43 * uVar9;
  uVar42 = uVar27 + uVar44 * uVar8;
  uVar28 = uVar42 + uVar55 * uVar21;
  uVar19 = uVar28 + uVar56 * uVar60;
  uVar32 = uVar19 + uVar58 * uVar20;
  uVar30 = uVar32 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar30,uVar47) + (uint)CARRY4(uVar5,uVar31 * uVar45) +
            (uint)CARRY4(uVar22,uVar34 * uVar17) + (uint)CARRY4(uVar35,uVar52 * uVar16) +
            (uint)CARRY4(uVar23,uVar36 * uVar15) + (uint)CARRY4(uVar24,uVar37 * uVar14) +
            (uint)CARRY4(uVar38,uVar53 * uVar13) + (uint)CARRY4(uVar6,uVar39 * uVar12) +
            (uint)CARRY4(uVar25,uVar41 * uVar11) + (uint)CARRY4(uVar40,uVar54 * uVar10) +
            (uint)CARRY4(uVar26,uVar43 * uVar9) + (uint)CARRY4(uVar27,uVar44 * uVar8) +
            (uint)CARRY4(uVar42,uVar55 * uVar21) + (uint)CARRY4(uVar28,uVar56 * uVar60) +
           (uint)CARRY4(uVar19,uVar58 * uVar20)) * 0x10000;
  uVar22 = uVar46 * uVar31 + uVar30;
  uVar35 = uVar22 + uVar34 * uVar45;
  uVar23 = uVar35 + uVar52 * uVar17;
  uVar24 = uVar23 + uVar36 * uVar16;
  uVar38 = uVar24 + uVar37 * uVar15;
  uVar6 = uVar38 + uVar53 * uVar14;
  uVar25 = uVar6 + uVar39 * uVar13;
  uVar40 = uVar25 + uVar41 * uVar12;
  uVar26 = uVar40 + uVar54 * uVar11;
  uVar27 = uVar26 + uVar43 * uVar10;
  uVar42 = uVar27 + uVar44 * uVar9;
  uVar28 = uVar42 + uVar55 * uVar8;
  uVar19 = uVar28 + uVar56 * uVar21;
  uVar20 = uVar19 + uVar58 * uVar60;
  uVar5 = CONCAT22((short)uVar20,(short)uVar32);
  uVar32 = uVar20 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar31,uVar30) + (uint)CARRY4(uVar22,uVar34 * uVar45) +
            (uint)CARRY4(uVar35,uVar52 * uVar17) + (uint)CARRY4(uVar23,uVar36 * uVar16) +
            (uint)CARRY4(uVar24,uVar37 * uVar15) + (uint)CARRY4(uVar38,uVar53 * uVar14) +
            (uint)CARRY4(uVar6,uVar39 * uVar13) + (uint)CARRY4(uVar25,uVar41 * uVar12) +
            (uint)CARRY4(uVar40,uVar54 * uVar11) + (uint)CARRY4(uVar26,uVar43 * uVar10) +
            (uint)CARRY4(uVar27,uVar44 * uVar9) + (uint)CARRY4(uVar42,uVar55 * uVar8) +
            (uint)CARRY4(uVar28,uVar56 * uVar21) + (uint)CARRY4(uVar19,uVar58 * uVar60)) * 0x10000;
  uVar22 = uVar46 * uVar34 + uVar32;
  uVar35 = uVar22 + uVar52 * uVar45;
  uVar23 = uVar35 + uVar36 * uVar17;
  uVar24 = uVar23 + uVar37 * uVar16;
  uVar38 = uVar24 + uVar53 * uVar15;
  uVar6 = uVar38 + uVar39 * uVar14;
  uVar25 = uVar6 + uVar41 * uVar13;
  uVar40 = uVar25 + uVar54 * uVar12;
  uVar26 = uVar40 + uVar43 * uVar11;
  uVar27 = uVar26 + uVar44 * uVar10;
  uVar42 = uVar27 + uVar55 * uVar9;
  uVar28 = uVar42 + uVar56 * uVar8;
  uVar19 = uVar28 + uVar58 * uVar21;
  uVar20 = uVar19 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar34,uVar32) + (uint)CARRY4(uVar22,uVar52 * uVar45) +
            (uint)CARRY4(uVar35,uVar36 * uVar17) + (uint)CARRY4(uVar23,uVar37 * uVar16) +
            (uint)CARRY4(uVar24,uVar53 * uVar15) + (uint)CARRY4(uVar38,uVar39 * uVar14) +
            (uint)CARRY4(uVar6,uVar41 * uVar13) + (uint)CARRY4(uVar25,uVar54 * uVar12) +
            (uint)CARRY4(uVar40,uVar43 * uVar11) + (uint)CARRY4(uVar26,uVar44 * uVar10) +
            (uint)CARRY4(uVar27,uVar55 * uVar9) + (uint)CARRY4(uVar42,uVar56 * uVar8) +
           (uint)CARRY4(uVar28,uVar58 * uVar21)) * 0x10000;
  uVar35 = uVar46 * uVar52 + uVar20;
  uVar23 = uVar35 + uVar36 * uVar45;
  uVar24 = uVar23 + uVar37 * uVar17;
  uVar38 = uVar24 + uVar53 * uVar16;
  uVar6 = uVar38 + uVar39 * uVar15;
  uVar25 = uVar6 + uVar41 * uVar14;
  uVar40 = uVar25 + uVar54 * uVar13;
  uVar26 = uVar40 + uVar43 * uVar12;
  uVar27 = uVar26 + uVar44 * uVar11;
  uVar42 = uVar27 + uVar55 * uVar10;
  uVar28 = uVar42 + uVar56 * uVar9;
  uVar32 = uVar28 + uVar58 * uVar8;
  uVar22 = CONCAT22((short)uVar32,(short)uVar19);
  uVar19 = uVar32 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar52,uVar20) + (uint)CARRY4(uVar35,uVar36 * uVar45) +
            (uint)CARRY4(uVar23,uVar37 * uVar17) + (uint)CARRY4(uVar24,uVar53 * uVar16) +
            (uint)CARRY4(uVar38,uVar39 * uVar15) + (uint)CARRY4(uVar6,uVar41 * uVar14) +
            (uint)CARRY4(uVar25,uVar54 * uVar13) + (uint)CARRY4(uVar40,uVar43 * uVar12) +
            (uint)CARRY4(uVar26,uVar44 * uVar11) + (uint)CARRY4(uVar27,uVar55 * uVar10) +
            (uint)CARRY4(uVar42,uVar56 * uVar9) + (uint)CARRY4(uVar28,uVar58 * uVar8)) * 0x10000;
  uVar35 = uVar46 * uVar36 + uVar19;
  uVar23 = uVar35 + uVar37 * uVar45;
  uVar24 = uVar23 + uVar53 * uVar17;
  uVar38 = uVar24 + uVar39 * uVar16;
  uVar6 = uVar38 + uVar41 * uVar15;
  uVar25 = uVar6 + uVar54 * uVar14;
  uVar40 = uVar25 + uVar43 * uVar13;
  uVar26 = uVar40 + uVar44 * uVar12;
  uVar27 = uVar26 + uVar55 * uVar11;
  uVar42 = uVar27 + uVar56 * uVar10;
  uVar28 = uVar42 + uVar58 * uVar9;
  uVar32 = uVar28 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar36,uVar19) + (uint)CARRY4(uVar35,uVar37 * uVar45) +
            (uint)CARRY4(uVar23,uVar53 * uVar17) + (uint)CARRY4(uVar24,uVar39 * uVar16) +
            (uint)CARRY4(uVar38,uVar41 * uVar15) + (uint)CARRY4(uVar6,uVar54 * uVar14) +
            (uint)CARRY4(uVar25,uVar43 * uVar13) + (uint)CARRY4(uVar40,uVar44 * uVar12) +
            (uint)CARRY4(uVar26,uVar55 * uVar11) + (uint)CARRY4(uVar27,uVar56 * uVar10) +
           (uint)CARRY4(uVar42,uVar58 * uVar9)) * 0x10000;
  uVar23 = uVar46 * uVar37 + uVar32;
  uVar24 = uVar23 + uVar53 * uVar45;
  uVar38 = uVar24 + uVar39 * uVar17;
  uVar6 = uVar38 + uVar41 * uVar16;
  uVar25 = uVar6 + uVar54 * uVar15;
  uVar40 = uVar25 + uVar43 * uVar14;
  uVar26 = uVar40 + uVar44 * uVar13;
  uVar27 = uVar26 + uVar55 * uVar12;
  uVar42 = uVar27 + uVar56 * uVar11;
  uVar19 = uVar42 + uVar58 * uVar10;
  uVar35 = CONCAT22((short)uVar19,(short)uVar28);
  uVar28 = uVar19 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar37,uVar32) + (uint)CARRY4(uVar23,uVar53 * uVar45) +
            (uint)CARRY4(uVar24,uVar39 * uVar17) + (uint)CARRY4(uVar38,uVar41 * uVar16) +
            (uint)CARRY4(uVar6,uVar54 * uVar15) + (uint)CARRY4(uVar25,uVar43 * uVar14) +
            (uint)CARRY4(uVar40,uVar44 * uVar13) + (uint)CARRY4(uVar26,uVar55 * uVar12) +
            (uint)CARRY4(uVar27,uVar56 * uVar11) + (uint)CARRY4(uVar42,uVar58 * uVar10)) * 0x10000;
  uVar23 = uVar46 * uVar53 + uVar28;
  uVar24 = uVar23 + uVar39 * uVar45;
  uVar38 = uVar24 + uVar41 * uVar17;
  uVar6 = uVar38 + uVar54 * uVar16;
  uVar25 = uVar6 + uVar43 * uVar15;
  uVar40 = uVar25 + uVar44 * uVar14;
  uVar26 = uVar40 + uVar55 * uVar13;
  uVar27 = uVar26 + uVar56 * uVar12;
  uVar42 = uVar27 + uVar58 * uVar11;
  uVar19 = uVar42 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar53,uVar28) + (uint)CARRY4(uVar23,uVar39 * uVar45) +
            (uint)CARRY4(uVar24,uVar41 * uVar17) + (uint)CARRY4(uVar38,uVar54 * uVar16) +
            (uint)CARRY4(uVar6,uVar43 * uVar15) + (uint)CARRY4(uVar25,uVar44 * uVar14) +
            (uint)CARRY4(uVar40,uVar55 * uVar13) + (uint)CARRY4(uVar26,uVar56 * uVar12) +
           (uint)CARRY4(uVar27,uVar58 * uVar11)) * 0x10000;
  uVar24 = uVar46 * uVar39 + uVar19;
  uVar38 = uVar24 + uVar41 * uVar45;
  uVar6 = uVar38 + uVar54 * uVar17;
  uVar25 = uVar6 + uVar43 * uVar16;
  uVar40 = uVar25 + uVar44 * uVar15;
  uVar26 = uVar40 + uVar55 * uVar14;
  uVar27 = uVar26 + uVar56 * uVar13;
  uVar28 = uVar27 + uVar58 * uVar12;
  uVar23 = CONCAT22((short)uVar28,(short)uVar42);
  uVar42 = uVar28 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar39,uVar19) + (uint)CARRY4(uVar24,uVar41 * uVar45) +
            (uint)CARRY4(uVar38,uVar54 * uVar17) + (uint)CARRY4(uVar6,uVar43 * uVar16) +
            (uint)CARRY4(uVar25,uVar44 * uVar15) + (uint)CARRY4(uVar40,uVar55 * uVar14) +
            (uint)CARRY4(uVar26,uVar56 * uVar13) + (uint)CARRY4(uVar27,uVar58 * uVar12)) * 0x10000;
  uVar24 = uVar46 * uVar41 + uVar42;
  uVar38 = uVar24 + uVar54 * uVar45;
  uVar6 = uVar38 + uVar43 * uVar17;
  uVar25 = uVar6 + uVar44 * uVar16;
  uVar40 = uVar25 + uVar55 * uVar15;
  uVar26 = uVar40 + uVar56 * uVar14;
  uVar27 = uVar26 + uVar58 * uVar13;
  uVar28 = uVar27 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar41,uVar42) + (uint)CARRY4(uVar24,uVar54 * uVar45) +
            (uint)CARRY4(uVar38,uVar43 * uVar17) + (uint)CARRY4(uVar6,uVar44 * uVar16) +
            (uint)CARRY4(uVar25,uVar55 * uVar15) + (uint)CARRY4(uVar40,uVar56 * uVar14) +
           (uint)CARRY4(uVar26,uVar58 * uVar13)) * 0x10000;
  uVar38 = uVar46 * uVar54 + uVar28;
  uVar6 = uVar38 + uVar43 * uVar45;
  uVar25 = uVar6 + uVar44 * uVar17;
  uVar40 = uVar25 + uVar55 * uVar16;
  uVar26 = uVar40 + uVar56 * uVar15;
  uVar42 = uVar26 + uVar58 * uVar14;
  uVar24 = CONCAT22((short)uVar42,(short)uVar27);
  uVar38 = uVar42 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar54,uVar28) + (uint)CARRY4(uVar38,uVar43 * uVar45) +
            (uint)CARRY4(uVar6,uVar44 * uVar17) + (uint)CARRY4(uVar25,uVar55 * uVar16) +
            (uint)CARRY4(uVar40,uVar56 * uVar15) + (uint)CARRY4(uVar26,uVar58 * uVar14)) * 0x10000;
  uVar6 = uVar38 + uVar46 * uVar43;
  uVar25 = uVar6 + uVar44 * uVar45;
  uVar40 = uVar25 + uVar55 * uVar17;
  uVar26 = uVar40 + uVar56 * uVar16;
  uVar27 = uVar26 + uVar58 * uVar15;
  uVar6 = uVar27 >> 0x10 |
          ((uint)CARRY4(uVar38,uVar46 * uVar43) + (uint)CARRY4(uVar6,uVar44 * uVar45) +
           (uint)CARRY4(uVar25,uVar55 * uVar17) + (uint)CARRY4(uVar40,uVar56 * uVar16) +
          (uint)CARRY4(uVar26,uVar58 * uVar15)) * 0x10000;
  uVar25 = uVar46 * uVar44 + uVar6;
  uVar40 = uVar25 + uVar55 * uVar45;
  uVar26 = uVar40 + uVar56 * uVar17;
  uVar42 = uVar26 + uVar58 * uVar16;
  uVar38 = CONCAT22((short)uVar42,(short)uVar27);
  uVar6 = uVar42 >> 0x10 |
          ((uint)CARRY4(uVar46 * uVar44,uVar6) + (uint)CARRY4(uVar25,uVar55 * uVar45) +
           (uint)CARRY4(uVar40,uVar56 * uVar17) + (uint)CARRY4(uVar26,uVar58 * uVar16)) * 0x10000;
  uVar25 = uVar46 * uVar55 + uVar6;
  uVar40 = uVar25 + uVar56 * uVar45;
  uVar27 = uVar40 + uVar58 * uVar17;
  uVar25 = uVar27 >> 0x10 |
           ((uint)CARRY4(uVar46 * uVar55,uVar6) + (uint)CARRY4(uVar25,uVar56 * uVar45) +
           (uint)CARRY4(uVar40,uVar58 * uVar17)) * 0x10000;
  uVar40 = uVar25 + uVar46 * uVar56;
  uVar26 = uVar40 + uVar58 * uVar45;
  uVar6 = CONCAT22((short)uVar26,(short)uVar27);
  uVar25 = uVar46 * uVar58 +
           (uVar26 >> 0x10 |
           ((uint)CARRY4(uVar25,uVar46 * uVar56) + (uint)CARRY4(uVar40,uVar58 * uVar45)) * 0x10000);
  uVar40 = (uVar22 - uVar24) - uVar38;
  uVar26 = uVar40 - uVar6;
  iVar57 = (-(uint)(uVar22 - uVar24 < uVar38) - (uint)(uVar22 < uVar24)) - (uint)(uVar40 < uVar6);
  uVar40 = uVar7 * uVar18 + uVar5;
  uVar27 = uVar40 - uVar23;
  uVar19 = ((uint)CARRY4(uVar7 * uVar18,uVar5) - (uint)(uVar40 < uVar23)) + iVar57 +
           (uint)CARRY4(uVar27,uVar26);
  *param_1 = uVar27 + uVar26;
  uVar40 = uVar1 + uVar35;
  uVar27 = uVar26 + uVar40;
  uVar42 = uVar27 - uVar25;
  uVar28 = ((iVar57 + (uint)CARRY4(uVar1,uVar35) + (uint)CARRY4(uVar26,uVar40)) -
           (uint)(uVar27 < uVar25)) + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar42,uVar19);
  param_1[1] = uVar42 + uVar19;
  uVar1 = uVar23 + uVar35 + uVar2;
  uVar40 = uVar1 - uVar38;
  uVar26 = uVar40 - uVar6;
  uVar27 = uVar26 - uVar25;
  uVar40 = (((((uint)CARRY4(uVar23,uVar35) + (uint)CARRY4(uVar23 + uVar35,uVar2)) -
             (uint)(uVar1 < uVar38)) - (uint)(uVar40 < uVar6)) - (uint)(uVar26 < uVar25)) +
           ((int)uVar28 >> 0x1f) + (uint)CARRY4(uVar27,uVar28);
  param_1[2] = uVar27 + uVar28;
  uVar1 = uVar24 * 2 + uVar38;
  uVar2 = uVar1 - uVar22;
  iVar57 = ((uint)CARRY4(uVar24,uVar24) + (uint)CARRY4(uVar24 * 2,uVar38)) - (uint)(uVar1 < uVar22);
  uVar1 = uVar23 * 2 + uVar2;
  uVar26 = uVar1 + uVar29;
  uVar27 = uVar26 - uVar25;
  uVar42 = uVar27 - uVar5;
  uVar26 = ((((uint)CARRY4(uVar23,uVar23) + iVar57 + (uint)CARRY4(uVar23 * 2,uVar2) +
             (uint)CARRY4(uVar1,uVar29)) - (uint)(uVar26 < uVar25)) - (uint)(uVar27 < uVar5)) +
           ((int)uVar40 >> 0x1f) + (uint)CARRY4(uVar42,uVar40);
  param_1[3] = uVar42 + uVar40;
  uVar1 = uVar38 + uVar2 + uVar6;
  uVar29 = uVar1 + uVar59;
  uVar40 = uVar29 - uVar35;
  uVar29 = ((iVar57 + (uint)CARRY4(uVar38,uVar2) + (uint)CARRY4(uVar38 + uVar2,uVar6) +
            (uint)CARRY4(uVar1,uVar59)) - (uint)(uVar29 < uVar35)) + ((int)uVar26 >> 0x1f) +
           (uint)CARRY4(uVar40,uVar26);
  param_1[4] = uVar40 + uVar26;
  uVar1 = uVar38 + uVar6 + uVar6;
  uVar2 = uVar1 + uVar25;
  iVar57 = (uint)CARRY4(uVar38,uVar6) + (uint)CARRY4(uVar38 + uVar6,uVar6) +
           (uint)CARRY4(uVar1,uVar25);
  uVar1 = uVar38 + uVar2 + uVar3;
  uVar59 = uVar1 - uVar35;
  uVar26 = uVar59 - uVar23;
  uVar40 = ((int)uVar29 >> 0x1f) +
           (((iVar57 + (uint)CARRY4(uVar38,uVar2) + (uint)CARRY4(uVar38 + uVar2,uVar3)) -
            (uint)(uVar1 < uVar35)) - (uint)(uVar59 < uVar23)) + (uint)CARRY4(uVar29,uVar26);
  param_1[5] = uVar29 + uVar26;
  uVar1 = uVar25 + uVar2 + uVar6;
  uVar29 = uVar1 + uVar4;
  uVar59 = uVar29 - uVar5;
  uVar3 = uVar59 - uVar22;
  uVar4 = (((iVar57 + (uint)CARRY4(uVar25,uVar2) + (uint)CARRY4(uVar25 + uVar2,uVar6) +
            (uint)CARRY4(uVar1,uVar4)) - (uint)(uVar29 < uVar5)) - (uint)(uVar59 < uVar22)) +
          ((int)uVar40 >> 0x1f) + (uint)CARRY4(uVar3,uVar40);
  param_1[6] = uVar3 + uVar40;
  uVar22 = uVar25 * 3 + uVar5;
  uVar1 = uVar33 + uVar22;
  uVar2 = uVar1 - uVar35;
  uVar29 = uVar2 - uVar23;
  uVar59 = uVar29 - uVar24;
  uVar3 = uVar59 - uVar38;
  iVar57 = ((((((uint)CARRY4(uVar25,uVar25) + (uint)CARRY4(uVar25 * 2,uVar25) +
                (uint)CARRY4(uVar25 * 3,uVar5) + (uint)CARRY4(uVar33,uVar22)) -
              (uint)(uVar1 < uVar35)) - (uint)(uVar2 < uVar23)) - (uint)(uVar29 < uVar24)) -
           (uint)(uVar59 < uVar38)) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
  param_1[7] = uVar3 + uVar4;
  if (iVar57 < 0) {
    param_1[8] = 0;
    do {
      FUN_0102a880(param_1);
    } while (param_1[8] != -iVar57);
    param_1[8] = 0;
  }
  else {
    param_1[8] = iVar57;
    while ((param_1[8] != 0 ||
           ((param_1[7] == -1 &&
            ((((param_1[6] != 0 || (param_1[5] != 0)) || (param_1[4] != 0)) || (param_1[3] != 0)))))
           )) {
      FUN_0102a914(param_1,param_1,DAT_0102bf50);
    }
  }
  return;
}

