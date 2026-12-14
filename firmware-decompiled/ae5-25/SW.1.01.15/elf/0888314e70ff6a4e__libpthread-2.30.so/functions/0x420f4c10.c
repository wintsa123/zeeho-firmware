// 功能：实现 __pthread_initialize_minimal：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_420ffc30、DataMemoryBarrier、FUN_420febb8、_dl_get_tls_static_info，操作全局量 DAT_4211432c、DAT_421142e8，根据条件分支处理，包含循环遍历。
// 名称：__pthread_initialize_minimal
// 地址：0x420f4c10
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __pthread_initialize_minimal(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r3;
  int extraout_r3_00;
  uint *puVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_b0;
  uint local_ac [2];
  undefined1 *local_a4;
  uint local_a0;
  uint local_9c;
  uint local_24 [4];

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_420ffc30(iVar4 + -0x458);
  *(undefined4 *)(iVar4 + -0x458) = uVar2;
  *(int *)(iVar4 + -0x334) = extraout_r3 + -0x434;
  *(undefined1 *)(iVar4 + -0x2b2) = 1;
  *(undefined4 *)(iVar4 + -0x44c) = 0xffffffec;
  *(int *)(iVar4 + -0x450) = extraout_r3 + -0x450;
  uVar3 = FUN_420ffc30(extraout_r3 + -0x450,0xc);
  if (0xfffff000 < uVar3) {
    DAT_4211432c = 0xffffffff;
  }
  DAT_421142e8 = (undefined4 *)(extraout_r3_00 + -0x460);
  puVar5 = local_24 + 1;
  *(undefined4 *)(iVar4 + -0x21c) = __libc_stack_end;
  *DAT_421142e8 = &DAT_421142e8;
  *(undefined4 ***)(extraout_r3_00 + -0x45c) = &DAT_421142e8;
  DataMemoryBarrier(0x1b);
  DAT_421142ec = DAT_421142e8;
  *(undefined1 *)(iVar4 + -0x2b3) = DAT_421122d5;
  do {
    puVar5 = puVar5 + -1;
    *puVar5 = 0;
  } while (&local_a0 != puVar5);
  local_a4 = &LAB_420f4a6c_1;
  local_24[1] = 4;
  FUN_420febb8(0x20,&local_a4,0);
  local_a4 = &LAB_420f4af0_1;
  local_24[1] = 0x10000004;
  FUN_420febb8(0x21,&local_a4,0);
  local_a0 = local_a0 | 0x80000000;
  local_9c = local_9c | 1;
  FUN_420ffc30(1,&local_a0,0,8);
  _dl_get_tls_static_info(&DAT_42114334,&local_b0);
  if (local_b0 < 0x10) {
    DAT_42114328 = 0xf;
    local_b0 = 0x10;
  }
  else {
    DAT_42114328 = local_b0 - 1;
  }
  uVar3 = local_b0;
  iVar4 = FUN_420ffca0(DAT_42114334 + -1 + local_b0,local_b0);
  DAT_42114334 = uVar3 * iVar4;
  iVar4 = __getrlimit(3,local_ac);
  if ((iVar4 == 0) && (local_ac[0] != 0xffffffff)) {
    if (local_ac[0] < 0x4000) {
      local_ac[0] = 0x4000;
    }
  }
  else {
    local_ac[0] = 0x200000;
  }
  iVar4 = _strlen;
  uVar3 = DAT_42114334 + _strlen + 0x800;
  if (uVar3 < local_ac[0]) {
    uVar3 = local_ac[0];
  }
  local_ac[0] = _strlen + -1 + uVar3 & -_strlen;
  do {
    ExclusiveAccess(0x421142d8);
    bVar6 = DAT_421142d8 == 0;
    if (!bVar6) goto LAB_420f4d82;
    bVar6 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar6);
  DAT_421142d8 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_420f4d82:
  if (!bVar6) {
    FUN_420fdabc();
  }
  iVar1 = DAT_421142d8;
  DAT_42114354 = local_ac[0];
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar6 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar6);
  DAT_421142d8 = 0;
  DAT_4211434c = iVar4;
  if (1 < iVar1) {
    FUN_420ffc30(&DAT_421142d8,0x81,1);
  }
  iVar4 = _DAT_4211561c;
  _DAT_4211594c = pthread_mutex_lock + 1;
  _DAT_4211561c = 0;
  _DAT_42115950 = pthread_mutex_unlock + 1;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    pthread_mutex_lock((pthread_mutex_t *)0x42115618);
  }
  _DAT_42115954 = &LAB_420f5364_1;
  _DAT_42115980 = &LAB_420f5860_1;
  _DAT_42115984 = &LAB_420f5930_1;
  DAT_42114330 = __libc_pthread_init(&DAT_4211436c,&LAB_420f5424_1,&DAT_42111f28);
  DAT_4211433c = 1;
  FUN_420ffc0c();
  return;
}
