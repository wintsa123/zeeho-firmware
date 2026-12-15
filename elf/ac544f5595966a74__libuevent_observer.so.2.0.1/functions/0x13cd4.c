// 功能：实现 dump：输出日志或调试信息；调用 service_utils::Uevent::dump、__android_log_print，使用字符串 "Uevent"，根据条件分支处理，包含循环遍历。
// 名称：dump
// 地址：0x13cd4
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::dump() */

void service_utils::Uevent::dump(void)

{
  int in_r0;
  int *piVar2;
  int *piVar1;

  __android_log_print(4,"Uevent","[%10s] [%10s]\n","SUBSYSTEM",*(undefined4 *)(in_r0 + 0x10));
  __android_log_print(4,"Uevent","[%10s] [%10d]\n","ACTION",*(undefined4 *)(in_r0 + 0xc));
  __android_log_print(4,"Uevent","[%10s] [%10d]\n","SEQNUM",*(undefined4 *)(in_r0 + 4));
  __android_log_print(4,"Uevent","[%10s] [%10s]\n","DEVPATH",*(undefined4 *)(in_r0 + 8));
  piVar1 = (int *)(in_r0 + 0x14);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 == 0) {
      return;
    }
    __android_log_print(4,"Uevent","[%10s] [%10s]\n",*piVar1,piVar1[0x20]);
    piVar1 = piVar2;
  } while (piVar2 != (int *)(in_r0 + 0x94));
  return;
}
