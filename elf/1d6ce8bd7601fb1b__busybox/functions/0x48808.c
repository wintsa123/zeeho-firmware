// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00080ca4、FUN_000974c8、FUN_0009777e、FUN_00097786，使用字符串 "%s: not a block device"，并访问全局量 DAT_000b016c，根据条件分支处理。
// 名称：FUN_00048808
// 地址：0x48808
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00048808(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  uint uStack_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  undefined1 auStack_88 [16];
  uint local_78;

  iVar1 = FUN_000911d4(param_2,&DAT_000b016c);
  iVar3 = DAT_000d91f4;
  FUN_00080ca4(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),auStack_88);
  if ((local_78 & 0xf000) != 0x6000) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("%s: not a block device",*(undefined4 *)(param_2 + iVar3 * 4));
  }
  uVar2 = FUN_0009777e(*(undefined4 *)(param_2 + iVar3 * 4),2);
  FUN_00097786(uVar2,0x801c0204,&local_a4,"FDGETPRM");
  pcVar5 = "Double";
  if (local_9c != 2) {
    pcVar5 = "Single";
  }
  FUN_0008a950("%s-sided, %u tracks, %u sec/track. Total capacity %d kB\n",pcVar5,local_98,local_a0,
               local_a4 >> 1);
  FUN_0008a950("Formatting... ");
  FUN_00097786(uVar2,0x247,0,"FDFMTBEG");
  for (uVar6 = 0; uVar6 < local_98; uVar6 = uVar6 + 1) {
    local_ac = 0;
    uStack_a8 = uVar6;
    FUN_00097786(uVar2,0x400c0248,auStack_b0,"FDFMTTRK");
    FUN_0008a950(&DAT_000af46a,uVar6);
    if (local_9c == 2) {
      local_ac = 1;
      FUN_00097786(uVar2,0x400c0248,auStack_b0,"FDFMTTRK");
    }
  }
  FUN_00097786(uVar2,0x249,0,"FDFMTEND");
  FUN_0008f540(&DAT_000aee17);
  if (iVar1 == 0) {
    iVar1 = local_a0 * local_9c * 0x200;
    iVar3 = FUN_00097610(iVar1);
    FUN_0008a950("Verifying... ");
    for (uVar6 = 0; uVar6 < local_98; uVar6 = uVar6 + 1) {
      FUN_0008a950(&DAT_000af46a,uVar6);
      iVar4 = FUN_00097164(uVar2,iVar3,iVar1);
      if (iVar1 != iVar4) {
        if (iVar4 < 0) {
          FUN_000977ac("read error");
        }
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("problem reading cylinder %d, expected %d, read %d",uVar6,iVar1,iVar4);
      }
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        if (*(char *)(iVar3 + iVar4) != -10) {
          FUN_0008a950("bad data in cyl %d\nContinuing... ",uVar6);
        }
      }
    }
    FUN_0008f540(&DAT_000aee17);
  }
  return 0;
}
