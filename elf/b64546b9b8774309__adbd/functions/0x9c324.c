// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0009ceb4、FUN_00029df8、FUN_0009cc2c、FUN_00027974，使用字符串 "cms_env.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c324
// 地址：0x9c324
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009c324(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_110 [244];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_14 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  local_18 = *(int *)(param_2 + 4);
  if (*(int *)(local_18 + 0x10) == 0) {
    FUN_00020326(0x2e,0x88,0x82,"cms_env.c",0x290);
    local_10 = 0;
  }
  else {
    iVar1 = FUN_0009ceb4(*(undefined4 *)(local_18 + 0x10),*(int *)(local_18 + 0x14) << 3,auStack_110
                        );
    if (iVar1 == 0) {
      local_c = FUN_00029df8(*(int *)(local_14 + 0x14) + 8,"cms_env.c",0x29b);
      if (local_c == 0) {
        FUN_00020326(0x2e,0x88,0x41,"cms_env.c",0x29f);
      }
      else {
        local_1c = FUN_0009cc2c(auStack_110,0,local_c,*(undefined4 *)(local_14 + 0x10),
                                *(undefined4 *)(local_14 + 0x14));
        if (local_1c < 1) {
          FUN_00020326(0x2e,0x88,0x9f,"cms_env.c",0x2a8);
        }
        else {
          FUN_00027974(*(undefined4 *)(local_18 + 0xc),local_c,local_1c);
          local_10 = 1;
        }
      }
    }
    else {
      FUN_00020326(0x2e,0x88,0x73,"cms_env.c",0x296);
    }
    if ((local_10 == 0) && (local_c != 0)) {
      FUN_0002a054(local_c);
    }
    FUN_0002b000(auStack_110,0xf4);
  }
  return local_10;
}
