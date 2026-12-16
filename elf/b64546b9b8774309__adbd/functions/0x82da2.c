// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d636、FUN_00082f72、FUN_00020326、FUN_000827bc、FUN_0002a054，使用字符串 "v3_utl.c"，并访问全局量 LAB_00082f52，根据条件分支处理。
// 名称：FUN_00082da2
// 地址：0x82da2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00082da2(undefined4 param_1)

{
  undefined4 local_28;
  int local_24;
  char local_1d;
  char *local_1c;
  int local_18;
  int local_14;
  char *local_10;
  char *local_c;

  local_28 = 0;
  local_1c = (char *)FUN_0003d636(param_1);
  local_18 = 1;
  local_14 = 0;
  local_10 = local_1c;
  for (local_c = local_1c;
      ((local_1d = *local_c, local_1d != '\0' && (local_1d != '\r')) && (local_1d != '\n'));
      local_c = local_c + 1) {
    if (local_18 == 1) {
      if (local_1d == ':') {
        local_18 = 2;
        *local_c = '\0';
        local_14 = FUN_00082f72(local_10);
        if (local_14 == 0) {
          FUN_00020326(0x22,0x6d,0x6c,"v3_utl.c",0x10f);
          goto LAB_00082f52;
        }
        local_10 = local_c + 1;
      }
      else if (local_1d == ',') {
        *local_c = '\0';
        local_14 = FUN_00082f72(local_10);
        local_10 = local_c + 1;
        if (local_14 == 0) {
          FUN_00020326(0x22,0x6d,0x6c,"v3_utl.c",0x11b);
          goto LAB_00082f52;
        }
        FUN_000827bc(local_14,0,&local_28);
      }
    }
    else if ((local_18 == 2) && (local_1d == ',')) {
      local_18 = 1;
      *local_c = '\0';
      local_24 = FUN_00082f72(local_10);
      if (local_24 == 0) {
        FUN_00020326(0x22,0x6d,0x6d,"v3_utl.c",299);
        goto LAB_00082f52;
      }
      FUN_000827bc(local_14,local_24,&local_28);
      local_14 = 0;
      local_10 = local_c + 1;
    }
  }
  if (local_18 == 2) {
    local_24 = FUN_00082f72(local_10);
    if (local_24 != 0) {
      FUN_000827bc(local_14,local_24,&local_28);
LAB_00082f48:
      FUN_0002a054(local_1c);
      return local_28;
    }
    FUN_00020326(0x22,0x6d,0x6d,"v3_utl.c",0x13c);
  }
  else {
    local_14 = FUN_00082f72(local_10);
    if (local_14 != 0) {
      FUN_000827bc(local_14,0,&local_28);
      goto LAB_00082f48;
    }
    FUN_00020326(0x22,0x6d,0x6c,"v3_utl.c",0x146);
  }
LAB_00082f52:
  FUN_0002a054(local_1c);
  FUN_0004008a(local_28,0x828cd);
  return 0;
}
