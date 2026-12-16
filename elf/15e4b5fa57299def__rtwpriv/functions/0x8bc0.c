// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a96c、FUN_0000a99c、FUN_00009040、FUN_0000d4c0、FUN_000089a0，使用字符串 "rtwpriv version:%s "，并访问全局量 DAT_0003a0d4，根据条件分支处理。
// 名称：FUN_00008bc0
// 地址：0x8bc0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00008bc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_834;
  char local_830 [4];
  char acStack_82c [4];
  char acStack_828 [4];
  char local_824 [2048];
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;

  local_830[0] = 'm';
  local_830[1] = 'p';
  local_830[2] = '_';
  local_830[3] = 'p';
  acStack_82c[0] = 'r';
  acStack_82c[1] = 'i';
  acStack_82c[2] = 'v';
  acStack_82c[3] = '_';
  acStack_828[0] = 'v';
  acStack_828[1] = 'e';
  acStack_828[2] = 'r';
  acStack_828[3] = '\0';
  local_18 = 0;
  local_1c = 0;
  local_834 = 0;
  if (param_1 < 3) {
    FUN_0000a96c("rtwpriv version:%s\n","V2.0_20151130");
    FUN_0000a99c("no enough parameters!");
    local_18 = -0x16;
  }
  else {
    local_20 = *(undefined4 *)(param_2 + 4);
    FUN_00009040(local_824,*(undefined4 *)(param_2 + 8));
    for (local_14 = 3; local_14 < param_1; local_14 = local_14 + 1) {
      FUN_0000d4c0(local_824,"%s %s",local_824,*(undefined4 *)(param_2 + local_14 * 4));
    }
    local_24 = FUN_000089a0();
    iVar1 = FUN_0000a658(local_824);
    local_18 = FUN_00008b0c(local_24,local_20,local_824,iVar1 + 1);
    FUN_00008a1c(local_24);
    if (local_18 < 0) {
      local_24 = FUN_000089a0();
      iVar1 = FUN_0000a658(local_830);
      local_18 = FUN_00008a3c(local_24,local_20,local_830,iVar1 + 1);
      FUN_00008a1c(local_24);
      iVar1 = FUN_0000d59e(local_830,"rtwpriv",6);
      local_1c = (uint)(iVar1 == 0);
      FUN_0000aa10(local_830,"rtwpriv=%d",&local_834);
    }
    if ((local_1c != 0) && (0 < local_834)) {
      local_24 = FUN_000089a0();
      iVar1 = FUN_0000a658(local_824);
      local_18 = FUN_00008a3c(local_24,local_20,local_824,iVar1 + 1);
      FUN_00008a1c(local_24);
    }
    if (local_18 < 0) {
      FUN_0000a8d8("Interface doesn\'t accept private ioctl...\n",1,0x2a,&DAT_0003a0d4);
      uVar4 = *(undefined4 *)(param_2 + 8);
      puVar2 = (undefined4 *)FUN_00009138();
      uVar3 = FUN_0000a490(*puVar2);
      FUN_0000a884(&DAT_0003a0d4,"%s: %s\n",uVar4,uVar3);
    }
    else if (local_824[0] != '\0') {
      FUN_0000a96c("%-8.16s %s:%s\n",local_20,*(undefined4 *)(param_2 + 8),local_824);
    }
  }
  return local_18;
}
