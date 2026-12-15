// 功能：通过表中偏移 0x1ec 处的函数指针转发调用。
// 名称：PE_FILE_GetResumeSaveInfo
// 地址：0x19116
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetResumeSaveInfo(spfileplayer::Resume_Data_Info*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetResumeSaveInfo(Resume_Data_Info *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001911e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1ec))();
  return;
}
