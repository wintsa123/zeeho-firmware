// 功能：实现 malloc_stats：初始化、分配或创建对象并建立所需关联；调用 FUN_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "Arena %d: "，并访问全局量 DAT_41e6173c，根据条件分支处理。
// 名称：malloc_stats
// 地址：0x41dc7f60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void malloc_stats(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int param2;
  uint param2_00;
  uint param2_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;

  param2_01 = DAT_41e6173c;
  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  uVar5 = 0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3 = &DAT_41e61c34;
  param2 = 0;
  uVar4 = stderr->_flags2;
  stderr->_flags2 = uVar4 | 2;
  param2_00 = param2_01;
LAB_41dc7fb4:
  do {
    ExclusiveAccess(piVar3);
    bVar1 = false;
    if (*piVar3 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      if (!bVar1) goto LAB_41dc7fb4;
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar1 = true;
    }
    local_60 = uVar5;
    uStack_5c = uVar6;
    uStack_58 = uVar7;
    uStack_54 = uVar8;
    local_50 = uVar5;
    uStack_4c = uVar6;
    local_48 = uVar5;
    uStack_44 = uVar6;
    local_40 = uVar5;
    uStack_3c = uVar6;
    if (!bVar1) {
      FUN_41dc3328(piVar3);
    }
    FUN_41dc3b1c(piVar3,&local_60);
    fprintf(stderr,"Arena %d:\n",param2);
    fprintf(stderr,"system bytes     = %10u\n",local_60);
    fprintf(stderr,"in use bytes     = %10u\n",uStack_44);
    param2_00 = param2_00 + local_60;
    DataMemoryBarrier(0x1b);
    param2_01 = param2_01 + uStack_44;
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(piVar3,0x81,1);
    }
    param2 = param2 + 1;
    piVar3 = (int *)piVar3[0x111];
    if (piVar3 == &DAT_41e61c34) {
      fwrite((void *)0x41e45894,1,0x14,stderr);
      fprintf(stderr,"system bytes     = %10u\n",param2_00);
      fprintf(stderr,"in use bytes     = %10u\n",param2_01);
      fprintf(stderr,"max mmap regions = %10u\n",DAT_41e61734);
      fprintf(stderr,"max mmap bytes   = %10lu\n",DAT_41e61740);
      stderr->_flags2 = uVar4;
      return;
    }
  } while( true );
}
