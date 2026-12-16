// 功能：实现 audioPrint：输出日志或调试信息；调用 pthread_mutex_lock、vsnprintf、FUN_0002ecb0、__android_log_print、pthread_mutex_unlock，使用字符串 "AudioService"，并访问全局量 DAT_00045750，根据条件分支处理。
// 名称：audioPrint
// 地址：0x2ed20
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* audioPrint(char const*, char const*, char const*, char const*, int, char const*, ...) */

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
  uint uVar1;
  undefined1 uStack00000008;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00045750);
  if (param_6 != (char *)0x0) {
    vsnprintf(&DAT_00045768,0xff,param_6,&uStack00000008);
  }
  if (param_1 != (char *)0x0) {
    FUN_0002ecb0(param_1,param_2,param_3,param_4,param_5);
  }
  uVar1 = (uint)DAT_00045711;
  if (uVar1 - 0x33 < 2) {
    __android_log_print(6,"AudioService",&DAT_00032a10,&DAT_00045713,&DAT_00045768);
  }
  else if (uVar1 == 0x32) {
    __android_log_print(5,"AudioService",&DAT_00032a10,&DAT_00045713,&DAT_00045768);
  }
  else if (uVar1 == 0x31) {
    __android_log_print(4,"AudioService",&DAT_00032a10,&DAT_00045713,&DAT_00045768);
  }
  else if (uVar1 == 0x30) {
    __android_log_print(3,"AudioService",&DAT_00032a10,&DAT_00045713,&DAT_00045768);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00045750);
  return;
}
