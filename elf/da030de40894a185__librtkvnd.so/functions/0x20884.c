// 功能：实现 rtk_check_del_timer：检查条件或比较数据并返回判断结果；调用 FUN_0001f620、timer_settime、bw_debug，使用字符串 "stop a2dp packet"，根据条件分支处理，读写参数对象字段。
// 名称：rtk_check_del_timer
// 地址：0x20884
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int rtk_check_del_timer(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  timer_t pvVar4;
  itimerspec iStack_18;

  if (param_2 == 2) {
    pvVar4 = *(timer_t *)(param_1 + 0xc);
    rtk_prof._144_4_ = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0001f620("stop a2dp packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime(pvVar4,0,&iStack_18,(itimerspec *)0x0);
    iVar3 = 0;
    if (iVar2 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar3 = -1;
    }
    return iVar3;
  }
  if (param_2 == 3) {
    pvVar4 = *(timer_t *)(param_1 + 0x10);
    rtk_prof._148_4_ = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_0001f620("stop pan packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime(pvVar4,0,&iStack_18,(itimerspec *)0x0);
    iVar3 = 0;
    if (iVar2 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar3 = -1;
    }
    return iVar3;
  }
  if (param_2 == 5) {
    rtk_prof._152_4_ = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    cVar1 = rtk_prof[0xaa];
  }
  else {
    if (param_2 != 6) {
      return param_1;
    }
    rtk_prof._156_4_ = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    cVar1 = rtk_prof[0xa9];
  }
  if (cVar1 != '\0') {
    return 0;
  }
  pvVar4 = *(timer_t *)(param_1 + 0x14);
  FUN_0001f620("stop hogp packet");
  iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_18.it_interval.tv_sec = 0;
  iVar2 = timer_settime(pvVar4,0,&iStack_18,(itimerspec *)0x0);
  iVar3 = 0;
  if (iVar2 != 0) {
    bw_debug(stdout,"time_settime error!");
    iVar3 = -1;
  }
  return iVar3;
}
