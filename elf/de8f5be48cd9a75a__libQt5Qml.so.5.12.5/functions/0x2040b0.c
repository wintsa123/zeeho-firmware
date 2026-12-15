// 功能：功能未能确认；可见对 push_back 的调用。
// rea decompile_all
// name: FUN_002040b0
// address: 0x2040b0
// body: available
// range: 0x2040b0-0x2049cf inclusive
// range: 0x2049e0-0x2049ff inclusive
// range: 0x204a20-0x204a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


vector<int,std::allocator<int>> *
FUN_002040b0(vector<int,std::allocator<int>> *param_1,byte *param_2,ulong param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined *puVar3;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  pbVar2 = param_2;
LAB_002040e4:
  if (param_2 + (param_3 & 0xffffffff) <= pbVar2) {
    return param_1;
  }
  puVar3 = (&switchD_002040fc::switchdataD_003e5c50)[*pbVar2];
switchD_002040fc_switchD:
  iVar1 = (int)param_2;
  switch(puVar3) {
  case (undefined *)0x204100:
    pbVar2 = pbVar2 + 1;
    puVar3 = (&switchD_002040fc::switchdataD_003e5c50)[*pbVar2];
    goto switchD_002040fc_switchD;
  case (undefined *)0x20410c:
    goto switchD_002040fc_caseD_20410c;
  case (undefined *)0x20411c:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204128:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204130:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204138:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204140:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204148:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204150:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204158:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204160:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204168:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204170:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204178:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204180:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204188:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204190:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204198:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2041a0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2041a8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2041b0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2041b8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2041c0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2041c8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2041d0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2041d8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2041e0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2041e8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2041f0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2041f8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204200:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204208:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204210:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204218:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204220:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204228:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204230:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204238:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204240:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204248:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204250:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204258:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204260:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204268:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204270:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204278:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204280:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204288:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204290:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204298:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2042a0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2042a8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2042b0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2042b8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2042c0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2042c8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2042d0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2042d8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2042e0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2042e8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2042f0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2042f8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204300:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204308:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204310:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204318:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204320:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204328:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204330:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204338:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204340:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204348:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204350:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x204358:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x204360:
    pbVar2 = pbVar2 + 0x11;
    goto LAB_002040e4;
  case (undefined *)0x204368:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204370:
    pbVar2 = pbVar2 + 0x11;
    goto LAB_002040e4;
  case (undefined *)0x204378:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204380:
    pbVar2 = pbVar2 + 0x11;
    goto LAB_002040e4;
  case (undefined *)0x204388:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204390:
    pbVar2 = pbVar2 + 0x11;
    goto LAB_002040e4;
  case (undefined *)0x204398:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2043a0:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x2043a8:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x2043b0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2043b8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2043c0:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x2043c8:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x2043d0:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x2043d8:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x2043e0:
    pbVar2 = pbVar2 + 0x11;
    goto LAB_002040e4;
  case (undefined *)0x2043e8:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2043f0:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x2043f8:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x204400:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x204408:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x204410:
    local_1c = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00204418:
    local_1c = local_1c + ((int)pbVar2 - iVar1);
    std::vector<int,std::allocator<int>>::push_back(param_1,&local_1c);
    goto LAB_002040e4;
  case (undefined *)0x204434:
    local_1c = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00204418;
  case (undefined *)0x204440:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204448:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204450:
    local_18 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00204458:
    local_18 = local_18 + ((int)pbVar2 - iVar1);
    std::vector<int,std::allocator<int>>::push_back(param_1,&local_18);
    goto LAB_002040e4;
  case (undefined *)0x204474:
    local_18 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00204458;
  case (undefined *)0x204480:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204488:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204490:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204498:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044a0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044a8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044b0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044b8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044c0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044c8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044d0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2044d8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2044e0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044e8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2044f0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2044f8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204500:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204508:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204510:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204518:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204520:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204528:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204530:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204538:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204540:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204548:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204550:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204558:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204560:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204568:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x204570:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204578:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204580:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204588:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204590:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x204598:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2045a0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2045a8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2045b0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2045b8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2045c0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2045c8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2045d0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2045d8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2045e0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2045e8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2045f0:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x2045f8:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x204600:
    pbVar2 = pbVar2 + 0xd;
    goto LAB_002040e4;
  case (undefined *)0x204608:
    pbVar2 = pbVar2 + 4;
    goto LAB_002040e4;
  case (undefined *)0x204610:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204618:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204620:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204628:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204630:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204638:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204640:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204648:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204650:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204658:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204660:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204668:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204670:
    local_14 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
    break;
  case (undefined *)0x204694:
    local_14 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    break;
  case (undefined *)0x2046a0:
    local_10 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002046a8:
    local_10 = local_10 + ((int)pbVar2 - iVar1);
    std::vector<int,std::allocator<int>>::push_back(param_1,&local_10);
    goto LAB_002040e4;
  case (undefined *)0x2046c4:
    local_10 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002046a8;
  case (undefined *)0x2046d0:
    local_c = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002046d8:
    local_c = local_c + ((int)pbVar2 - iVar1);
    std::vector<int,std::allocator<int>>::push_back(param_1,&local_c);
    goto LAB_002040e4;
  case (undefined *)0x2046f4:
    local_c = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002046d8;
  case (undefined *)0x204700:
    local_8 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00204708:
    local_8 = local_8 + ((int)pbVar2 - iVar1);
    std::vector<int,std::allocator<int>>::push_back(param_1,&local_8);
    goto LAB_002040e4;
  case (undefined *)0x204724:
    local_8 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00204708;
  case (undefined *)0x204730:
    local_4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00204738:
    local_4 = local_4 + ((int)pbVar2 - iVar1);
    std::vector<int,std::allocator<int>>::push_back(param_1,&local_4);
    goto LAB_002040e4;
  case (undefined *)0x204754:
    local_4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00204738;
  case (undefined *)0x204760:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204768:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204770:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204778:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204780:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204788:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204790:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204798:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2047a0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2047a8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2047b0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2047b8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2047c0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2047c8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2047d0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2047d8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2047e0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2047e8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2047f0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2047f8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204800:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204808:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204810:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204818:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204820:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204828:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204830:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204838:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204840:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204848:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204850:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204858:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204860:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204868:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204870:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204878:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204880:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204888:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204890:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x204898:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2048a0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2048a8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2048b0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2048b8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2048c0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2048c8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2048d0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2048d8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2048e0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2048e8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2048f0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2048f8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204900:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204908:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204910:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204918:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204920:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204928:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204930:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204938:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204940:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204948:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204950:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204958:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204960:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204968:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204970:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204978:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204980:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204988:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x204990:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x204998:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2049a0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2049a8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2049b0:
    pbVar2 = pbVar2 + 5;
    goto LAB_002040e4;
  case (undefined *)0x2049b8:
    pbVar2 = pbVar2 + 2;
    goto LAB_002040e4;
  case (undefined *)0x2049c0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2049c8:
    goto switchD_002040fc_caseD_2049c8;
  case (undefined *)0x2049e0:
    pbVar2 = pbVar2 + 9;
    goto LAB_002040e4;
  case (undefined *)0x2049e8:
    pbVar2 = pbVar2 + 3;
    goto LAB_002040e4;
  case (undefined *)0x2049f0:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  case (undefined *)0x2049f8:
    pbVar2 = pbVar2 + 1;
    goto LAB_002040e4;
  }
  local_14 = local_14 + ((int)pbVar2 - iVar1);
  std::vector<int,std::allocator<int>>::push_back(param_1,&local_14);
  goto LAB_002040e4;
switchD_002040fc_caseD_2049c8:
  pbVar2 = pbVar2 + 1;
  goto LAB_002040e4;
switchD_002040fc_caseD_20410c:
  pbVar2 = pbVar2 + 1;
  puVar3 = (&switchD_002040fc::switchdataD_003e5c50)[(ulong)*pbVar2 | 0x100];
  goto switchD_002040fc_switchD;
}

