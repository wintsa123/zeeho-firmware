// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cc4c、FUN_000742f4，操作全局量 LAB_0007434c、LAB_00074386，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00074320
// 地址：0x74320
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00074320(int param_1,int param_2)

{
  int local_14 [2];

  local_14[0] = 0;
  FUN_0001cc4c();
  if (param_2 == 0) {
LAB_0007434c:
    if (local_14[0] == 0) {
      FUN_000742f4(local_14,param_1,3);
      if (local_14[0] != 0) {
        return local_14[0];
      }
      FUN_000742f4(local_14,param_1,4);
      if (*(char *)(param_1 + 0xe6) != '\0') {
        if (local_14[0] != 0) {
          return local_14[0];
        }
        FUN_000742f4(local_14,param_1,5);
      }
      goto LAB_00074386;
    }
  }
  else if (local_14[0] == 0) {
    FUN_000742f4(local_14,param_1,2);
    goto LAB_0007434c;
  }
  if (*(char *)(param_1 + 0xe6) != '\0') {
    return local_14[0];
  }
LAB_00074386:
  if ((*(char *)(param_1 + 0xe5) == '\0') || (local_14[0] != 0)) {
    return local_14[0];
  }
  FUN_000742f4(local_14,param_1,6);
  return local_14[0];
}
