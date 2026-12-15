// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004242c、FUN_00072b92、FUN_00042666、FUN_00020326、FUN_00072c06，使用字符串 "cms_env.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009bcce
// 地址：0x9bcce
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bcce(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  if (*param_2 == 0) {
    local_18 = param_2[1];
    local_1c = *(int *)(*(int *)(param_1 + 4) + 0xc);
    local_14 = FUN_0004242c(*(undefined4 *)(local_18 + 0x14),0);
    if (local_14 == 0) {
      local_10 = 0;
    }
    else {
      iVar1 = FUN_00072b92(local_14);
      if (0 < iVar1) {
        iVar1 = FUN_00042666(local_14,0xffffffff,0x100,9,0,param_2);
        if (iVar1 < 1) {
          FUN_00020326(0x2e,0x8d,0x6e,"cms_env.c",0x14b);
        }
        else {
          iVar1 = FUN_00072c06(local_14,0,&local_20,*(undefined4 *)(local_1c + 0x10),
                               *(undefined4 *)(local_1c + 0x14));
          if (0 < iVar1) {
            local_c = FUN_00029df8(local_20,"cms_env.c",0x152);
            if (local_c == 0) {
              FUN_00020326(0x2e,0x8d,0x41,"cms_env.c",0x156);
            }
            else {
              iVar1 = FUN_00072c06(local_14,local_c,&local_20,*(undefined4 *)(local_1c + 0x10),
                                   *(undefined4 *)(local_1c + 0x14));
              if (0 < iVar1) {
                FUN_00027974(*(undefined4 *)(local_18 + 0xc),local_c,local_20);
                local_c = 0;
                local_10 = 1;
              }
            }
          }
        }
      }
      if (local_14 != 0) {
        FUN_000425f6(local_14);
      }
      if (local_c != 0) {
        FUN_0002a054(local_c);
      }
    }
  }
  else {
    FUN_00020326(0x2e,0x8d,0x7c,"cms_env.c",0x13a);
    local_10 = 0;
  }
  return local_10;
}
