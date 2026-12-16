// 功能：实现 sqlite3_wal_checkpoint_v2：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_00055cc4、FUN_000277f0、FUN_00018a74、FUN_00034e6c，使用字符串 "unknown database: %s"，并访问全局量 LAB_00055e96，根据条件分支处理。
// 名称：sqlite3_wal_checkpoint_v2
// 地址：0x55e58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_wal_checkpoint_v2
               (int param_1,char *param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0xffffffff;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0xffffffff;
  }
  if (3 < param_3) {
    return 0x15;
  }
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar3 = 10;
LAB_00055e96:
    *(undefined4 *)(param_1 + 0x184) = 0;
    uVar2 = FUN_00055cc4(param_1,iVar3,param_3,param_4,param_5);
    *(uint *)(param_1 + 0x34) = uVar2;
    if ((uVar2 == 0) && (*(int *)(param_1 + 0xf4) == 0)) {
      cVar1 = *(char *)(param_1 + 0x45);
      goto joined_r0x00055f1c;
    }
    FUN_000277f0(param_1,uVar2);
    if (*(char *)(param_1 + 0x45) == '\0' && uVar2 != 0xc0a) goto LAB_00055ed6;
  }
  else {
    iVar3 = FUN_00018a74(param_1,param_2);
    if (-1 < iVar3) goto LAB_00055e96;
    uVar2 = 1;
    FUN_00034e6c(param_1,1,"unknown database: %s",param_2);
    cVar1 = *(char *)(param_1 + 0x45);
joined_r0x00055f1c:
    if (cVar1 == '\0') {
LAB_00055ed6:
      uVar2 = uVar2 & *(uint *)(param_1 + 0x38);
      goto LAB_00055eda;
    }
  }
  uVar2 = FUN_00027830(param_1);
LAB_00055eda:
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}
