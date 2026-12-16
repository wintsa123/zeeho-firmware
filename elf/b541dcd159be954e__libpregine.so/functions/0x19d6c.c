// 功能：实现 PE_FILE_GetCurOffset：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_FILE_GetCurOffset
// 地址：0x19d6c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_GetCurOffset(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_18 = 0x20;
  local_28 = 0x3048;
  uStack_20 = param_1;
  local_10 = uStack_1c;
  iVar1 = IPC_FunctionCall(1,&local_28);
  if (iVar1 < 0) {
    local_24 = 0xffffffc8;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_10;
    param_2[1] = uStack_c;
  }
  return local_24;
}
