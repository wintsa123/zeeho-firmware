// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0002c7b2、FUN_0002c720、FUN_00020326、FUN_00042666，使用字符串 "ec_paramgen_curve"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006750c
// 地址：0x6750c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006750c(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  iVar1 = strcmp(param_2,"ec_paramgen_curve");
  if (iVar1 == 0) {
    local_c = FUN_0002c7b2(param_3);
    if (local_c == 0) {
      local_c = FUN_0002c720(param_3);
    }
    if (local_c == 0) {
      FUN_00020326(0x10,0xc6,0x8d,"ec_pmeth.c",0x103);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00042666(param_1,0x198,2,0x1001,local_c,0);
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
