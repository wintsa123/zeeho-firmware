// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001da16、FUN_00021d0e、FUN_00021d28、FUN_0002236c、FUN_00021dbe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020b38
// 地址：0x20b38
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00020b38(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar1 = 0;
    if (param_2 != 0) {
      local_1c = param_2;
      uStack_18 = param_3;
      local_14 = param_4;
      if (*(char *)(param_1 + 0xd) == '\0') {
        if (*(undefined4 **)(param_2 + 0x24) != &QArrayData::shared_null) {
          uVar1 = FUN_0001da16(param_1,param_2 + 0x28,param_2 + 0x1c,&QArrayData::shared_null,
                               param_1);
          FUN_00021d0e(local_1c + 4);
          local_14 = *(undefined4 *)(local_1c + 0x1c);
          FUN_00021d28();
          FUN_0002236c(param_1 + 4,&local_14,&local_1c);
          FUN_00021dbe(&local_14);
          return uVar1;
        }
        uVar1 = FUN_00020426();
      }
      else {
        uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
