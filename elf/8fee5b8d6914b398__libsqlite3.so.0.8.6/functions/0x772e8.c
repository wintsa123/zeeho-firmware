// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000225b4、FUN_000764cc、FUN_000773d0、sqlite3_bind_int64、sqlite3_step，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000772e8
// 地址：0x772e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000772e8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int *piVar3;
  int *piVar4;
  undefined4 local_1c [2];

  if (*param_2 == 0) {
    local_1c[0] = 0xffffffff;
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_000225b4(param_1,*(undefined4 *)(*param_2 + 0x18),param_2[2],param_2[3],local_1c);
    if (iVar2 != 0) {
      FUN_000764cc(param_1,0);
      return iVar2;
    }
    iVar2 = *param_2;
  }
  *param_2 = 0;
  iVar1 = FUN_000773d0(param_1,iVar2,local_1c[0],param_3 + 1);
  iVar2 = FUN_000764cc(param_1,iVar2);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x40),1,param_2[2],param_2[3]);
      sqlite3_step(*(undefined4 *)(param_1 + 0x40));
      iVar1 = sqlite3_reset(*(undefined4 *)(param_1 + 0x40));
      if (iVar1 == 0) {
        sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x58),1,param_2[2],param_2[3]);
        sqlite3_step(*(undefined4 *)(param_1 + 0x58));
        iVar1 = sqlite3_reset(*(undefined4 *)(param_1 + 0x58));
        if (iVar1 == 0) {
          if (param_2[2] != 0 || param_2[3] != 0) {
            FUN_0007dbd8(param_2[2],param_2[3],0x61,0);
            piVar4 = *(int **)(param_1 + extraout_r2 * 4 + 0x5c);
            if (param_2 == piVar4) {
              piVar3 = (int *)(param_1 + (extraout_r2 + 0x17) * 4);
            }
            else {
              do {
                piVar3 = piVar4;
                piVar4 = (int *)piVar3[7];
              } while (param_2 != piVar4);
              piVar3 = piVar3 + 7;
            }
            *piVar3 = param_2[7];
          }
          iVar2 = *(int *)(param_1 + 0x30);
          param_2[2] = param_3;
          param_2[3] = param_3 >> 0x1f;
          param_2[7] = iVar2;
          param_2[4] = param_2[4] + 1;
          *(int **)(param_1 + 0x30) = param_2;
        }
      }
    }
    else {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}
