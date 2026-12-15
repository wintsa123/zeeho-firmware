// 功能：实现 sqlite3_blob_reopen：处理相关业务逻辑；调用 FUN_00031f9c、sqlite3_mutex_enter、FUN_0005fb08、FUN_00034e6c、FUN_0001cfe0，使用字符串 "%s"，并访问全局量 LAB_0005fc9a，根据条件分支处理。
// 名称：sqlite3_blob_reopen
// 地址：0x5fc28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_blob_reopen(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int local_1c [2];

  if (param_1 == 0) {
    uVar1 = FUN_00031f9c(0x14b4e);
    return uVar1;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  sqlite3_mutex_enter(*(undefined4 *)(iVar3 + 0xc));
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 4;
    if (*(char *)(iVar3 + 0x45) == '\0') goto LAB_0005fc9a;
  }
  else {
    uVar1 = FUN_0005fb08(param_1,local_1c,param_3,param_4,local_1c);
    if (uVar1 != 0) {
      pcVar2 = (char *)0x0;
      if (local_1c[0] != 0) {
        pcVar2 = "%s";
      }
      FUN_00034e6c(iVar3,uVar1,pcVar2);
      FUN_0001cfe0(iVar3,local_1c[0]);
    }
    if (*(char *)(iVar3 + 0x45) == '\0' && uVar1 != 0xc0a) {
LAB_0005fc9a:
      uVar1 = uVar1 & *(uint *)(iVar3 + 0x38);
      goto LAB_0005fc9e;
    }
  }
  uVar1 = FUN_00027830(iVar3);
LAB_0005fc9e:
  sqlite3_mutex_leave(*(undefined4 *)(iVar3 + 0xc));
  return uVar1;
}
