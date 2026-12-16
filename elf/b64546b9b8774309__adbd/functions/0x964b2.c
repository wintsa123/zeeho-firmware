// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00096dd8、FUN_00029df8、FUN_00020326、memset、FUN_0003fc74，使用字符串 "dso_lib.c"，并访问全局量 DAT_000e526c，根据条件分支处理。
// 名称：FUN_000964b2
// 地址：0x964b2
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000964b2(int param_1)

{
  int iVar1;
  int *local_c;

  if (DAT_000e526c == 0) {
    DAT_000e526c = FUN_00096dd8();
  }
  local_c = (int *)FUN_00029df8(0x28,"dso_lib.c",0x67);
  if (local_c == (int *)0x0) {
    FUN_00020326(0x25,0x71,0x41,"dso_lib.c",0x6a);
    local_c = (int *)0x0;
  }
  else {
    memset(local_c,0,0x28);
    iVar1 = FUN_0003fc74();
    local_c[1] = iVar1;
    if (local_c[1] == 0) {
      FUN_00020326(0x25,0x71,0x41,"dso_lib.c",0x72);
      FUN_0002a054(local_c);
      local_c = (int *)0x0;
    }
    else {
      if (param_1 == 0) {
        *local_c = DAT_000e526c;
      }
      else {
        *local_c = param_1;
      }
      local_c[2] = 1;
      if ((*(int *)(*local_c + 0x20) != 0) &&
         (iVar1 = (**(code **)(*local_c + 0x20))(local_c), iVar1 == 0)) {
        FUN_0002a054(local_c);
        local_c = (int *)0x0;
      }
    }
  }
  return local_c;
}
