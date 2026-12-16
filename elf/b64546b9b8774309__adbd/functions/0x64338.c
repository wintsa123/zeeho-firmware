// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000645ec、FUN_00063c9e，使用字符串 "ec_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00064338
// 地址：0x64338
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00064338(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_00020326(0x10,0x90,0x43,"ec_asn1.c",0x538);
    local_c = 0;
  }
  else {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      local_c = FUN_000645ec();
      if (local_c == 0) {
        FUN_00020326(0x10,0x90,0x41,"ec_asn1.c",0x540);
        return 0;
      }
      if (param_1 != (int *)0x0) {
        *param_1 = local_c;
      }
    }
    else {
      local_c = *param_1;
    }
    iVar1 = FUN_00063c9e(local_c + 4,param_2,param_3);
    if (iVar1 == 0) {
      FUN_00020326(0x10,0x90,0x10,"ec_asn1.c",0x54b);
      local_c = 0;
    }
  }
  return local_c;
}
