// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbf30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bd0ec
// 地址：0x1bd0ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bd0ec(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int local_c;

  if ((char)param_1[2] == '\x04') {
    if (*param_1 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_001bbf30((*(byte *)((int)param_1 + 9) & 1) != 0,*param_1,&local_c,param_2);
      *param_3 = *param_2 + local_c;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
