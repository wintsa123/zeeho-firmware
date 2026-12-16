// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022c70
// 地址：0x22c70
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00022c70(size_t *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 local_1d;
  byte *local_1c;
  byte *local_18;
  size_t local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_1d = 0;
  if ((param_1 == (size_t *)0x0) || (param_1[2] == 0)) {
    local_10 = 0;
  }
  else {
    uVar2 = param_1[1] & 0x100;
    if (*param_1 == 0) {
      local_10 = 1;
    }
    else {
      bVar1 = *(byte *)param_1[2];
      if ((uVar2 == 0) && (0x7f < bVar1)) {
        local_c = 1;
        local_1d = 0;
      }
      else if (uVar2 != 0) {
        if (bVar1 < 0x81) {
          if (bVar1 == 0x80) {
            for (local_14 = 1; (int)local_14 < (int)*param_1; local_14 = local_14 + 1) {
              if (*(char *)(local_14 + param_1[2]) != '\0') {
                local_c = 1;
                local_1d = 0xff;
                break;
              }
            }
          }
        }
        else {
          local_c = 1;
          local_1d = 0xff;
        }
      }
      local_10 = local_c + *param_1;
    }
    if (param_2 != (int *)0x0) {
      puVar3 = (undefined1 *)*param_2;
      local_18 = puVar3;
      if (local_c != 0) {
        local_18 = puVar3 + 1;
        *puVar3 = local_1d;
      }
      if (*param_1 == 0) {
        *local_18 = 0;
      }
      else if (uVar2 == 0) {
        memcpy(local_18,(void *)param_1[2],*param_1);
      }
      else {
        local_14 = *param_1;
        local_18 = local_18 + (*param_1 - 1);
        for (local_1c = (byte *)((*param_1 - 1) + param_1[2]); *local_1c == 0;
            local_1c = local_1c + -1) {
          *local_18 = 0;
          local_14 = local_14 - 1;
          local_18 = local_18 + -1;
        }
        *local_18 = -*local_1c;
        while( true ) {
          local_14 = local_14 - 1;
          local_18 = local_18 + -1;
          local_1c = local_1c + -1;
          if ((int)local_14 < 1) break;
          *local_18 = ~*local_1c;
        }
      }
      *param_2 = *param_2 + local_10;
    }
  }
  return local_10;
}
