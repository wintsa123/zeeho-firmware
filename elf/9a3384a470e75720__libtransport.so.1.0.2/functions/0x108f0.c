// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print，使用字符串 "client"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000108f0
// 地址：0x108f0
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_000108f0(int *param_1,int param_2)

{
  char *pcVar1;

  if (param_1[1] != param_2) {
    if (*param_1 == 0) {
      pcVar1 = "client";
    }
    else {
      pcVar1 = "server";
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s status:%d to %d\n","tc_update_status",99,
                        param_1 + 5,pcVar1,param_1[1],param_2);
    param_1[1] = param_2;
    if ((code *)param_1[0x409] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00010940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)param_1[0x409])(param_1[0x40a],param_2);
      return;
    }
  }
  return;
}
