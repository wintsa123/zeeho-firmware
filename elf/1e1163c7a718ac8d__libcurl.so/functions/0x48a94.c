// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048a94
// 地址：0x48a94
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00048a94(uint param_1,int *param_2,void *param_3,char *param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_4);
  if (param_1 < *param_2 + 1 + sVar1) {
    uVar2 = 0x47;
  }
  else {
    memcpy(param_3,param_4,sVar1 + 1);
    uVar2 = 0;
    *param_2 = sVar1 + *param_2 + 1;
  }
  return uVar2;
}
