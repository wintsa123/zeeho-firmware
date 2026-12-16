// 功能：将调用转交给 lseek。
// 名称：FS_Seek
// 地址：0x27830
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* FS_Seek(int, unsigned long long, int) */

void FS_Seek(int param_1,ulonglong param_2,int param_3)

{
  lseek(param_1,(__off_t)param_2,param_3);
  return;
}
