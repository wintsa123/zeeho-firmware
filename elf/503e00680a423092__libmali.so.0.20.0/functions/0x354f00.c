// 功能：功能未能确认；可见对 osup_get_number_of_cpu_cores、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_00354f00
// address: 0x354f00
// body: available
// range: 0x354f00-0x3555e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00354f00(void *param_1)

{
  void *__arg;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar10 = 0;
  bVar1 = false;
  *(undefined1 *)((long)param_1 + 0x84550) = 0;
  *(undefined4 *)((long)param_1 + 0x84554) = 0;
  uVar4 = 1;
  FUN_003549a0();
  *(undefined8 *)((long)param_1 + 0x80b50) = 0;
LAB_00354f68:
  switch(uVar4) {
  case 1:
    iVar2 = FUN_003a4580((long)param_1 + 0x80b58,param_1,8,0x500000000);
    uVar5 = 2;
    break;
  case 2:
    iVar2 = FUN_003a42c0((long)param_1 + 0x81160,param_1,0x250,0x500000000);
    uVar5 = 3;
    break;
  case 3:
    iVar2 = FUN_003a42c0((long)param_1 + 0x811d8,param_1,0xa50,0x500000000);
    uVar5 = 4;
    break;
  case 4:
    lVar8 = FUN_003a45c0((long)param_1 + 0x80b58,0x10);
    *(long *)((long)param_1 + 0x81378) = lVar8;
    uVar5 = 5;
    if (lVar8 != 0) goto LAB_00354f94;
    goto LAB_003550b4;
  case 5:
    uVar5 = osup_get_number_of_cpu_cores();
    bVar1 = false;
    *(undefined8 *)(*(long *)((long)param_1 + 0x81378) + 8) = 0;
    if (uVar5 != 0) {
      if (0x20 < uVar5) {
        uVar5 = 0x20;
      }
      **(uint **)((long)param_1 + 0x81378) = uVar5;
      lVar8 = *(long *)((long)param_1 + 0x81378);
      uVar9 = FUN_003a45c0((long)param_1 + 0x80b58,(ulong)uVar5 * 0xa8);
      *(undefined8 *)(lVar8 + 8) = uVar9;
      bVar1 = *(long *)(*(long *)((long)param_1 + 0x81378) + 8) != 0;
    }
    uVar5 = 6;
    goto joined_r0x0035535c;
  case 6:
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x80b20),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 7;
    break;
  case 7:
    *(undefined8 *)((long)param_1 + 0x812f0) = 0;
    *(undefined8 *)((long)param_1 + 0x812f8) = 0;
    iVar2 = 0x20;
    *(undefined4 *)((long)param_1 + 0x81300) = 0x20;
LAB_003553bc:
    lVar8 = FUN_003a45c0((long)param_1 + 0x80b58,0x48);
    if (lVar8 != 0) goto LAB_003553a8;
    lVar8 = *(long *)((long)param_1 + 0x812f0);
    while (lVar8 != 0) {
      FUN_0053b200((long)param_1 + 0x812f0);
      FUN_003a4640();
      lVar8 = *(long *)((long)param_1 + 0x812f0);
    }
    *(undefined4 *)((long)param_1 + 0x81300) = 0;
    bVar1 = false;
    goto LAB_003553f0;
  case 8:
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x81348),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 9;
    break;
  case 9:
    iVar2 = sem_init((sem_t *)((long)param_1 + 0x81308),0,0x20);
    if (iVar2 == 0) {
      bVar1 = true;
      iVar2 = sem_init((sem_t *)((long)param_1 + 0x81328),0,0x200);
      if (iVar2 != 0) {
        bVar1 = false;
        sem_destroy((sem_t *)((long)param_1 + 0x81308));
      }
    }
    else {
      bVar1 = false;
    }
    uVar5 = 10;
    goto joined_r0x0035535c;
  case 10:
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x81380),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 0xb;
    break;
  case 0xb:
    *(undefined8 *)((long)param_1 + 0x813b0) = 0;
    iVar2 = FUN_003a42c0((long)param_1 + 0x813b8,param_1,0x30,0x500000000);
    uVar5 = 0xc;
    break;
  case 0xc:
    *(undefined8 *)((long)param_1 + 0x81430) = 0;
    iVar2 = FUN_003a42c0((long)param_1 + 0x81438,param_1,0x30,0x500000000);
    uVar5 = 0xd;
    break;
  case 0xd:
    *(undefined8 *)((long)param_1 + 0x814b0) = 0;
    iVar2 = FUN_003a42c0((long)param_1 + 0x814b8,param_1,0x50,0x500000000);
    uVar5 = 0xe;
    break;
  case 0xe:
    iVar2 = FUN_00354a00((pthread_mutex_t *)((long)param_1 + 0x80af0));
    uVar5 = 0xf;
    break;
  case 0xf:
    puVar7 = (undefined8 *)((long)param_1 + 0x81584);
    do {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7 = puVar7 + 4;
    } while (puVar7 != (undefined8 *)((long)param_1 + 0x83584));
    memset((void *)((long)param_1 + 0x83584),0,0x400);
    uVar5 = 0x10;
    *(undefined4 *)((long)param_1 + 0x83984) = 1;
    goto joined_r0x003550ac;
  case 0x10:
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x80af0),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 0x11;
    break;
  case 0x11:
    *(undefined8 *)((long)param_1 + 0x81268) = 0;
    *(undefined8 *)((long)param_1 + 0x81270) = 0;
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x81278),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 0x12;
    break;
  case 0x12:
    iVar2 = eventfd(0,0x80800);
    *(int *)((long)param_1 + 0x8125c) = iVar2;
    uVar5 = 0x13;
    if (iVar2 != -1) goto LAB_00354f94;
    goto LAB_003550b4;
  case 0x13:
    *(undefined8 *)((long)param_1 + 0x812a8) = 0;
    *(undefined8 *)((long)param_1 + 0x812b0) = 0;
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x812b8),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 0x14;
    break;
  case 0x14:
    iVar2 = eventfd(0,0x80800);
    *(int *)((long)param_1 + 0x81260) = iVar2;
    uVar5 = 0x15;
    goto joined_r0x00355130;
  case 0x15:
    iVar2 = eventfd(0,0x80800);
    *(int *)((long)param_1 + 0x81264) = iVar2;
    uVar5 = 0x16;
