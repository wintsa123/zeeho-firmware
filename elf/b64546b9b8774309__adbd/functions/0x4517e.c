// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279a6、FUN_00020326、FUN_0002a054、FUN_00024060，使用字符串 "asn_pack.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004517e
// 地址：0x4517e
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0004517e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *local_c;

  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    local_c = (int *)FUN_000279a6();
    if (local_c == (int *)0x0) {
      FUN_00020326(0xd,0xc6,0x41,"asn_pack.c",0x9e);
      return (int *)0x0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = (int)local_c;
    }
  }
  else {
    local_c = (int *)*param_3;
  }
  if (local_c[2] != 0) {
    FUN_0002a054(local_c[2]);
    local_c[2] = 0;
  }
  iVar1 = FUN_00024060(param_1,local_c + 2,param_2);
  *local_c = iVar1;
  if (*local_c == 0) {
    FUN_00020326(0xd,0xc6,0x70,"asn_pack.c",0xaa);
    local_c = (int *)0x0;
  }
  else if (local_c[2] == 0) {
    FUN_00020326(0xd,0xc6,0x41,"asn_pack.c",0xae);
    local_c = (int *)0x0;
  }
  return local_c;
}
