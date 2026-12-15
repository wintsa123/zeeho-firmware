// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc84、FUN_00020326、FUN_00099816、FUN_00029df8、FUN_0003ffa8，使用字符串 "a_strnid.c"，并访问全局量 DAT_000e5274，根据条件分支处理。
// 名称：FUN_00099894
// 地址：0x99894
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099894(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *local_c;

  bVar1 = false;
  if (DAT_000e5274 == 0) {
    DAT_000e5274 = FUN_0003fc84(&LAB_00099782_1);
  }
  if (DAT_000e5274 == 0) {
    FUN_00020326(0xd,0x81,0x41,"a_strnid.c",0xdd);
    uVar2 = 0;
  }
  else {
    local_c = (undefined4 *)FUN_00099816(param_1);
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)FUN_00029df8(0x14,"a_strnid.c",0xe1);
      if (local_c == (undefined4 *)0x0) {
        FUN_00020326(0xd,0x81,0x41,"a_strnid.c",0xe3);
        return 0;
      }
      local_c[4] = param_5 & 0xfffffffe | 1;
      *local_c = param_1;
      bVar1 = true;
    }
    else {
      local_c[4] = local_c[4] & 1 | param_5 & 0xfffffffe;
    }
    if (param_2 != -1) {
      local_c[1] = param_2;
    }
    if (param_3 != -1) {
      local_c[2] = param_3;
    }
    local_c[3] = param_4;
    if (bVar1) {
      FUN_0003ffa8(DAT_000e5274,local_c);
    }
    uVar2 = 1;
  }
  return uVar2;
}
