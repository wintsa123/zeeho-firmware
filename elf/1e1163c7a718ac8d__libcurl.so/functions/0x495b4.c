// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000495b4
// 地址：0x495b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000495b4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x200);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = curl_strnequal(*piVar2,param_2,param_3);
    if ((iVar1 != 0) && (*(byte *)(*piVar2 + param_3) - 0x3a < 2)) break;
    piVar2 = (int *)piVar2[1];
  }
  return *piVar2;
}
