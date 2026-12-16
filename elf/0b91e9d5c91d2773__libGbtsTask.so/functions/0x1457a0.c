// 功能：实现 spp_fifo_output：处理相关业务逻辑；调用 profile_ckfifo_len、profile_ckfifo_out、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "spp %d data out fifo err plen(%d) != out_size…"，并访问全局量 DAT_0047f17c，根据条件分支处理。
// 名称：spp_fifo_output
// 地址：0x1457a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_fifo_output(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (*(int *)(&DAT_0047f17c + param_1 * 4) != 0) {
    iVar2 = profile_ckfifo_len(&DAT_0047f1a0 + param_1 * 0x14);
    if (iVar2 <= param_3) {
      param_3 = iVar2;
    }
    iVar2 = profile_ckfifo_out(&DAT_0047f1a0 + param_1 * 0x14,param_2,param_3);
    if (((iVar2 != param_3) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
       (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"spp %d data out fifo err plen(%d) != out_size(%d)",
                          param_1,iVar2,param_3);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
