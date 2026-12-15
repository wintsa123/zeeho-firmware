// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_0003fc74、FUN_00040112、FUN_00044a06、FUN_0003fd1a，使用字符串 "x509_v3.c"，并访问全局量 LAB_0007ed68，根据条件分支处理。
// 名称：FUN_0007ecae
// 地址：0x7ecae
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007ecae(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_24;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if (param_1 == (int *)0x0) {
    FUN_00020326(0xb,0x68,0x43,"x509_v3.c",0x98);
    goto LAB_0007ed68;
  }
  if (*param_1 == 0) {
    local_10 = FUN_0003fc74();
    if (local_10 != 0) goto LAB_0007ecfc;
  }
  else {
    local_10 = *param_1;
LAB_0007ecfc:
    iVar1 = FUN_00040112(local_10);
    if (iVar1 < param_3) {
      local_24 = iVar1;
    }
    else {
      local_24 = param_3;
      if (param_3 < 0) {
        local_24 = iVar1;
      }
    }
    local_c = FUN_00044a06(param_2);
    if (local_c == 0) goto LAB_0007ed68;
    iVar1 = FUN_0003fd1a(local_10,local_c,local_24);
    if (iVar1 != 0) {
      if (*param_1 == 0) {
        *param_1 = local_10;
      }
      return local_10;
    }
  }
  FUN_00020326(0xb,0x68,0x41,"x509_v3.c",0xb0);
LAB_0007ed68:
  if (local_c != 0) {
    FUN_0004499c(local_c);
  }
  if (local_10 != 0) {
    FUN_000400e2(local_10);
  }
  return 0;
}