joined_r0x00355130:
    if (iVar2 != -1) goto LAB_00354f94;
    goto LAB_003550b4;
  case 0x16:
    iVar2 = pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x84568),
                               (pthread_mutexattr_t *)0x0);
    uVar5 = 0x17;
    break;
  case 0x17:
    uVar5 = 0x18;
    *(undefined8 *)((long)param_1 + 0x84558) = 0;
    *(undefined8 *)((long)param_1 + 0x84560) = 0;
joined_r0x003550ac:
    if (bVar1) goto LAB_00354f94;
    goto LAB_003550b4;
  case 0x18:
    iVar2 = osup_sync_object_init((long)param_1 + 0x84598);
    if (iVar2 != 0) goto LAB_003550b4;
    uVar4 = 0x19;
    bVar1 = true;
    osup_sync_object_set_and_broadcast((long)param_1 + 0x84598);
    goto LAB_00354f68;
  case 0x19:
    goto switchD_00354f80_caseD_19;
  case 0x1a:
    *(undefined1 *)((long)param_1 + 0x81258) = 0;
    iVar2 = pthread_create((pthread_t *)((long)param_1 + 0x81250),(pthread_attr_t *)0x0,FUN_003514c0
                           ,param_1);
    if (iVar2 == 0) {
      return 1;
    }
LAB_003550b4:
    FUN_00354a80(param_1,uVar4,uVar10);
    return 0;
  default:
    if (bVar1) {
      uVar5 = uVar4 + 1;
      if (0x1a < uVar4 + 1) {
        return 1;
      }
      goto LAB_00354f94;
    }
    goto LAB_003550b4;
  }
  if (iVar2 == 0) goto LAB_00354f94;
  goto LAB_003550b4;
switchD_00354f80_caseD_19:
  FUN_0053ea80(*(undefined4 **)((long)param_1 + 0x81378) + 1,0,
               **(undefined4 **)((long)param_1 + 0x81378));
  puVar6 = *(uint **)((long)param_1 + 0x81378);
  if (*puVar6 == 0) {
    uVar4 = 0x1a;
    uVar10 = 0;
    bVar1 = true;
  }
  else {
    uVar10 = 0;
    do {
      __arg = (void *)(*(long *)(puVar6 + 2) + uVar10 * 0xa8);
      *(uint **)(*(long *)(puVar6 + 2) + uVar10 * 0xa8) = puVar6;
      *(undefined8 *)((long)__arg + 8) = 0;
      iVar2 = (int)uVar10;
      *(int *)((long)__arg + 0x18) = iVar2;
      *(undefined8 *)((long)__arg + 0x40) = 0;
      *(undefined8 *)((long)__arg + 0x48) = 0;
      *(undefined8 *)((long)__arg + 0x50) = 0;
      *(undefined1 *)((long)__arg + 0x58) = 0;
      *(undefined1 *)((long)__arg + 0x59) = 0;
      if ((DAT_0140ff90 & 0x7f) != 0) {
        FUN_003b5640(__arg,param_1,iVar2 + 3,1,1);
      }
      iVar3 = sem_init((sem_t *)((long)__arg + 0x20),0,0);
      if (iVar3 != 0) {
LAB_00355060:
        if (iVar2 != 0) {
          uVar4 = 0x1a;
        }
        goto LAB_003550b4;
      }
      iVar3 = pthread_create((pthread_t *)((long)__arg + 0x10),(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_00351320,__arg);
      if (iVar3 != 0) {
        sem_destroy((sem_t *)((long)__arg + 0x20));
        goto LAB_00355060;
      }
      puVar6 = *(uint **)((long)param_1 + 0x81378);
      uVar10 = (ulong)(iVar2 + 1U);
    } while (iVar2 + 1U < *puVar6);
    uVar4 = 0x1a;
    bVar1 = true;
  }
  goto LAB_00354f68;
LAB_003553a8:
  FUN_0053b280((long)param_1 + 0x812f0,lVar8);
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) goto LAB_003555d0;
  goto LAB_003553bc;
LAB_003555d0:
  bVar1 = true;
LAB_003553f0:
  *(undefined4 *)((long)param_1 + 0x812e8) = 0x20;
  uVar5 = 8;
joined_r0x0035535c:
  if (!bVar1) goto LAB_003550b4;
LAB_00354f94:
  uVar4 = uVar5;
  bVar1 = true;
  goto LAB_00354f68;
}

