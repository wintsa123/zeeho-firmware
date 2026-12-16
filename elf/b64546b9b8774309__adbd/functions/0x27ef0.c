// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027ebc、FUN_00020326、FUN_00023138、FUN_00027898、FUN_00027b48，使用字符串 "p5_pbe.c"，并访问全局量 LAB_00028022，根据条件分支处理。
// 名称：FUN_00027ef0
// 地址：0x27ef0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00027ef0(undefined4 param_1,undefined4 param_2,int param_3,void *param_4,size_t param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  int local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = (undefined4 *)0x0;
  local_14 = 0;
  local_c = (undefined4 *)FUN_00027ebc();
  if (local_c == (undefined4 *)0x0) {
    FUN_00020326(0xd,0xd7,0x41,"p5_pbe.c",0x57);
  }
  else {
    local_24 = param_3;
    if (param_3 < 1) {
      local_24 = 0x800;
    }
    iVar1 = FUN_00023138(local_c[1],local_24);
    if (iVar1 == 0) {
      FUN_00020326(0xd,0xd7,0x41,"p5_pbe.c",0x5e);
    }
    else {
      if (param_5 == 0) {
        param_5 = 8;
      }
      iVar1 = FUN_00027898(*local_c,0,param_5);
      if (iVar1 == 0) {
        FUN_00020326(0xd,0xd7,0x41,"p5_pbe.c",0x65);
      }
      else {
        local_10 = (void *)FUN_00027b48(*local_c);
        if (param_4 == (void *)0x0) {
          iVar1 = FUN_00040b9c(local_10,param_5);
          if (iVar1 < 0) goto LAB_00028022;
        }
        else {
          memcpy(local_10,param_4,param_5);
        }
        iVar1 = FUN_0004517e(local_c,&DAT_000b176c,&local_14);
        if (iVar1 == 0) {
          FUN_00020326(0xd,0xd7,0x41,"p5_pbe.c",0x70);
        }
        else {
          FUN_00027ed2(local_c);
          local_c = (undefined4 *)0x0;
          uVar2 = FUN_0002bf8a(param_2);
          iVar1 = FUN_00043696(param_1,uVar2,0x10,local_14);
          if (iVar1 != 0) {
            return 1;
          }
        }
      }
    }
  }
LAB_00028022:
  if (local_c != (undefined4 *)0x0) {
    FUN_00027ed2(local_c);
  }
  if (local_14 != 0) {
    FUN_00027a16(local_14);
  }
  return 0;
}
