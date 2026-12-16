// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dd92、__ctype_b_loc、FUN_0002cb4a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002c95a
// 地址：0x2c95a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002c95a(undefined4 param_1)

{
  byte *pbVar1;
  ushort **ppuVar2;
  int iVar3;
  byte abStack_21d [513];
  int local_1c;
  byte *local_18;
  byte *local_14;
  byte *local_10;
  int local_c;

  local_c = 0;
  local_14 = (byte *)0x0;
  while( true ) {
    local_18 = (byte *)0x0;
    local_10 = (byte *)0x0;
    local_1c = FUN_0003dd92(param_1,abStack_21d + 1,0x200);
    if (local_1c < 1) {
      return local_c;
    }
    abStack_21d[local_1c] = 0;
    ppuVar2 = __ctype_b_loc();
    if (((*ppuVar2)[abStack_21d[1]] & 8) == 0) break;
    local_18 = abStack_21d + 1;
    local_10 = local_18;
    while ((ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*local_10] & 0x800) != 0 || (*local_10 == 0x2e)))
    {
      local_10 = local_10 + 1;
    }
    if (*local_10 == 0) {
      local_10 = (byte *)0x0;
    }
    else {
      pbVar1 = local_10 + 1;
      *local_10 = 0;
      local_10 = pbVar1;
      while (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*local_10] & 0x2000) != 0) {
        local_10 = local_10 + 1;
      }
      if (*local_10 == 0) {
        local_10 = (byte *)0x0;
      }
      else {
        local_14 = local_10;
        while ((*local_14 != 0 && (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*local_14] & 0x2000) == 0)
               )) {
          local_14 = local_14 + 1;
        }
        if (*local_14 == 0) {
          local_14 = (byte *)0x0;
        }
        else {
          pbVar1 = local_14 + 1;
          *local_14 = 0;
          local_14 = pbVar1;
          while (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*local_14] & 0x2000) != 0) {
            local_14 = local_14 + 1;
          }
          if (*local_14 == 0) {
            local_14 = (byte *)0x0;
          }
        }
      }
    }
    if ((local_18 == (byte *)0x0) || (*local_18 == 0)) {
      return local_c;
    }
    iVar3 = FUN_0002cb4a(local_18,local_10,local_14);
    if (iVar3 == 0) {
      return local_c;
    }
    local_c = local_c + 1;
  }
  return local_c;
}
