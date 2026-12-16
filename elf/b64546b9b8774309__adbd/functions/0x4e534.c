// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cc08、FUN_00029df8、FUN_0003fc74、FUN_0002a054、FUN_00022b3a，使用字符串 "pcy_data.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e534
// 地址：0x4e534
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004e534(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int local_c;

  if ((param_1 == (undefined4 *)0x0) && (param_2 == 0)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if (param_2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_0002cc08(param_2);
      if (local_c == 0) {
        return (undefined4 *)0x0;
      }
    }
    puVar2 = (undefined4 *)FUN_00029df8(0x10,"pcy_data.c",100);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = FUN_0003fc74();
      puVar2[3] = uVar1;
      if (puVar2[3] == 0) {
        FUN_0002a054(puVar2);
        if (local_c != 0) {
          FUN_00022b3a(local_c);
        }
        puVar2 = (undefined4 *)0x0;
      }
      else {
        if (param_3 == 0) {
          *puVar2 = 0;
        }
        else {
          *puVar2 = 0x10;
        }
        if (local_c == 0) {
          puVar2[1] = *param_1;
          *param_1 = 0;
        }
        else {
          puVar2[1] = local_c;
        }
        if (param_1 == (undefined4 *)0x0) {
          puVar2[2] = 0;
        }
        else {
          puVar2[2] = param_1[1];
          param_1[1] = 0;
        }
      }
    }
  }
  return puVar2;
}
