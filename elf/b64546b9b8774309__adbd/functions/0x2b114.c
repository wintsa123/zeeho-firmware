// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a176、FUN_0003fc74、FUN_00040112、FUN_00029df8、FUN_00020326，使用字符串 "o_names.c"，并访问全局量 DAT_000e4c74，根据条件分支处理。
// 名称：FUN_0002b114
// 地址：0x2b114
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002b114(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_c;

  if (DAT_000e4c74 == 0) {
    FUN_0002a176(3);
    DAT_000e4c74 = FUN_0003fc74();
    FUN_0002a176(2);
  }
  iVar3 = DAT_000e26b0;
  if (DAT_000e4c74 == 0) {
    iVar3 = 0;
  }
  else {
    DAT_000e26b0 = DAT_000e26b0 + 1;
    for (local_c = FUN_00040112(DAT_000e4c74); local_c < DAT_000e26b0; local_c = local_c + 1) {
      FUN_0002a176(3);
      puVar1 = (undefined4 *)FUN_00029df8(0xc,"o_names.c",0x56);
      FUN_0002a176(2);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_00020326(8,0x6a,0x41,"o_names.c",0x5a);
        return 0;
      }
      *puVar1 = 0x4090b;
      puVar1[1] = strcmp;
      puVar1[2] = 0;
      FUN_0002a176(3);
      FUN_0003ffa8(DAT_000e4c74,puVar1);
      FUN_0002a176(2);
    }
    piVar2 = (int *)FUN_00040136(DAT_000e4c74,iVar3);
    if (param_1 != 0) {
      *piVar2 = param_1;
    }
    if (param_2 != 0) {
      piVar2[1] = param_2;
    }
    if (param_3 != 0) {
      piVar2[2] = param_3;
    }
  }
  return iVar3;
}
