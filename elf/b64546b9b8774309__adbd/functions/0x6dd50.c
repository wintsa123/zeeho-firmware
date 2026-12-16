// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_000295ac、strcmp、FUN_0006d204、FUN_0006dc9a，使用字符串 "eng_list.c"，并访问全局量 DAT_000e4dcc，根据条件分支处理。
// 名称：FUN_0006dd50
// 地址：0x6dd50
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006dd50(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *local_10;
  undefined4 *local_c;

  if (param_1 == (char *)0x0) {
    FUN_00020326(0x26,0x6a,0x43,"eng_list.c",0x164);
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_000295ac(9,0x1e,"eng_list.c",0x168);
    local_c = DAT_000e4dcc;
    while ((local_c != (undefined4 *)0x0 && (iVar1 = strcmp(param_1,(char *)*local_c), iVar1 != 0)))
    {
      local_c = (undefined4 *)local_c[0x1b];
    }
    if (local_c != (undefined4 *)0x0) {
      if ((local_c[0x15] & 4) == 0) {
        local_c[0x16] = local_c[0x16] + 1;
      }
      else {
        puVar2 = (undefined4 *)FUN_0006d204();
        if (puVar2 == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          FUN_0006dc9a(puVar2,local_c);
          local_c = puVar2;
        }
      }
    }
    FUN_000295ac(10,0x1e,"eng_list.c",0x182);
    if (local_c == (undefined4 *)0x0) {
      iVar1 = strcmp(param_1,"dynamic");
      if (iVar1 != 0) {
        local_10 = getenv("OPENSSL_ENGINES");
        if (local_10 == (char *)0x0) {
          local_10 = "/home/chenjian/OpenSSL/lib/engines";
        }
        local_c = (undefined4 *)FUN_0006dd50("dynamic");
        if ((((local_c != (undefined4 *)0x0) &&
             (iVar1 = FUN_0006e4dc(local_c,&DAT_000c564c,param_1,0), iVar1 != 0)) &&
            (iVar1 = FUN_0006e4dc(local_c,"DIR_LOAD",&DAT_000c5650,0), iVar1 != 0)) &&
           ((iVar1 = FUN_0006e4dc(local_c,"DIR_ADD",local_10,0), iVar1 != 0 &&
            (iVar1 = FUN_0006e4dc(local_c,&DAT_000c5668,0,0), iVar1 != 0)))) {
          return local_c;
        }
      }
      FUN_0006d382(local_c);
      FUN_00020326(0x26,0x6a,0x74,"eng_list.c",0x1a1);
      FUN_00020d7e(2,&DAT_000c5670,param_1);
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
