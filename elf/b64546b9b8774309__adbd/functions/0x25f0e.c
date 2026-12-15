// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002620c、FUN_00026254、FUN_00020326，使用字符串 "tasn_dec.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025f0e
// 地址：0x25f0e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00025f0e(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_21;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_18 = *param_1;
  if (param_3 == '\0') {
    *param_1 = *param_1 + param_2;
    uVar2 = 1;
  }
  else {
    local_c = 1;
    local_21 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    while (0 < local_20) {
      iVar1 = FUN_0002620c(&local_18,local_20);
      if (iVar1 == 0) {
        local_10 = local_18;
        iVar1 = FUN_00026254(&local_14,0,0,&local_21,0,&local_18,local_20,0xffffffff,0,0,0);
        if (iVar1 == 0) {
          FUN_00020326(0xd,0xbe,0x3a,"tasn_dec.c",0x461);
          return 0;
        }
        if (local_21 == '\0') {
          local_18 = local_18 + local_14;
        }
        else {
          local_c = local_c + 1;
        }
        local_20 = local_20 - (local_18 - local_10);
      }
      else {
        local_c = local_c + -1;
        if (local_c == 0) break;
        local_20 = local_20 + -2;
      }
    }
    if (local_c == 0) {
      *local_1c = local_18;
      uVar2 = 1;
    }
    else {
      FUN_00020326(0xd,0xbe,0x89,"tasn_dec.c",0x46c);
      uVar2 = 0;
    }
  }
  return uVar2;
}
