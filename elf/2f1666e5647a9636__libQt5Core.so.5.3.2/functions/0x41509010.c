// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_414d552c、FUN_4150616a、FUN_41506dac、operator_delete、QMutex::lock，操作全局量 DAT_4178d53c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41509010
// 地址：0x41509010
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41509010(undefined4 *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined *local_14;

  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    puVar4 = param_1;
    local_14 = param_2;
    iVar1 = FUN_414d552c(pvVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_4150616a();
      if (iVar1 == 0) {
        FUN_41506dac(pvVar3);
        operator_delete(pvVar3);
      }
      else {
        local_14 = &DAT_4178d53c;
        QMutex::lock();
        local_14 = (undefined *)((uint)local_14 | 1);
        uVar2 = FUN_4150616a();
        iVar1 = *(int *)(param_1[1] + 4);
        if (iVar1 < 0) {
          iVar1 = iVar1 + 3;
        }
        FUN_4150b3ba(uVar2,param_1 + 1,pvVar3,(iVar1 >> 2) + 4,puVar4);
        FUN_41506156(&local_14);
      }
    }
    *param_1 = 0;
    free((void *)param_1[0xc]);
    param_1[0xc] = 0;
    param_1[0x19] = 0;
  }
  return;
}
