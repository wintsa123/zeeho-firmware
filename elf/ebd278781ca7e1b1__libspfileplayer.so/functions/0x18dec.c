// 功能：通过表中偏移 0x98 处的函数指针转发调用。
// 名称：PE_Set_PrimarySTCPE
// 地址：0x18dec
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Set_PrimarySTCPE(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_Set_PrimarySTCPE(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x98))();
  return;
}
