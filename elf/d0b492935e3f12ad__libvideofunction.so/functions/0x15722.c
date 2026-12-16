// 功能：实现 PE_ES_ClearOutFrame：清理、释放相关资源或注销对象；调用 EIPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_ES_ClearOutFrame
// 地址：0x15722
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_ClearOutFrame(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x100d;
  local_18 = 0xff;
  local_14 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = EIPC_FunctionCall(8,&local_1c,0x14,local_14,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffff;
  }
  return local_18;
}
