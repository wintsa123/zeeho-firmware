// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "bn_print.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ea84
// 地址：0x2ea84
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_0002ea84(int *param_1)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *local_18;
  uint local_10;
  int local_c;

  bVar1 = false;
  pcVar2 = (char *)FUN_00029df8(param_1[1] * 8 + 2,"bn_print.c",0x4a);
  if (pcVar2 == (char *)0x0) {
    FUN_00020326(3,0x69,0x41,"bn_print.c",0x4d);
  }
  else {
    local_18 = pcVar2;
    if (param_1[3] != 0) {
      local_18 = pcVar2 + 1;
      *pcVar2 = '-';
    }
    if (param_1[1] == 0) {
      *local_18 = '0';
      local_18 = local_18 + 1;
    }
    local_c = param_1[1];
    while (local_c = local_c + -1, -1 < local_c) {
      for (local_10 = 0x18; -1 < (int)local_10; local_10 = local_10 - 8) {
        uVar3 = *(uint *)(local_c * 4 + *param_1) >> (local_10 & 0xff);
        uVar4 = uVar3 & 0xff;
        if ((bVar1) || (uVar4 != 0)) {
          pcVar5 = local_18 + 1;
          *local_18 = "0123456789ABCDEF"[(int)uVar4 >> 4];
          local_18 = local_18 + 2;
          *pcVar5 = "0123456789ABCDEF"[uVar3 & 0xf];
          bVar1 = true;
        }
      }
    }
    *local_18 = '\0';
  }
  return pcVar2;
}
