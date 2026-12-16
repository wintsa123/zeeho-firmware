// 功能：实现 _dl_vsym：处理相关业务逻辑；调用 FUN_41e2c444，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_dl_vsym
// 地址：0x41e2c6d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _dl_vsym(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_24 = (uint)*param_3;
  local_20 = 1;
  if ((local_24 != 0) && (param_3[1] != 0)) {
    local_24 = (uint)param_3[1] + local_24 * 0x10;
    if (param_3[2] != 0) {
      local_24 = (uint)param_3[2] + local_24 * 0x10;
      if (param_3[3] != 0) {
        local_24 = (uint)param_3[3] + local_24 * 0x10;
        if (param_3[4] != 0) {
          uVar2 = (uint)param_3[5];
          local_24 = (uint)param_3[4] + local_24 * 0x10;
          pbVar1 = param_3 + 5;
          if (uVar2 != 0) {
            do {
              local_24 = uVar2 + local_24 * 0x10;
              pbVar1 = pbVar1 + 1;
              uVar2 = (uint)*pbVar1;
              local_24 = local_24 ^ local_24 >> 0x18 & 0xf0;
            } while (uVar2 != 0);
            local_24 = local_24 & 0xfffffff;
          }
        }
      }
    }
  }
  local_1c = 0;
  local_28 = param_3;
  FUN_41e2c444(param_1,param_2,param_4,&local_28,0);
  return;
}
