// 功能：实现 AudioGetTime：查询、读取或获取所需数据；调用 clock_gettime、audioPrint、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：AudioGetTime
// 地址：0x2f76c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioGetTime(audio_timespec_t*) */

void AudioGetTime(audio_timespec_t *param_1)

{
  int iVar1;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 != 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","linux/AudioTime.cpp","AudioGetTime",0x32,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(long *)(param_1 + 8) = local_10.tv_nsec;
  *(__time_t *)param_1 = local_10.tv_sec;
  *(__time_t *)(param_1 + 4) = local_10.tv_sec >> 0x1f;
  return;
}
