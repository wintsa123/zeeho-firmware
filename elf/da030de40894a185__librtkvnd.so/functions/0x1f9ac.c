// 功能：实现 alloc_hogp_packet_count_timer：初始化、分配或创建对象并建立所需关联；调用 __libc_current_sigrtmin、timer_create、bw_debug、FUN_0001f620，使用字符串 "timer_create error!"，并访问全局量 DAT_000205e9，根据条件分支处理。
// 名称：alloc_hogp_packet_count_timer
// 地址：0x1f9ac
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 alloc_hogp_packet_count_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  timer_t pvVar3;
  timer_t local_5c;
  sigval_t local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pvVar3 = *(timer_t *)(param_1 + 0x14);
  if (pvVar3 == (timer_t)0xffffffff) {
    iVar1 = __libc_current_sigrtmin();
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58.sival_int = iVar1 + (uint)*(ushort *)(param_1 + 8);
    local_54 = 0;
    local_4c = &DAT_000205e9;
    local_24 = 0;
    uStack_50 = 2;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    local_5c = pvVar3;
    uStack_38 = uStack_40;
    uStack_30 = uStack_40;
    uStack_28 = uStack_40;
    uStack_1c = uStack_40;
    iVar1 = timer_create(0,(sigevent *)&local_58,&local_5c);
    if (iVar1 == 0) {
      pvVar3 = local_5c;
    }
    else {
      bw_debug(stdout,"timer_create error!");
    }
    *(timer_t *)(param_1 + 0x14) = pvVar3;
    FUN_0001f620("alloc hogp packet timer for handle %x",*(undefined2 *)(param_1 + 8));
    uVar2 = 0;
  }
  else {
    bw_debug(stdout,"alloc_hogp_packet_count_timer for handle %x already created",
             *(undefined2 *)(param_1 + 8));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
