// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、sqlite3_mprintf、VALUES、sqlite3_bind_parameter_count、sqlite3_prepare_v2，使用字符串 "INSERT INTO %Q.\'%q_content\' VALUES(%s)"，并访问全局量 PTR_s_DELETE_FROM__Q___q_content__WHER_00099450，根据条件分支处理。
// 名称：FUN_0006ecf4
// 地址：0x6ecf4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006ecf4(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_bc;
  undefined4 auStack_b8 [40];

  memcpy(auStack_b8,&PTR_s_DELETE_FROM__Q___q_content__WHER_00099450,0xa0);
  iVar4 = param_1 + param_2 * 4;
  local_bc = *(int *)(iVar4 + 0x38);
  if (local_bc == 0) {
    if (param_2 == 0x12) {
      iVar2 = sqlite3_mprintf("INSERT INTO %Q.\'%q_content\' VALUES(%s)",
                              *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                              *(undefined4 *)(param_1 + 0xdc));
    }
    else if (param_2 == 7) {
      iVar2 = sqlite3_mprintf("SELECT %s WHERE rowid=?",*(undefined4 *)(param_1 + 0xd8));
    }
    else {
      iVar2 = sqlite3_mprintf(auStack_b8[param_2],*(undefined4 *)(param_1 + 0x10),
                              *(undefined4 *)(param_1 + 0x14));
    }
    if (iVar2 == 0) {
      iVar1 = 7;
      if (param_4 != 0) {
        sqlite3_bind_parameter_count();
      }
      goto LAB_0006ed5c;
    }
    iVar1 = sqlite3_prepare_v2(*(undefined4 *)(param_1 + 0xc),iVar2,0xffffffff,&local_bc,0);
    sqlite3_free(iVar2);
    *(int *)(iVar4 + 0x38) = local_bc;
  }
  else {
    iVar1 = 0;
  }
  if (param_4 != 0) {
    iVar4 = sqlite3_bind_parameter_count();
    puVar3 = (undefined4 *)(param_4 + -4);
    iVar2 = 0;
    if (iVar1 == 0 && 0 < iVar4) {
      do {
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = sqlite3_bind_value(local_bc,iVar2,*puVar3);
      } while (iVar1 == 0 && iVar2 < iVar4);
    }
  }
LAB_0006ed5c:
  *param_3 = local_bc;
  return iVar1;
}
