// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0004584c、FUN_0002a054、FUN_0003dbde、FUN_00020326，使用字符串 "t_x509.c"，并访问全局量 DAT_000c6324，根据条件分支处理。
// 名称：FUN_00077f92
// 地址：0x77f92
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00077f92(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_14;
  char *local_10;
  char *local_c;

  local_14 = 0;
  pcVar1 = (char *)FUN_0004584c(param_2,0,0);
  if (*pcVar1 == '\0') {
    FUN_0002a054(pcVar1);
    local_14 = 1;
  }
  else {
    local_10 = pcVar1 + 1;
    local_c = local_10;
    while( true ) {
      if ((((((*local_c == '/') && (0x40 < (byte)local_c[1])) && ((byte)local_c[1] < 0x5b)) &&
           ((local_c[2] == '=' ||
            (((0x40 < (byte)local_c[2] && ((byte)local_c[2] < 0x5b)) && (local_c[3] == '=')))))) ||
          (*local_c == '\0')) &&
         ((iVar2 = FUN_0003dbde(param_1,local_10,(int)local_c - (int)local_10),
          (int)local_c - (int)local_10 != iVar2 ||
          ((local_10 = local_c + 1, *local_c != '\0' &&
           (iVar2 = FUN_0003dbde(param_1,&DAT_000c6324,2), iVar2 != 2)))))) {
        FUN_00020326(0xb,0x75,7,"t_x509.c",0x1e9);
        goto LAB_0007809e;
      }
      if (*local_c == '\0') break;
      local_c = local_c + 1;
    }
    local_14 = 1;
LAB_0007809e:
    FUN_0002a054(pcVar1);
  }
  return local_14;
}
