// 功能：功能未能确认；可见对 QV4::Runtime::method_regexpLiteral、QV4::Runtime::method_closure 的调用。
// rea decompile_all
// name: FUN_00264e08
// address: 0x264e08
// body: available
// range: 0x264e08-0x265d37 inclusive
// range: 0x265ddc-0x2679fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00264e08(CppStackFrame *param_1,ExecutionEngine *param_2,byte *param_3)

{
  Value *pVVar1;
  Value *pVVar2;
  long *plVar3;
  Value *pVVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  QString *pQVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  ulong uVar21;
  undefined *puVar22;
  double dVar23;
  double dVar24;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  QString aQStack_78 [8];
  undefined *local_70;
  undefined *local_68;
  undefined *local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  undefined8 local_20;
  ulong local_18;
  undefined *local_10;
  undefined *local_8;
  
  plVar3 = *(long **)(param_1 + 0x18);
  pVVar4 = *(Value **)(param_1 + 0x20);
  pVVar2 = pVVar4 + 0x10;
  puVar22 = *(undefined **)(pVVar4 + 0x10);
LAB_00264e4c:
  puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
switchD_00264e6c_switchD:
  uVar7 = (uint)puVar22;
  uVar16 = (uint)((ulong)puVar22 >> 0x20);
  switch(puVar9) {
  case (undefined *)0x264e70:
    pbVar15 = param_3 + 1;
    param_3 = param_3 + 1;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*pbVar15];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264e84:
    pbVar15 = param_3 + 1;
    param_3 = param_3 + 1;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[(ulong)*pbVar15 | 0x100];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264e98:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
    break;
  case (undefined *)0x264eb8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    break;
  case (undefined *)0x264ec4:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)0x2800000000000;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  default:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)0x3800000000000;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264ef0:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)0x3000000000001;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264f08:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)0x3000000000000;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264f1c:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)0x0;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264f30:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00264f38:
    puVar22 = (undefined *)((ulong)uVar16 | 0x3800000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264f4c:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00264f38;
  case (undefined *)0x264f58:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00264f64:
    *(undefined8 *)(pVVar4 + (long)iVar14 * 8) =
         *(undefined8 *)(*(long *)(plVar3[1] + 8) + (long)iVar8 * 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264f80:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00264f64;
  case (undefined *)0x264f90:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00264f98:
    puVar22 = *(undefined **)(pVVar4 + (long)iVar8 * 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264fa8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00264f98;
  case (undefined *)0x264fb4:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00264fbc:
    *(undefined **)(pVVar4 + (long)iVar8 * 8) = puVar22;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264fcc:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00264fbc;
  case (undefined *)0x264fd8:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00264fe4:
    *(undefined8 *)(pVVar4 + (long)iVar14 * 8) = *(undefined8 *)(pVVar4 + (long)iVar8 * 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x264ff8:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00264fe4;
  case (undefined *)0x265008:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265010:
    puVar22 = (undefined *)**(undefined8 **)(*(long *)(plVar3[1] + 0x20) + (long)iVar8 * 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26502c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265010;
  case (undefined *)0x265038:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265040:
    puVar22 = *(undefined **)(*(long *)(pVVar4 + 8) + (ulong)uVar16 * 8 + 0x30);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265058:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265040;
  case (undefined *)0x265064:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026506c:
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    *(undefined **)(*(long *)(pVVar4 + 8) + (long)iVar8 * 8 + 0x30) = puVar22;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26508c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026506c;
  case (undefined *)0x265098:
    iVar8 = *(int *)(param_3 + 1);
    uVar16 = *(uint *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_002650a4:
    lVar13 = *(long *)(pVVar4 + 8);
    for (; 0 < iVar8; iVar8 = iVar8 + -1) {
      lVar13 = *(long *)(lVar13 + 8);
    }
    puVar22 = *(undefined **)(lVar13 + (ulong)uVar16 * 8 + 0x30);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2650bc:
    iVar8 = (int)(char)param_3[1];
    uVar16 = (uint)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_002650a4;
  case (undefined *)0x2650e0:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_002650ec:
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    lVar13 = *(long *)(pVVar4 + 8);
    for (; 0 < iVar8; iVar8 = iVar8 + -1) {
      lVar13 = *(long *)(lVar13 + 8);
    }
    *(undefined **)(lVar13 + (long)iVar14 * 8 + 0x30) = puVar22;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26510c:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_002650ec;
  case (undefined *)0x265130:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265138:
    puVar22 = *(undefined **)(*(long *)plVar3[1] + (long)iVar8 * 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265150:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265138;
  case (undefined *)0x26515c:
    iVar8 = *(int *)(param_3 + 1);
    uVar12 = (ulong)*(uint *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00265168:
    uVar11 = QV4::Runtime::method_regexpLiteral(param_2,iVar8);
    *(undefined8 *)
     (pVVar4 + (-(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3)) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265184:
    iVar8 = (int)(char)param_3[1];
    uVar12 = (ulong)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00265168;
  case (undefined *)0x265194:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026519c:
    puVar22 = (undefined *)QV4::Runtime::method_closure(param_2,iVar8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2651b4:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026519c;
  case (undefined *)0x2651c0:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002651c8:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)QV4::Runtime::method_loadName(param_2,iVar8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2651f4:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002651c8;
  case (undefined *)0x265200:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265208:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              (**(code **)(*(long *)(plVar3[1] + 0x58) + (long)iVar8 * 0x30))
                        (*(long *)(plVar3[1] + 0x58) + (long)iVar8 * 0x30,param_2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26524c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265208;
  case (undefined *)0x265258:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265260:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              (**(code **)(*(long *)(plVar3[1] + 0x58) + (long)iVar8 * 0x30))
                        (*(long *)(plVar3[1] + 0x58) + (long)iVar8 * 0x30,param_2,0);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2652a8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265260;
  case (undefined *)0x2652b4:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002652bc:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    QV4::Runtime::method_storeNameStrict(param_2,iVar8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2652ec:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002652bc;
  case (undefined *)0x2652f8:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265300:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    QV4::Runtime::method_storeNameSloppy(param_2,iVar8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265330:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265300;
  case (undefined *)0x26533c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265344:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_loadElement(param_2,pVVar4 + (long)iVar8 * 8,pVVar2)
    ;
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26537c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265344;
  case (undefined *)0x265388:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00265394:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    QV4::Runtime::method_storeElement
              (param_2,pVVar4 + (long)iVar8 * 8,pVVar4 + (long)iVar14 * 8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2653cc:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00265394;
  case (undefined *)0x2653dc:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002653e4:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_loadProperty(param_2,pVVar2,iVar8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265418:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002653e4;
  case (undefined *)0x265424:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026542c:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    lVar17 = *(long *)(plVar3[1] + 0x58);
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    lVar13 = lVar17 + (long)iVar8 * 0x30;
    cVar6 = FUN_002234e8(pVVar2);
    if (cVar6 != '\0') {
      local_70 = &DAT_00390a40;
      pQVar10 = aQStack_78;
      FUN_001d6254(&local_68,
                   *(undefined8 *)
                    (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
                    (ulong)*(uint *)(lVar13 + 0x28) * 8));
      QString::arg(&local_10,&local_70,&local_68,0,0x20);
      QV4::Value::toQStringNoThrow();
      QString::arg(pQVar10,&local_10,(QString *)&local_8,0,0x20);
      FUN_001be5ec((QString *)&local_8);
      FUN_001be5ec(&local_10);
      FUN_001be5ec(&local_68);
      FUN_001be5ec(&local_70);
      puVar22 = (undefined *)QV4::ExecutionEngine::throwTypeError(param_2,pQVar10);
LAB_00265840:
      FUN_001be5ec(pQVar10);
      goto LAB_00265844;
    }
    puVar22 = (undefined *)(**(code **)(lVar17 + (long)iVar8 * 0x30))(lVar13,param_2,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265524:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026542c;
  case (undefined *)0x26555c:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00265568:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    QV4::Runtime::method_storeProperty(param_2,pVVar4 + (long)iVar14 * 8,iVar8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26559c:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00265568;
  case (undefined *)0x2655ac:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_002655b8:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    lVar13 = *(long *)(plVar3[1] + 0x58);
    pcVar20 = *(code **)(lVar13 + (long)iVar8 * 0x30);
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    cVar6 = (*pcVar20)(lVar13 + (long)iVar8 * 0x30,param_2,pVVar4 + (long)iVar14 * 8,pVVar2);
    if ((cVar6 == '\0') && ((*(byte *)(*plVar3 + 0x2c) & 1) != 0)) {
      QV4::ExecutionEngine::throwTypeError(param_2);
    }
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265620:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_002655b8;
  case (undefined *)0x265630:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265638:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_loadSuperProperty(param_2,pVVar4 + (long)iVar8 * 8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26566c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265638;
  case (undefined *)0x265678:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265680:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    QV4::Runtime::method_storeSuperProperty(param_2,pVVar4 + (long)iVar8 * 8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2656b4:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265680;
  case (undefined *)0x2656c0:
    *(byte **)(param_1 + 0x38) = param_3 + 1;
    param_1[0x54] = (CppStackFrame)0x0;
    return puVar22;
  case (undefined *)0x2656f0:
    *(byte **)(param_1 + 0x38) = param_3 + 1;
    param_1[0x54] = (CppStackFrame)0x1;
    return puVar22;
  case (undefined *)0x265704:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026570c:
    if (param_2[0x10] == (ExecutionEngine)0x0) {
      param_3 = param_3 + iVar8;
    }
    else {
      if (**(long **)(param_2 + 0x2b4) != 0x2000000000000) goto LAB_00265844;
      param_2[0x10] = (ExecutionEngine)0x0;
      **(long **)(param_2 + 0x2b4) = 0;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265740:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026570c;
  case (undefined *)0x265754:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00265760:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)
              QV4::Runtime::method_iteratorNextForYieldStar
                        (param_2,pVVar2,pVVar4 + (long)iVar8 * 8,pVVar4 + (long)iVar14 * 8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265790:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00265760;
  case (undefined *)0x2657a0:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_002657b0:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    local_98 = *(undefined8 *)(pVVar4 + (long)iVar8 * 8);
    cVar6 = FUN_00218404(&local_98);
    if (cVar6 == '\0') {
      local_68 = &DAT_00390a98;
LAB_002657ec:
      pQVar10 = (QString *)&local_68;
      QV4::Value::toQStringNoThrow();
      QString::arg((QString *)&local_8,pQVar10,&local_10,0,0x20);
      puVar22 = (undefined *)QV4::ExecutionEngine::throwTypeError(param_2,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      FUN_001be5ec(&local_10);
      goto LAB_00265840;
    }
    local_90 = 0;
    puVar22 = (undefined *)FUN_00218594(&local_98,&local_90,pVVar4 + (long)iVar19 * 8,iVar14);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265854:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_002657b0;
  case (undefined *)0x265894:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    iVar18 = *(int *)(param_3 + 0xd);
    param_3 = param_3 + 0x11;
LAB_002658a8:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    local_88 = *(undefined8 *)(pVVar4 + (long)iVar8 * 8);
    cVar6 = FUN_00218404(&local_88);
    if (cVar6 == '\0') {
      local_68 = &DAT_00390ae0;
      goto LAB_002657ec;
    }
    puVar22 = (undefined *)
              FUN_00218594(&local_88,pVVar4 + (long)iVar14 * 8,pVVar4 + (long)iVar18 * 8,iVar19);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2658e8:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    iVar18 = (int)(char)param_3[4];
    param_3 = param_3 + 5;
    goto LAB_002658a8;
  case (undefined *)0x265928:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    iVar18 = *(int *)(param_3 + 0xd);
    param_3 = param_3 + 0x11;
LAB_0026593c:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callProperty
                        (param_2,pVVar4 + (long)iVar14 * 8,iVar8,pVVar4 + (long)iVar18 * 8,iVar19);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265970:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    iVar18 = (int)(char)param_3[4];
    param_3 = param_3 + 5;
    goto LAB_0026593c;
  case (undefined *)0x265988:
    iVar8 = *(int *)(param_3 + 9);
    iVar14 = *(int *)(param_3 + 1);
    iVar19 = *(int *)(param_3 + 5);
    iVar18 = *(int *)(param_3 + 0xd);
    param_3 = param_3 + 0x11;
LAB_002659a0:
    pVVar1 = pVVar4 + (long)iVar19 * 8;
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    lVar17 = *(long *)(plVar3[1] + 0x58);
    lVar13 = lVar17 + (long)iVar14 * 0x30;
    cVar6 = FUN_002234e8(pVVar1);
    if (cVar6 == '\0') {
      local_80 = (**(code **)(lVar17 + (long)iVar14 * 0x30))(lVar13,param_2,pVVar1);
      cVar6 = FUN_00218404(&local_80);
      if (cVar6 != '\0') {
        puVar22 = (undefined *)FUN_00218594(&local_80,pVVar1,pVVar4 + (long)iVar18 * 8,iVar8);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
        puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
        goto switchD_00264e6c_switchD;
      }
      local_70 = &DAT_00390b80;
    }
    else {
      local_70 = &DAT_00390b28;
    }
    FUN_001d6254(&local_68,
                 *(undefined8 *)
                  (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
                  (ulong)*(uint *)(lVar13 + 0x28) * 8));
    QString::arg(&local_10,&local_70,&local_68,0,0x20);
    QV4::Value::toQStringNoThrow();
    pQVar10 = aQStack_78;
    QString::arg(pQVar10,&local_10,(QString *)&local_8,0,0x20);
    FUN_001be5ec((QString *)&local_8);
    FUN_001be5ec(&local_10);
    FUN_001be5ec(&local_68);
    FUN_001be5ec(&local_70);
    puVar22 = (undefined *)QV4::ExecutionEngine::throwTypeError(param_2,pQVar10);
    goto LAB_00265840;
  case (undefined *)0x265a9c:
    iVar8 = (int)(char)param_3[3];
    iVar14 = (int)(char)param_3[1];
    iVar19 = (int)(char)param_3[2];
    iVar18 = (int)(char)param_3[4];
    param_3 = param_3 + 5;
    goto LAB_002659a0;
  case (undefined *)0x265b28:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    iVar18 = *(int *)(param_3 + 0xd);
    param_3 = param_3 + 0x11;
LAB_00265b3c:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callElement
                        (param_2,pVVar4 + (long)iVar8 * 8,pVVar4 + (long)iVar14 * 8,
                         pVVar4 + (long)iVar18 * 8,iVar19);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265b74:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    iVar18 = (int)(char)param_3[4];
    param_3 = param_3 + 5;
    goto LAB_00265b3c;
  case (undefined *)0x265b8c:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_00265b9c:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callName(param_2,iVar8,pVVar4 + (long)iVar19 * 8,iVar14);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265bcc:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_00265b9c;
  case (undefined *)0x265be0:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00265bec:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callPossiblyDirectEval(param_2,pVVar4 + (long)iVar14 * 8,iVar8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265c1c:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00265bec;
  case (undefined *)0x265c2c:
    uVar16 = *(uint *)(param_3 + 1);
    iVar8 = *(int *)(param_3 + 5);
    iVar14 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_00265c3c:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callGlobalLookup(param_2,uVar16,pVVar4 + (long)iVar14 * 8,iVar8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265c6c:
    uVar16 = (uint)(char)param_3[1];
    iVar8 = (int)(char)param_3[2];
    iVar14 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_00265c3c;
  case (undefined *)0x265c80:
    uVar16 = *(uint *)(param_3 + 1);
    iVar8 = *(int *)(param_3 + 5);
    iVar14 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_00265c90:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callQmlContextPropertyLookup
                        (param_2,uVar16,pVVar4 + (long)iVar14 * 8,iVar8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265cc0:
    uVar16 = (uint)(char)param_3[1];
    iVar8 = (int)(char)param_3[2];
    iVar14 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_00265c90;
  case (undefined *)0x265cd4:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    iVar18 = *(int *)(param_3 + 0xd);
    param_3 = param_3 + 0x11;
LAB_00265ce8:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    puVar22 = (undefined *)
              QV4::Runtime::method_callWithSpread
                        (param_2,pVVar4 + (long)iVar8 * 8,pVVar4 + (long)iVar14 * 8,
                         pVVar4 + (long)iVar18 * 8,iVar19);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265d20:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    iVar18 = (int)(char)param_3[4];
    param_3 = param_3 + 5;
    goto LAB_00265ce8;
  case (undefined *)0x265ddc:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_00265dec:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    local_8 = puVar22;
    puVar22 = (undefined *)
              QV4::Runtime::method_construct
                        (param_2,pVVar4 + (long)iVar8 * 8,(Value *)&local_8,
                         pVVar4 + (long)iVar19 * 8,iVar14);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265e28:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_00265dec;
  case (undefined *)0x265e3c:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_00265e4c:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    local_8 = puVar22;
    puVar22 = (undefined *)
              QV4::Runtime::method_constructWithSpread
                        (param_2,pVVar4 + (long)iVar8 * 8,(Value *)&local_8,
                         pVVar4 + (long)iVar19 * 8,iVar14);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265e88:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_00265e4c;
  case (undefined *)0x265e9c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265ea4:
    pbVar15 = param_3 + iVar8;
    if (iVar8 == 0) {
      pbVar15 = (byte *)0x0;
    }
    *(byte **)(param_1 + 0x40) = pbVar15;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265ec0:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265ea4;
  case (undefined *)0x265ecc:
    param_3 = param_3 + 1;
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar8 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar8;
      if (iVar8 != 0) goto LAB_00265844;
      param_3 = *(byte **)(param_1 + 0x48);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265efc:
    iVar8 = *(int *)(param_3 + 1);
    pbVar15 = param_3 + 9;
    iVar14 = *(int *)(param_3 + 5);
    goto LAB_00265f08;
  case (undefined *)0x265f18:
    goto switchD_00264e6c_caseD_265f18;
  case (undefined *)0x265f28:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00265f30:
    if ((ulong)puVar22 >> 0x20 == 0x20000) {
      *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      QV4::Runtime::method_throwReferenceError(param_2,iVar8);
      goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265f58:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00265f30;
  case (undefined *)0x265f70:
    *(int *)(param_1 + 0x34) = ((int)param_3 + 1) - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    QV4::Runtime::method_throwException(param_2,pVVar2);
    goto LAB_00265844;
  case (undefined *)0x265f94:
    param_3 = param_3 + 1;
    if (param_2[0x10] == (ExecutionEngine)0x0) {
      puVar22 = (undefined *)0x2000000000000;
    }
    else {
      puVar22 = (undefined *)**(undefined8 **)(param_2 + 0x2b4);
    }
    param_2[0x10] = (ExecutionEngine)0x0;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265fc4:
    param_3 = param_3 + 1;
    if (puVar22 != (undefined *)0x2000000000000) {
      **(undefined8 **)(param_2 + 0x2b4) = puVar22;
      param_2[0x10] = (ExecutionEngine)0x1;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x265ff4:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00266000:
    uVar11 = QV4::Runtime::method_createCatchContext((ExecutionContext *)(pVVar4 + 8),iVar8,iVar14);
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266018:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00266000;
  case (undefined *)0x266028:
    param_3 = param_3 + 1;
    uVar11 = QV4::ExecutionContext::newCallContext(param_1);
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266044:
    param_3 = param_3 + 1;
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    uVar11 = QV4::Runtime::method_createWithContext(param_2,pVVar4);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26607c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266084:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    uVar11 = QV4::Runtime::method_createBlockContext((ExecutionContext *)(pVVar4 + 8),iVar8);
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2660a0:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266084;
  case (undefined *)0x2660ac:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    param_3 = param_3 + 1;
    uVar11 = QV4::Runtime::method_cloneBlockContext((ExecutionContext *)(pVVar4 + 8));
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2660cc:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002660d4:
    uVar11 = QV4::Runtime::method_createScriptContext(param_2,iVar8);
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2660ec:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002660d4;
  case (undefined *)0x2660f8:
    param_3 = param_3 + 1;
    uVar11 = QV4::Runtime::method_popScriptContext(param_2);
    *(undefined8 *)(pVVar4 + 8) = uVar11;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266114:
    param_3 = param_3 + 1;
    *(undefined8 *)(pVVar4 + 8) = *(undefined8 *)(*(long *)(pVVar4 + 8) + 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266130:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266138:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_getIterator(param_2,pVVar2,iVar8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26616c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266138;
  case (undefined *)0x266178:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00266184:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)
              QV4::Runtime::method_iteratorNext(param_2,pVVar2,pVVar4 + (long)iVar8 * 8);
    *(undefined **)(pVVar4 + (long)iVar14 * 8) = puVar22;
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2661c0:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00266184;
  case (undefined *)0x2661d0:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002661d8:
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)
              QV4::Runtime::method_iteratorClose(param_2,pVVar2,pVVar4 + (long)iVar8 * 8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266210:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002661d8;
  case (undefined *)0x26621c:
    param_3 = param_3 + 1;
    *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    local_8 = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_destructureRestElement(param_2,(Value *)&local_8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266258:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00266264:
    cVar6 = QV4::Runtime::method_deleteProperty
                      (param_2,pVVar4 + (long)iVar8 * 8,pVVar4 + (long)iVar14 * 8);
    if (cVar6 == '\0') {
      if ((*(byte *)(*plVar3 + 0x2c) & 1) != 0) {
        *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
LAB_00266294:
        QV4::ExecutionEngine::throwTypeError(param_2);
        goto LAB_00265844;
      }
      puVar22 = (undefined *)0x3000000000000;
    }
    else {
      puVar22 = (undefined *)0x3000000000001;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2662a0:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00266264;
  case (undefined *)0x2662cc:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002662d4:
    cVar6 = QV4::Runtime::method_deleteName(param_2,iVar8);
    if (cVar6 == '\0') {
      if ((*(byte *)(*plVar3 + 0x2c) & 1) == 0) {
        puVar22 = (undefined *)0x3000000000000;
        goto LAB_00266378;
      }
      pQVar10 = (QString *)&local_68;
      uVar11 = *(undefined8 *)(*(long *)plVar3[1] + (long)iVar8 * 8);
      *(int *)(param_1 + 0x34) = (int)param_3 - (int)plVar3[2];
      FUN_001d6254(pQVar10,uVar11);
      local_10 = &DAT_00390bf8;
      QString::arg((QString *)&local_8,&local_10,pQVar10,0,0x20);
      QV4::ExecutionEngine::throwSyntaxError(param_2,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      FUN_001be5ec(&local_10);
      goto LAB_00265840;
    }
    puVar22 = (undefined *)0x3000000000001;
LAB_00266378:
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266364:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002662d4;
  case (undefined *)0x26638c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266394:
    puVar22 = (undefined *)QV4::Runtime::method_typeofName(param_2,iVar8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2663ac:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266394;
  case (undefined *)0x2663b8:
    param_3 = param_3 + 1;
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_typeofValue(param_2,pVVar2);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2663dc:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_002663e8:
    QV4::Runtime::method_declareVar(param_2,iVar14 != 0,iVar8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266404:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_002663e8;
  case (undefined *)0x266414:
    uVar16 = *(uint *)(param_3 + 1);
    iVar8 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00266420:
    puVar22 = (undefined *)
              QV4::Runtime::method_arrayLiteral(param_2,pVVar4 + (long)iVar8 * 8,uVar16);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26643c:
    uVar16 = (uint)(char)param_3[1];
    iVar8 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00266420;
  case (undefined *)0x26644c:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_0026645c:
    puVar22 = (undefined *)
              QV4::Runtime::method_objectLiteral(param_2,iVar8,pVVar4 + (long)iVar19 * 8,iVar14);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266478:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_0026645c;
  case (undefined *)0x26648c:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    iVar19 = *(int *)(param_3 + 9);
    param_3 = param_3 + 0xd;
LAB_0026649c:
    puVar22 = (undefined *)
              QV4::Runtime::method_createClass
                        (param_2,iVar8,pVVar4 + (long)iVar14 * 8,pVVar4 + (long)iVar19 * 8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2664bc:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    iVar19 = (int)(char)param_3[3];
    param_3 = param_3 + 4;
    goto LAB_0026649c;
  case (undefined *)0x2664d0:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)QV4::Runtime::method_createMappedArgumentsObject(param_2);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2664ec:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)QV4::Runtime::method_createUnmappedArgumentsObject(param_2);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266508:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266510:
    puVar22 = (undefined *)QV4::Runtime::method_createRestParameter(param_2,iVar8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266528:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266510;
  case (undefined *)0x266534:
    pVVar1 = pVVar4 + 0x18;
    param_3 = param_3 + 1;
    cVar6 = FUN_00212538(pVVar1);
    if (cVar6 == '\0') {
      cVar6 = FUN_002234e8(pVVar1);
      if (cVar6 == '\0') {
        uVar11 = FUN_002183c0(pVVar1,param_2);
        *(undefined8 *)(pVVar4 + 0x18) = uVar11;
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        *(undefined8 *)(pVVar4 + 0x18) = **(undefined8 **)(param_2 + 0x2ac);
      }
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266594:
    param_3 = param_3 + 1;
    puVar22 = (undefined *)QV4::Runtime::method_loadSuperConstructor(param_2,pVVar4);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2665bc:
    param_3 = param_3 + 1;
    local_8 = puVar22;
    puVar22 = (undefined *)FUN_002183c0((QString *)&local_8,param_2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2665e8:
    iVar8 = *(int *)(param_3 + 1);
    pbVar15 = param_3 + 5;
LAB_002665f0:
    param_3 = pbVar15 + iVar8;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[pbVar15[iVar8]];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266604:
    pbVar15 = param_3 + 2;
    iVar8 = (int)(char)param_3[1];
    goto LAB_002665f0;
  case (undefined *)0x266610:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266618:
    if ((ulong)puVar22 >> 0x31 == 1) {
      if (uVar7 != 0) goto LAB_00266628;
    }
    else {
      local_8 = puVar22;
      cVar6 = FUN_0022350c((QString *)&local_8);
      if (cVar6 != '\0') {
LAB_00266628:
        param_3 = param_3 + iVar8;
      }
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266630:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266618;
  case (undefined *)0x26665c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266664:
    if ((ulong)puVar22 >> 0x31 == 1) {
      if (uVar7 == 0) goto LAB_00266674;
    }
    else {
      local_8 = puVar22;
      cVar6 = FUN_0022350c((QString *)&local_8);
      if (cVar6 == '\0') {
LAB_00266674:
        param_3 = param_3 + iVar8;
      }
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26667c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266664;
  case (undefined *)0x2666a8:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002666b0:
    if (param_2[0x10] == (ExecutionEngine)0x0) {
      param_3 = param_3 + iVar8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2666c8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002666b0;
  case (undefined *)0x2666d4:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002666dc:
    if (puVar22 != (undefined *)0x0) {
      param_3 = param_3 + iVar8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2666f0:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002666dc;
  case (undefined *)0x2666fc:
    param_3 = param_3 + 1;
    local_8 = puVar22;
    uVar12 = FUN_002234e8((QString *)&local_8);
    puVar22 = (undefined *)(uVar12 & 0xff | 0x3000000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266720:
    param_3 = param_3 + 1;
    local_8 = puVar22;
    uVar12 = FUN_002234e8((QString *)&local_8);
    puVar22 = (undefined *)(uVar12 & 0xff ^ 1 | 0x3000000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266748:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266750:
    if ((ulong)puVar22 >> 0x30 == 3) {
      puVar22 = (undefined *)((ulong)(uVar16 == uVar7) | 0x3000000000000);
    }
    else {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      uVar12 = FUN_00264d28(pVVar2,puVar22);
      puVar22 = (undefined *)(uVar12 & 0xff | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266774:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266750;
  case (undefined *)0x2667a4:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002667ac:
    if ((ulong)puVar22 >> 0x30 == 3) {
      puVar22 = (undefined *)((ulong)(uVar16 != uVar7) | 0x3000000000000);
    }
    else {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      uVar12 = FUN_00264d28(pVVar2,puVar22);
      puVar22 = (undefined *)(uVar12 & 0xff ^ 1 | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2667d0:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002667ac;
  case (undefined *)0x266804:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026680c:
    local_60 = *(undefined **)(pVVar4 + (long)iVar8 * 8);
    if (puVar22 == local_60) {
      bVar5 = (uVar16 & 0x7ffc0000) != 0x40000;
LAB_0026682c:
      puVar22 = (undefined *)((ulong)bVar5 | 0x3000000000000);
    }
    else {
      if (((ulong)local_60 >> 0x20 == 0x38000) && ((ulong)puVar22 >> 0x20 == 0x38000)) {
        bVar5 = (uint)local_60 == uVar7;
        goto LAB_0026682c;
      }
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::Runtime::method_compareEqual((Value *)&local_60,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 != 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266834:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026680c;
  case (undefined *)0x266894:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026689c:
    local_58 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_58 >> 0x20 == 0x38000) && ((ulong)puVar22 >> 0x20 == 0x38000)) {
      puVar22 = (undefined *)((ulong)((uint)local_58 != uVar7) | 0x3000000000000);
    }
    else {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::Runtime::method_compareEqual((Value *)&local_58,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 == 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2668ec:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026689c;
  case (undefined *)0x266908:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266910:
    local_50 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_50 >> 0x20 == 0x38000) && ((ulong)puVar22 >> 0x20 == 0x38000)) {
      bVar5 = (int)uVar7 < (int)local_50;
LAB_00266980:
      puVar22 = (undefined *)((ulong)bVar5 | 0x3000000000000);
    }
    else {
      if ((6 < local_50 >> 0x2f) && (6 < (ulong)puVar22 >> 0x2f)) {
        dVar23 = (double)FUN_00259d84();
        local_8 = puVar22;
        dVar24 = (double)FUN_00259d84((QString *)&local_8);
        bVar5 = dVar24 < dVar23;
        goto LAB_00266980;
      }
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::Runtime::method_compareGreaterThan((Value *)&local_50,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 != 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26696c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266910;
  case (undefined *)0x2669b4:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002669bc:
    local_48 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_48 >> 0x20 == 0x38000) && ((ulong)puVar22 >> 0x20 == 0x38000)) {
      bVar5 = (int)uVar7 <= (int)local_48;
LAB_00266a2c:
      puVar22 = (undefined *)((ulong)bVar5 | 0x3000000000000);
    }
    else {
      if ((6 < local_48 >> 0x2f) && (6 < (ulong)puVar22 >> 0x2f)) {
        dVar23 = (double)FUN_00259d84();
        local_8 = puVar22;
        dVar24 = (double)FUN_00259d84((QString *)&local_8);
        bVar5 = dVar24 <= dVar23;
        goto LAB_00266a2c;
      }
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::Runtime::method_compareGreaterEqual((Value *)&local_48,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 != 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266a18:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002669bc;
  case (undefined *)0x266a60:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266a68:
    local_40 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_40 >> 0x20 == 0x38000) && ((ulong)puVar22 >> 0x20 == 0x38000)) {
      bVar5 = (int)local_40 < (int)uVar7;
LAB_00266ad8:
      puVar22 = (undefined *)((ulong)bVar5 | 0x3000000000000);
    }
    else {
      if ((6 < local_40 >> 0x2f) && (6 < (ulong)puVar22 >> 0x2f)) {
        dVar23 = (double)FUN_00259d84();
        local_8 = puVar22;
        dVar24 = (double)FUN_00259d84((QString *)&local_8);
        bVar5 = dVar23 < dVar24;
        goto LAB_00266ad8;
      }
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::Runtime::method_compareLessThan((Value *)&local_40,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 != 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266ac4:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266a68;
  case (undefined *)0x266b0c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266b14:
    local_38 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_38 >> 0x20 == 0x38000) && ((ulong)puVar22 >> 0x20 == 0x38000)) {
      bVar5 = (int)local_38 <= (int)uVar7;
LAB_00266b84:
      puVar22 = (undefined *)((ulong)bVar5 | 0x3000000000000);
    }
    else {
      if ((6 < local_38 >> 0x2f) && (6 < (ulong)puVar22 >> 0x2f)) {
        dVar23 = (double)FUN_00259d84();
        local_8 = puVar22;
        dVar24 = (double)FUN_00259d84((QString *)&local_8);
        bVar5 = dVar23 <= dVar24;
        goto LAB_00266b84;
      }
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::Runtime::method_compareLessEqual((Value *)&local_38,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 != 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266b70:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266b14;
  case (undefined *)0x266bb8:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266bc0:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    if ((puVar22 == *(undefined **)(pVVar4 + uVar12)) && ((uVar16 & 0x7ffc0000) != 0x40000)) {
      puVar22 = (undefined *)0x3000000000001;
    }
    else {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::RuntimeHelpers::strictEqual(pVVar4 + uVar12,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 != 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266c10:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266bc0;
  case (undefined *)0x266c28:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266c30:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    if ((puVar22 == *(undefined **)(pVVar4 + uVar12)) && ((uVar16 & 0x7ffc0000) != 0x40000)) {
      puVar22 = (undefined *)0x3000000000000;
    }
    else {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      iVar8 = QV4::RuntimeHelpers::strictEqual(pVVar4 + uVar12,pVVar2);
      puVar22 = (undefined *)((ulong)(iVar8 == 0) | 0x3000000000000);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266c80:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266c30;
  case (undefined *)0x266c94:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266c9c:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_in(param_2,pVVar4 + (long)iVar8 * 8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266cc8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266c9c;
  case (undefined *)0x266cd4:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266cdc:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    local_8 = puVar22;
    puVar22 = (undefined *)
              QV4::Runtime::method_instanceof(param_2,pVVar4 + (long)iVar8 * 8,(Value *)&local_8);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266d0c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266cdc;
  case (undefined *)0x266d18:
    param_3 = param_3 + 1;
    if ((ulong)puVar22 >> 0x31 == 1) {
      uVar12 = (ulong)(uVar7 == 0);
    }
    else {
      uVar12 = QV4::Value::toBooleanImpl(puVar22);
      uVar12 = uVar12 & 0xff ^ 1;
    }
    puVar22 = (undefined *)(uVar12 | 0x3000000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266d54:
    param_3 = param_3 + 1;
    if ((ulong)puVar22 >> 0x2f < 7) {
      QV4::Value::toNumberImpl(puVar22);
      FUN_001ebd14((QString *)&local_8);
      puVar22 = local_8;
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266d8c:
    param_3 = param_3 + 1;
    if ((ulong)puVar22 >> 0x31 == 1) {
      if (((ulong)puVar22 & 0x7fffffff) == 0) {
        FUN_001ebd14(-(double)(int)uVar7,(QString *)&local_8);
        puVar22 = local_8;
      }
      else {
        puVar22 = (undefined *)FUN_00264ce0(0,(ulong)puVar22 & 0xffffffff);
      }
    }
    else if ((ulong)puVar22 >> 0x32 == 0) {
      dVar23 = (double)QV4::Value::toNumberImpl(puVar22);
      FUN_001ebd14(-dVar23,(QString *)&local_8);
      puVar22 = local_8;
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    else {
      puVar22 = (undefined *)((ulong)puVar22 ^ 0x8000000000000000);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266e0c:
    param_3 = param_3 + 1;
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar22 = (undefined *)((ulong)~uVar7 | 0x3800000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266e68:
    param_3 = param_3 + 1;
    if ((ulong)puVar22 >> 0x31 == 1) {
      if ((int)(uVar7 + 1) < (int)uVar7) {
        dVar23 = (double)(int)uVar7 + 1.0;
        if (NAN(dVar23)) {
          dVar23 = NAN;
        }
        puVar22 = (undefined *)((ulong)dVar23 ^ 0xfffc000000000000);
      }
      else {
        puVar22 = (undefined *)((ulong)(uVar7 + 1) | 0x3800000000000);
      }
    }
    else if ((ulong)puVar22 >> 0x32 == 0) {
      dVar23 = (double)QV4::Value::toNumberImpl(puVar22);
      FUN_001ebd14(dVar23 + 1.0,(QString *)&local_8);
      puVar22 = local_8;
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    else {
      FUN_001ebd14((double)((ulong)puVar22 ^ 0xfffc000000000000) + 1.0,(QString *)&local_8);
      puVar22 = local_8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266f08:
    param_3 = param_3 + 1;
    if ((ulong)puVar22 >> 0x31 == 1) {
      puVar22 = (undefined *)FUN_00264ce0((ulong)puVar22 & 0xffffffff);
    }
    else if ((ulong)puVar22 >> 0x32 == 0) {
      dVar23 = (double)QV4::Value::toNumberImpl(puVar22);
      FUN_001ebd14(dVar23 - 1.0,(QString *)&local_8);
      puVar22 = local_8;
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    else {
      FUN_001ebd14((double)((ulong)puVar22 ^ 0xfffc000000000000) - 1.0,(QString *)&local_8);
      puVar22 = local_8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266f7c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00266f84:
    local_30 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_30 >> 0x31 == 1) && ((ulong)puVar22 >> 0x31 == 1)) {
      uVar16 = (uint)local_30;
      if ((int)((uVar7 + uVar16 ^ uVar7) & (uVar7 ^ uVar16 ^ 0xffffffff)) < 0) {
        dVar23 = (double)(int)uVar16 + (double)(int)uVar7;
        if (NAN(dVar23)) {
          dVar23 = NAN;
        }
        puVar22 = (undefined *)((ulong)dVar23 ^ 0xfffc000000000000);
      }
      else {
        puVar22 = (undefined *)((ulong)(uVar7 + uVar16) | 0x3800000000000);
      }
    }
    else if ((local_30 >> 0x2f < 7) || ((ulong)puVar22 >> 0x2f < 7)) {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      puVar22 = (undefined *)QV4::Runtime::method_add(param_2,(Value *)&local_30,pVVar2);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    else {
      dVar23 = (double)FUN_00259d84();
      local_10 = puVar22;
      dVar24 = (double)FUN_00259d84(&local_10);
      FUN_001ebd14(dVar23 + dVar24,(QString *)&local_8);
      puVar22 = local_8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x266fcc:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00266f84;
  case (undefined *)0x267068:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267070:
    local_28 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_28 >> 0x31 == 1) && ((ulong)puVar22 >> 0x31 == 1)) {
      puVar22 = (undefined *)FUN_00264ce0(local_28,(ulong)puVar22 & 0xffffffff);
    }
    else if ((local_28 >> 0x2f < 7) || ((ulong)puVar22 >> 0x2f < 7)) {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      puVar22 = (undefined *)QV4::Runtime::method_sub((Value *)&local_28,pVVar2);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    else {
      dVar23 = (double)FUN_00259d84();
      local_10 = puVar22;
      dVar24 = (double)FUN_00259d84(&local_10);
      FUN_001ebd14(dVar23 - dVar24,(QString *)&local_8);
      puVar22 = local_8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2670a8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267070;
  case (undefined *)0x267114:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_0026711c:
    local_20 = *(undefined8 *)(pVVar4 + (long)iVar8 * 8);
    dVar23 = (double)FUN_00212568();
    local_8 = puVar22;
    dVar24 = (double)FUN_00212568((QString *)&local_8);
    cVar6 = qIsInf(dVar24);
    if (cVar6 == '\0') {
LAB_00267188:
      pow(dVar23,dVar24);
    }
    else {
      bVar5 = true;
      if ((dVar23 != 1.0) && (bVar5 = false, !NAN(dVar23))) {
        bVar5 = dVar23 == -1.0;
      }
      if (!bVar5) goto LAB_00267188;
      qSNaN();
    }
    FUN_001ebd14((QString *)&local_8);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = local_8;
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26717c:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_0026711c;
  case (undefined *)0x267198:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002671a0:
    local_18 = *(ulong *)(pVVar4 + (long)iVar8 * 8);
    if ((local_18 >> 0x31 == 1) && ((ulong)puVar22 >> 0x31 == 1)) {
      uVar12 = (long)(int)local_18 * (long)(int)uVar7;
      if ((int)(uVar12 >> 0x20) == (int)uVar12 >> 0x1f) {
        puVar22 = (undefined *)(uVar12 & 0xffffffff | 0x3800000000000);
      }
      else {
        dVar23 = (double)(int)local_18 * (double)(int)uVar7;
        if (NAN(dVar23)) {
          dVar23 = NAN;
        }
        puVar22 = (undefined *)((ulong)dVar23 ^ 0xfffc000000000000);
      }
    }
    else if ((local_18 >> 0x2f < 7) || ((ulong)puVar22 >> 0x2f < 7)) {
      *(undefined **)(pVVar4 + 0x10) = puVar22;
      puVar22 = (undefined *)QV4::Runtime::method_mul((Value *)&local_18,pVVar2);
      if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    }
    else {
      dVar23 = (double)FUN_00259d84((Value *)&local_18);
      local_10 = puVar22;
      dVar24 = (double)FUN_00259d84(&local_10);
      FUN_001ebd14(dVar23 * dVar24,(QString *)&local_8);
      puVar22 = local_8;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2671e4:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002671a0;
  case (undefined *)0x26727c:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267284:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_div(pVVar4 + (long)iVar8 * 8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2672ac:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267284;
  case (undefined *)0x2672b8:
    iVar8 = *(int *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002672c0:
    *(undefined **)(pVVar4 + 0x10) = puVar22;
    puVar22 = (undefined *)QV4::Runtime::method_mod(pVVar4 + (long)iVar8 * 8,pVVar2);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2672e8:
    iVar8 = (int)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002672c0;
  case (undefined *)0x2672f4:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002672fc:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    uVar21 = *(ulong *)(pVVar4 + uVar12);
    if (uVar21 >> 0x31 != 1) {
      if (uVar21 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar21 = QV4::Value::toNumberImpl(*(undefined8 *)(pVVar4 + uVar12));
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar21 = uVar21 ^ 0xfffc000000000000;
      }
      uVar21 = FUN_001ebc8c(uVar21);
      uVar21 = uVar21 & 0xffffffff;
    }
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar22 = (undefined *)((ulong)((uint)uVar21 & uVar7) | 0x3800000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26734c:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002672fc;
  case (undefined *)0x2673a0:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002673a8:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    uVar21 = *(ulong *)(pVVar4 + uVar12);
    if (uVar21 >> 0x31 != 1) {
      if (uVar21 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar21 = QV4::Value::toNumberImpl(*(undefined8 *)(pVVar4 + uVar12));
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar21 = uVar21 ^ 0xfffc000000000000;
      }
      uVar21 = FUN_001ebc8c(uVar21);
      uVar21 = uVar21 & 0xffffffff;
    }
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar22 = (undefined *)((ulong)((uint)uVar21 | uVar7) | 0x3800000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2673f8:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002673a8;
  case (undefined *)0x26744c:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267454:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    uVar21 = *(ulong *)(pVVar4 + uVar12);
    if (uVar21 >> 0x31 != 1) {
      if (uVar21 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar21 = QV4::Value::toNumberImpl(*(undefined8 *)(pVVar4 + uVar12));
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar21 = uVar21 ^ 0xfffc000000000000;
      }
      uVar21 = FUN_001ebc8c(uVar21);
      uVar21 = uVar21 & 0xffffffff;
    }
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar22 = (undefined *)((ulong)((uint)uVar21 ^ uVar7) | 0x3800000000000);
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2674a4:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267454;
  case (undefined *)0x2674f8:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267500:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    uVar21 = *(ulong *)(pVVar4 + uVar12);
    if (uVar21 >> 0x31 != 1) {
      if (uVar21 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar21 = QV4::Value::toNumberImpl(*(undefined8 *)(pVVar4 + uVar12));
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar21 = uVar21 ^ 0xfffc000000000000;
      }
      uVar21 = FUN_001ebc8c(uVar21);
      uVar21 = uVar21 & 0xffffffff;
    }
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    FUN_0021e120((QString *)&local_8,(uint)uVar21 >> (ulong)(uVar7 & 0x1f));
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = local_8;
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26755c:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267500;
  case (undefined *)0x2675b0:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002675b8:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    uVar21 = *(ulong *)(pVVar4 + uVar12);
    if (uVar21 >> 0x31 != 1) {
      if (uVar21 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar21 = QV4::Value::toNumberImpl(*(undefined8 *)(pVVar4 + uVar12));
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar21 = uVar21 ^ 0xfffc000000000000;
      }
      uVar21 = FUN_001ebc8c(uVar21);
      uVar21 = uVar21 & 0xffffffff;
    }
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)((ulong)(uint)((int)uVar21 >> (uVar7 & 0x1f)) | 0x3800000000000);
    goto switchD_00264e6c_switchD;
  case (undefined *)0x26760c:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002675b8;
  case (undefined *)0x267660:
    uVar12 = (ulong)*(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267668:
    uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
    uVar21 = *(ulong *)(pVVar4 + uVar12);
    if (uVar21 >> 0x31 != 1) {
      if (uVar21 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar21 = QV4::Value::toNumberImpl(*(undefined8 *)(pVVar4 + uVar12));
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar21 = uVar21 ^ 0xfffc000000000000;
      }
      uVar21 = FUN_001ebc8c(uVar21);
      uVar21 = uVar21 & 0xffffffff;
    }
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)((ulong)(uint)((int)uVar21 << (ulong)(uVar7 & 0x1f)) | 0x3800000000000);
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2676bc:
    uVar12 = (ulong)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267668;
  case (undefined *)0x267710:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267718:
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar22 = (undefined *)((ulong)(uVar16 & uVar7) | 0x3800000000000);
    if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    goto switchD_00264e6c_switchD;
  case (undefined *)0x267744:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267718;
  case (undefined *)0x267780:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267788:
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)((ulong)(uVar16 | uVar7) | 0x3800000000000);
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2677ac:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267788;
  case (undefined *)0x2677e8:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002677f0:
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)((ulong)(uVar16 ^ uVar7) | 0x3800000000000);
    goto switchD_00264e6c_switchD;
  case (undefined *)0x267814:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002677f0;
  case (undefined *)0x267850:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267858:
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        uVar12 = QV4::Value::toNumberImpl(puVar22);
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    FUN_0021e120((QString *)&local_8,uVar7 >> (ulong)(uVar16 & 0x1f));
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = local_8;
    goto switchD_00264e6c_switchD;
  case (undefined *)0x267884:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267858;
  case (undefined *)0x2678b4:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_002678bc:
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)((ulong)(uint)((int)uVar7 >> (uVar16 & 0x1f)) | 0x3800000000000);
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2678e0:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_002678bc;
  case (undefined *)0x26791c:
    uVar16 = *(uint *)(param_3 + 1);
    param_3 = param_3 + 5;
LAB_00267924:
    if ((ulong)puVar22 >> 0x31 != 1) {
      if ((ulong)puVar22 >> 0x32 == 0) {
        *(undefined **)(pVVar4 + 0x10) = puVar22;
        uVar12 = QV4::Value::toNumberImpl(puVar22);
        if (param_2[0x10] != (ExecutionEngine)0x0) goto LAB_00265844;
      }
      else {
        uVar12 = (ulong)puVar22 ^ 0xfffc000000000000;
      }
      uVar7 = FUN_001ebc8c(uVar12);
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)((ulong)(uVar7 << (ulong)(uVar16 & 0x1f)) | 0x3800000000000);
    goto switchD_00264e6c_switchD;
  case (undefined *)0x267948:
    uVar16 = (uint)(char)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00267924;
  case (undefined *)0x267984:
    return puVar22;
  case (undefined *)0x267988:
    return puVar22;
  case (undefined *)0x26798c:
    iVar8 = *(int *)(param_3 + 1);
    iVar14 = *(int *)(param_3 + 5);
    param_3 = param_3 + 9;
LAB_00267998:
    for (lVar13 = (long)iVar8; (int)lVar13 < iVar8 + iVar14; lVar13 = lVar13 + 1) {
      *(undefined8 *)(pVVar4 + lVar13 * 8) = 0x2000000000000;
    }
    puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
    puVar22 = (undefined *)0x2000000000000;
    goto switchD_00264e6c_switchD;
  case (undefined *)0x2679b8:
    iVar8 = (int)(char)param_3[1];
    iVar14 = (int)(char)param_3[2];
    param_3 = param_3 + 3;
    goto LAB_00267998;
  case (undefined *)0x2679d8:
    param_3 = param_3 + 1;
    local_8 = puVar22;
    cVar6 = FUN_002234e8((QString *)&local_8);
    if (cVar6 == '\0') goto code_r0x002679f0;
    goto LAB_00266294;
  }
  puVar22 = *(undefined **)(*(long *)(plVar3[1] + 8) + (long)iVar8 * 8);
  puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
  goto switchD_00264e6c_switchD;
code_r0x002679f0:
  puVar9 = (&switchD_00264e6c::switchdataD_003e68f0)[*param_3];
  goto switchD_00264e6c_switchD;
switchD_00264e6c_caseD_265f18:
  pbVar15 = param_3 + 3;
  iVar8 = (int)(char)param_3[1];
  iVar14 = (int)(char)param_3[2];
LAB_00265f08:
  *(byte **)(param_1 + 0x48) = pbVar15 + iVar14;
  *(int *)(param_1 + 0x50) = iVar8;
LAB_00265844:
  param_3 = *(byte **)(param_1 + 0x40);
  if (param_3 == (byte *)0x0) {
    return (undefined *)0x0;
  }
  goto LAB_00264e4c;
}

