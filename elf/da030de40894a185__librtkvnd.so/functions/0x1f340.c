// 功能：实现 h5_snoop_capture：处理相关业务逻辑；调用 gettimeofday、RtbAllocate、bw_debug、memcpy、RtbQueueTail，使用字符串 "%s RtbAllocate fail."，并访问全局量 DAT_00048edc，根据条件分支处理。
// 名称：h5_snoop_capture
// 地址：0x1f340
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void h5_snoop_capture(undefined1 param_1,uint param_2,void *param_3,byte param_4)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  timeval local_30;

  if (DAT_00048edc == -1) {
    return;
  }
  if ((param_4 & 0xf0) == 0x60 || (param_4 & 0xf0) == 0) {
    if (param_2 < 4) {
      if (param_2 != 0) {
        bVar3 = *(byte *)((int)param_3 + 2);
        if (0xf < bVar3) {
          bVar3 = 0x10;
        }
        uVar4 = (uint)(byte)(bVar3 + 0xd);
        iVar5 = uVar4 + 1;
        goto LAB_0001f394;
      }
    }
    else if (param_2 == 4) {
      bVar3 = *(byte *)((int)param_3 + 1);
      if (0xf < bVar3) {
        bVar3 = 0x10;
      }
      uVar4 = (uint)(byte)(bVar3 + 0xc);
      iVar5 = uVar4 + 1;
      goto LAB_0001f394;
    }
  }
  uVar4 = 0xb;
  iVar5 = 0xc;
LAB_0001f394:
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  lVar1 = (longlong)local_30.tv_sec * 1000000 +
          CONCAT44((local_30.tv_usec >> 0x1f) + (uint)(0xe1a0ffff < (uint)local_30.tv_usec) +
                   0x1b9bb66,local_30.tv_usec + 0x1e5f0000);
  iVar2 = RtbAllocate(iVar5,0);
  if (iVar2 == 0) {
    bw_debug(stdout,"%s RtbAllocate fail.","h5_snoop_capture");
  }
  else {
    **(undefined1 **)(iVar2 + 0xc) = (char)uVar4;
    *(byte *)(*(int *)(iVar2 + 0xc) + 1) = param_4;
    *(int *)(*(int *)(iVar2 + 0xc) + 2) = (int)((ulonglong)lVar1 >> 0x20);
    *(int *)(*(int *)(iVar2 + 0xc) + 6) = (int)lVar1;
    *(undefined1 *)(*(int *)(iVar2 + 0xc) + 10) = param_1;
    *(char *)(*(int *)(iVar2 + 0xc) + 0xb) = (char)param_2;
    if (uVar4 != 0xb) {
      memcpy((void *)(*(int *)(iVar2 + 0xc) + 0xc),param_3,uVar4 - 0xb);
    }
    *(int *)(iVar2 + 0x18) = iVar5;
    RtbQueueTail(DAT_00048ef0._4_4_,iVar2);
    iVar5 = eventfd_write(DAT_00048ee8._4_4_,1);
    if (iVar5 == -1) {
      bw_debug(stdout,"%s unable to write for h5 event fd.","h5_snoop_capture");
      return;
    }
  }
  return;
}
