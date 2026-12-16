// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_0006cac4、FUN_0006efd2、FUN_0003d18e，使用字符串 "dh_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006cb5c
// 地址：0x6cb5c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006cb5c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_c;

  local_c = (undefined4 *)FUN_00029df8(0x4c,"dh_lib.c",0x6f);
  if (local_c == (undefined4 *)0x0) {
    FUN_00020326(5,0x69,0x41,"dh_lib.c",0x72);
    local_c = (undefined4 *)0x0;
  }
  else {
    uVar1 = FUN_0006cac4();
    local_c[0x11] = uVar1;
    if (param_1 == 0) {
      uVar1 = FUN_0006efd2();
      local_c[0x12] = uVar1;
    }
    else {
      iVar2 = FUN_0003d18e(param_1);
      if (iVar2 == 0) {
        FUN_00020326(5,0x69,0x26,"dh_lib.c",0x7c);
        FUN_0002a054(local_c);
        return (undefined4 *)0x0;
      }
      local_c[0x12] = param_1;
    }
    if (local_c[0x12] != 0) {
      uVar1 = FUN_0006efec(local_c[0x12]);
      local_c[0x11] = uVar1;
      if (local_c[0x11] == 0) {
        FUN_00020326(5,0x69,0x26,"dh_lib.c",0x89);
        FUN_0003d1ec(local_c[0x12]);
        FUN_0002a054(local_c);
        return (undefined4 *)0x0;
      }
    }
    *local_c = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    local_c[3] = 0;
    local_c[4] = 0;
    local_c[5] = 0;
    local_c[6] = 0;
    local_c[9] = 0;
    local_c[10] = 0;
    local_c[0xb] = 0;
    local_c[0xc] = 0;
    local_c[0xd] = 0;
    local_c[8] = 0;
    local_c[0xe] = 1;
    local_c[7] = *(undefined4 *)(local_c[0x11] + 0x18);
    FUN_000534d0(8,local_c,local_c + 0xf);
    if ((*(int *)(local_c[0x11] + 0x10) != 0) &&
       (iVar2 = (**(code **)(local_c[0x11] + 0x10))(local_c), iVar2 == 0)) {
      if (local_c[0x12] != 0) {
        FUN_0003d1ec(local_c[0x12]);
      }
      FUN_00053548(8,local_c,local_c + 0xf);
      FUN_0002a054(local_c);
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
