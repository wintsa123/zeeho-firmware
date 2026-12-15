// 功能：实现 logGetSavePath：设置、写入或发送数据；调用 splog::LogService::logGetSavePath、__android_log_print、mSavePath、opendir、closedir，使用字符串 "mSavePath(null) is NULL "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logGetSavePath
// 地址：0x17f64
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logGetSavePath() */

void splog::LogService::logGetSavePath(void)

{
  int in_r0;
  char *pcVar1;
  DIR *__dirp;

  if (*(char **)(in_r0 + 0xa0) == (char *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"mSavePath(null) is NULL\n");
    __android_log_print(3,&DAT_0001bc28,"Use default STORAGE_PATH: %s\n","/media/flash/userdata");
  }
  else {
    __dirp = opendir(*(char **)(in_r0 + 0xa0));
    if (__dirp != (DIR *)0x0) {
      closedir(__dirp);
      goto LAB_00017f9c;
    }
    __android_log_print(6,&DAT_0001bc28,"STORAGE_PATH(%s) can not open\n",
                        *(undefined4 *)(in_r0 + 0xa0));
    __android_log_print(3,&DAT_0001bc28,"Use default STORAGE_PATH: %s\n","/media/flash/userdata");
    free(*(void **)(in_r0 + 0xa0));
  }
  pcVar1 = strdup("/media/flash/userdata");
  *(char **)(in_r0 + 0xa0) = pcVar1;
LAB_00017f9c:
  snprintf((char *)(in_r0 + 0x148),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_service");
  snprintf((char *)(in_r0 + 0x1c8),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_service/last");
  snprintf((char *)(in_r0 + 0x248),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_service/current")
  ;
  snprintf((char *)(in_r0 + 0x2c8),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),
           "/log_service/current/log.txt");
  snprintf((char *)(in_r0 + 0x3c8),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_storage.dat");
  return;
}
