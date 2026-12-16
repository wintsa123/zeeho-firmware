// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 RtbAllocate、memcpy、RtbQueueTail、eventfd_write、bw_debug，使用字符串 "%s RtbAllocate fail."，并访问全局量 DAT_000470e0，根据条件分支处理。
// 名称：FUN_00018e44
// 地址：0x18e44
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_00018e44(void *param_1,size_t param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;

  iVar1 = RtbAllocate(param_2,0);
  iVar2 = RtbAllocate(1,0);
  if (iVar2 == 0 || iVar1 == 0) {
    pcVar3 = "%s RtbAllocate fail.";
  }
  else {
    memcpy(*(void **)(iVar1 + 0xc),param_1,param_2);
    puVar4 = *(undefined1 **)(iVar2 + 0xc);
    *(size_t *)(iVar1 + 0x18) = param_2;
    if (param_3 == 0) {
      *puVar4 = 0;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      RtbQueueTail(DAT_000470e0,iVar1);
      RtbQueueTail(DAT_000470e4,iVar2);
    }
    else {
      *puVar4 = 1;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      RtbQueueTail(DAT_000470dc,iVar1);
      RtbQueueTail(DAT_000470e4,iVar2);
    }
    iVar1 = eventfd_write(DAT_00046f8c,1);
    if (iVar1 != -1) {
      return;
    }
    pcVar3 = "%s unable to write for coex event fd.";
  }
  bw_debug(stdout,pcVar3,"userial_enqueue_coex_rawdata",param_4);
  return;
}
