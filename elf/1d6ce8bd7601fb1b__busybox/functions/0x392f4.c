// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e40、FUN_00080c8c、FUN_000974ee、FUN_000934d0、FUN_000392cc，使用字符串 "TAR_%s=%lo"，并访问全局量 DAT_000bd018，根据条件分支处理。
// 名称：FUN_000392f4
// 地址：0x392f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000392f4(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  puVar5 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar5[8] & 0xf000) != 0x8000) {
    return;
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_1c = uStack_2c;
  uStack_14 = uStack_2c;
  FUN_00080e40(&local_38);
  iVar1 = FUN_00080c8c();
  if (iVar1 == 0) {
    local_30 = FUN_000974ee("TAR_%s=%lo","MODE",puVar5[8]);
    FUN_000934d0();
    FUN_000392cc(&local_30,1,*puVar5);
    FUN_000392cc(&local_30,2,*puVar5);
    FUN_000392cc(&local_30,3,puVar5[2]);
    FUN_000392cc(&local_30,4,puVar5[3]);
    uStack_1c = FUN_000974ee("TAR_%s=%llu","SIZE",puVar5[4],puVar5[5]);
    FUN_000934d0();
    local_18 = FUN_000974ee("TAR_%s=%llu",&DAT_000bd018,puVar5[6],0);
    FUN_000934d0();
    uStack_14 = FUN_000974ee("TAR_%s=%llu",&LAB_000b2308_1,puVar5[7],0);
    FUN_000934d0();
    FUN_0009ea74(local_34);
    FUN_00080e28(local_38,0);
    FUN_0009c042(0xd,0);
    FUN_0009fc1c(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x4c),&DAT_000c69a3,
                 *(undefined4 *)(param_1 + 0x48),0);
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t execute \'%s\'",*(undefined4 *)(param_1 + 0x4c));
  }
  FUN_0009ea74(local_38);
  FUN_00080ff4(*(undefined4 *)(param_1 + 4),local_34,-puVar5[4],-puVar5[5] - (uint)(puVar5[4] != 0))
  ;
  FUN_0009ea74(local_34);
  iVar1 = FUN_00097228(iVar1,&local_3c,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("waitpid");
  }
  uVar4 = local_3c & 0x7f;
  if ((uVar4 == 0) && ((local_3c & 0xff00) != 0)) {
    pcVar2 = "\'%s\' returned status %d";
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    uVar4 = (local_3c & 0xffff) >> 8;
  }
  else {
    if (0xfe < (local_3c & 0xffff) - 1) {
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    pcVar2 = "\'%s\' terminated by signal %d";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar2,uVar3,uVar4);
}
