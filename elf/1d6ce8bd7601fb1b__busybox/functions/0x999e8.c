// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086b34，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000999e8
// 地址：0x999e8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000999e8(byte *param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint local_c;

  if (param_2 == 0) {
    *param_3 = 0;
  }
  else if ((char)*param_1 < 0) {
    local_c = param_2;
    iVar1 = FUN_00086b34(&local_c,param_1,param_2,(int)(char)*param_1,param_1);
    if (iVar1 < 0) {
      param_2 = 0xffffffff;
      *param_3 = 1;
    }
    else {
      *param_3 = iVar1;
      param_2 = local_c;
    }
  }
  else {
    *param_3 = 1;
    param_2 = (uint)*param_1;
  }
  return param_2;
}
