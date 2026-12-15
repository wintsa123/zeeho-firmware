// 功能：实现 nis_servstate：处理相关业务逻辑；调用 FUN_00015ff4，根据条件分支处理，返回处理结果。
// 名称：nis_servstate
// 地址：0x179e0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_error nis_servstate(nis_server *__machine,nis_tag *__tags,int __numtags,nis_tag **__result)

{
  int iVar1;
  int local_20;
  nis_tag *pnStack_1c;
  undefined4 local_18;
  nis_tag *local_14;

  *__result = (nis_tag *)0x0;
  local_18 = 0;
  local_14 = (nis_tag *)0x0;
  if (__machine == (nis_server *)0x0) {
    return NIS_BADOBJECT;
  }
  local_20 = __numtags;
  pnStack_1c = __tags;
  iVar1 = FUN_00015ff4(__machine,1,0x15,0x1792d,&local_20,0x1792d,&local_18,0,0);
  if (iVar1 == 0) {
    *__result = local_14;
    return NIS_SUCCESS;
  }
  return NIS_RPCERROR;
}
