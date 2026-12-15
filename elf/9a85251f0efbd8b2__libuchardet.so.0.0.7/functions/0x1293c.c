// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012b4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001293c
// 地址：0x1293c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_0001293c(byte *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *local_14;
  byte *local_10;
  byte *local_c;

  bVar1 = false;
  iVar2 = FUN_00012b4c(param_2);
  *param_3 = iVar2;
  local_c = (byte *)*param_3;
  if (local_c == (byte *)0x0) {
    uVar3 = 0;
  }
  else {
    local_10 = param_1;
    for (local_14 = param_1; local_14 < param_1 + param_2; local_14 = local_14 + 1) {
      if ((char)*local_14 < '\0') {
        bVar1 = true;
      }
      else if ((*local_14 < 0x41) ||
              (((0x5a < *local_14 && (*local_14 < 0x61)) || (0x7a < *local_14)))) {
        if ((bVar1) && (local_10 < local_14)) {
          while (local_10 < local_14) {
            *local_c = *local_10;
            local_10 = local_10 + 1;
            local_c = local_c + 1;
          }
          local_10 = local_10 + 1;
          *local_c = 0x20;
          bVar1 = false;
          local_c = local_c + 1;
        }
        else {
          local_10 = local_14 + 1;
        }
      }
    }
    if ((bVar1) && (local_10 < local_14)) {
      while (local_10 < local_14) {
        *local_c = *local_10;
        local_10 = local_10 + 1;
        local_c = local_c + 1;
      }
    }
    *param_4 = (int)local_c - *param_3;
    uVar3 = 1;
  }
  return uVar3;
}
