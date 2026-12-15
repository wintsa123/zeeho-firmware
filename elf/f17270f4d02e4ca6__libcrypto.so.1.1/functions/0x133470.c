// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error，使用字符串 "crypto/rand/rand_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00133470
// 地址：0x133470
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00133470(int param_1,uint param_2,int param_3)

{
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) < param_2) {
    ERR_put_error(0x24,0x72,0x7d,"crypto/rand/rand_lib.c",0x28a);
    return 0;
  }
  if (param_2 != 0) {
    *(uint *)(param_1 + 4) = param_2 + *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x10) = param_3 + *(int *)(param_1 + 0x10);
  }
  return 1;
}
