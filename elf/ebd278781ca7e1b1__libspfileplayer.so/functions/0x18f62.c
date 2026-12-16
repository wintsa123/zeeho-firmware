// 功能：通过表中偏移 300 处的函数指针转发调用。
// 名称：PE_FILE_SetResumeSaveAnchor
// 地址：0x18f62
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetResumeSaveAnchor(unsigned int, void*, unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetResumeSaveAnchor
               (uint param_1,void *param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018f72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 300))();
  return;
}
