// 功能：通过表中偏移 0xb0 处的函数指针转发调用。
// 名称：PE_SetVideoSrcToDisplay
// 地址：0x18e28
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_SetVideoSrcToDisplay(spfileplayer::VideoSrc_e,
   spfileplayer::VideoSrc_e) */

void spfileplayer::SPFilePlayerImpl::PE_SetVideoSrcToDisplay(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xb0))();
  return;
}
