// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dd92、FUN_00020326、FUN_00029df8、FUN_00029f88、FUN_0002a054，使用字符串 "f_int.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007971a
// 地址：0x7971a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007971a(undefined4 param_1,int *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int local_38;
  int local_34;
  char *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int local_10;

  local_28 = 0;
  local_34 = 0;
  local_38 = 0;
  bVar2 = true;
  param_2[1] = 2;
  local_24 = FUN_0003dd92(param_1,param_3,param_4);
  while (0 < local_24) {
    local_10 = local_24;
    if (param_3[local_24 + -1] == '\n') {
      local_10 = local_24 + -1;
      param_3[local_10] = '\0';
    }
    if (local_10 == 0) break;
    if (param_3[local_10 + -1] == '\r') {
      local_10 = local_10 + -1;
      param_3[local_10] = '\0';
    }
    if (local_10 == 0) break;
    cVar1 = param_3[local_10 + -1];
    for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
      if (((((byte)param_3[local_14] < 0x30) || (0x39 < (byte)param_3[local_14])) &&
          (((byte)param_3[local_14] < 0x61 || (0x66 < (byte)param_3[local_14])))) &&
         (((byte)param_3[local_14] < 0x41 || (0x46 < (byte)param_3[local_14])))) {
        local_10 = local_14;
        break;
      }
    }
    param_3[local_10] = '\0';
    if (local_10 < 2) break;
    local_30 = param_3;
    if (((bVar2) && (bVar2 = false, *param_3 == '0')) && (param_3[1] == '0')) {
      local_30 = param_3 + 2;
      local_10 = local_10 + -2;
    }
    local_18 = 0;
    uVar4 = local_10 - (uint)(cVar1 == '\\');
    if ((uVar4 & 1) != 0) {
      FUN_00020326(0xd,0x66,0x91,"f_int.c",0xa2);
      return 0;
    }
    iVar5 = (int)uVar4 / 2;
    if (local_38 < iVar5 + local_34) {
      if (local_28 == 0) {
        local_2c = FUN_00029df8(local_34 + iVar5 * 2,"f_int.c",0xa9);
      }
      else {
        local_2c = FUN_00029f88(local_28,local_38,iVar5 * 2 + local_34,"f_int.c",0xac);
      }
      if (local_2c == 0) {
        FUN_00020326(0xd,0x66,0x41,"f_int.c",0xaf);
        if (local_28 == 0) {
          return 0;
        }
        FUN_0002a054(local_28);
        return 0;
      }
      local_28 = local_2c;
      local_38 = iVar5 * 2 + local_34;
    }
    for (local_14 = 0; local_14 < iVar5; local_14 = local_14 + 1) {
      for (local_20 = 0; local_20 < 2; local_20 = local_20 + 1) {
        bVar3 = local_30[local_20 + local_18];
        if ((bVar3 < 0x30) || (0x39 < bVar3)) {
          if ((bVar3 < 0x61) || (0x66 < bVar3)) {
            if ((bVar3 < 0x41) || (0x46 < bVar3)) {
              FUN_00020326(0xd,0x66,0x8d,"f_int.c",0xc3);
              return 0;
            }
            bVar3 = bVar3 - 0x37;
          }
          else {
            bVar3 = bVar3 + 0xa9;
          }
        }
        else {
          bVar3 = bVar3 - 0x30;
        }
        *(char *)(local_28 + local_14 + local_34) = *(char *)(local_28 + local_14 + local_34) << 4;
        *(byte *)(local_28 + local_14 + local_34) =
             bVar3 | *(byte *)(local_28 + local_14 + local_34);
      }
      local_18 = local_18 + 2;
    }
    local_34 = iVar5 + local_34;
    if ((cVar1 == '\\') == 0) {
      *param_2 = local_34;
      param_2[2] = local_28;
      return 1;
    }
    local_24 = FUN_0003dd92(param_1,param_3,param_4);
  }
  FUN_00020326(0xd,0x66,0x96,"f_int.c",0xd7);
  return 0;
}
