// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007628c、FUN_0002249c、sqlite3_result_int64、sqlite3_result_double、sqlite3_result_int，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00076338
// 地址：0x76338
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00076338(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint local_1c [2];

  iVar6 = *param_1;
  if (*(byte *)((int)param_1 + 5) == 0) {
    local_1c[0] = param_1[6];
    if (local_1c[0] == 0) {
      FUN_0007628c(param_1,local_1c);
      return local_1c[0];
    }
    iVar4 = param_1[8];
    local_1c[0] = (uint)*(byte *)((int)param_1 + 5);
    iVar2 = FUN_0007628c(param_1,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    if (iVar4 == 0) {
      return 0;
    }
    bVar1 = *(byte *)(iVar4 + 0x12);
  }
  else {
    local_1c[0] = 0;
    iVar2 = FUN_0007628c(param_1,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    bVar1 = *(byte *)((int)param_1 + 0x3a);
  }
  local_1c[0] = 0;
  if (param_3 == 0) {
    local_1c[0] = 0;
    uVar7 = FUN_0002249c(*(undefined1 *)(iVar6 + 0x16),*(undefined4 *)(iVar2 + 0x18));
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    sqlite3_result_int64(param_2,uVar3,(int)uVar7,uVar3);
    return 0;
  }
  iVar5 = (int)(short)(ushort)bVar1 * (int)(short)(ushort)*(byte *)(iVar6 + 0x16) + param_3 * 4 + 8;
  iVar4 = *(int *)(iVar2 + 0x18) + iVar5;
  if (*(char *)(iVar6 + 0x15) == '\0') {
    sqlite3_result_double
              (SUB84((double)(float)((uint)*(byte *)(iVar4 + 1) * 0x10000 +
                                     (uint)*(byte *)(*(int *)(iVar2 + 0x18) + iVar5) * 0x1000000 +
                                     (uint)*(byte *)(iVar4 + 3) + (uint)*(byte *)(iVar4 + 2) * 0x100
                                    ),0));
    return 0;
  }
  sqlite3_result_int(param_2);
  return 0;
}
