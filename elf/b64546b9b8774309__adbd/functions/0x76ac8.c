// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054、FUN_00040112、FUN_0003fc74、FUN_00040136、FUN_0003ffa8，使用字符串 "x_name.c"，并访问全局量 LAB_00076c14，根据条件分支处理。
// 名称：FUN_00076ac8
// 地址：0x76ac8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00076ac8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;

  local_20 = 0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_18 = -1;
  local_1c = 0;
  if (param_1[3] != 0) {
    FUN_0002a054(param_1[3]);
    param_1[3] = 0;
  }
  iVar1 = FUN_00040112(*param_1);
  if (iVar1 == 0) {
    param_1[4] = 0;
    local_1c = 1;
  }
  else {
    local_20 = FUN_0003fc74();
    if (local_20 != 0) {
      local_14 = 0;
      while (iVar1 = FUN_00040112(*param_1), local_14 < iVar1) {
        local_24 = (undefined4 *)FUN_00040136(*param_1,local_14);
        if (local_18 != local_24[2]) {
          local_c = FUN_0003fc74();
          if ((local_c == 0) || (iVar1 = FUN_0003ffa8(local_20,local_c), iVar1 == 0))
          goto LAB_00076c14;
          local_18 = local_24[2];
        }
        local_10 = (undefined4 *)FUN_00076532();
        uVar2 = FUN_0002cc08(*local_24);
        *local_10 = uVar2;
        iVar1 = FUN_00076c3e(local_10[1],local_24[1]);
        if ((iVar1 == 0) || (iVar1 = FUN_0003ffa8(local_c,local_10), iVar1 == 0)) goto LAB_00076c14;
        local_10 = (undefined4 *)0x0;
        local_14 = local_14 + 1;
      }
      uVar2 = FUN_00076df8(local_20,0);
      param_1[4] = uVar2;
      local_28 = FUN_00029df8(param_1[4],"x_name.c",0x16d);
      if (local_28 != 0) {
        param_1[3] = local_28;
        FUN_00076df8(local_20,&local_28);
        local_1c = 1;
      }
    }
LAB_00076c14:
    if (local_10 != (undefined4 *)0x0) {
      FUN_00076548(local_10);
    }
    if (local_20 != 0) {
      FUN_0004008a(local_20,0x76937);
    }
  }
  return local_1c;
}
