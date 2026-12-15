// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a28、FUN_00020a6e、FUN_00020ac8、FUN_0003fb2a、lib，使用字符串 "lib(%lu)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002081a
// 地址：0x2081a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002081a(uint param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [64];
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  char *local_14;
  char *local_10;
  int local_c;

  local_18 = param_1 >> 0x18;
  local_1c = param_1 >> 0xc & 0xfff;
  local_20 = param_1 & 0xfff;
  local_24 = (undefined1 *)FUN_00020a28(param_1);
  local_28 = (undefined1 *)FUN_00020a6e(param_1);
  local_2c = (undefined1 *)FUN_00020ac8(param_1);
  if (local_24 == (undefined1 *)0x0) {
    FUN_0003fb2a(auStack_6c,0x40,"lib(%lu)",local_18);
  }
  if (local_28 == (undefined1 *)0x0) {
    FUN_0003fb2a(auStack_ac,0x40,"func(%lu)",local_1c);
  }
  if (local_2c == (undefined1 *)0x0) {
    FUN_0003fb2a(auStack_ec,0x40,"reason(%lu)",local_20);
  }
  if (local_24 == (undefined1 *)0x0) {
    puVar4 = auStack_6c;
  }
  else {
    puVar4 = local_24;
  }
  if (local_28 == (undefined1 *)0x0) {
    puVar3 = auStack_ac;
  }
  else {
    puVar3 = local_28;
  }
  if (local_2c == (undefined1 *)0x0) {
    puVar2 = auStack_ec;
  }
  else {
    puVar2 = local_2c;
  }
  FUN_0003fb2a(param_2,param_3,"error:%08lX:%s:%s:%s",param_1,puVar4,puVar3,puVar2);
  sVar1 = strlen(param_2);
  if ((sVar1 == param_3 - 1) && (4 < param_3)) {
    local_10 = param_2;
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      local_14 = strchr(local_10,0x3a);
      if ((local_14 == (char *)0x0) || (param_2 + param_3 + local_c + -5 < local_14)) {
        local_14 = param_2 + param_3 + local_c + -5;
        *local_14 = ':';
      }
      local_10 = local_14 + 1;
    }
  }
  return;
}
