// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e8c、FUN_00056578、FUN_00018eb4，操作全局量 DAT_00076dbc、DAT_00075870，根据条件分支处理，返回处理结果。
// 名称：FUN_0002405c
// 地址：0x2405c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002405c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_00076dbc + 1;
  bVar1 = DAT_00076dbc == 0;
  DAT_00076dbc = iVar2;
  if (bVar1) {
    if (param_2 != 0) {
      DAT_00075870 = malloc;
      DAT_00075874 = free;
      DAT_00075878 = realloc;
      DAT_0007587c = strdup;
      DAT_00075880 = calloc;
    }
    iVar2 = FUN_00020e8c();
    if (((iVar2 != 0) || (iVar2 = FUN_00056578(), iVar2 == 0)) ||
       (iVar2 = FUN_00018eb4(), iVar2 != 0)) {
      DAT_00076dbc = DAT_00076dbc + -1;
      return 2;
    }
  }
  return 0;
}
