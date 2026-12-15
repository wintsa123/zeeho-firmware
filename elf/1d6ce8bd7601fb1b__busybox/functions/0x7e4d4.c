// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_0001c98c、FUN_000907ae、FUN_00097766、FUN_0009ed0e，使用字符串 "des"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0007e4d4
// 地址：0x7e4d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e4d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_44;
  int local_40;
  char *local_3c;
  undefined1 auStack_38 [44];

  local_44 = 0;
  local_40 = 0;
  local_3c = "des";
  FUN_000911ba(param_2,"^sP:+S:m:a:","stdin",&local_44,&local_40,&local_3c,&local_3c);
  iVar2 = DAT_000d91f4;
  if ((*(int *)(param_2 + DAT_000d91f4 * 4) != 0) && (local_40 == 0)) {
    local_40 = *(int *)(param_2 + DAT_000d91f4 * 4 + 4);
  }
  uVar1 = FUN_0001c98c(auStack_38,local_3c);
  if (local_40 != 0) {
    FUN_000907ae(uVar1,local_40,0x23);
  }
  FUN_00097766(local_44,0);
  iVar2 = *(int *)(param_2 + iVar2 * 4);
  if (iVar2 == 0) {
    if ((*DAT_000d9a58 == 'm') && (iVar2 = FUN_0009ed0e(0), iVar2 != 0)) {
      iVar2 = FUN_000258a4(0,0,"Password: ");
    }
    else {
      iVar2 = FUN_0009125c(&DAT_000d9090);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar1 = FUN_0001f170(iVar2,auStack_38);
  FUN_0001c91c();
  FUN_0008f540(uVar1);
  return 0;
}
