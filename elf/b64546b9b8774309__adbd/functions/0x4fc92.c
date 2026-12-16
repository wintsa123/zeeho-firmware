// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045742、FUN_0004242c、FUN_00072b92、FUN_00042666、FUN_00020326，使用字符串 "pk7_doit.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004fc92
// 地址：0x4fc92
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fc92(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_10 = 0;
  local_18 = FUN_00045742(*(undefined4 *)(param_1 + 0x10));
  if (local_18 == 0) {
    local_10 = 0;
  }
  else {
    local_14 = FUN_0004242c(local_18,0);
    if (local_14 == 0) {
      local_10 = 0;
    }
    else {
      iVar1 = FUN_00072b92(local_14);
      if (0 < iVar1) {
        iVar1 = FUN_00042666(local_14,0xffffffff,0x100,3,0,param_1);
        if (iVar1 < 1) {
          FUN_00020326(0x21,0x84,0x98,"pk7_doit.c",0xa5);
        }
        else {
          iVar1 = FUN_00072c06(local_14,0,&local_1c,param_2,param_3);
          if (0 < iVar1) {
            local_c = FUN_00029df8(local_1c,"pk7_doit.c",0xac);
            if (local_c == 0) {
              FUN_00020326(0x21,0x84,0x41,"pk7_doit.c",0xb0);
            }
            else {
              iVar1 = FUN_00072c06(local_14,local_c,&local_1c,param_2,param_3);
              if (0 < iVar1) {
                FUN_00027974(*(undefined4 *)(param_1 + 0xc),local_c,local_1c);
                local_c = 0;
                local_10 = 1;
              }
            }
          }
        }
      }
      if (local_18 != 0) {
        FUN_000717dc(local_18);
      }
      if (local_14 != 0) {
        FUN_000425f6(local_14);
      }
      if (local_c != 0) {
        FUN_0002a054(local_c);
      }
    }
  }
  return local_10;
}
