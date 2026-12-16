// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002697c、FUN_00073b2c、FUN_00027a16、FUN_00020326，使用字符串 "v3_ocsp.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c46e
// 地址：0x4c46e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004c46e(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_c = FUN_0002697c();
  }
  else {
    local_c = *param_1;
  }
  iVar1 = FUN_00073b2c(local_c,*param_2,param_3);
  if (iVar1 == 0) {
    if ((local_c != 0) && ((param_1 == (int *)0x0 || (local_c != *param_1)))) {
      FUN_00027a16(local_c);
    }
    FUN_00020326(0x27,0x66,0x41,"v3_ocsp.c",0xec);
    local_c = 0;
  }
  else {
    *param_2 = *param_2 + param_3;
    if (param_1 != (int *)0x0) {
      *param_1 = local_c;
    }
  }
  return local_c;
}
