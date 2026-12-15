// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReleaseFrame，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fcac
// 地址：0x2fcac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002fcac(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 == (int *)0x0) {
    if (*(int *)(*param_2 + 0x4b4) == 0) {
      FT_Stream_ReleaseFrame(*(undefined4 *)(*param_2 + 0x498),param_3);
    }
  }
  else {
    local_10 = *param_3;
    uStack_c = param_4;
    (**(code **)(*piVar1 + 4))(piVar1[1],&local_10);
  }
  return;
}
