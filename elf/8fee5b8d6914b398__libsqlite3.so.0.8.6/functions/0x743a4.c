// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ecf4、sqlite3_value_int、sqlite3_bind_int、sqlite3_value_type、sqlite3_step，操作全局量 LAB_00074456，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000743a4
// 地址：0x743a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000743a4(int param_1,undefined4 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_0006ecf4(param_1,0x12,&local_1c,param_2 + 1);
    uVar3 = local_1c;
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        iVar1 = *(int *)(param_1 + 0x18);
        uVar2 = sqlite3_value_int(param_2[iVar1 + 4]);
        iVar1 = sqlite3_bind_int(uVar3,iVar1 + 2,uVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = sqlite3_value_type(param_2[*(int *)(param_1 + 0x18) + 3]);
      if (iVar1 == 5) {
LAB_00074456:
        sqlite3_step(local_1c);
        iVar1 = sqlite3_reset(local_1c);
        uVar4 = sqlite3_last_insert_rowid(*(undefined4 *)(param_1 + 0xc));
        *param_3 = uVar4;
        return iVar1;
      }
      iVar1 = sqlite3_value_type(*param_2);
      if ((iVar1 == 5) && (iVar1 = sqlite3_value_type(param_2[1]), iVar1 != 5)) {
        iVar1 = 1;
      }
      else {
        iVar1 = sqlite3_bind_value(local_1c,1,param_2[*(int *)(param_1 + 0x18) + 3]);
        if (iVar1 == 0) goto LAB_00074456;
      }
    }
  }
  else {
    uVar3 = param_2[*(int *)(param_1 + 0x18) + 3];
    iVar1 = sqlite3_value_type(uVar3);
    if (iVar1 == 5) {
      uVar3 = param_2[1];
    }
    iVar1 = sqlite3_value_type(uVar3);
    if (iVar1 == 1) {
      uVar4 = sqlite3_value_int64(uVar3);
      *param_3 = uVar4;
      return 0;
    }
    iVar1 = 0x13;
  }
  return iVar1;
}
