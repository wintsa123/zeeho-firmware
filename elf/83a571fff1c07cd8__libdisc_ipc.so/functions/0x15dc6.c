// 功能：实现 DVDVR_IF_Get_CurrentChapterTotalTimeInCurrentTitle：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVDVR_IF_Get_CurrentChapterTotalTimeInCurrentTitle
// 地址：0x15dc6
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_Get_CurrentChapterTotalTimeInCurrentTitle(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x500c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x500c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}
