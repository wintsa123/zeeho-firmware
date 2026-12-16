// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000158c0、FUN_00018ff0、FUN_0001f740，使用字符串 "halt_on_error"，并访问全局量 DAT_000c2ba4，读写参数对象字段。
// 名称：FUN_00015924
// 地址：0x15924
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00015924(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  FUN_000158c0(param_1,"halt_on_error","Crash the program after printing the first error report",
               param_2);
  FUN_000158c0(param_1,"print_stacktrace","Include full stacktrace into an error report",param_2 + 1
              );
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_2 + 4;
  *puVar1 = &DAT_000545c0;
  FUN_0001f740(param_1,"suppressions",puVar1,"Suppressions file name.");
  FUN_000158c0(param_1,"report_error_type",
               "Print specific error type instead of \'undefined-behavior\' in summary.",param_2 + 8
              );
  FUN_000158c0(param_1,"silence_unsigned_overflow",
               "Do not print error reports for unsigned integer overflow. Used to provide fuzzing signal without blowing up logs."
               ,param_2 + 9);
  return;
}
