// 功能：实现 DVDVR_IF_Get_TitleTXTInfo：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段。
// 名称：DVDVR_IF_Get_TitleTXTInfo
// 地址：0x15e7a
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_Get_TitleTXTInfo
              (byte param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;

  local_18 = 0;
  local_14 = (ushort)param_1;
  local_1c = 0x500f;
  local_12 = param_3;
  local_11 = param_4;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0xc);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = local_14._1_1_;
  }
  return local_18;
}
