// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000493f0、FUN_00023674、FUN_0001d574、FUN_000355e4，使用字符串 "unable to open a temporary database file for …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049d58
// 地址：0x49d58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00049d58(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_14;

  puVar3 = (undefined4 *)*param_1;
  if (*(int *)(puVar3[4] + 0x14) == 0) {
    uVar2 = 0;
    if (*(char *)((int)param_1 + 0x199) == '\0') {
      iVar1 = FUN_000493f0(*puVar3,0,puVar3,&local_14,0,0x21e);
      if (iVar1 == 0) {
        uVar2 = puVar3[0x14];
        *(undefined4 *)(puVar3[4] + 0x14) = local_14;
        iVar1 = FUN_00023674(local_14,uVar2,0xffffffff,0);
        if (iVar1 != 7) {
          return 0;
        }
        if ((puVar3[0x11] & 0xffff00) == 0) {
          FUN_0001d574(puVar3);
        }
      }
      else {
        FUN_000355e4(param_1,"unable to open a temporary database file for storing temporary tables"
                    );
        param_1[3] = iVar1;
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
