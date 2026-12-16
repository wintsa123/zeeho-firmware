// 功能：通过表中偏移 0xac 处的函数指针转发调用。
// 名称：PE_GetCurTimeInfo
// 地址：0x18e1e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_GetCurTimeInfo(unsigned int, spfileplayer::PE_TimeStamp*) */

void spfileplayer::SPFilePlayerImpl::PE_GetCurTimeInfo(uint param_1,PE_TimeStamp *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xac))();
  return;
}
