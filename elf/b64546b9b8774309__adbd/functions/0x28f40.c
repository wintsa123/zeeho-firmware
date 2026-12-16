// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000295ac、FUN_0003fc74、FUN_00029df8、FUN_0002a054，使用字符串 "cryptlib.c"，并访问全局量 DAT_000e4c28，根据条件分支处理。
// 名称：FUN_00028f40
// 地址：0x28f40
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00028f40(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_c;

  if (DAT_000e4c28 == (code *)0x0) {
    FUN_00020326(0xf,0x67,100,"cryptlib.c",0xf3);
    local_c = 0;
  }
  else {
    FUN_000295ac(9,0x1d,"cryptlib.c",0xf6);
    if ((DAT_000e4c14 == 0) && (DAT_000e4c14 = FUN_0003fc74(), DAT_000e4c14 == 0)) {
      FUN_000295ac(10,0x1d,"cryptlib.c",0xfa);
      FUN_00020326(0xf,0x67,0x41,"cryptlib.c",0xfb);
      return 0;
    }
    FUN_000295ac(10,0x1d,"cryptlib.c",0xfe);
    puVar1 = (undefined4 *)FUN_00029df8(8,"cryptlib.c",0x100);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00020326(0xf,0x67,0x41,"cryptlib.c",0x103);
      local_c = 0;
    }
    else {
      *puVar1 = 1;
      uVar2 = (*DAT_000e4c28)("cryptlib.c",0x107);
      puVar1[1] = uVar2;
      if (puVar1[1] == 0) {
        FUN_0002a054(puVar1);
        FUN_00020326(0xf,0x67,0x41,"cryptlib.c",0x10b);
        local_c = 0;
      }
      else {
        FUN_000295ac(9,0x1d,"cryptlib.c",0x10f);
        local_c = FUN_0003ff6c(DAT_000e4c14,0);
        if (local_c == -1) {
          local_c = FUN_0003ffa8(DAT_000e4c14,puVar1);
          local_c = local_c + -1;
        }
        else {
          FUN_00040172(DAT_000e4c14,local_c,puVar1);
        }
        FUN_000295ac(10,0x1d,"cryptlib.c",0x11d);
        if (local_c == -1) {
          (*DAT_000e4c30)(puVar1[1],"cryptlib.c",0x121);
          FUN_0002a054(puVar1);
        }
        else {
          local_c = local_c + 1;
        }
        local_c = -local_c;
      }
    }
  }
  return local_c;
}
