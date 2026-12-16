// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、strlen、FUN_00029ee4、FUN_0002a054、FUN_0003d77c，使用字符串 "err.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020d7e
// 地址：0x20d7e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00020d7e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined1 *puVar2;
  char *__s;
  undefined4 *local_34;
  undefined1 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_24 = 0x50;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  local_28 = (undefined1 *)FUN_00029df8(0x51,"err.c",0x431);
  if (local_28 != (undefined1 *)0x0) {
    *local_28 = 0;
    local_20 = 0;
    local_34 = &local_c;
    for (local_1c = 0; local_1c < param_1; local_1c = local_1c + 1) {
      __s = (char *)*local_34;
      if (__s != (char *)0x0) {
        sVar1 = strlen(__s);
        local_20 = local_20 + sVar1;
        if (local_24 < local_20) {
          local_24 = local_20 + 0x14;
          puVar2 = (undefined1 *)FUN_00029ee4(local_28,local_20 + 0x15,"err.c",0x441);
          if (puVar2 == (undefined1 *)0x0) {
            FUN_0002a054(local_28);
            return;
          }
          local_28 = puVar2;
        }
        FUN_0003d77c(local_28,__s,local_24 + 1);
      }
      local_34 = local_34 + 1;
    }
    FUN_00020cf4(local_28,3);
  }
  return;
}
