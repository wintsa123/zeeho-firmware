// 功能：实现 alloc_polling_timer：初始化、分配或创建对象并建立所需关联；调用 __libc_current_sigrtmax、timer_create、bw_debug、FUN_0001f620，使用字符串 "timer_create error!"，根据条件分支处理，返回处理结果。
// 名称：alloc_polling_timer
// 地址：0x1f800
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 alloc_polling_timer(void)

{
  int iVar1;
  timer_t pvVar2;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = __libc_current_sigrtmax();
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_44 = FUN_000202d0 + 1;
  uStack_48 = 2;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = iVar1 + -1;
  pvVar2 = (timer_t)0xffffffff;
  local_54 = (timer_t)0xffffffff;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 == 0) {
    pvVar2 = local_54;
  }
  else {
    bw_debug(stdout,"timer_create error!");
  }
  rtk_prof._108_4_ = pvVar2;
  FUN_0001f620("alloc polling timer");
  return 0;
}
