// 功能：实现 spp_fifo_input：处理相关业务逻辑；调用 spp_fifo_init、ap_is_log_enable、get_log_level、__android_log_print、profile_ckfifo_len，使用字符串 "spp_fifo_input spp %d in fifo not init"，并访问全局量 DAT_0047f17c，根据条件分支处理。
// 名称：spp_fifo_input
// 地址：0x1456a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_fifo_input(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  spp_fifo_init();
  if (*(int *)(&DAT_0047f17c + param_1 * 4) == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"spp_fifo_input spp %d in fifo not init",param_1);
    }
    iVar3 = -1;
  }
  else {
    uVar2 = profile_ckfifo_len(&DAT_0047f1a0 + param_1 * 0x14);
    if (uVar2 < 10000) {
      iVar3 = profile_ckfifo_in(&DAT_0047f1a0 + param_1 * 0x14,param_2,param_3);
      if (((iVar3 != param_3) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
         (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"spp %d data input fifo err ret:%d,datalen:%d",param_1,
                            iVar3,param_3);
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"err,spp %d fifo is full",param_1);
      }
      iVar3 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
