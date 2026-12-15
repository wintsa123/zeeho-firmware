// 功能：实现 AudioSleep：执行同步、等待或加解锁操作；调用 sleep、usleep，根据条件分支处理，返回处理结果。
// 名称：AudioSleep
// 地址：0x2f1a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSleep(int) */

void AudioSleep(int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (param_1 / 1000 != 0) {
    sleep(param_1 / 1000);
  }
  if (__useconds == 0) {
    return;
  }
  usleep(__useconds);
  return;
}
