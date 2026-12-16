// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006ecf4、sqlite3_step、sqlite3_reset、sqlite3_column_int、sqlite3_column_int64，操作全局量 LAB_0007b404，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b384
// 地址：0x7b384
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b384(int param_1,undefined4 param_2,int *param_3,void *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 local_3c [2];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_34 = 0;
  local_3c[0] = param_2;
  local_30 = param_2;
  iVar1 = FUN_0006ecf4(param_1,7,local_2c,&local_30);
  if (iVar1 == 0) {
    iVar1 = sqlite3_step(local_2c[0]);
    if (iVar1 != 100) {
      iVar1 = sqlite3_reset(local_2c[0]);
      return iVar1;
    }
    uVar2 = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      uVar2 = sqlite3_column_int(local_2c[0],*(int *)(param_1 + 0x18) + 1);
    }
    uVar8 = sqlite3_column_int64(local_2c[0],0);
    iVar3 = FUN_0007b328(param_1,1,uVar2);
    iVar1 = 1;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar3 != 0) {
        sqlite3_reset(local_2c[0]);
        return iVar3;
      }
      if (*(int *)(param_1 + 0x18) < iVar1) break;
      pcVar6 = (char *)(*(int *)(param_1 + 0x20) + iVar1 + -2);
      while( true ) {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '\0') break;
        iVar1 = iVar1 + 1;
        if (*(int *)(param_1 + 0x18) < iVar1) goto LAB_0007b404;
      }
      uVar4 = sqlite3_column_text(local_2c[0],iVar1,0,pcVar6,uVar8);
      pvVar7 = (void *)((int)param_4 + (iVar1 + -1) * 4);
      iVar3 = FUN_00029d5c(param_1,uVar2,uVar4,0xffffffff);
      iVar5 = sqlite3_column_bytes(local_2c[0],iVar1);
      uVar8 = CONCAT44(uVar9,pvVar7);
      *(int *)((int)param_4 + *(int *)(param_1 + 0x18) * 4) =
           *(int *)((int)param_4 + *(int *)(param_1 + 0x18) * 4) + iVar5;
      iVar1 = iVar1 + 1;
    }
LAB_0007b404:
    local_34 = sqlite3_reset(local_2c[0]);
    iVar1 = local_34;
    if (local_34 == 0) {
      local_30 = local_3c[0];
      if (*(int *)(param_1 + 0x28) == 0) {
        iVar1 = FUN_0006ecf4(param_1,1,local_2c,&local_30);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = sqlite3_step(local_2c[0]);
        if (iVar1 == 100) {
          iVar1 = sqlite3_column_int(local_2c[0],0);
          local_34 = sqlite3_reset(local_2c[0]);
          if (local_34 != 0) {
            return local_34;
          }
          iVar3 = 0;
          if (iVar1 != 0) {
            iVar1 = FUN_00074320(param_1,1);
            *param_3 = 0;
            memset(param_4,0,(*(int *)(param_1 + 0x18) + 1) * 8);
            return iVar1;
          }
        }
        else {
          iVar3 = sqlite3_reset(local_2c[0]);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        local_34 = iVar3;
        iVar1 = *(int *)(param_1 + 0x28);
        *param_3 = *param_3 + -1;
        if (iVar1 == 0) {
          FUN_000742f4(&local_34,param_1,0,local_3c);
        }
      }
      else {
        *param_3 = *param_3 + -1;
      }
      iVar1 = local_34;
      if ((*(char *)(param_1 + 0xe6) != '\0') && (local_34 == 0)) {
        FUN_000742f4(&local_34,param_1,0x13,local_3c);
        iVar1 = local_34;
      }
    }
  }
  else {
    sqlite3_reset(local_2c[0]);
  }
  return iVar1;
}
