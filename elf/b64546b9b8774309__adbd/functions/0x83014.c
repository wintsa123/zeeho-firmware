// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "v3_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083014
// 地址：0x83014
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_00083014(byte *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int local_14;
  byte *local_10;
  char *local_c;

  if ((param_1 == (byte *)0x0) || (param_2 == 0)) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)FUN_00029df8(param_2 * 3 + 1,"v3_utl.c",0x172);
    if (pcVar1 == (char *)0x0) {
      FUN_00020326(0x22,0x6f,0x41,"v3_utl.c",0x173);
      pcVar1 = (char *)0x0;
    }
    else {
      local_10 = param_1;
      local_c = pcVar1;
      for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
        *local_c = "0123456789ABCDEF"[*local_10 >> 4];
        pcVar2 = local_c + 2;
        local_c[1] = "0123456789ABCDEF"[*local_10 & 0xf];
        local_c = local_c + 3;
        *pcVar2 = ':';
        local_10 = local_10 + 1;
      }
      local_c[-1] = '\0';
    }
  }
  return pcVar1;
}
