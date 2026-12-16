// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013aba
// 地址：0x13aba
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00013aba(void *param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;

  if ((param_2 - (int)param_1 < (int)param_4) ||
     (iVar1 = memcmp(param_1,param_3,param_4), iVar1 != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 + param_4;
  }
  return iVar1;
}
